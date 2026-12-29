"""type_wave selftest: every command on a private tree of a landed commit's parent (so the fixtures never move), with planted faults: a wrong
type is a DIFF or a refusal, a name clash is an ERR, a respelled relocation is LINKED, NEW or UNCHECKED by HEAD's object and never identical, a good key holds. --proof KEYS REV:
the texts `plan` wrote for a landed key list against the commit that landed them."""
import argparse
import json
import os
import random
import re
import shutil
import subprocess

from . import common as c
from . import judge as J

REV = "c8314b3ca3"                                                        # the parent of d93605f5ad, T22's first scripted landing (C0735)
F = "src/md_MAIN_022/md_MAIN_022.c"
GOOD = [(f"{F}:func_800CB4F4:param_1", "Unkstruct_8011D030"), (f"{F}:func_800CB2F4:a1", "RenderHead"), (f"{F}:func_800CB354:v1", "RenderHead"),
        ("src/shared/ov/func_8017D794.h:func_8017D794:a0", "Unkstruct_8011D030"), (f"{F}:func_800CAEB0:a0", "Unkstruct_80126B58")]
CALLER = "src/ov_SC05_001/ov_SC05_001_jr_80183508.c"                       # declares func_8017D794 itself
WRONG = (f"{F}:func_800CB1BC:s2", "Unkstruct_800B5BD8")                   # DIFFs when every site becomes a member; some sites hold
# 3.45 T33, declaration headers: lines of these files put into the headers they get (REV has none), and taken out of the file unless KEEPS
TWIN = "src/md_MAIN_014/md_MAIN_014.c"                                    # holds a func_800CAEB0 of its own
HEADERS = {"include/game.h": ([CALLER, F, TWIN], ["extern u8 D_80078EC1;"]),
           "src/ov_SC05_001/ov_SC05_001.h": ([CALLER], ["extern void func_8017D794(void *a0);"]),
           "src/md_MAIN_022/md_MAIN_022.h": ([F], ["extern void func_800CAEB0(void *a0);", "extern u8 D_800CBD6E;"]),
           "src/md_MAIN_014/md_MAIN_014.h": ([TWIN], ["extern void func_800CAEB0(void *a0);", "extern u8 D_800CBD6E;"])}
OWN_H, TWIN_H, CALLER_H = (f"{d}/{d.split('/')[1]}.h" for d in ("src/md_MAIN_022", "src/md_MAIN_014", "src/ov_SC05_001"))
KEEPS = {CALLER}                                                          # a per-file line left beside its header's
SAMPLE, SEED = 50, 20261224


def ns(**k):
    return argparse.Namespace(**k)


def plant(w):
    """the HEADERS in the tree and in its texts as built, before the engine reads either"""
    put = lambda rel, t: [c.put(root / rel, t) for root in (w.tree, w.base)]
    for h, (files, lines) in HEADERS.items():
        put(h, '#include "common.h"\n' + ('#include "game.h"\n' if h.startswith("src/") else "") + "".join(l + "\n" for l in lines))
        for f in files:
            t = c.read(w, f)
            for l in lines if f not in KEEPS else ():
                t = re.sub(r"(?m)^" + re.escape(l) + r"$", "", t)
            put(f, t if h == "include/game.h" else t.replace('#include "common.h"', f'#include "common.h"\n#include "{h.split("/")[-1]}"', 1))


def own_reference(w):
    """the snapshot's objects carry today's symbol names. A fixture object that names a symbol renamed since REV differs from it untouched, so its
    reference is what the untouched tree compiles to; an object the snapshot still matches keeps the snapshot"""
    o, ref = c.R.oracle, {}
    snap_bytes, snap_path = o.baseline_bytes, o.baseline_path
    for obj, rec in J.recs_of([F, CALLER, CALLER_H, OWN_H, *(k.split(":")[0] for k, _ in GOOD)]).items():
        data, _, err = o.compile_obj(rec, None, tag=J.TAG)
        if data is None:
            c.stop(f"{obj} of the untouched tree does not compile: {err[:200]}")
        if data != snap_bytes(obj):
            ref[obj] = w.dir / "reference" / obj
            ref[obj].parent.mkdir(parents=True, exist_ok=True)
            ref[obj].write_bytes(data)
    o.baseline_bytes = lambda obj: ref[obj].read_bytes() if obj in ref else snap_bytes(obj)
    o.baseline_path = lambda obj: ref.get(obj) or snap_path(obj)
    print("objects whose symbols were renamed since", REV, "compared with the untouched tree:", len(ref))


