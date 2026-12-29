"""type_wave judge: compiles objects from the private tree and compares each with the baseline snapshot. Per object one verdict:
IDENTICAL (same bytes) | LINKED (other object, the linked binary has the wanted SHA1, and the object is HEAD's own) | NEW (the same, but not
HEAD's object: this wave made it so) | UNCHECKED (linked, and HEAD's object is missing or stale) | DIFF | ERR (does not compile). NEW and
UNCHECKED fail like DIFF. LINKED and NEW are never counted as identical: those objects are listed, landing a NEW one needs a named proof (C0746)."""
import collections
import concurrent.futures as cf
import itertools
import os
import re
import subprocess

from . import common as c
from .common import progress

TAG = f"tw{os.getpid()}"
REG = re.compile(r"\b(zero|at|v[01]|a[0-3]|t[0-9]|s[0-8]|k[01]|gp|sp|fp|ra)\b")
FAILS = ("ERR", "DIFF", "NEW", "UNCHECKED")
SECTIONS = (".text", ".rodata", ".data", ".sdata", ".bss", ".sbss")
HEAD_ROOT = None                                                          # selftest: a planted build; else head_root()
WIDTHS = {"lh", "lhu", "lb", "lbu", "lw", "li", "sh", "sb", "sw"}


def recs_of(files):
    """{object: recipe} of every object that reads one of the files"""
    return {r["obj"]: r for f in files for r in c.R.recs_for(f)}


def one(rec, cwd=None, tag=""):
    """(verdict, compile error or link message, object bytes or None)"""
    o, tag = c.R.oracle, TAG + tag
    base = o.baseline_bytes(rec["obj"])
    if base is None:
        return "ERR", "no baseline object; run tools/delever_oracle.py --snapshot-baseline after a green check-all", None
    data, _, err = o.compile_obj(rec, None, tag=tag, cwd=cwd)
    if data is None:
        return "ERR", err, None
    if data == base:
        return "IDENTICAL", "", data
    v, _, le = o.judge_linked(rec, data, tag=tag)
    return ("LINKED" if v == "IDENTICAL" else "DIFF"), le or "", data


def head_root(w):
    """the repo whose build/ holds HEAD's own objects (the tree's build/src links there)"""
    return HEAD_ROOT or (w.tree / "build/src").resolve().parents[1]


def content(path):
    """section bytes and relocations (symbol; a MIPS addend is in the bytes) of an object, section sizes too (.bss has no bytes)"""
    get = lambda *a: subprocess.run(["mipsel-linux-gnu-objdump", *a, str(path)], capture_output=True, text=True).stdout.splitlines()
    size = [" ".join(x[1:3]) for l in get("-h") if len(x := l.split()) > 2 and x[1] in SECTIONS]
    return size + [l for l in get("-s", "-r", *(y for s in SECTIONS for y in ("-j", s))) if l and "file format" not in l]


def against_head(w, obj):
    """(verdict, why) of a linked-only object left in WORK/cand: LINKED = HEAD's own object, NEW = another one, UNCHECKED = HEAD's object is
    missing or older than a file it was made from (as make sees it, by its .d), so it is no witness"""
    root = head_root(w)
    o, d = root / obj, (root / obj).with_suffix(".d")
    if not o.exists() or not d.exists():
        return "UNCHECKED", f"no {o if d.exists() else d}; run make check-all in {root}"
    deps = d.read_text().replace("\\\n", " ").split("\n")[0].split(":", 1)[1].split()
    t = o.stat().st_mtime_ns
    if late := [f for f in deps if not (root / f).exists() or (root / f).stat().st_mtime_ns > t]:
        return "UNCHECKED", f"HEAD's object is older than {late[0]}; run make check-all in {root}"
    a, b = content(o), content(cand(w, obj))
    if not a or not b:
        return "UNCHECKED", "objdump read no section"
    if a == b:
        return "LINKED", ""
    if moved := [f for f in deps if (w.base / f).exists() and (w.base / f).read_bytes() != (root / f).read_bytes()]:
        return "UNCHECKED", f"the tree was built from another {moved[0]} than HEAD's; build it again: {c.tree_cmd(w)}"
    x, y = next(((x, y) for x, y in itertools.zip_longest(a, b, fillvalue="-") if x != y))
    return "NEW", f"{x.strip()} -> {y.strip()}"


def failed(n):
    """a tally holds a verdict that keeps a wave from landing"""
    return any(n.get(v) for v in FAILS)


def judge(w, recs, jobs=8, quiet=False):
    """{object: (verdict, message)}; objects that differ are left in WORK/cand"""
    w.cand.mkdir(parents=True, exist_ok=True)
    out, n = {}, len(recs)
    if not quiet:
        progress("objects", 0, n)

    def done(o, r):
        v, msg, data = one(r)
        if v in ("DIFF", "LINKED"):
            cand(w, o).write_bytes(data)
        return against_head(w, o) if v == "LINKED" else (v, msg)
    with cf.ThreadPoolExecutor(jobs) as ex:
        todo = {ex.submit(done, o, r): o for o, r in recs.items()}
        for k, f in enumerate(cf.as_completed(todo), 1):
            out[todo[f]] = f.result()
            if not quiet and (k % 100 == 0 or k == n):
                progress("objects", k, n)
    return dict(sorted(out.items()))


