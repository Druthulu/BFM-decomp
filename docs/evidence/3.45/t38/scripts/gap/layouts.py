"""layouts.py HEADER...: per gap the variants, distinct layouts (exact text) and what could share one struct.
levels: text = same declaration; pad = same member list at the same offsets (padding dropped);
fit = a variant whose members (offset, type) are a subset of another variant's (it can use that one); merge = greedy count of structs
when variants whose members never overlap with another type at the same bytes are put together"""
import re, sys, collections
import unions as U
SZ = {'s8': 1, 'u8': 1, 's16': 2, 'u16': 2, 's32': 4, 'u32': 4}
REC = {'SVECTOR': (8, 2), 'VECTOR': (16, 4), 'HiLo32': (4, 4), 'CVECTOR': (4, 1)}
def split(b):
    out = []; d = 0; s = 0
    for i, c in enumerate(b):
        d += (c == '{') - (c == '}')
        if c == ';' and d == 0: out.append(b[s:i].strip()); s = i + 1
    return out
def size(ty, dim):
    n = 1
    for x in re.findall(r'\[(\w+)\]', dim): n *= int(x, 0)
    if '*' in ty: return 4 * n, 4
    if ty in REC: return REC[ty][0] * n, REC[ty][1]
    if ty in SZ: return SZ[ty] * n, SZ[ty]
    if ty.startswith('union'): return usz(ty) * n, usz(ty)
    raise SystemExit('type ' + ty)
def usz(b):
    if 's32' in b or 'u32' in b or '*' in b: return 4
    return 2
def mem(m):
    m = re.sub(r'\s+', ' ', m); x = re.match(r'(.*?[\s*}])(\w+)((?:\[\w+\])*)$', m); return x[1].strip(), x[2], x[3]
def fields(b):
    off = 0; out = []
    for m in split(b):
        ty, n, dim = mem(m); s, al = size(ty, dim); off = (off + al - 1) // al * al
        if not n.startswith('pad'): out.append((off, s, ty + dim, n))
        off += s
    return tuple(out)
def variants(t):
    G = collections.defaultdict(list)
    def go(d, gap):
        if d['kind'] == 'union' and d['name'].startswith('ext'): gap = d['name']
        for c in d['ch']:
            if gap and d['name'] == gap and c['kind'] == 'struct': G[gap].append((c['name'], re.match(r'struct \{(.*)\} \w+$', c['body'])[1].strip()))
            else: go(c, gap)
    a = t.index('typedef struct Unkstruct_801202A0 {'); b = t.index('} Unkstruct_801202A0;', a); s = re.sub(r'/\*.*?\*/', '', t[a:b], flags=re.S)
    st = []; top = []
    for m in re.finditer(r'\b(union|struct)\s*\{|\}\s*(\w*)', s):
        if m[0][0] != '}': st.append((m[1], m.start(), []))
        else:
            k, p, ch = st.pop(); d = dict(kind=k, name=m[2], body=' '.join(s[p:m.end()].split()), ch=ch); (st[-1][2] if st else top).append(d)
    for d in top: go(d, None)
    return G
def clash(A, B):
    for o, s, ty, n in A:
        for p, r, ux, m in B:
            if o < p + r and p < o + s and (o, s, ty) != (p, r, ux): return True
    return False
if __name__ == '__main__':
    for h in sys.argv[1:]:
        G = variants(open(h).read()); T = [0] * 7; print(h); print('gap variants text pad fit(maximal) merged used-by>1(variants)')
        for g, V in sorted(G.items()):
            F = [fields(b) for _, b in V]; tx = collections.Counter(b for _, b in V); D = collections.Counter(tuple(x[:3] for x in f) for f in F)
            mx = [f for f in D if not any(f != q and set(f) < set(q) for q in D)]
            bins = []
            for f in sorted({tuple(x) for x in F}, key=lambda f: (-len(f), f)):
                for b in bins:
                    if not clash(b, f): b.extend(x for x in f if x[:3] not in {y[:3] for y in b}); break
                else: bins.append(list(f))
            row = [len(V), len(tx), len(D), len(mx), len(bins), sum(v for v in D.values() if v > 1), sum(1 for v in D.values() if v > 1)]; T = [a + b for a, b in zip(T, row)]
            print(g, *row[:5], f'{row[5]} variants in {row[6]} shared layouts;', 'top', D.most_common(1)[0][1])
        allt = {b for V in G.values() for _, b in V}; print('TOTAL', *T, 'distinct over all gaps', len(allt))