def run(w, a):
    if a.proof:
        return proof(w, *a.proof)
    from . import infer, kept, opensites, plan, respell, retype, tree
    tree.build(w, REV)
    for mk in sorted((c.REPO / "config").glob("*.mk")):                    # the compile recipes are today's, stamped with today's config/*.mk
        for d in (w.tree, w.base):
            subprocess.run(["cp", "-a", str(mk), str(d / "config")], check=True)
    plant(w)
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
    # the judge's verdicts, each planted
    check("judge: the untouched text is IDENTICAL", set(verdicts().values()) == {"IDENTICAL"})
    check("judge: a changed constant is a DIFF", (v := edited("D_800CBD6D = 0x20;", "D_800CBD6D = 0x21;")) == {"DIFF"}, v)
    check("judge: a name clash is an ERR", (v := edited("void func_800CB1BC(Unkstruct_80126B58 *a0)\n", "s32 func_800CB1BC(); void func_800CB1BC(Unkstruct_80126B58 *a0)\n")) == {"ERR"}, v)
    # a linked-only object against HEAD's own, planted: none, the same object, the baseline's (so the edit is new), one older than its source
    neighbour = ("D_800CBD69 = 0xF0;\n        ", "(&D_800CBD68)[1] = 0xF0;\n        ")
    J.HEAD_ROOT = head = w.dir / "head"
    shutil.rmtree(head, ignore_errors=True)
    check("judge: a linked-only object without HEAD's object is UNCHECKED", (v := edited(*neighbour)) == {"UNCHECKED"}, v)
    objs = list(J.recs_of([F]))

    def head_has(get, age=0):
        """HEAD's build holds get(object), made `age` seconds before its source was written"""
        for o in objs:
            (head / o).parent.mkdir(parents=True, exist_ok=True)
            (head / "made_from.c").write_text("")
            (head / o).write_bytes(get(o))
            (head / o).with_suffix(".d").write_text(f"{o}: made_from.c\n")
            s = (head / "made_from.c").stat().st_mtime_ns - age * 10**9
            os.utime(head / o, ns=(s, s))
    head_has(lambda o: J.cand(w, o).read_bytes())
    check("judge: a linked-only object that is HEAD's own is LINKED, not IDENTICAL", (v := edited(*neighbour)) == {"LINKED"}, v)
    head_has(c.R.oracle.baseline_bytes)
    check("judge: a relocation against the neighbour that HEAD does not have is NEW, and NEW fails", (v := edited(*neighbour)) == {"NEW"} and J.failed({"NEW": 1}), v)
    head_has(c.R.oracle.baseline_bytes, 60)
    check("judge: HEAD's object older than its source is no witness: UNCHECKED, and it fails", (v := edited(*neighbour)) == {"UNCHECKED"} and J.failed({"UNCHECKED": 1}), v)
    J.HEAD_ROOT = None
    own_reference(w)
    # plan, apply, blame, solve
    rows = plan.plan(w, keys("good.keys", GOOD), out, jobs=2)
    plan.apply(w)
    changed = c.files_under(w.orig)
    check("plan: the good keys are typed", all(r[2] == "ok" for r in rows) and c.read(w, F) != base, [r[:5] for r in rows])
    check("apply: the good keys hold in every object", (v := verdicts(changed)) and set(v.values()) == {"IDENTICAL"}, v)
    sig = r"extern void func_8017D794\(Unkstruct_8011D030 \*"
    check("apply: a declaration in another file follows, its own line and its dir header's", CALLER in changed and all(
        len(re.findall(sig, c.read(w, f))) == 1 for f in (CALLER, CALLER_H)), changed)
    check("header: a declaration only the dir header has follows there, once, and the file gets none", len(re.findall(
        r"extern void func_800CAEB0\(Unkstruct_80126B58 \*a0\);", c.read(w, OWN_H))) == 1 and not re.search(r"extern [^;\n]*func_800CAEB0\(", c.read(w, F)))
    check("apply: line counts are kept", all(c.read(w, f).count("\n") == c.pristine(w, f).count("\n") for f in changed))
    twin = [c.read(w, h) for h in (OWN_H, TWIN_H)]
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
    chead = "region\tform\tsource\tkind\tctype\ttype\toff\twidth\tsign\tcite\n"
    (d / "casts.tsv").write_text(chead)
    infer.infer(w, d, d, ["r"], out + ".inf")
    check("infer: only the key with a hard fact", [k[:2] for k in c.read_keys(out + ".inf")] == [GOOD[0]], open(out + ".inf").read())
    check("infer: a copy unit is refused, not listed", "copy unit" in open(out + ".inf.refused").read())
    # T24: the 8 bytes copied at offset 0 are no rival to the record a member access names, and a head record none to the whole one
    (d / "sources.tsv").write_text(head + f"{k1}\tparam\tr\tSVECTOR;{GOOD[0][1]}\t2\tj\t-\t-\n{k2}\tparam\tr\tSVECTOR;Unkstruct_8011DB30\t2\tj\t-\t-\n")
    (d / "casts.tsv").write_text(chead + f"r\tC\t{k1}\tparam\tx *\t{GOOD[0][1]}\t0x4\t4\ts\t{F}:1\nr\tP\t{k1}\tparam\tBlk8 *\tSVECTOR\t0x0\t-\tagg\t{F}:1\n"
                                 f"r\tC\t{k2}\tparam\tx *\tUnkstruct_8011DB30\t0x4\t4\ts\t{F}:1\nr\tC\t{k2}\tparam\tx *\tSVECTOR\t0x0\t2\ts\t{F}:1\n")
    infer.infer(w, d, d, ["r"], out + ".inf")
    check("infer: a copy view is no rival, a second member view is", [k[:2] for k in c.read_keys(out + ".inf")] == [GOOD[0]], open(out + ".inf").read())
    # T43: a cast to a two-word, bare-unsigned or qualified type is read as its one-word twin
    def reads(ty, body="void f(s32 p, Unkstruct_8011D030 *q) { x; }"):
        z = respell.Body("src/x.c", "f", body, 0, len(body))
        z.finish = lambda W, st, ex, off, i, e: (W, st, ex, off, i > 0)
        R, at = c.R, lambda s: (setattr(z, "m", s), setattr(z, "t", s), z.at(0))[2]
        return [respell.prim_end(f"({ty})p", 0) == len(f"({ty})p"), respell.no_int_cast(f"({ty})p") == "p", respell.split_off(f"({ty} *)p + 4")[1],
                R.sl.scalar_of(z.typ(f"({ty} *)p")[0]), plan.is_deref(f"x = ({ty})*", " + 1"), plan.value_casts(m := f"{{ *({ty} *)b = v; }}", None, "b", "S", 0, len(m), "")
                ] + [r and (R.sl.scalar_of(r[0]), *r[1:]) for r in map(at, (f"*({ty} *)(p + 4);", f"*(({ty} *)p);", f"(({ty} *)p)[2];"))]
    for ty, tw in (("unsigned short", "u16"), ("unsigned", "u32"), ("unsigned int", "u32"), ("volatile u16", "u16"), ("const u8", "u8")):
        check(f"T43: `{ty}` reads as `{tw}`", (x := reads(ty)) == (y := reads(tw)) and all(x[-3:]) and x[5] == [], (x, y))
    # respell, global, kept, open
    fl = w.dir / "files"
    fl.write_text(F + "\n")
    rc = respell.run(w, ns(files=str(fl), region=None, census=None, out=out + ".resp", judge=True, j=2))
    us = [json.loads(l) for l in open(out + ".resp")]
    check("respell: what stays holds", rc == 0 and sum(len(u["ok"]) for u in us) > 0 and c.read(w, F) != base and set(verdicts().values()) == {"IDENTICAL"}, us[:1])
    c.restore(w)
    g = lambda decl, subs=(): retype.run(w, "D_800CBD6D", decl, ["md_MAIN_022"], list(subs), 0, a.j)
    check("global: a type of another width goes back", g("s32 D_800CBD6D") == 1 and c.read(w, F) == base)
    check("header: another binary's line of the same name is left alone (its own body)", "func_800CAEB0(Unkstruct_80126B58 *a0)" in twin[0]
          and "func_800CAEB0(void *a0)" in twin[1], twin)
    check("header: game.h's line is one object for every binary that names it, a dir header's its own binary's",
          retype.reach("D_80078EC1", ["md_MAIN_022"])[1] >= {"md_MAIN_022", "md_MAIN_014"} and retype.reach("D_800CBD6E", ["md_MAIN_022"])[1] == {"md_MAIN_022"})
    rc = retype.run(w, "D_800CBD6E", "s8 D_800CBD6E", ["md_MAIN_022"], [], 0, a.j)
    check("header: global edits the line of the binary asked for, nothing else", rc == 0 and c.changed(w) == [OWN_H] and "extern s8 D_800CBD6E;" in c.read(w, OWN_H), c.changed(w))
    c.restore(w)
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
    # T23.c14: what the census has no row for, in the text: an address, a dereference in parentheses, a plain cast; a listed site, a comment, a prototype: none
    t = ("void f(void *a, s32 b) {\n    g((SVECTOR *)((s32)a + 0x10));\n    *((s16 *) (b + 2)) = 0;\n    h((void *)b, sizeof(s32 *));\n"
         "    *(s16 *)((u8 *)a + 0x1A) = 0;    /* (s32 *)a */\n    return (u8 *)a;\n}\n")
    c.write(w, F, t)
    got = sorted((k[2], k[1], k[0].split(":", 1)[1], v[0].split(":")[1]) for k, v in opensites.address(w, [F], {(f"{F}:5", "s16 *"): 1}).items())
    check("open: address casts, `*((T *) (e))` and plain casts are listed, a site of the census is not", got == [
        ("address", "SVECTOR *", "f:((s32)a + 0x10)", "2"), ("paren", "s16 *", "f:(b + 2)", "3"), ("plain", "u8 *", "f:a", "5"), ("plain", "void *", "f:b", "4")], got)
    c.restore(w)
    conversions(w, check)
    idle_casts(w, check)
    print("selftest " + ("OK" if not bad else f"FAIL: {len(bad)}"))
    return 1 if bad else 0


