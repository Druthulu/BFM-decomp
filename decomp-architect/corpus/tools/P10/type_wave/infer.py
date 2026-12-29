"""type_wave infer: keys for a region's open sources, each resting on a hard fact, and the audits' tests as refusals (C0735, C0737).
Hard facts come from the BASE census (before any scripted typing), so no inferred type counts: `own` a record cast the code had; `callee` a
slot or return declared then and still declared so; `table` the free wrapper of the dispatch table the handler stands in; `alloc` the
allocated size, beside another neighbour that agrees. A type passes when its facts agree and no neighbour known now says otherwise; nothing
is passed on from key to key. Identical bytes do not catch a wrong kind, so refused keys never enter the key list: they go to OUT.refused."""
import collections
import functools
import re

from . import common as c
from .common import census, stop, tsv

# what the code says about kinds: record -> kind, the wrapper that frees a kind, calls that mark one
KIND = {"Unkstruct_801202A0": "actor", "Unkstruct_80126B58": "player", "Unkstruct_8011D030": "small", "Ent_80164930_80164930": "pool",
        "Unkstruct_8011DB30": "effect"}
FREE = [(r"guess_FreeSmallObject\w*", "small"), (r"guess_FreeActor\w*", "actor"),
        (r"guess_(?:Free|Clear)ObjectAndSubObject\w*|func_80162CCC\w*", "pool"), (r"func_801292C8", "effect")]
MARK = FREE + [(r"guess_ShowEneLabelAndValue", "actor")]
ALLOC, ZERO, PACKET = "func_80010A08", "ZeroMemory", r"D_800A5E60|PacketPtr"
COPY = re.compile(r"^(struct )?(Unkstruct_8013B83C|Unkstruct_801343C4|BlockData|packed_word|Blk\w*|S8_\w*|HiLo32|\w*Align\w*|Pair16|Word_\w*)$")
HEAD = re.compile(r"^(P_TAG|PrimTag|RenderHead|S800D22E4)$")
WEAK = re.compile(r"Blk\d|^(CVECTOR|DVECTOR|Pair16|M8_|Mat32)")           # as a neighbour's type these say nothing about the object
NUM = r"(0x[0-9a-fA-F]+|\d+)"
W = None


# ---- the code as the tests read it ---------------------------------------------------------------------------------------------------
@functools.lru_cache(None)
def text(rel):
    return c.R.dl.same_len_mask(c.pristine(W, rel))


@functools.lru_cache(None)
def body(rel, fn):
    s = c.span(c.pristine(W, rel), rel, fn) if (W.tree / rel).exists() else None
    return text(rel)[s[0]:s[1]] if s else ""


def size(T):
    a = c.R.canon_alias(re.sub(r"^struct ", "", T))
    return c.R.t_sizeof(a if a in c.R.canon_types() else T)


@functools.lru_cache(None)
def tables(binary):
    """function -> the data tables (lists of functions) of the binary it stands in"""
    d = W.tree / "asm" / ("" if binary == "main" else binary) / "data"
    if not (W.tree / "asm").is_dir() or binary != "main" and not d.is_dir():
        stop(f"{d} is missing: the tree was made while asm/ was empty; run make extract, then {c.tree_cmd(W)}")
    out, cur = collections.defaultdict(list), None
    for f in sorted(d.glob("**/*.s")):
        for l in open(f, errors="replace"):
            if "dlabel" in l:
                cur = None if "enddlabel" in l else []
            if cur is not None and (m := re.search(r"\.word (func_\w+|guess_\w+)", l)):
                cur.append(m[1])
                out[m[1]].append(cur)
    return out


def kinds_in(rel, ends, unnamed=False):
    d, nm = collections.defaultdict(set), "*" if unnamed else "+"         # a declaration header leaves parameter names out
    for m in re.finditer(r"(?m)^[ \t]*\w[\w \*]*?\b(\w+)\s*\(\s*(?:struct )?(\w+) ?\*\s*\w" + nm + r"[^;{]*\)\s*" + ends, text(rel)):
        d[m[1]].add(KIND.get(m[2]))
    return d


@functools.lru_cache(None)
def shared_kinds():
    d = collections.defaultdict(set)
    for f in sorted((W.tree / "src/shared/ov").glob("func_*.h")):
        for k, v in kinds_in(f.relative_to(W.tree).as_posix(), r"\{").items():
            d[k] |= v
    return {k: next(iter(v)) for k, v in d.items() if len(v) == 1 and None not in v}