def cand(w, obj):
    return w.cand / obj.replace("/", "_")


def fns(path):
    """{function: [(key, text)]} of an object: key = the instruction word (call targets masked) or the relocation by symbol, text = the
    mnemonic form. Words decide equality (two encodings can print alike), the text names the class of a residual."""
    out, cur = {}, None
    for ln in subprocess.run(["mipsel-linux-gnu-objdump", "-dz", "-r", "-j", ".text", str(path)], capture_output=True, text=True).stdout.splitlines():
        if h := re.match(r"^[0-9a-f]+ <([^>]+)>:", ln):
            cur = out.setdefault(h[1], [])
        elif cur is None:
            continue
        elif m := re.match(r"^\s*[0-9a-f]+:\t([0-9a-f]{8})\s*(.*)", ln):
            x = int(m[1], 16)
            cur.append((x & 0xFC000000 if x >> 26 in (2, 3) else x, re.sub(r"^jal\t.*", "jal", re.sub(r"\b[0-9a-f]+ <", "<", m[2]))))
        elif m := re.search(r"(R_MIPS_\w+)\s+(\S+)", ln):
            cur.append((m[1] + (m[2] if not m[2].startswith(".") else ""), f"{m[1]} {m[2]}"))
    return out


def keys_of(f):
    return [k for k, _ in f or ()]


def diff_fns(w, obj):
    """(the functions of a DIFF object whose own words differ, their lists on both sides)"""
    a, b = fns(cand(w, obj)), fns(c.R.oracle.baseline_path(obj))
    return {f: (b[f], a.get(f, [])) for f in b if keys_of(a.get(f)) != keys_of(b[f])}


def residual(base, cand_):
    """the class of a difference between two instruction lists: SCHED-ALIAS same instructions in another order, REGALLOC same but
    registers, WIDTH only load/store widths, else ADDRESS-FOLD"""
    a, b = ([t for _, t in x if t.strip() != "nop"] for x in (cand_, base))
    if collections.Counter(a) == collections.Counter(b):
        return "SCHED-ALIAS"
    A, B = (collections.Counter(REG.sub("R", t) for t in x) for x in (a, b))
    if A == B:
        return "REGALLOC"
    d = {t.split()[0] for t in list((A - B).elements()) + list((B - A).elements())}
    return "WIDTH" if len(a) == len(b) and d <= WIDTHS else "ADDRESS-FOLD"


BODY = re.compile(r"(?m)^(?!return|extern|typedef|else|if|struct \w+ *\{|union|enum|#|/|\*|\s)([A-Za-z_][\w \*]*\b(\w+)[ ]*\(([^;{}]*?)\))"
                  r"((?:\s*/\*[^\n]*\*/)?\s*(?:\w[\w \*,\[\]]*;[^\n]*\n\s*)*)\{")
END = re.compile(r"(?m)^\}")
BIG_TU = 400_000                                                          # characters: such a TU compiles one function alone


def cut(text, keep):
    """text with every function body but the named ones replaced by its prototype, line count kept (a function of 800.c: 0.2 s, not 13)"""
    out, p = [], 0
    while m := BODY.search(text, p):
        if not (e := END.search(text, m.end())):
            break
        if m[2] in keep or m[2] == "__asm__":
            out.append(text[p:e.end()])
        else:
            head = re.sub(r"\([^()]*\)$", "()", m[1]) if ";" in m[4] else m[1]                # a K&R definition: no parameter types
            out.append(text[p:m.start()] + head + ";" + "\n" * text.count("\n", m.start(), e.end()))
        p = e.end()
    return "".join(out) + text[p:]


def body_holds(w, rec, names, cwd=None, tag=""):
    """(verdict of the bodies `names` alone, compile error): an object holds other bodies too, whose DIFF says nothing about this one.
    IDENTICAL only when each of them has the baseline's words and relocations; bodies not found in the object: the object's own verdict."""
    src, root = rec["src"], cwd or w.tree
    text = (root / src).read_text(errors="surrogateescape")
    link = os.readlink(root / src) if (root / src).is_symlink() else None
    big = len(text) > BIG_TU
    if big:
        c.put(root / src, cut(text, set(names)))
    try:
        data, _, err = c.R.oracle.compile_obj(rec, None, tag=TAG + tag, cwd=cwd)
    finally:
        if big:
            (root / src).unlink()
            os.symlink(link, root / src) if link else (root / src).write_text(text, errors="surrogateescape")
    if data is None:
        return "ERR", err, None
    base = c.R.oracle.baseline_bytes(rec["obj"])
    if data == base:
        return "IDENTICAL", "", None
    w.cand.mkdir(parents=True, exist_ok=True)
    p = w.cand / f"_body{tag}.o"
    p.write_bytes(data)
    A, B = fns(p), fns(c.R.oracle.baseline_path(rec["obj"]))
    p.unlink()
    ns = [n for n in names if n in B]
    bad = {n: (B[n], A.get(n, [])) for n in ns if keys_of(A.get(n)) != keys_of(B[n])}
    if ns:
        return ("DIFF" if bad else "IDENTICAL"), "", bad
    return ("DIFF" if c.R.oracle.judge_linked(rec, data, tag=TAG + tag)[0] != "IDENTICAL" else "IDENTICAL"), "", {}