def idle_casts(w, check):
    """T24.c6: `idle` on a small root: what goes, what stays and why, a conversion put back"""
    from . import idle, silent
    top = w.dir / "idle"
    shutil.rmtree(top, ignore_errors=True)
    head = ("typedef int s32; typedef signed char s8; typedef unsigned char u8; typedef struct { s32 a; s32 b; } T; typedef struct { s32 c; } R;\ntypedef T Same; extern void (*table[])(void);\n"
            "void t(T *); void v(void *); void w(void *, s32); void old(); void cb(void (*)(T *)); void r(R *); void me(T *); void b(u8 *); s32 i(s32);\n"
            "#define AT(p, k) (*(s32 *)((p) + (k)))\n")
    goes = [("t((void *)p);", "t(p);"), ("w((u8 *)p, 1);", "w(p, 1);"), ("v((void *)(u8 *)p);", "v(p);"), ("l = (T *)p;", "l = p;"),
            ("if (l == (T *)p) t(l);", "if (l == p) t(l);"), ("return (T *)(p + 1);", "return p + 1;"), ("t(((s32 *)p));", "t(p);"),
            ("cb((void (*)(T *))me);", "cb(me);"), ("if (m) p->n[1] = (T *)p;", "if (m) p->n[1] = p;"), ("t((void *)same);", "t(same);"),
            ("t((void *)((u8 *)p));", "t(p);"), ("v((void *)&table);", "v(&table);"),
            ("m = *(u8 *)q;", "m = *q;"), ("m = *(u8 *)&q[2];", "m = q[2];"), ("m = ((T *)p)->a;", "m = p->a;"), ("m = ((T *)&rec)->a;", "m = rec.a;"),
            ("m = ((T *)(p + 1))->a;", "m = (p + 1)->a;"), ("m = ((T *)*pp)->a;", "m = (*pp)->a;"), ("m = (*(T **)&l)->a;", "m = l->a;"),
            ("v((u8 *)q + 4);", "v(q + 4);"), ("m = q - (u8 *)(q + m);", "m = q - (q + m);"), ("old((T *)p);", "old(p);"), ("m = i((s32)(T *)p);", "m = i((s32)p);"),
            ("m = AT((u8 *)q, 4);", "m = AT(q, 4);"), ("((void (*)(T *))me)(p);", "me(p);")]          # T24.c10: the operand's own type goes everywhere
    stays = [("v((u8 *)p + 4);", "arithmetic"), ("m = *(s8 *)q;", "read or called"), ("m = ((R *)p)->c;", "read or called"), ("m = ((s8 *)q)[1];", "read or called"),
             ("v((void *)m);", "from an int"), ("r((void *)p);", "two record types"), ("v((R *)p);", "two record types"), ("r((void *)(u8 *)p);", "two record types"), ("old((void *)p);", "no prototype"),
             ("m = AT((u8 *)p, 4);", "argument of a macro"), ("m = i((s32)(u8 *)p);", "under another cast"),
             ("m = *(u8 *)cq;", "read or called"), ("m = *(volatile u8 *)q;", "read or called"),
             ("cb((void (*)(T *))other);", "converts"), ("v((void *)me);", "converts"), ("l = (T *)q;", "converts"), ("v((void *)cq);", "back")]
    head = head.replace("s32 b; } T;", "s32 b; void *n[2]; } T;")
    body = lambda lines: "void other(R *);\nT *f(T *p, s32 m, u8 *q, Same *same, const u8 *cq, T **pp) {\n T *l; T rec;\n" + "".join(f" {x}\n" for x in lines) + "}\n"
    c.put(top / "include/t.h", head)
    c.put(top / "src/ov_X/a.c", '#include "t.h"\n#include "b.h"\n')
    c.put(top / "src/ov_X/b.h", body([a for a, _ in goes] + [a for a, _ in stays]))
    f, via, gone = "src/ov_X/b.h", {"src/ov_X/b.h": "src/ov_X/a.c"}, []
    write = lambda g, t: c.put(top / g, t)
    was = {f: (top / f).read_text()}
    before = silent.scan(str(top), idle.readers(top, [f]), 1, "files-before")
    went, _ = idle.drop_idle(top, [f], via, 1, write)
    idle.check_silent(top, went, was, before, 1, write, gone)
    now = (top / f).read_text().split("\n")[3:]
    for (a, b), got in zip(goes, now):
        check(f"idle: `{a}` goes", got.strip() == b, got)
    for (a, why), got in zip(stays, now[len(goes):]):
        check(f"idle: `{a}` stays", got.strip() == a, got)
    left = idle.drop_idle(top, [f], via, 1, write, {f: set(range(99))})[1][f]
    why = {x.line: x.why for x in reversed(left)}                         # of two casts on a line the first
    first = len(goes) + 4
    under = {n: x.why for n, x in ((x.line, x) for x in left)}
    got = [(under if "under" in w8 else why).get(first + n, "-") or "back" for n, (_, w8) in enumerate(stays)]
    check("idle: each names why it stays", got == [w8 for _, w8 in stays], got)
    check("idle: the conversion put back is const's", len(gone) == 1 and "const" in gone[0][0], gone)
    shutil.rmtree(top)


