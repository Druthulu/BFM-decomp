"""type_wave selftest: every command on a private tree of a landed commit's parent (so the fixtures never move), with planted faults: a wrong
type is a DIFF or a refusal, a name clash is an ERR, a respelled relocation is LINKED and not identical, a good key holds. --proof KEYS REV:
the texts `plan` wrote for a landed key list against the commit that landed them."""
import argparse
import json
import random
import re
import subprocess

from . import common as c
from . import judge as J

REV = "c8314b3ca3"                                                        # the parent of d93605f5ad, T22's first scripted landing (C0735)
F = "src/md_MAIN_022/md_MAIN_022.c"
GOOD = [(f"{F}:func_800CB4F4:param_1", "Unkstruct_8011D030"), (f"{F}:func_800CB2F4:a1", "RenderHead"), (f"{F}:func_800CB354:v1", "RenderHead"),
        ("src/shared/ov/func_8017D794.h:func_8017D794:a0", "Unkstruct_8011D030")]
CALLER = "src/ov_SC05_001/ov_SC05_001_jr_80183508.c"                       # declares func_8017D794 itself
WRONG = (f"{F}:func_800CB1BC:s2", "Unkstruct_800B5BD8")                   # DIFFs when every site becomes a member; some sites hold
SAMPLE, SEED = 50, 20261224


def ns(**k):
    return argparse.Namespace(**k)