@functools.lru_cache(None)
def first_kinds(binary):
    """function -> kind of its first parameter, as the binary's sources define or declare it"""
    d = dict(shared_kinds())
    fs = [f.relative_to(W.tree).as_posix() for f in sorted((W.tree / "src" / binary).glob("*.c"))]
    hs = {h for f in fs for h in c.R.decl_headers_of(f)}                  # a file's own declaration wins over its dir header's, that over game.h's
    for f in sorted(hs, key=lambda h: (c.R.decl_header(h) != "fleet", h)) + fs:
        for k, v in kinds_in(f, "[;{]", c.R.decl_header(f)).items():
            if len(v) == 1 and None not in v:
                d[k] = next(iter(v))
    return d


@functools.lru_cache(None)
def instances(rel, fn):
    """[(binary, function name)] the body is compiled as"""
    if not rel.startswith("src/shared/"):
        return [(b, fn) for b in sorted(c.binaries(rel))]
    w = c.R.walk()
    ins = c.R.t_shared_instances(rel, w) or {fn: c.R.t_includers(w).get(rel, ())}
    return sorted({(b, N) for N, tus in ins.items() for t in tus for b in c.binaries(t)})


def first_param(b, fn):
    m = re.search(r"\(\s*[^,()]*?(\w+)\s*[,)]", b[b.index(fn):] if fn in b else b)
    return m[1] if m else None


def allocated(b, v):
    return {int(m[1], 0) for m in re.finditer(r"\b" + re.escape(v) + r"\s*=\s*[^;]*?" + ALLOC + r"\(" + NUM + r"\)", b)}


# ---- the refusals --------------------------------------------------------------------------------------------------------------------
def refusals(key, ty):
    """the tests a (key, type) fails, as text; ['no body'] when the key names none"""
    rel, fn, v = key.split(":")
    t, b, out = ty.replace("struct ", ""), body(rel, fn), []
    n, V = lambda x: int(x, 0), r"\b" + re.escape(v) + r"\b"
    T0 = r"(?:struct )?" + re.escape(t)
    if not v.isidentifier() or not b or not re.search(V, b):
        return ["no body"]
    sz, kd = size(t), KIND.get(t)
    nums = lambda *rxs: [n(g) for rx in rxs for m in re.finditer(rx, b) for g in m.groups() if g]
    if v.isupper():
        out.append("macro base")
    if COPY.match(ty):
        out.append("copy unit")
    if HEAD.match(ty) and v not in ("otp", "ot", "e"):
        out.append("head type")
    if re.match(r"(Face\w*|Src_2\w*)$", t):
        out.append("face record")
    if sz and sz <= 4 and t.startswith("Unkstruct"):
        out.append("tiny placeholder")
    chars = re.search(r"\b(u8|s8|char)\s*\*\s*" + V, b)
    byte = chars or re.search(r"\b(void\s*\*\s*|(?:s32|int|u32)\s+)" + V, b)
    if sz:
        off = nums(r"\((?:void|" + c.R.tc.TYPE_BYTE + r") \*\)\s*" + V + r"\s*\+\s*" + NUM + r"\b(?!\s*\*)", r"\(" + c.R.tc.TYPE_WORD + r"\)\s*" + V + r"\s*\+\s*" + NUM + r"\b(?!\s*\*)",
                   r"(?:CAST_\w+|M2C_FIELD)\([^,()]*,\s*(?:\(" + c.R.tc.TYPE_NAME + r"(?: \*)?\)\s*)?" + V + r"\s*,\s*" + NUM)
        if byte:
            off += nums(r"(?<![\w.>)])" + V + r"\s*\+\s*" + NUM + r"\b(?!\s*\*)")
        if chars:
            off += nums(V + r"\[" + NUM + r"\]")
        if off and max(off) >= sz:
            out.append(f"past size {max(off):#x}/{sz:#x}")
        al = sorted(allocated(b, v)) + nums(ZERO + r"\((?:\([^)]*\))*\s*" + V + r"\s*,\s*" + NUM)
        if byte:
            al += nums(V + r"\s*(?:\+=|=\s*(?:\([^)]*\))*\s*" + V + r"\s*\+)\s*" + NUM + r"\b", V + r"\s*=\s*[^;]*\*\s*" + NUM + r"\s*\)*\s*(?:\+\s*\w+\)*\s*)?;")
        if m := re.search(r"\b(s32|u32|int|s16|u16|u8|s8|char)\s+" + V + r"\[" + NUM + r"\]", b):
            al.append(n(m[2]) * (4 if "32" in m[1] or m[1] == "int" else 2 if "16" in m[1] else 1))
        if bad := sorted({x for x in al if x >= 4 and x % sz}):
            out.append("size " + ",".join(map(hex, bad)) + f"/{sz:#x}")
    if (re.search(r"\*\(\s*" + T0 + r"\s*\*\)\s*\(\s*(?:\([^)]*\)\s*)*" + V + r"\s*\+\s*(0x[0-9a-fA-F]*[1-9a-fA-F][0-9a-fA-F]*)", b)
            and not re.search(r"\(\(" + T0 + r" \*\)" + V + r"\)->", b)):
        out.append("cast at offset")
    for rx, k in FREE:
        if kd != k and re.search(r"\b(?:" + rx + r")\)?\(\s*(?:\([^)]*\)\s*)*" + V + r"\s*\)", b):
            out.append(f"freed as {k}")
    rhs = {re.sub(r"\([^()]*\*\)|\s", "", m[1]) for m in re.finditer(r"(?<![\w>.\]])" + V + r"\s*=(?!=)\s*([^;]*);", b)}
    mem = {re.sub(r"\D*?(?:unk|0x)?0*([0-9A-Fa-f]+)$", r"\1", x).lower() for r in rhs for x in re.findall(r"(?:->|\+)(unk[0-9A-Fa-f]+|0x[0-9a-fA-F]+)(?:\.\w+)*\)*$", r)}
    if len(mem) > 1:
        out.append("two sources " + ",".join(sorted(mem)))
    if re.search(r"(?<![\w>.])" + V + r"\s*=[^;=]*(" + PACKET + ")", b) and not re.match(r"(POLY_|SPRT|Sprt|LINE|TILE|DR)", t):
        out.append("packet cursor")
    p0 = first_param(b, fn)
    if kd and p0 and (p0 == v or re.search(V + r"\s*=\s*(\([^)]*\))*" + re.escape(p0) + r"\s*;", b)):
        ks = table_kinds(rel, fn, kd)
        if ks and set(ks) != {kd}:
            out.append("table of " + ",".join(f"{a}x{k}" for a, k in ks.most_common()))
    return out


