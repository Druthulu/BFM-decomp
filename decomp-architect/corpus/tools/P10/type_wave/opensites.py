"""type_wave open: every cast site on a source a declaration can type, by (source, cast type), with its end: a row of
config/cast_views.tsv (KEPT, REINTERP), `later` (a --later TSV: source prefix, reason) or open. Untypeable kinds are counted apart, never
dropped. `now` = the sites whose line still holds a cast in the tree, so an older census shows what a wave closed since."""
import collections
import re

from . import common as c
from .common import census, stop, tsv


def run(w, cen, regions, out, later=None):
    c.engine(w)
    import struct_twins as st
    d = census(cen, "sources", "casts")
    verdict = {r[0]: r[5] for r in tsv(d / "sources.tsv") if len(r) > 7}
    held = [l.rstrip("\n").split("\t") for l in open(w.tree / "config/cast_views.tsv") if l[0] != "#"]
    held = {(r[0], r[1]): r[3] for r in held if len(r) > 5}
    wait = [tuple(l.rstrip("\n").split("\t")[:2]) for l in open(later) if "\t" in l] if later else []
    groups, seen = collections.defaultdict(list), set()
    for r in tsv(d / "casts.tsv"):
        seen.add(r[0])
        if len(r) > 9 and r[1] != "K" and c.in_region(r[0], regions):     # K: a CAST_* macro, backed by the ledger (type_census --check-casts)
            groups[r[0], r[2], r[3], r[4]].append((r[1], r[9]))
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
            tot[f"untypeable {kind}", reg] += len(v)
            continue
        row, w8 = held.get((src, ct)), next((y for p, y in wait if src.startswith(p)), None)
        end = ("REINTERP" if row.startswith("REINTERP") else "KEPT") if row else "later" if w8 else "open"
        now = sum(still(x) for _, x in v)
        rows.append((end, reg, src, kind, ct, "".join(sorted({f for f, _ in v})), len(v), now, verdict.get(src, "-"), (row or w8 or "-")[:400], v[0][1]))
        for k, n in ((end, len(v)), (end + " rows", 1), (end + " now", now)):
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