def run(w, a):
    if a.proof:
        return proof(w, *a.proof)
    from . import infer, kept, opensites, plan, respell, retype, tree
    tree.build(w, REV)
    bad = []

    def check(name, ok, got=""):
        print(("ok   " if ok else "FAIL ") + name + ("" if ok else f": {got}"), flush=True)
        if not ok:
            bad.append(name)

    def keys(name, ks):
        p = w.dir / name
        p.write_text("".join(f"{k}\t--type {t}\n" for k, t in ks))
        return str(p)

    def verdicts(files=(F,)):
        return {o: v for o, (v, _) in J.judge(w, J.recs_of(files), a.j, quiet=True).items()}

    def edited(old, new):
        t = c.read(w, F)
        if t.count(old) != 1:
            c.stop(f"the fixture {old!r} is not in {F} at {REV}")
        c.write(w, F, t.replace(old, new))
        v = set(verdicts().values())
        c.write(w, F, t)
        return v
    c.engine(w)
    base = c.read(w, F)
    out = str(w.dir / "st")
    # the judge's four verdicts, each planted
    check("judge: the untouched text is IDENTICAL", set(verdicts().values()) == {"IDENTICAL"})
    check("judge: a changed constant is a DIFF", (v := edited("D_800CBD6D = 0x20;", "D_800CBD6D = 0x21;")) == {"DIFF"}, v)
    check("judge: a name clash is an ERR", (v := edited("void func_800CB1BC(Unkstruct_80126B58 *a0)\n", "s32 func_800CB1BC(); void func_800CB1BC(Unkstruct_80126B58 *a0)\n")) == {"ERR"}, v)
    check("judge: a relocation against the neighbour is LINKED, not IDENTICAL", (v := edited("D_800CBD69 = 0xF0;\n        ", "(&D_800CBD68)[1] = 0xF0;\n        ")) == {"LINKED"}, v)
    # plan, apply, blame, solve
    rows = plan.plan(w, keys("good.keys", GOOD), out, jobs=2)
    plan.apply(w)
    changed = c.files_under(w.orig)
    check("plan: the good keys are typed", all(r[2] == "ok" for r in rows) and c.read(w, F) != base, [r[:5] for r in rows])
    check("apply: the good keys hold in every object", (v := verdicts(changed)) and set(v.values()) == {"IDENTICAL"}, v)
    check("apply: a declaration in another file follows", re.search(r"func_8017D794\(Unkstruct_8011D030 \*", c.read(w, CALLER)) and CALLER in changed, changed)
    check("apply: line counts are kept", all(c.read(w, f).count("\n") == c.pristine(w, f).count("\n") for f in changed))
    both = keys("both.keys", GOOD + [WRONG])
    plan.plan(w, both, out, jobs=2)
    plan.apply(w)
    n = J.run(w, [], plan_tsv=out + ".tsv", jobs=a.j)
    drop = c.first_column([out + ".drop"])
    check("judge: a wrong type is a DIFF, blamed on its own key", n == 1 and drop == {WRONG[0]}, drop)
    plan.solve(w, both, out + ".solved", [out + ".drop"], jobs=2)
    check("solve: the tree is pristine again", c.read(w, F) == base)
    line = open(out + ".solved").read().split("\n")[-2].split("\t")
    check("solve: some sites hold, not all", line[0] == WRONG[0] and line[1] not in ("DIFF", "none") and len(line[1].split(",")) < int(line[2]), line)
    plan.KEEP.clear(), plan.RAW.clear()
    plan.plan(w, both, out, jobs=2, keep=out + ".solved")
    plan.apply(w)
    check("plan --keep: the solved key holds beside the others", set(verdicts(c.files_under(w.orig)).values()) == {"IDENTICAL"})
    plan.patch(w, out + ".patch")
    probe = w.dir / "patched"
    subprocess.run(["rm", "-rf", str(probe)], check=True)
    for f in c.changed(w):
        c.put(probe / f, (w.base / f).read_text(errors="surrogateescape"))
    r = subprocess.run(["patch", "-p1", "-s", "-d", str(probe), "-i", out + ".patch"], capture_output=True, text=True)
    check("apply --patch: the patch gives the tree's text", r.returncode == 0 and all((probe / f).read_bytes() == (w.tree / f).read_bytes() for f in c.changed(w)), r.stdout + r.stderr)
    subprocess.run(["rm", "-rf", str(probe)], check=True)
    c.restore(w)
    check("apply --restore: the pristine text is back", c.read(w, F) == base)
    plan.KEEP.clear(), plan.RAW.clear()
    # infer: a hard fact passes, neighbours alone do not, a copy unit is refused
    k1, k2, k3 = GOOD[0][0], GOOD[1][0], f"{F}:func_800CB1BC:s0"
    d = w.dir / "census"
    d.mkdir(exist_ok=True)
    head = "source\tkind\tregion\ttypes\tn_casts\tverdict\treasons\tflows\n"
    (d / "sources.tsv").write_text(head + f"{k1}\tparam\tr\t{GOOD[0][1]}\t1\tj\t-\t-\n{k2}\tparam\tr\t-\t5\tj\t-\t-\n{k3}\tlocal\tr\tBlockData\t2\tj\t-\t-\n")
    (d / "flows.tsv").write_text(f"source\tflow\tpeer\ttype\thow\tcite\n{k2}\targ-in\tx\tRenderHead\tflow\t{F}:1\n")
    infer.infer(w, d, d, ["r"], out + ".inf")
    check("infer: only the key with a hard fact", [k[:2] for k in c.read_keys(out + ".inf")] == [GOOD[0]], open(out + ".inf").read())
    check("infer: a copy unit is refused, not listed", "copy unit" in open(out + ".inf.refused").read())
    # respell, global, kept, open
    fl = w.dir / "files"
    fl.write_text(F + "\n")
    rc = respell.run(w, ns(files=str(fl), region=None, census=None, out=out + ".resp", judge=True, j=2))
    us = [json.loads(l) for l in open(out + ".resp")]
    check("respell: what stays holds", rc == 0 and sum(len(u["ok"]) for u in us) > 0 and c.read(w, F) != base and set(verdicts().values()) == {"IDENTICAL"}, us[:1])
    c.restore(w)
    g = lambda decl, subs=(): retype.run(w, "D_800CBD6D", decl, ["md_MAIN_022"], list(subs), 0, a.j)
    check("global: a type of another width goes back", g("s32 D_800CBD6D") == 1 and c.read(w, F) == base)
    check("global: the same width holds in every declaration", g("s8 D_800CBD6D") == 0 and not re.search(r"extern u8 D_800CBD6D", c.read(w, F)))
    c.restore(w)
    (d / "casts.tsv").write_text("region\tform\tsource\tkind\tctype\ttype\toff\twidth\tsign\tcite\n"
                                 f"r\tP\t{WRONG[0]}\tlocal\ts16 *\t-\t0x1A\t2\ts\t{F}:{base.count(chr(10), 0, base.index('((u8 *)s2 + 0x1A)')) + 1}\n")
    decl = ["    void *s2;", "    Unkstruct_800B5BD8 *s2;"]
    one = [F, "func_800CB1BC", *decl, "*(s16 *)((u8 *)s2 + 0x1A) = 0;", "s2->head.unk18.i.hi.s = 0;"]
    spec = dict(source=WRONG[0], ctype="s16 *", where=[dict(file=F, fn="func_800CB1BC", attempts=[])])

    def replay(*att):
        spec["where"][0]["attempts"] = [dict(text=t, edits=[e]) for t, e in att]
        (w.dir / "spec").write_text(json.dumps(spec) + "\n")
        return kept.replay(w, d, w.dir / "spec", "selftest", out + ".rows"), open(out + ".rows").read()
    wrong1 = [F, "func_800CB1BC", "*(s16 *)((u8 *)s2 + 0x1A) = 0;", "*(u8 *)((u8 *)s2 + 0x1A) = 0;"]
    wrong2 = [F, "func_800CB1BC", "*(s16 *)((u8 *)s2 + 0x1A) = 0;", "*(s16 *)((u8 *)s2 + 0x1C) = 0;"]
    holds = [F, "func_800CB1BC", "*(s16 *)((u8 *)s2 + 0x1A) = 0;", "*(s16 *)((s32)s2 + 0x1A) = 0;"]
    rc, t = replay(("a byte store", wrong1), ("the next halfword", wrong2))
    check("kept: two spellings that DIFF give one row", rc == 0 and t.count("\n") == 1 and "attempt2:" in t and "md_MAIN_022/0x800CB1BC" in t, t)
    rc, t = replay(("a byte store", wrong1), ("an int sum", holds))
    check("kept: a spelling that holds refuses the row", rc == 1 and not t, t)
    rc, t = replay(("a byte store", wrong1), ("no such member", [*one[:-1], "s2->nosuch = 0;"]))
    check("kept: a compile error is no attempt", rc == 1 and not t, t)
    check("kept: the tree is untouched", c.read(w, F) == base)
    c.write(w, F, base.replace("D_800CBD6D = 0x20;", "D_800CBD6D = 0x20; "))
    plan.settle(w)
    c.restore(w)
    check("apply --settle: the text stays and is in the patch", c.read(w, F) != base and c.changed(w) == [F], c.changed(w))
    opensites.run(w, d, ["r"], out + ".open")
    check("open: the site is listed as open", open(out + ".open").read().split("\n")[1].split("\t")[0] == "open")
    print("selftest " + ("OK" if not bad else f"FAIL: {len(bad)}"))
    return 1 if bad else 0