def table_kinds(rel, fn, own):
    """the kind each dispatch table of the body shows by its other handlers (a free wrapper counts three times); a tie with `own` is no
    evidence against it"""
    ks = collections.Counter()
    for b, x in instances(rel, fn):
        for L in tables(b).get(x, ()):
            k = collections.Counter()
            for g in set(L) - {x}:
                m = next((kk for rx, kk in MARK if re.fullmatch(rx, g)), None)
                if kk := m or first_kinds(b).get(g):
                    k[kk] += 3 if m else 1
            if k:
                top = sorted(a for a in k if k[a] == max(k.values()))
                ks[own if own in top else top[0]] += 1
    return ks


def check(w, path, out=None):
    """the refusals over a key list; the refused keys (key, type, tests) -> out"""
    global W
    W = w
    c.engine(w)
    rows, n, none = [], 0, 0
    for k, ty, _ in c.read_keys(path):
        if k.count(":") != 2 or "@" in k:
            continue
        n += 1
        h = refusals(k, ty)
        none += h == ["no body"]
        if h and h != ["no body"]:
            rows.append((k, ty, "; ".join(h)))
    if out:
        open(out, "w").write("".join("\t".join(r) + "\n" for r in rows))
    tests = collections.Counter(re.sub(r" (0x|[\d,]|\w+x\d).*| as \w+", "", x) for r in rows for x in r[2].split("; "))
    print(n, "keys", len(rows), "refused", dict(tests.most_common()), f"| {none} name no body")
    return rows


# ---- the inference -------------------------------------------------------------------------------------------------------------------
def canon(t):
    if t in ("-", ""):
        return None
    t = c.R.t_flow_canon(t)
    return t if t in c.R.canon_types() and not WEAK.match(t) else None


def load(d):
    src = {r[0]: r for r in tsv(d / "sources.tsv") if len(r) > 7}
    fl = collections.defaultdict(set)
    for r in tsv(d / "flows.tsv"):
        if len(r) > 5:
            fl[r[0]].add((r[1], r[2], canon(r[3]), r[4]))
    return src, fl


def copy_views(d):
    """source -> record types it is only copied through (`*(Blk8 *)p`), where another record is the base of a member access (`((T *)p)->m`):
    the bytes copied at offset 0 are the object's first member, not the object"""
    m, p = collections.defaultdict(set), collections.defaultdict(set)
    for r in tsv(d / "casts.tsv"):
        if len(r) > 5 and (t := canon(r[5])):
            (m if r[1] == "C" else p)[r[2]].add(t)
    return {s: p[s] - m[s] for s in p if m.get(s)}