def tally(res):
    return dict(collections.Counter(v for v, _ in res.values()))


def report(w, res, plan_tsv=None, limit=40):
    """prints the tally, the linked-only objects (as HEAD or NEW), compile errors by line and the functions that differ; WORK/{linked,new,bad}.txt; with a plan's
    .tsv its keys in those functions go to <plan>.drop (key, type, why) for the next plan --drop"""
    (w.dir / "linked.txt").write_text("".join(f"{o}\n" for o, (v, _) in res.items() if v in ("LINKED", "NEW", "UNCHECKED")))
    (w.dir / "new.txt").write_text("".join(f"{v}\t{o}\t{m}\n" for o, (v, m) in res.items() if v in ("NEW", "UNCHECKED")))
    with open(w.dir / "bad.txt", "w") as f:
        for o, (v, m) in res.items():
            if v in FAILS:
                f.write(f"{v} {o} " + m.replace("\n", " | ") + "\n")
    n = tally(res)
    print("objects", len(res), n)
    if n.get("LINKED"):
        print(f"LINKED, as HEAD: {n['LINKED']} objects, not identical to the baseline but HEAD's own bytes and relocations")
    for v, say in (("NEW", "linked-only by this wave; landing them needs a named proof (C0746)"), ("UNCHECKED", "linked-only, not compared with HEAD's object")):
        if n.get(v):
            why = collections.Counter(m for x, m in res.values() if x == v)
            print(f"{v}: {n[v]} objects, {say}; listed in {w.dir / 'new.txt'}")
            for m, k in sorted(why.items(), key=lambda x: (-x[1], x[0]))[:5]:
                print("   ", k, m[:200])
    err = collections.Counter()
    for v, m in res.values():
        if v == "ERR":
            for l in m.split("\n"):
                if x := re.match(r"(\S+?):(\d+): (.*)", l):
                    f = os.path.normpath(x[1])
                    err[(f, x[2], x[3]) if "/shared/" in f or f.startswith("include/") or c.R.decl_header(f) else (re.sub(r"(ov|md)_(SC|MAIN)\w+", "OV", f), "", x[3])] += 1
                elif l.strip():
                    err["", "", l.strip()] += 1
    for (f, ln, m), k in sorted(err.items(), key=lambda x: (-x[1], x[0]))[:limit]:
        print("ERR", k, f"{f}:{ln}" if f else "-", m[:140])
    bad = collections.defaultdict(set)
    diff = [o for o, (v, _) in res.items() if v == "DIFF"]
    with cf.ThreadPoolExecutor(8) as ex:
        for o, d in zip(diff, ex.map(lambda o: diff_fns(w, o), diff)):
            for f in d or ("?",):
                bad[f].add(o)
    for f, s in sorted(bad.items(), key=lambda x: (-len(x[1]), x[0]))[:limit]:
        print("DIFF", len(s), f, sorted(s)[0])
    if plan_tsv:
        drop_list(plan_tsv, bad)
    return n


def drop_list(plan_tsv, bad):
    """the plan's keys in the functions that differ. The function is blamed, not the key: one tried alone may still hold (C0739)."""
    inst, alias = c.R.t_name_index()[1], {o: r["alias"] for o, r in c.R.recipes()[0].items()}
    rows, hit = [], set()
    for l in open(plan_tsv):
        k, ty, st = l.rstrip("\n").split("\t")[:3]
        if st != "ok":
            continue
        rel, fn, _ = k.split(":", 2)
        for f, objs in bad.items():
            if f == fn and (rel.startswith("src/shared/") or any(alias[o] in c.binaries(rel) for o in objs)) or fn == "SHARED_FN" and f in inst.get(rel, ()):
                rows.append(f"{k}\t{ty}\tDIFF {f} {len(objs)}\n")
                hit.add(f)
    p = str(plan_tsv).removesuffix(".tsv") + ".drop"
    open(p, "w").write("".join(sorted(set(rows))))
    print(f"{len(set(rows))} keys in {p}")
    if set(bad) - hit:
        print("DIFF functions without a key of this plan:", " ".join(sorted(set(bad) - hit)[:20]))


def run(w, files, fleet=False, jobs=8, plan_tsv=None, names=None):
    """the command: 1 when an object is DIFF, ERR, NEW or UNCHECKED"""
    c.engine(w)
    changed = [f for f in files or c.changed(w) if f.startswith(("src/", "include/"))]
    recs = dict(c.R.recipes()[0]) if fleet else recs_of(changed)
    if not recs:
        c.stop("no object reads the files given (no changed file in the tree?); name files or use --fleet")
    if names:                                                             # one object's proof by name
        recs = {o: r for o, r in recs.items() if o in names}
    n = report(w, judge(w, recs, jobs), plan_tsv)
    return 1 if failed(n) else 0
