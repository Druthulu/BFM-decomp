"""type_wave respell: raw accesses through bases that are typed already, and through their pointer members, in whole functions (C0743, C0747).
Forms: `*(W *)(E + k)`, `*(W *)E`, CAST_*(W, E, k), M2C_FIELD(E, W *, k), `((W *)v)[k]`, `((T *)E)->`, `(T *)E`, `(T *)(E + k)` (the
address of an aggregate). E is a variable of a known type or a member chain. A union member's arm is the pointee kind the body itself shows
(a typed arm or cast, an access past the sprite head), else the common head. OUT: one json line per function {f, fn, ed: [[start, end, old,
new]]}, with --judge also ok / bad (site indexes) and err; OUT.miss: accesses whose type has no leaf of that offset, width and sign (what
the record lacks)."""
import collections
import functools
import json
import os
import queue
import re
import subprocess
import threading

from . import common as c
from . import judge as J
from .common import progress, stop

NUM = r"0[xX][0-9a-fA-F]+|\d+"
VARIANT = re.compile(r"k(?:cls_[0-9a-f]{12}|[A-Z0-9]+_\d+_[0-9A-F]{8})")            # a member only the body that owns it may name
SPRITE, SCRIPT, HEAD = "Unkstruct_8001C9D0", "Unkstruct_800B5BD8", "RenderHead"      # the arms of the render-object union, by kind
SPRITE_HEAD, HEAD_SIZE = 0x38, 0x30
ALIKE = {"Blk16_956C", "Blk16_8018A8B8"}                                             # two records for the same 16-byte copy
VECTORS = {"SVECTOR", "Vec3s", "VECTOR", "CVECTOR", "MATRIX", "Box_8012D714"}        # a load of the other sign keeps its cast here
ARRAYS = ("HiLo32", "SVECTOR", "Vec3s")                                              # a pointer to these also steps over neighbours
BYTES = ("void", "u8", "s8", "char", "unsigned char")
KEYWORDS = {"return", "goto", "else", "case", "extern", "typedef", "register", "volatile", "static", "const", "do"}
MISS = collections.defaultdict(list)


# ---- expression text -----------------------------------------------------------------------------------------------------------------
def close(s, i):
    d = 0
    for j in range(i, len(s)):
        if s[j] in "([":
            d += 1
        elif s[j] in ")]":
            d -= 1
            if d == 0:
                return j
    return -1


