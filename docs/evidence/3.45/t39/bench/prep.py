"""once, after the snapshot: judge/prep.json = per function the instruction-identical twins in the fleet (words without relocated fields),
where their C is, and the body lines of today's source with how often each occurs in functions that are no twin."""
from bench import *
from multiprocessing import Pool

F = functions()


def words(e, fn):
    return tuple(k[0] for k in e.func(fn)[0])


def want():
    out = {}
    for k, (fn, tu) in F.items():
        out[words(Elf(base_obj(recipe_of(tu)[0])), fn)] = k
    return out


def scan(a):
    obj, w = a
    try:
        e = Elf((WT.parent / "obj" / obj[len("build/"):]).read_bytes())
    except FileNotFoundError:
        return obj, None
    sizes = {len(k) * 4 for k in w}
    return obj, [(w[x], n) for v, z, n in e.order if z in sizes and (x := words(e, n)) in w]


sq = lambda l: " ".join(l.split())


def lines(t):
    return [sq(l) for l in nocomment(t).split("\n") if sq(l)]


def count(a):
    p, w = a
    c = collections.Counter(l for l in lines(pathlib.Path(p).read_text(errors="surrogateescape")) if l in w)
    return c


if __name__ == "__main__":
    rec, w = recipes(), want()
    twins, missing = {k: set() for k in F}, 0
    with Pool(16) as p:
        for obj, hits in p.imap_unordered(scan, [(o, w) for o in rec], chunksize=20):
            missing += hits is None
            for k, n in hits or ():
                twins[k].add((rec[obj]["src"], n))
    if missing:
        raise SystemExit(f"{missing} objects of the recipes are not in snap/obj")
    out = {}
    for k, (fn, tu) in F.items():
        defs = sorted({(site(t, n), n) for t, n in twins[k]})
        body = [l for l in lines(body_text(tu, fn))[1:] if len(l) > 2]
        out[k] = dict(fn=fn, tu=tu, where=site(tu, fn), twins=sorted(twins[k]), defs=defs, body=body)
    allw = {l for v in out.values() for l in v["body"]}
    files = [str(q) for d in ("src", "include") for q in (WT / d).rglob("*.[ch]")]
    tot = collections.Counter()
    with Pool(16) as p:
        for c in p.imap_unordered(count, [(f, allw) for f in files], chunksize=50):
            tot.update(c)
    for k, v in out.items():
        own = collections.Counter(l for f, n in v["defs"] for l in lines(find_def(src(f), n).text))
        v["seen"] = {l: tot[l] - own[l] for l in v["body"]}
        v["marks"] = sorted({l for l in v["body"] if len(l) >= 14 and v["seen"][l] <= 0})
        print(k, v["fn"], "twins", len(v["twins"]), "defs", len(v["defs"]), [d for d in v["defs"] if d[1] != v["fn"]][:3], "body lines", len(v["body"]), "distinctive", len(v["marks"]))
    (JUDGE / "prep.json").write_text(json.dumps(out, indent=1))
