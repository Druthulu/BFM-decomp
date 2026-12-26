"""verify.py <env id>...: final.c (E: first.c too) in every source that takes that body, each object of it compared with the
snapshot's: IDENTICAL = the same file byte for byte, SAME-CODE = all sections, relocations and symbols equal, the symbol table's order not.
A declaration that broke other code is tried again as a change of the header itself (hoist). Sources
that hold their own copy of the function are named, not compiled: their copies use other globals (P4, O2: 140 objects each)."""
from bench import *
from check import refusal, pasted_asm
from concurrent.futures import ThreadPoolExecutor
import sys

P = json.loads((JUDGE / "prep.json").read_text())


def sites(p):
    """([(source, recipe)] that take the body, [...] that hold a copy of their own)"""
    by = collections.defaultdict(list)
    for r in recipes().values():
        by[r["src"]].append(r)
    own, other = [], []
    for tu, n in p["twins"]:
        if n == p["fn"]:
            (own if site(tu, n) == p["where"] else other).extend((tu, r) for r in by[tu])
    if not own:                                                       # P7: prep.json has no twins, not even itself
        own = [(p["tu"], recipe_of(p["tu"])[0])]
    return own, other


def run(p, cand, ss):
    def one(s):
        r = judge(s[0], p["fn"], cand, s[1], hoist=True)
        v = r["verdict"]
        if v == "MATCH":
            v = ("IDENTICAL" if r["raw"] else "SAME-CODE") + (" (header declaration changed)" if r["how"].get("hoist") else "")
        return s[1]["obj"], v, r
    with ThreadPoolExecutor(8) as ex:
        return list(ex.map(one, ss))


def report(tag, res):
    n = collections.Counter(v for _, v, _ in res)
    print(f"  {tag}: {len(res)} objects: " + ", ".join(f"{k} {c}" for k, c in n.most_common()))
    for o, v, r in [x for x in res if not x[1].startswith(("IDENTICAL", "SAME"))][:3]:
        print(f"    {o}: {v} {r['n'] or ''} " + (", ".join(r["others"][:10]) or "; ".join(r["lines"][:3])))
    return n


def main(a):
    rc, runs = 0, {l.split("\t")[0]: l.rstrip("\n").split("\t") for l in open(JUDGE / "runs.tsv")}
    for eid in [x for x in a if x[0] != "-"]:
        _, i, method, rep, fn, tu, _ = runs[eid]
        own, other = sites(P[i])
        for name in ("final.c", "first.c") if method == "E" else ("final.c",):
            f = R / "env" / eid / name
            print(f"{eid} {i} {fn} {name}")
            if not f.exists():
                print("  missing" + ("; a MATCH is on record: judge/" + eid + "/match.c" if (JUDGE / eid / "match.c").exists() else ""))
                rc = 1
                continue
            t = f.read_text(errors="surrogateescape")
            why = refusal(t, f.parent) or pasted_asm(tu, fn, t, own[0][1])
            if why:
                print("  " + why)
                rc = 1
                continue
            n = report("the body's own sources", run(P[i], t, own))
            rc |= any(not k.startswith(("IDENTICAL", "SAME")) for k in n)
            if other:
                print(f"  not compiled: {len(other)} objects with their own copy of {fn}")
            with open(JUDGE / "verify.tsv", "a") as o:
                o.write("\t".join([eid, name, json.dumps(n), str(len(other))]) + "\n")
    return rc


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
