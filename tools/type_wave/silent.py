"""type_wave silent: the conversions the tree's text makes without a cast and the base's did not (T23.c27). `judge` compares bytes and the censuses
count written casts: neither sees a cast that fell because the compiler now converts by itself. Host gcc reads every .c file of both roots with the
conversion warnings on: int to pointer, pointer to int, incompatible pointer, sign of the target, lost const, void * to T *, comparison, ?: arms.
A conversion is (file, message with its types, expression); the tree's lines are aligned with the base's by a line diff, never a count: one that
went does not pay for one that came.
  NEW    nothing converted at the aligned lines with this expression (casts taken off): a cast was dropped, or a type changed under the line
  OTHER  the same expression converted there in the base too, between other types
rc 1 on any NEW in OURS, on a line the wave changed or not; in a stage's files they are counted and listed. OUT: class, changed|same (the line's
text), file, line, message, expression, line text, number of .c files that see it, the smallest of them."""
import collections
import difflib
import functools
import json
import os
import pathlib
import re
import shutil
import subprocess
from concurrent.futures import ProcessPoolExecutor

from . import common as c

DEFS = "-m32 -fsyntax-only -std=gnu89 -Iinclude -undef -fno-builtin -Dmips -D__OPTIMIZE__ -Dpsx -D_PSYQ -D_MIPSEL -D_LANGUAGE_C -fmax-errors=0".split()
OPTS = ("-Wincompatible-pointer-types", "-Wint-conversion", "-Wpointer-sign", "-Wdiscarded-qualifiers")
FLAGS = [*OPTS, "-Wc++-compat", "-ftrack-macro-expansion=0", "-fdiagnostics-format=json"]
OURS = ("src/shared/", "include/", "src/800.c")
ANYCAST = re.compile(r"\(\s*(?:(?:const|volatile|unsigned|signed|struct|union)\s+)*(?:[A-Za-z_]\w*(?:\s+(?:int|char|short|long))?\s*\*[\s*]*"
                     r"|s8|u8|s16|u16|s32|u32|int|unsigned|short|char|long)\s*\)")
MARKER = re.compile(r"(?m)^[ \t]*#[ \t]*(?:line\b|\d).*$")
HEAD = "class\tline is\tfile\tline\tmessage\texpression\ttext\tseen by\tsmallest\n"


def gcc(root, src, flags, text=None, dirs=()):
    """host gcc's messages on one file of root, or on `text` in its place (its folder, and `dirs`, then serve the quoted includes)"""
    where = [x for d in (os.path.dirname(src), *dirs) for x in ("-iquote", d)] + ["-x", "c", "-"] if text is not None else [src]
    try:
        return subprocess.run(["gcc", *DEFS, *flags, *where], cwd=root, input=text, stdin=subprocess.DEVNULL if text is None else None, capture_output=True,
                              text=True, errors="surrogateescape", env=dict(os.environ, LC_ALL="C")).stderr
    except FileNotFoundError:
        c.stop("host gcc is missing; install it with: sudo apt install gcc")


def host_gcc():
    """a stop unless host gcc is there and takes our flags"""
    if (e := gcc("/", "x.c", FLAGS, "int x;\n").strip()) != "[]":
        c.stop(f"host gcc does not take this command's flags: {e[:200]}")


@functools.lru_cache(400)
def lines(root, f):
    """the lines of a file, `#line` markers blanked (with them gcc's line numbers are another file's)"""
    try:
        return MARKER.sub("", open(os.path.join(root, f), errors="surrogateescape").read()).split("\n")
    except OSError:
        return []


def one(s):
    return re.sub(r"\s+", " ", s).strip()


def expression(L, a, b):
    if not 0 < a["line"] <= b["line"] <= len(L):
        return ""
    col = lambda n, i: L[n - 1].encode("utf-8", "surrogateescape")[i].decode("utf-8", "surrogateescape")      # gcc counts bytes
    if a["line"] == b["line"]:
        if a == b and not re.fullmatch(r"\w", col(a["line"], slice(a["byte-column"] - 1, a["byte-column"]))):  # an assignment: gcc names its `=` only
            return one(L[a["line"] - 1])
        return one(col(a["line"], slice(a["byte-column"] - 1, b["byte-column"])))
    return one(" ".join([col(a["line"], slice(a["byte-column"] - 1, None)), *L[a["line"]:b["line"] - 1], col(b["line"], slice(b["byte-column"]))]))


def bare(e):
    return re.sub(r"[\s()&]", "", ANYCAST.sub("", e))


def converts(kind, opt, m):
    if kind == "error":
        return bool(re.search("incompatible|pointer|integer", m))
    return opt in OPTS or (opt == "-Wc++-compat" and "implicit conversion from" in m and "void" in m) or \
        (not opt and bool(re.search(r"comparison (between|of)|type mismatch in conditional", m)))


def unit(job):
    """({(file, line, message, expression)}, [errors]) of one .c file; a file gcc cannot read to its end is a stop, never an empty answer"""
    root, src = job
    raw = open(os.path.join(root, src), errors="surrogateescape").read()
    e = gcc(root, src, FLAGS, "\n".join(lines(root, src)) if MARKER.search(raw) else None)
    i = e.find("[")
    if i < 0 or "compilation terminated" in e:
        return src, None, [e[:300]]
    out, err = set(), []
    for x in json.JSONDecoder().raw_decode(e[i:])[0]:
        m, loc = x["message"], (x.get("locations") or [None])[0]
        if x["kind"] == "fatal error":
            return src, None, [m]
        f = os.path.normpath(loc["caret"]["file"]) if loc else ""
        f = src if f == "<stdin>" else f
        if x["kind"] == "error":
            err.append(f"{f}: {m}")
        if not loc or not converts(x["kind"], x.get("option"), m) or not f.startswith(("src/", "include/")):
            continue
        for ch in x.get("children", ()):
            if q := re.search(r"expected (.*) but argument is of type (.*)", ch["message"]):
                m += f" [{q[1]} <- {q[2]}]"
        s = loc.get("start", loc["caret"])
        out.add((f, s["line"], m, expression(lines(root, f), s, loc.get("finish", loc["caret"]))))
    return src, out, err


