"""type_wave open: every cast site on a source a declaration can type, by (source, cast type), with its end: a row of
config/cast_views.tsv (KEPT, REINTERP), `later` (a --later TSV: source prefix, reason) or open. `address` = the casts neither of these shows,
read from the tree's text (T23.c14): kind `untypeable ..` from the census, `address` (T *)(p + k), `paren` *((T *)(e)) (the census's form P asks for
`*(T *)(`), `plain` any other pointer cast; source = file:function:what is cast, why = its --later or cast_views line. `now` = the sites whose line still holds a cast in the tree, so an older census shows what a wave closed since."""
import collections
import re

from . import common as c
from .common import census, stop, tsv


TEXT = re.compile(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\\n])*"|^[ \t]*#(?:\\\n|[^\n])*', re.S | re.M)
CAST = re.compile(r"(?<![\w)\]])(?<!\bsizeof )\(\s*((?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*(?:\s+(?:int|char|short|long))?"
                  r"\s*\*[\s*]*)\)\s*(?=[\w(&*\"~!-])|(?<=\breturn )\(\s*([A-Za-z_][\w ]*\*[\s*]*)\)\s*(?=[\w(&*\"~!-])")
LISTED = ("P", "I", "X", "C")                                             # the census's forms of a cast that is read through


def operand(t, i):
    """the end of the unary expression at i, or of the line where the text is no expression"""
    pre = re.compile(r"[&*~!+\-\s]*(?:\(\s*(?:[su](?:8|16|32)|int|short|char|long|unsigned(?: \w+)?|[A-Za-z_][\w ]*\*[\s*]*)\s*\)[&*~!+\-\s]*)*").match(t, i)
    i = pre.end()

    def close(i):
        n = 0
        for m in re.compile(r"[()\[\]]").finditer(t, i):
            n += 1 if m[0] in "([" else -1
            if not n:
                return m.end()
        return len(t)
    i = close(i) if t[i:i + 1] == "(" else re.compile(r'\w+|"[^"]*"|').match(t, i).end()
    while m := re.compile(r"\s*(?:([(\[])|(?:->|\.)\s*\w+)").match(t, i):
        i = close(m.end() - 1) if m[1] else m.end()
    return i


def text_casts(text):
    """[(line, type, kind, what is cast)] of every pointer cast in a text; comments, strings and #define lines are no code"""
    t = TEXT.sub(lambda m: re.sub(r"[^\n]", " ", m[0]) if m[0][0] != '"' else '"' + "." * (len(m[0]) - 2) + '"', text)
    out = []
    for m in CAST.finditer(t):
        e = operand(t, m.end())
        x = re.sub(r"\s+", " ", t[m.end():e]).strip()
        kind = "paren" if re.search(r"\*\s*\(\s*$", t[:m.start()][-40:]) and re.match(r"\s*\)", t[e:e + 40]) else \
            "address" if x[0] == "(" and re.search(r"[+-]", x) else "plain"
        out.append((t.count("\n", 0, m.start()) + 1, re.sub(r"\s*(\*+)", r" \1", " ".join(m[1].split() if m[1] else m[2].split())), kind, x))
    return out


def address(w, files, listed):
    """{(file:function:operand, type, kind): [cite]} of the pointer casts in the files that `listed` ({(cite, type): sites of the census}) lacks"""
    out, left = collections.defaultdict(list), collections.Counter()
    key = lambda ty: re.sub(r"\b(?:const|volatile|struct|union)\b|\s", "", ty)
    for (cite, ty), n in listed.items():
        left[cite, key(ty)] += n
    for f in files:
        text = c.read(w, f)
        rows = text_casts(text)
        if not rows:
            continue
        defs = sorted((d["line"], d["end"], n) for n, d in c._defs(text, f)[1].items())
        for ln, ty, kind, x in rows:
            if left[f"{f}:{ln}", key(ty)] > 0:
                left[f"{f}:{ln}", key(ty)] -= 1
                continue
            fn = next((n for a, b, n in defs if a <= ln <= b), "-")
            out[f"{f}:{fn}:{x[:120]}", ty, kind].append(f"{f}:{ln}")
    return out


