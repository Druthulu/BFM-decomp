"""type_wave casts: every pointer cast in the text of the shared bodies, or of --region's files, with the type it casts to and the type it casts from
(T23.c27). The census counts casts by form and lacks some (`*((T *) (e))`); this reads the text, and host gcc names the operand's type. Nothing
is written into the tree: gcc reads the changed text from its input. Not listed: casts in #define lines, casts to a typedef that is a pointer.
OUT: file, line, column, type to, type from (`?`: gcc or the parser could not say; a computed s32 reads int), what is cast, line text."""
import collections
import os
import re
import sys
from concurrent.futures import ThreadPoolExecutor

from . import common as c
from .opensites import TEXT, operand
from .silent import gcc, host_gcc, one

CAST = re.compile(r"\(\s*([A-Za-z_]\w*(?:\s+\w+)*\s*(?:\*(?:[\s*]|const\b|volatile\b)*|[\s*]*\(\s*\*+\s*\)\s*(?:\([^()]*\)|\[\w*\])\s*))\)\s*(?=[\w(&*\"~!+-])")
INCLUDE = re.compile(r'(?m)^[ \t]*#[ \t]*include[ \t]+"([^"\n]+)".*$')
HEAD = "file\tline\tcolumn\tto\tfrom\twhat is cast\ttext\n"


def blank(text):
    """the text at the same offsets without what is no code: comments, strings, preprocessor lines"""
    return TEXT.sub(lambda m: re.sub(r"[^\n]", " ", m[0]) if m[0][0] != '"' else '"' + "." * (len(m[0]) - 2) + '"', text)


def sites(text):
    """[(start, start of the operand, its end, type)] of the pointer casts in a text; comments, strings and #define lines are no code"""
    t, out = blank(text), []
    for m in CAST.finditer(t):
        before = t[max(0, m.start() - 200):m.start()].rstrip()
        if not re.search(r"\w$", before) or re.search(r"\b(return|case|else|do)$", before):          # else a prototype's or sizeof's parentheses
            out.append((m.start(), m.end(), operand(t, m.end()), re.sub(r"\s*(\*+)\s*$", r" \1", one(m[1]))))
    return out


def probed(text, ss, also=None):
    """the text with each operand in a macro that passes a pointer to the operand's type to a function that wants another: gcc then names it.
    also: {site: an expression whose type is asked for at that place too}, numbered len(ss) + site"""
    also = also or {}
    marks = collections.defaultdict(list)
    for i, (_, a, b, _) in enumerate(ss):
        marks[a].append((1, i, (f"(__P{len(ss) + i}({also[i]}), " if i in also else "") + f"__P{i}("))
        marks[b].append((0, -i, "))" if i in also else ")"))
    out, last = [], 0
    for k in sorted(marks):
        out += [text[last:k], *(s for *_, s in sorted(marks[k]))]
        last = k
    pre = "".join(f"struct __n{i}; int __f{i}(struct __n{i} *);\n#define __P{i}(x) (sizeof(__f{i}((__typeof__((0, (x))) *)0)), (x))\n" for i in [*range(len(ss)), *(len(ss) + k for k in also)])
    return pre + "".join(out) + text[last:]


def pointee(t):
    """T of gcc's `T *`"""
    if m := re.search(r"\(\*+\)", t):                                       # a pointer to an array or a function: the first (*..) is ours
        return t[:m.start()] + (f"({m[0][2:-1]})" if len(m[0]) > 3 else "") + t[m.end():]
    return re.sub(r"\s*\*$", "", t)


def rows_of(root, f, includer):
    text = c.pathlib.Path(root, f).read_text(errors="surrogateescape")
    ss = sites(text)
    if not ss:
        return []
    ty = types(root, f, includer, text, ss)
    out = []
    for i, (s, a, b, to) in enumerate(ss):
        ls = text.rfind("\n", 0, s) + 1
        out.append((f, text.count("\n", 0, s) + 1, s - ls + 1, to, ty.get(i, "?"), one(text[a:b]), one(text[ls:].split("\n", 1)[0])))
    return out


def types(root, f, includer, text, ss, also=None):
    """{number in probed(): type} as host gcc names them, f read through one .c file that includes it (f itself when it is one)"""
    ty = {}
    if includer:
        body = probed(text, ss, also)
        if includer != f:                                                 # the header's text in place of its include line
            t = c.pathlib.Path(root, includer).read_text(errors="surrogateescape")
            body = INCLUDE.sub(lambda m: "\n" + body + "\n" if f in reach(includer, m[1]) else m[0], t)
        for m in re.finditer(r"expected 'struct __n(\d+) \*' but argument is of type '([^']*)'", gcc(root, includer, ["-Wincompatible-pointer-types",
                             "-ftrack-macro-expansion=0", "-fno-diagnostics-show-caret"], body, [os.path.dirname(f)])):
            ty.setdefault(int(m[1]), pointee(m[2]))
    return ty


def reach(src, inc):
    """the files an include line of src can mean"""
    return {os.path.normpath(os.path.join(os.path.dirname(src), inc)), os.path.normpath(os.path.join("include", inc))}


def files_of(root, regions):
    """([files of the regions], {header of them: the smallest .c file that includes it})"""
    sys.path.insert(0, str(root / "tools"))
    import struct_twins as st
    files = [f"{d}/{f}" for d in ("src", "include") for f in c.files_under(root / d) if f.endswith((".c", ".h"))]
    mine = [f for f in files if c.in_region(st.region_of(f), regions)]
    if missing := [r for r in regions if not any(c.in_region(st.region_of(f), [r]) for f in mine)]:
        c.stop(f"no file of region {missing[0]} in {root}; its regions: {' '.join(sorted({st.region_of(f) for f in files}))}")
    size, via = {f: (root / f).stat().st_size for f in files}, {}
    heads = {f for f in mine if f.endswith(".h")}
    for f in sorted((f for f in files if f.endswith(".c")), key=lambda f: (size[f], f)) if heads else ():      # the smallest .c file that includes a header
        for m in INCLUDE.finditer((root / f).read_text(errors="surrogateescape")):
            for h in reach(f, m[1]) & heads:
                via.setdefault(h, f)
    return mine, via


def run(root, regions, out, jobs):
    host_gcc()
    mine, via = files_of(root, regions)
    rows = []
    with ThreadPoolExecutor(jobs) as ex:
        for i, r in enumerate(ex.map(lambda f: rows_of(root, f, f if f.endswith(".c") else via.get(f)), mine), 1):
            rows += r
            if i % 400 == 0 or i == len(mine):
                c.progress("files", i, len(mine))
    c.put(out, HEAD + "".join("\t".join(map(str, r)) + "\n" for r in rows))
    fn = sum("(" in r[3] for r in rows)
    print(f"{len(rows) - fn} casts to a data pointer and {fn} to a function or array pointer in {len({r[0] for r in rows})} of {len(mine)} files, "
          f"{sum(r[4] == '?' for r in rows)} without a type from; in {out}")
    return 0