def scan(root, files, jobs, word):
    res, errs = collections.defaultdict(lambda: collections.defaultdict(set)), collections.Counter()
    with ProcessPoolExecutor(jobs) as ex:
        for i, (src, out, err) in enumerate(ex.map(unit, ((root, f) for f in files), chunksize=4), 1):
            if out is None:
                c.stop(f"host gcc cannot read {root}/{src}: {err[0]}")
            for f, ln, m, e in out:
                res[f][ln, m, e].add(src)
            errs.update(set(err))
            if i % 400 == 0 or i == len(files):
                c.progress(word, i, len(files))
    return res, errs


def fresh(a, b, A, B):
    """(class, changed|same, conversion) for the conversions B of text b that the conversions A of text a do not hold at the aligned line"""
    at, moved, old, out = {}, set(), collections.defaultdict(set), []
    for op, i1, i2, j1, j2 in [("equal", 0, len(a), 0, len(b))] if a == b else difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        for j in range(j1, j2):
            at[j + 1] = [i1 + j - j1 + 1] if op == "equal" or i2 - i1 == j2 - j1 else range(i1 + 1, i2 + 1)
            if op != "equal":
                moved.add(j + 1)
    for ln, m, e in A:
        old[ln].add((m, bare(e)))
    stores = lambda m: bool(re.search("assignment|initiali|return", m))
    for ln, m, e in B:
        prev = [x for q in at.get(ln, ()) for x in old[q] if x[1] == bare(e)]
        if not any(m == p for p, _ in prev):
            out.append(("OTHER" if any(stores(p) == stores(m) for p, _ in prev) else "NEW", "changed" if ln in moved else "same", (ln, m, e)))
    return out


def compare(base, tree, out, jobs):
    """writes OUT; returns its rows"""
    host_gcc()
    base, tree = str(base), str(tree)
    files = [sorted(str(p.relative_to(r)) for p in pathlib.Path(r, "src").rglob("*.c")) for r in (base, tree)]
    for r in (base, tree):
        for d in ("src", "include"):
            if h := next((p for p in pathlib.Path(r, d).rglob("*.h") if MARKER.search(p.read_text(errors="surrogateescape"))), None):
                c.stop(f"{h} has a #line marker: gcc's line numbers would be another file's; take the marker out")
    A, ea = scan(base, files[0], jobs, "base-files")
    B, eb = scan(tree, files[1], jobs, "tree-files")
    size = {f: os.path.getsize(os.path.join(tree, f)) for f in files[1]}
    rows = []
    for f in sorted(B):
        L = lines(tree, f)
        for k, ch, (ln, m, e) in fresh(lines(base, f), L, A.get(f, ()), B[f]):
            seen = B[f][ln, m, e]
            rows.append((k, ch, f, ln, m, e, one(L[ln - 1]) if ln <= len(L) else "", len(seen), min(seen, key=lambda s: (size[s], s))))
    rows.sort(key=lambda r: (not failing(r), r[0], r[1], r[2], r[3], r[4], r[5]))
    c.put(out, HEAD + "".join("\t".join(map(str, r)) + "\n" for r in rows))
    print("conversions without a cast: base", sum(map(len, A.values())), "tree", sum(map(len, B.values())))
    if more := sorted((eb - ea).items()):
        print(f"errors of host gcc the base has not: {len(more)}; a conversion inside such an expression is not seen")
        for q, _ in more[:5]:
            print("   ", q[:200])
    return rows


def failing(r):
    return r[0] == "NEW" and r[2].startswith(OURS)


def run(w, base, rev, out, jobs):
    from . import tree
    host_gcc()
    tmp = w.dir / "silent_rev"
    if rev:
        shutil.rmtree(tmp, ignore_errors=True)
        tmp.mkdir()
        tree.at_rev(tmp, rev)
    root = tmp if rev else pathlib.Path(base) if base else w.base
    for d in ("src", "include"):
        if not (root / d).is_dir():
            c.stop(f"the base {root} has no {d}/; name a tree with --base or a commit with --rev" + ("" if base or rev else f", or build it with: {c.tree_cmd(w)}"))
    try:
        rows = compare(root, w.tree, out, jobs)
    finally:
        if rev:
            shutil.rmtree(tmp)
    return verdict(rows, out)


def verdict(rows, out):
    bad = [r for r in rows if failing(r)]
    for r in bad[:20]:
        print(f"NEW {r[2]}:{r[3]} ({r[1]} line) {r[4]}: {r[5]}"[:300])
    n = collections.Counter((r[0], r[2].startswith(OURS)) for r in rows)
    print(f"{len(bad)} NEW, {n['OTHER', True]} OTHER in src/shared, include and src/800.c; in the stages' files {n['NEW', False]} NEW, "
          f"{n['OTHER', False]} OTHER; only the first number fails; all in {out}")
    return 1 if bad else 0