def table_fact(key):
    """the record whose free wrapper stands in the handler's own table; 'two' when tables disagree"""
    rel, fn, v = key.split(":")
    b = body(rel, fn)
    if not b or first_param(b, fn) != v:
        return None
    ks = {kk for o, x in instances(rel, fn) for L in tables(o).get(x, ()) for g in set(L) for rx, kk in FREE if re.fullmatch(rx, g)}
    return {k: t for t, k in KIND.items()}[next(iter(ks))] if len(ks) == 1 else "two" if ks else None


def infer(w, now, base, regions, out, have=()):
    global W
    W = w
    c.engine(w)
    S, F = load(census(now, "sources", "flows", "casts"))
    S0, F0 = load(census(base, "sources", "flows", "casts"))
    views, views0 = copy_views(census(now, "casts")), copy_views(census(base, "casts"))
    known, seen = c.first_column(have), {r[2] for r in S.values()}
    if missing := [r for r in regions if not any(c.in_region(s, [r]) for s in seen)]:
        stop(f"no source of region {missing[0]} in {now}/sources.tsv; its regions: {' '.join(sorted(seen))}")
    end, casts, facts, keys = collections.Counter(), collections.Counter(), collections.Counter(), []
    for s, x in sorted(S.items()):
        if not c.in_region(x[2], regions):
            continue
        st, fx = None, collections.defaultdict(set)
        own = {canon(t) for t in S0[s][3].split(";")} - {None} - views0.get(s, set()) if s in S0 else set()
        typed = any(fl == "decl" and how == "decl" and t for fl, _, t, how in F[s])
        plain = re.fullmatch(r"src/[^:]+:\w+:\w+", s)
        for t in own:
            fx[t].add("own")
        for fl, p, t, how in F0.get(s, ()):
            if t and how == "decl" and fl in ("arg-out", "assign-in:ret-of") and (fl, p, t, how) in F[s]:
                fx[t].add("callee " + p)
        if plain and not typed and (t := table_fact(s)):
            for y in ("?a", "?b") if t == "two" else (t,):
                fx[y].add("table")
        near = {t for fl, _, t, _ in F[s] if t and fl != "decl"} | ({canon(t) for t in x[3].split(";")} - {None} - views.get(s, set()))
        for y in [y for y in fx if any(t != y and c.R.t_is_head(y, t) and not c.R.t_is_head(t, y) for t in fx)]:
            del fx[y]                                                     # a callee that takes the head record takes the whole one too
        if "@" in s:
            st = "global"
        elif not plain:
            st = "field text"
        elif typed:
            st = "declared already"
        elif s in known:
            st = "tried before"
        elif not fx:
            rel, fn, v = s.split(":")
            al = allocated(body(rel, fn), v)
            fit = {t for t in near if size(t) in al}
            if al and len(fit) == 1 and near == fit:
                fx[next(iter(fit))].add("alloc")
            else:
                st = "neighbours only, no hard fact" if len(near) == 1 else "neighbours disagree, no hard fact" if near else "nothing known"
        if st is None and len(fx) > 1:
            st = "two hard facts"
        if st is None:
            t, why = next(iter(fx.items()))
            if any(y != t and not c.R.t_is_head(y, t) for y in near):
                st = "a neighbour disagrees"
            elif h := refusals(s, t):
                st = "refused"
                keys.append((s, t, why, near, "; ".join(h)))
            else:
                st = "key"
                keys.append((s, t, why, near, ""))
                facts.update({z.split()[0] for z in why})
        end[st] += 1
        casts[st] += int(x[4])
    good = [k for k in keys if not k[4]]
    open(out, "w").write("".join(f"{k}\t--type {t}\n" for k, t, *_ in good))
    open(out + ".why", "w").write("".join(f"{k}\t{t}\t{'; '.join(sorted(y))}\t{','.join(sorted(n))}\t{S[k][4]}\n" for k, t, y, n, _ in good))
    open(out + ".refused", "w").write("".join(f"{k}\t{t}\t{h}\t{'; '.join(sorted(y))}\n" for k, t, y, _, h in keys if h))
    for k in sorted(end, key=lambda k: (-casts[k], k)):
        print(k, "|", end[k], "sources", casts[k], "casts")
    print("facts", dict(facts), "| types", collections.Counter(t for _, t, *_ in good).most_common(12))


def run(w, a):
    if a.check:
        return 1 if check(w, a.check, a.out) else 0
    if not (a.census and a.base and a.region and a.out):
        stop("infer needs --census (the census now), --base (the census before any scripted typing), --region and --out; or --check KEYS")
    infer(w, a.census, a.base, a.region, a.out, a.have)
    return 0