def conversions(w, check):
    """T23.c27: `silent` and `casts` on two small roots: a shared body, a stage file, a stage file with a #line marker"""
    from . import casts, silent
    top = w.dir / "conversions"
    shutil.rmtree(top, ignore_errors=True)
    pro = ("typedef int s32; typedef unsigned char u8; typedef struct { s32 a; s32 b; } T;\n"
           "void z(void *, s32); void t(T *); void i(s32); void *al(void); void w(%s *);\n")
    body = "void f(T *p, s32 m, u8 *q) {\n T *l;\n z(%s, 1);\n t(%s);\n l = %s;\n i(%s);\n i((s32)p); t(m);\n w(q);\n}\n"
    old, new = body % ("(void *)m", "(T *)q", "(T *)al()", "p"), body % ("m", "q", "al()", "p->a")          # i(p) goes, so a count could stay
    texts = lambda b, stage, arg: {"include/t.h": pro % arg, "src/shared/ov/b.h": b, "src/ov_X/a.c": '#include "t.h"\n#include "../shared/ov/b.h"\n',
                                   "src/ov_X/s.c": '#include "t.h"\n' + stage, "src/ov_X/n.c": '#include "t.h"\n#line 900 "other.c"\n' + stage}

    def rows(name, base, tree):
        for side, fs in (("a", base), ("b", tree)):
            for f, t in fs.items():
                c.put(top / name / side / f, t)
        got = silent.compare(top / name / "a", top / name / "b", top / f"{name}.tsv", 2)
        return silent.verdict(got, top / f"{name}.tsv"), sorted((r[2].split("/")[-1], r[0], r[1], r[3]) for r in got)
    a = texts(old, "", "u8")
    check("silent: the same text gives no row", (v := rows("same", a, a)) == (0, []), v)
    v = rows("dropped", a, texts(new, "", "u8"))
    check("silent: casts that became conversions are NEW and fail, though another conversion went", v == (1, [("b.h", "NEW", "changed", n) for n in (3, 4, 5)]), v)
    v = rows("moved", a, texts(old, "", "T"))
    check("silent: a type that changed under an untouched line of a shared body fails", v == (1, [("b.h", "NEW", "same", 8)]), v)
    v = rows("stage", texts(old, old, "u8"), texts(old, new, "u8"))
    check("silent: a stage file's are listed, no failure, a #line marker or not", v == (0, [("n.c", "NEW", "changed", n) for n in (5, 6, 7)]
          + [("s.c", "NEW", "changed", n) for n in (4, 5, 6)]), v)
    path = os.environ["PATH"]
    os.environ["PATH"] = str(top)
    try:
        said = silent.host_gcc()
    except SystemExit as e:
        said = str(e)
    os.environ["PATH"] = path
    check("silent: no host gcc is a stop with its name", "host gcc is missing" in str(said), said)
    t = ("void f(T *p, s32 m, u8 *q) {\n *((T *) (m + 4)) = *p;    /* (T *)m */\n z((void *)(s32)(u8 *)al(), sizeof(T *));\n ((void (*)(void))t)();\n}\n")
    c.put(top / "same/a/src/shared/ov/b.h", t)
    got = [(r[1], *r[3:6]) for r in casts.rows_of(top / "same/a", "src/shared/ov/b.h", "src/ov_X/a.c")]
    check("casts: `*((T *) (e))`, a cast of a cast and a function's cast, each with the type it casts from", got == [
        (2, "T *", "int", "(m + 4)"), (3, "void *", "int", "(s32)(u8 *)al()"), (3, "u8 *", "void *", "al()"), (4, "void (*)(void)", "void (*)(T *)", "t")], got)
    shutil.rmtree(top)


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