def proof(w, keyfile, rev):
    """WORK/plan (from the same key list) against REV: 50 keys' functions in full text, and every planned file"""
    c.need(w.plan, f"tools/type_wave.py plan --work {w.dir} {keyfile} OUT")
    c.engine(w)
    get = lambda f: subprocess.run(["git", "show", f"{rev}:{f}"], cwd=c.REPO, capture_output=True).stdout.decode("utf-8", "surrogateescape")
    planned = c.files_under(w.plan)
    keys = [k for k, *_ in c.read_keys(keyfile) if k.split(":")[0] in set(planned)]
    pick = sorted(random.Random(SEED).sample(sorted(keys), min(SAMPLE, len(keys))))
    same, moved = 0, 0
    for k in pick:
        f, fn, _ = k.split(":", 2)
        a, b, o = (w.plan / f).read_text(errors="surrogateescape"), get(f), c.pristine(w, f)
        x, y, z = (t[s[0]:s[1]] if (s := c.span(t, f, fn)) else None for t in (a, b, o))
        same += x is not None and x == y
        moved += x != z
        if x != y:
            print("DIFFERS", k)
    base = [f for f in planned if get(f).encode("utf-8", "surrogateescape") != (w.plan / f).read_bytes()]
    print(f"proof: {same} of {len(pick)} sampled keys have {rev}'s text ({moved} of them changed from the tree's); "
          f"{len(planned) - len(base)} of {len(planned)} planned files are {rev}'s byte for byte", base[:4] or "")
    return 1 if same < len(pick) or base else 0