def run(w, cen, regions, out, later=None):
    c.engine(w)
    import struct_twins as st
    d = census(cen, "sources", "casts")
    verdict = {r[0]: r[5] for r in tsv(d / "sources.tsv") if len(r) > 7}
    held = [l.rstrip("\n").split("\t") for l in open(w.tree / "config/cast_views.tsv") if l[0] != "#"]
    held = {(r[0], r[1]): r[3] for r in held if len(r) > 5}
    wait = [tuple(l.rstrip("\n").split("\t")[:2]) for l in open(later) if "\t" in l] if later else []
    groups, seen, listed, no_type = collections.defaultdict(list), set(), collections.Counter(), collections.defaultdict(list)
    for r in tsv(d / "casts.tsv"):
        seen.add(r[0])
        if len(r) > 9 and r[1] != "K" and c.in_region(r[0], regions):     # K: a CAST_* macro, backed by the ledger (type_census --check-casts)
            groups[r[0], r[2], r[3], r[4]].append((r[1], r[9]))
            listed[r[9], r[4]] += r[1] in LISTED
    if missing := [r for r in regions if not any(c.in_region(s, [r]) for s in seen)]:
        stop(f"no cast of region {missing[0]} in {d}/casts.tsv; its regions: {' '.join(sorted(seen))}")
    lines = {}

    def still(cite):
        f, n = cite.rsplit(":", 1)
        if f not in lines:
            lines[f] = c.read(w, f).split("\n") if (w.tree / f).exists() else []
        l = lines[f][int(n) - 1] if int(n) <= len(lines[f]) else ""
        return bool(re.search(r"\*+ ?\)|\bCAST_\w+\(|M2C_FIELD\(", l))
    rows, tot = [], collections.Counter()
    for (reg, src, kind, ct), v in groups.items():
        if kind not in st.TYPEABLE_KINDS:
            no_type[reg, src, f"untypeable {kind}", ct] += v
            continue
        row, w8 = held.get((src, ct)), next((y for p, y in wait if src.startswith(p)), None)
        end = ("REINTERP" if row.startswith("REINTERP") else "KEPT") if row else "later" if w8 else "open"
        now = sum(still(x) for _, x in v)
        rows.append((end, reg, src, kind, ct, "".join(sorted({f for f, _ in v})), len(v), now, verdict.get(src, "-"), (row or w8 or "-")[:400], v[0][1]))
        for k, n in ((end, len(v)), (end + " rows", 1), (end + " now", now)):
            tot[k, reg] += n
    files = collections.defaultdict(list)
    for d in ("src", "include"):
        for f in c.files_under(w.tree / d):
            if f.endswith((".c", ".h")):
                files[st.region_of(f"{d}/{f}")].append(f"{d}/{f}")
    for reg in sorted(r for r in seen if c.in_region(r, regions)):
        for (src, ct, kind), v in address(w, files[reg], listed).items():
            no_type[reg, src, kind, ct] += [("A" if kind == "address" else "P" if kind == "paren" else "-", x) for x in v]
    for (reg, src, kind, ct), v in no_type.items():
        why = held.get((src, ct)) or next((y for p, y in wait if src.startswith(p)), "-")
        now = sum(still(x) for _, x in v)
        rows.append(("address", reg, src, kind, ct, "".join(sorted({f for f, _ in v})), len(v), now, "-", why[:400], v[0][1]))
        for k, n in (("address", len(v)), ("address rows", 1), ("address now", now), (f"address {kind}", len(v))):
            tot[k, reg] += n
    rows.sort(key=lambda r: (r[0] != "open", r[0], r[1], -r[6], r[2], r[4]))
    with open(out, "w") as o:
        o.write("end\tregion\tsource\tkind\tctype\tforms\tcasts\tnow\tverdict\twhy\tfirst site\n")
        o.write("".join("\t".join(map(str, r)) + "\n" for r in rows))
    regs = sorted({g for _, g in tot})
    print("end", *regs, sep="\t")
    for k in sorted({k for k, _ in tot}):
        print(k, *(tot[k, g] for g in regs), sep="\t")
    return 0