def unparen(e):
    e = e.strip()
    while e.startswith("(") and close(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    return e


def prim_end(m, j):
    """end of the postfix (or cast) expression at j, or None"""
    q = re.match(r"\(\s*" + c.R.tc.TYPE_NAME + r"\s*\**\s*\)\s*(?=[\w(])", m[j:])
    if q and re.match(r"\(\s*(?:struct\b|void\b|" + c.R.tc.TYPE_INT + r"\s*[*)])|\([^()]*\*\s*\)", m[j:]):
        return prim_end(m, j + q.end())
    if q := re.match(r"&\s*[A-Za-z_]\w*(?!\s*(?:->|\.|\[|\w|\())", m[j:]):
        return j + q.end()
    if m[j:j + 1] == "(":
        e = close(m, j)
        if e < 0:
            return None
        e += 1
    elif q := re.match(r"[A-Za-z_]\w*", m[j:]):
        e = j + q.end()
    else:
        return None
    while True:
        if q := re.match(r"->\s*\w+|\.\w+", m[e:]):
            e += q.end()
        elif m[e:e + 1] in ("[", "("):
            e = close(m, e) + 1
        else:
            return e


def prim(s):
    s = s.strip()
    return prim_end(s, 0) == len(s)


def last_arrow(e):
    d, at = 0, None
    for i, ch in enumerate(e):
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        elif d == 0 and e[i:i + 2] == "->":
            at = i
        elif d == 0 and ch in "+*/&|?:=<,":
            return None
    return at


def no_int_cast(e):
    e = e.strip()
    while True:
        q = re.match(r"\(\s*" + c.R.tc.TYPE_WORD + r"\s*\)\s*(?=[\w(])", e)
        if q and prim(e[q.end():]):
            e = e[q.end():]
        elif e.startswith("(") and close(e, 0) == len(e) - 1:
            e = e[1:-1].strip()
        else:
            return e


def split_off(s):
    """`E + k` -> (E, byte offset), scaled when E is a cast to a wider scalar pointer; (E, ('?', k)) when E's own type scales it;
    (E, 0) for a bare primary; (s, None) otherwise"""
    s = unparen(s)
    if prim(s):
        return s, 0
    m = re.fullmatch(r"(.+?)\s*\+\s*(" + NUM + ")", s, re.S)
    if not m or not prim(m[1]):
        return s, None
    k, e = int(m[2], 8 if re.fullmatch(r"0\d+", m[2]) else 0), unparen(m[1])
    q = re.match(r"\(\s*(" + c.R.tc.TYPE_NAME + r")\s*(\**)\s*\)", e)
    if q and q[2]:
        w = 4 if len(q[2]) > 1 else 1 if c.R.sl._norm_type(q[1]) == "void" else (c.R.sl.scalar_of(q[1]) or [None])[0]
        return (e, k * w) if w else (s, None)
    if q:                                                                 # an int sum
        return e, k
    return (e, ("?", k)) if "->" in e or re.fullmatch(r"\w+", e) else (e, None)


def objects(s):
    """`&v->m` is `v.m`, `*&v` is `v`"""
    return re.sub(r"^\*&\s*(\w+)$", r"\1", re.sub(r"&\s*(\w+)->", r"\1.", s))


# ---- types ---------------------------------------------------------------------------------------------------------------------------
@functools.lru_cache(None)
def canon(t):
    if not t:
        return None
    b = re.sub(r"^struct\s+", "", re.sub(r"\bconst\b|\bvolatile\b", "", t).strip())
    return next((a for x in (b, "struct " + b) if (a := c.R.canon_alias(x)) in c.R.canon_types()), None)


@functools.lru_cache(None)
def width(t):
    s = c.R.sl.scalar_of(t)
    return (s[0], s[1]) if s else None


@functools.lru_cache(None)
def members(T):
    """path -> (off, width, sign, type, stars, dims) of every member of T, aggregates too"""
    out, sl = {}, c.R.sl

    def walk(rec, size_of, base, pre, seen):
        offs = dict(sl.field_offsets(size_of, rec))
        for f in rec.get("fields", []):
            n = f.get("name")
            if not n or n not in offs or f.get("bits") is not None:
                continue
            o, p, nd, st, dm = base + offs[n], pre + n, f.get("nested"), f.get("stars") or 0, f.get("dims") or []
            sc = None if nd or st else width(f["type"])
            out[p] = (o, 4 if st else sc[0] if sc else None, "p" if st else sc[1] if sc else "agg", None if nd else f["type"], st, dm)
            if dm:
                continue
            if nd and nd.get("kind") in ("struct", "union"):
                walk(nd, size_of, o, p + ".", seen)
            elif not st and not sc and not nd:
                a = canon(f["type"])
                if a and a not in seen:
                    walk(*c.R.canon_types()[a][:2], o, p + ".", seen + (a,))
    walk(*c.R.canon_types()[T][:2], 0, "", (T,))
    return out


class Body:
    """one function: its variables' types, and the respell of each raw access"""

    def __init__(z, rel, fn, text, a, b):
        z.rel, z.fn, z.t, z.a = rel, fn, text, a
        z.m = re.sub(r'"(?:\\.|[^"\\\n])*"', lambda m: " " * len(m[0]), c.R.dl.same_len_mask(text)[a:b])
        z.env, bad = {}, set()
        for m in re.finditer(r"(?:^|[;{}(,]|\bregister\b|\bstatic\b|\bvolatile\b)\s*((?:struct\s+)?[A-Za-z_]\w*(?:\s+(?:int|char|short))?)((?:\s*\*+)?)"
                             r"\s*([A-Za-z_]\w*)\s*(?=[;,=)\[]|__asm__|asm\b)", z.m):
            ty = re.sub(r"\s+", " ", m[1])
            if ty in KEYWORDS:
                continue
            x = (ty, m[2].count("*"), z.m[m.end():m.end() + 1] == "[")
            if z.env.setdefault(m[3], x) != x:                            # declared twice with two types: unknown
                bad.add(m[3])
        for m in re.finditer(r"(?:^|[;{}])\s*(?:register\s+)?((?:struct\s+)?[A-Za-z_]\w*)\s*(\**\s*\w+(?:\s*,\s*\**\s*\w+)+)\s*;", z.m):   # T *a, *b;
            if m[1] not in KEYWORDS:
                for p in m[2].split(","):
                    q = re.match(r"\s*(\**)\s*(\w+)", p)
                    z.env[q[2]] = (m[1], len(q[1]), False)
        for v in bad:
            z.env.pop(v, None)
        z.kind = collections.defaultdict(set)

    def typ(z, e):
        """(struct type, stars, base text, holder type, member path) of a variable or a member chain; None when unknown"""
        e = unparen(e)
        m = re.fullmatch(r"\(\s*(" + c.R.tc.TYPE_NAME + r")\s*(\*+)\s*\)\s*(.+)", e, re.S)
        if m and prim(m[3]):
            return canon(m[1]) or c.R.sl._norm_type(m[1]), len(m[2]), None, None, None
        if re.fullmatch(r"&\s*[A-Za-z_]\w*", e):
            x = z.env.get(e[1:].strip())
            return (canon(x[0]) or x[0], 1, None, None, None) if x and x[1] == 0 and not x[2] else None
        if re.fullmatch(r"[A-Za-z_]\w*", e):
            x = z.env.get(e)
            return (canon(x[0]) or x[0], x[1] + x[2], None, None, None) if x else None
        i = last_arrow(e)
        if i is None:
            return None
        b, p = e[:i], e[i + 2:].strip()
        t = z.typ(b) if re.fullmatch(r"\w+(?:\.\w+)*", p) else None
        if not t or t[1] != 1 or t[0] not in c.R.canon_types():
            return None
        x = members(t[0]).get(p)
        return None if not x or x[5] else ((canon(x[3]) or x[3]) if x[3] else None, x[4], b, t[0], p)

    def arms(z, t):
        """the members beside a union arm at its offset (or the member itself): [(path, struct, stars)]"""
        M, p = members(t[3]), t[4]
        if "." not in p:
            return [(p, canon(M[p][3]) or M[p][3], M[p][4])]
        pre = p.rsplit(".", 1)[0] + "."
        return [(q, canon(x[3]) or x[3], x[4]) for q, x in M.items()
                if x[0] == M[p][0] and x[4] and not x[5] and q.startswith(pre) and "." not in q[len(pre):]]

    def own_variant(z, l):
        """the one candidate this body may name: a common member before a variant's; of variants only the body's own"""
        mine = "_" + z.fn[-8:]
        var = lambda x: [q for q in x[0].split(".") if VARIANT.fullmatch(q)]
        if len(l) > 1 and not any(q.endswith(mine) for x in l for q in var(x)):
            l = [x for x in l if not var(x)] or l
        if not l:
            return None
        if len(l) > 1 and all(var(x) for x in l):
            own = c.R.t_own_variants(z.rel, z.fn) | {q for x in l for q in var(x) if q.endswith(mine)}
            l = [x for x in l if set(x[0].split(".")) & own]
            return l[0][0] if len(l) == 1 else None
        return l[0][0]

    def leaf(z, T, off, W, stars, store):
        """(member path of T for the access, the value cast it needs or ''), or None"""
        M, one = members(T), z.own_variant
        cand = [(p, x) for p, x in M.items() if x[0] == off and not x[5]]
        if not stars and off == 0 and canon(W) == T:
            return "", ""
        for p, x in M.items():                                            # elements of an array member
            if (x[5] and x[0] <= off and all(str(d).isdigit() for d in x[5]) and len(x[5]) < 3 and x[3] and x[4] < 2
                    and p != "blkDC.w" and not re.search(r"(?:^|\.)(?:pad\w*|raw)$", p)):
                a = canon(x[3])
                es = 4 if x[4] else (width(x[3]) or (c.R.t_sizeof(a) if a else None,))[0]
                if not es:
                    continue
                d = [int(str(y)) for y in x[5]]
                k, rest = divmod(off - x[0], es)
                if rest or k >= d[0] * (d[1] if len(d) > 1 else 1):
                    continue
                w = width(x[3]) if not x[4] else (4, "p")
                sub = f"[{k}]" if len(d) == 1 else f"[{k // d[1]}][{k % d[1]}]"
                cand.append((p + sub, (off, w[0] if w else None, w[1] if w else "agg", x[3], x[4], [])))
        if stars:
            a = canon(W) or W
            if hit := one([x for x in cand if x[1][4] == stars and (canon(x[1][3]) or x[1][3]) == a]):
                return hit, ""
            hit = one([x for x in cand if x[1][4]]) or one([x for x in cand if x[1][1] == 4])
            return (hit, f"({W} {'*' * stars})") if hit else None
        w = width(W)
        if not w:
            a = canon(W)
            hit = one([x for x in cand if a and x[1][2] == "agg" and x[1][3] and ((b := canon(x[1][3])) == a or a in ALIKE and b in ALIKE)])
            return (hit, "") if hit else None
        cand = [x for x in cand if x[1][1] == w[0]]
        if hit := one([x for x in cand if x[1][2] == w[1]]) or (one([x for x in cand if x[1][2] in "su"]) if store else None):
            return hit, ""
        if w[0] == 4:
            if hit := one([x for x in cand if x[1][2] in ("s", "u")]) or one([x for x in cand if x[1][2] == "p"]):
                return hit, f"({W})"
        if T in VECTORS or w[0] < 4 and not store:                        # `(u16)p->unk70`, as the shared bodies write it (T24)
            if hit := one([x for x in cand if x[1][2] in "su"]):
                return hit, f"({W})"
        return None

    def base(z, e, off):
        """(text, struct) of pointer expression e as a typed base for an access at off (None: unknown)"""
        e = unparen(e)
        while (m := re.match(r"\(\s*(?:(?:" + c.R.tc.TYPE_BYTE + "|" + c.R.tc.TYPE_PRE + r"void)\s*\*|" + c.R.tc.TYPE_WORD + r")\s*\)\s*", e)) and prim(e[m.end():]):
            e = unparen(e[m.end():])
        t = z.typ(e)
        if not t:
            return None
        if t[4] is None:
            return (e, t[0]) if t[1] == 1 and t[0] in c.R.canon_types() else None
        A = [x for x in z.arms(t) if x[2] == 1 and x[1] in c.R.canon_types()]
        if not A:
            return None
        seen = z.kind[re.sub(r"\s+", "", t[2]), t[4].rsplit(".", 1)[0]]
        pick = lambda T: next((x for x in A if x[1] == T), None)
        hit = None
        if len(A) == 1:
            hit = A[0]
        elif seen in ({SPRITE}, {SCRIPT}):
            hit = pick(next(iter(seen)))
        elif off is not None and off >= SPRITE_HEAD and pick(SPRITE):
            hit = pick(SPRITE)
        elif off is not None and off < HEAD_SIZE:
            hit = pick(HEAD)
        if off is not None and (not hit or off >= (c.R.t_sizeof(hit[1]) or 0)):
            big = [x for x in A if (c.R.t_sizeof(x[1]) or 0) > off]
            hit = big[0] if len(big) == 1 else hit
        return (t[2] + "->" + hit[0], hit[1]) if hit else None

    def access(z, W, st, e, off, store, i):
        """the member form of an access of W (st stars) at e + off, or None; a word stored in a pointer member: (path, member)"""
        if isinstance(off, tuple):                                        # `E + k` without a cast: bytes for a word, void * or u8 *
            t = z.typ(e)
            if not t or not (t[1] == 0 or t[1] == 1 and t[0] in BYTES):
                return None
            off = off[1]
        b = z.base(e, off)
        if not b or off is None:
            return None
        cite, what = f"{z.rel}:{z.t.count(chr(10), 0, z.a + i) + 1}", (W + " " + "*" * st).strip()
        sz = c.R.t_sizeof(b[1]) or 0
        if off >= sz > 0 and b[1] in ARRAYS and off < sz * 4 and re.fullmatch(r"\w+", b[0]):
            l = z.leaf(b[1], off % sz, W, st, store)
            if l and l[0]:
                s = f"{b[0]}[{off // sz}].{l[0]}"
                return s if store else l[1] + s
        if b[1] != HEAD and off >= sz:
            MISS[b[1], off, what, "past"].append(cite)
            return None
        l = z.leaf(b[1], off, W, st, store)
        if l is None:
            MISS[b[1], off, what, "store" if store else "load"].append(cite)
            return None
        s = f"{b[0]}->{l[0]}" if l[0] else f"*{b[0]}"
        if store and l[1]:
            M = members(b[1])[l[0]]
            return s if not M[4] else (s, M) if store == "=" else None
        return l[1] + s

    def scan(z):
        """[(start, end, old, new)] of the body's raw accesses"""
        for x in re.finditer(r"\(\s*((?:struct\s+)?\w+)\s*\*\s*\)\s*((?:\w+|\(\([\w ]+\*\)\w+\))->[\w.]+)", z.m):
            z.see(x[2], canon(x[1]))
        for x in re.finditer(r"((?:\w+|\(\([\w ]+\*\)\w+\))->[\w.]+)(?=\s*(->|\+\s*(\w+)))", z.m):
            t = z.typ(x[1])
            if t and t[4]:
                past = x[3] and re.fullmatch(NUM, x[3]) and int(x[3], 0) >= SPRITE_HEAD and "." in t[4]
                z.see(x[1], t[0] if x[2] == "->" else SPRITE if past else None)
        out, i = [], z.m.index("{")
        while i < len(z.m):
            if r := z.at(i):
                out.append([z.a + i, z.a + r[0], z.t[z.a + i:z.a + r[0]], objects(r[1])])
                i = r[0]
            else:
                i += 1
        return [x for x in out if x[2] != x[3]]

    def see(z, e, T):
        t = z.typ(e)
        if t and t[4] and T in (SPRITE, SCRIPT):
            z.kind[re.sub(r"\s+", "", t[2]), t[4].rsplit(".", 1)[0]].add(T)

    def txt(z, i, e):
        """the text i..e with its inner accesses respelled"""
        out, k = [], i
        while k < e:
            r = z.at(k) if z.m[k] in "*(CM" else None
            if r and r[0] <= e:
                out.append(objects(r[1]))
                k = r[0]
            else:
                out.append(z.t[z.a + k])
                k += 1
        return "".join(out)

    def finish(z, W, st, ex, off, i, e):
        q = re.match(r"\s*(=(?!=)|[-+|&^]=|<<=|>>=|\+\+|--)", z.m[e:e + 12])
        r = z.access(W, st, ex, off, q[1] if q else None, i)
        return r if r is None else z.pointer_store(r, ex, off, e) if isinstance(r, tuple) else (e, r)

    def pointer_store(z, r, ex, off, e):
        """`*(s32 *)(p + k) = (s32)v` into a pointer member: the arm of v's own type, a void arm, or 0"""
        a = e + re.match(r"\s*=\s*", z.m[e:]).end()
        b = z.m.index(";", a)
        rhs = z.txt(a, b).strip()
        v = re.fullmatch(r"\(\s*" + c.R.tc.TYPE_WORD + r"\s*\)\s*(.+)", rhs, re.S)
        x = (v[1] if v else rhs).strip()
        t = z.typ(x) if re.fullmatch(r"[\w>.\-]+", x) else None
        hd = r[0].rsplit("->", 1)[0]
        arms = [(q, y) for q, y in members(z.base(ex, off[1] if isinstance(off, tuple) else off)[1]).items()
                if y[0] == r[1][0] and y[4] == 1 and not y[5]]
        if t and t[1] == 1:
            for q, y in arms:
                if (canon(y[3]) or y[3]) == t[0]:
                    return b, f"{hd}->{q} = {x}"
        for q, y in arms:
            if y[3] == "void" and v:
                return b, f"{hd}->{q} = {x}" if x.startswith("&") or t else f"{hd}->{q} = (void *){x}"
        return (b, f"{r[0]} = 0") if rhs == "0" else None

    def at(z, i):
        """(end, new text) of the raw access that starts at i, or None"""
        m, ch = z.m, z.m[i]
        if ch == "*" and (q := re.match(r"\*\s*\(\s*(" + c.R.tc.TYPE_NAME + r")\s*(\*+)\s*\)\s*", m[i:])):
            pv = m[:i].rstrip()
            if (pv and re.match(r"[\w)\]]", pv[-1]) and not re.search(r"\b(return|else|case|do)$", pv)                # a product, not a deref
                    and not re.search(r"\b(?:if|while|for)\s*\([^()]*\)$", pv) and not re.search(r"\(\s*(?:\w+\s*)+\**\s*\)$", pv)):
                return None
            j = i + q.end()
            e = prim_end(m, j)
            ex, off = split_off(z.txt(j, e)) if e is not None else (None, None)
            return None if off is None else z.finish(c.R.sl._norm_type(q[1]), len(q[2]) - 1, ex, off, i, e)
        if (ch == "*" and (q := re.match(r"\*\s*\(\(\s*(" + c.R.tc.TYPE_NAME + r")\s*(\*+)\s*\)\s*(\w+)\s*\)(?!\s*(?:\[|->|\+\+|--))", m[i:]))
                and not re.search(r"[\w)\]]\s*$", m[:i])):                # *((W *)v)
            return z.finish(c.R.sl._norm_type(q[1]), len(q[2]) - 1, q[3], 0, i, i + q.end())
        if ((i == 0 or not (m[i - 1].isalnum() or m[i - 1] == "_"))
                and (q := re.match(r"\b(CAST_(?:ALIAS|SIGN|WIDTH|MISALIGNED|NONSTRUCT)|M2C_FIELD)\(", m[i:]))):
            o = i + q.end() - 1
            e = close(m, o)
            a = [x.strip() for x in c.R.sl._split_top(z.txt(o + 1, e), ",")]
            if len(a) != 3:
                return None
            W, ex, k = a if q[1] != "M2C_FIELD" else (re.sub(r"\*\s*$", "", a[1]).strip(), a[0], a[2])
            e2, o2 = split_off(ex)
            if not re.fullmatch(NUM, k) or o2 is None or isinstance(o2, tuple):
                return None
            return z.finish(W.replace("*", "").strip(), W.count("*"), e2, int(k, 0) + o2, i, e + 1)
        if (ch == "(" and (q := re.match(r"\(\(\s*(" + c.R.tc.TYPE_NAME + r")\s*(\**)\s*\)\s*(\w+)\s*\)\s*\[\s*(" + NUM + r")\s*\]", m[i:]))
                and q[2]):                                                # ((W *)v)[k]
            w = 4 if len(q[2]) > 1 else (width(q[1]) or [None])[0]
            return z.finish(c.R.sl._norm_type(q[1]), len(q[2]) - 1, q[3], w * int(q[4], 0), i, i + q.end()) if w else None
        if ch == "(" and (q := re.match(r"\(\(\s*((?:struct\s+)?\w+)\s*\*\s*\)\s*", m[i:])):                         # ((T *)E)->
            e = close(m, i)
            return z.view(q[1], no_int_cast(z.txt(i + q.end(), e)), e + 1) if m[e + 1:e + 3] == "->" else None
        if ch == "(" and (q := re.match(r"\(\s*((?:struct\s+)?\w+)\s*\*\s*\)\s*", m[i:])):                           # (T *)E
            a, j = canon(q[1]), i + q.end()
            e = prim_end(m, j) if a and m[:i].rstrip()[-1:] != "*" else None
            if e is None:
                return None
            ex = no_int_cast(z.txt(j, e))
            t = z.typ(ex)
            if r := z.view(q[1], ex, e):
                return r
            if t and t[4] or not ex.startswith("("):
                return None
            e2, off = split_off(ex[1:-1])
            off = off[1] if isinstance(off, tuple) else off
            b = z.base(e2, off) if off else None
            for p, x in members(b[1]).items() if b else ():               # (T *)(E + k): the address of an aggregate member
                if x[0] == off and x[2] == "agg" and not x[5] and x[3] and canon(x[3]) == a and not any(VARIANT.fullmatch(y) for y in p.split(".")):
                    return e, f"&{b[0]}->{p}"
        return None

    def view(z, T, ex, e):
        """a cast of a value that has the type already, or of a union member that has an arm of it"""
        t, a = z.typ(ex), canon(T)
        if not t or not a:
            return None
        if t[4] is None:
            return (e, ex) if (t[0], t[1]) == (a, 1) and re.fullmatch(r"&?\s*\w+", ex.strip()) else None
        h = next((x for x in z.arms(t) if x[1] == a and x[2] == 1), None)
        return (e, f"{t[2]}->{h[0]}") if h else None


# ---- the command ---------------------------------------------------------------------------------------------------------------------
def functions(w, a):
    """[(file, function)]: every function of --files, or those of the region's sources"""
    if a.files:
        return [(f, fn) for f in open(a.files).read().split() for fn in c.fn_names(c.read(w, f), f)]
    if not (a.region and a.census):
        stop("respell needs --files FILE, or --region with --census (the census of the tree now)")
    out = {}
    for r in c.tsv(c.census(a.census, "sources") / "sources.tsv"):
        k = r[0].split(":")
        if len(k) == 3 and c.in_region(r[2], a.region):
            out[k[0], k[1]] = 0
    return sorted(out)


def edits(w, fns):
    out = []
    for f, fn in fns:
        t = c.read(w, f)
        if (s := c.span(t, f, fn)) and "{" in t[s[0]:s[1]]:
            if ed := Body(f, fn, t, *s).scan():
                out.append(dict(f=f, fn=fn, ed=ed))
    return out


def compose(t, ed):
    """the edits in t, line count kept"""
    for a, b, old, new in sorted(ed, reverse=True):
        if t[a:b] != old:
            raise ValueError(f"the text moved: {old[:60]!r}")
        t = t[:a] + new + "\n" * max(old.count("\n") - new.count("\n"), 0) + t[b:]
    return t


def holds_of(w, root, u):
    """judges one function's edits in a probe tree: all together, then halves, then each left-out site alone on the final set"""
    f, fn, ed = u["f"], u["fn"], u["ed"]
    t = c.read(w, f)
    recs = sorted(c.R.recs_for(f), key=lambda r: r["obj"])
    recs = recs[:1] + recs[-1:] if len(recs) > 1 else recs
    ns = sorted(c.R.t_shared_instances(f, c.R.walk())) if fn == "SHARED_FN" else [fn]
    err = [""]

    def ok(S):
        c.put(root / f, compose(t, [ed[i] for i in S]))
        for r in recs:
            v, e, _ = J.body_holds(w, r, ns, cwd=root, tag=root.name)
            if v != "IDENTICAL":
                err[0] = e or v
                return False
        return True
    try:
        A, good = list(range(len(ed))), set()
        if not ok([]):
            return dict(u, ok=[], bad=A, err="the untouched text does not hold: " + err[0][-300:])
        if ok(A):
            return dict(u, ok=A, bad=[], err="")
        q = [A[:len(A) // 2], A[len(A) // 2:]] if len(A) > 1 else []
        while q:
            g = q.pop(0)
            if ok(good | set(g)):
                good |= set(g)
            elif len(g) > 1:
                q += [g[:len(g) // 2], g[len(g) // 2:]]
        more = bool(good)
        while more:
            more = False
            for x in A:
                if x not in good and ok(good | {x}):
                    good.add(x)
                    more = True
        return dict(u, ok=sorted(good), bad=[x for x in A if x not in good], err=err[0][-300:])
    finally:
        (root / f).unlink(missing_ok=True)
        os.symlink(w.tree / f, root / f)


def judged(w, us, jobs):
    todo, out, lock = queue.Queue(), [], threading.Lock()
    for u in us:
        todo.put(u)
    c.R.recipes()
    c.R.walk()
    roots = c.R.t_worktrees(min(jobs, len(us)) or 1)                      # probe trees of links onto the private tree

    def work(root):
        while True:
            try:
                u = todo.get_nowait()
            except queue.Empty:
                return
            try:
                r = holds_of(w, root, u)
            except Exception as ex:                                       # noqa: BLE001 -- one function's failure is its row
                r = dict(u, ok=[], bad=list(range(len(u["ed"]))), err=repr(ex)[:300])
            with lock:
                out.append(r)
                if len(out) % 20 == 0 or len(out) == len(us):
                    progress("functions", len(out), len(us))
    ts = [threading.Thread(target=work, args=(r,)) for r in roots]
    for x in ts:
        x.start()
    for x in ts:
        x.join()
    subprocess.run(["rm", "-rf", *map(str, roots)], check=True)
    return sorted(out, key=lambda u: (u["f"], u["ed"][0][0]))


def run(w, a):
    c.engine(w)
    MISS.clear()
    us = edits(w, functions(w, a))
    print("edits", sum(len(u["ed"]) for u in us), "in", len(us), "functions")
    rc = 0
    if a.judge and us:
        us = judged(w, us, a.j)
        by = collections.defaultdict(list)
        for u in us:
            by[u["f"]] += [u["ed"][i] for i in u["ok"]]
        by = {f: ed for f, ed in by.items() if ed}
        for f, ed in by.items():
            c.write(w, f, compose(c.read(w, f), ed))
        print("held", sum(len(u["ok"]) for u in us), "| did not", sum(len(u["bad"]) for u in us), "| files written", len(by))
        if by:                                                            # the search judged one body in two objects: now every object
            n = J.report(w, J.judge(w, J.recs_of(by), a.j))
            rc = 1 if J.failed(n) else 0
    with open(a.out, "w") as o:
        for u in us:
            o.write(json.dumps(u) + "\n")
    with open(a.out + ".miss", "w") as o:
        for k, v in sorted(MISS.items(), key=lambda x: (-len(x[1]), x[0])):
            o.write("\t".join(map(str, [len(v), *k, " ".join(v)])) + "\n")
    print(sum(map(len, MISS.values())), "accesses without a member:", a.out + ".miss")
    return rc
