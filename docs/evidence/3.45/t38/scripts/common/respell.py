"""respell.py CONFIG.json [--fields a,b] : writes w/wt's src+include from the marked text.
CONFIG: {"types": {field: "u"|"s"|"union"}, "form": "plain"|"union", "keep": ["file#k"], "alt": {"file#k": "drop"|...}}
A field left out or "union" keeps its text. form union = the same C over the old union (site-level blame): `p->x.u` wherever plain has `p->x`."""
import collections, json, os, re, sys, subprocess
from concurrent.futures import ProcessPoolExecutor
H = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, H)
from sites import scan, toks, TYPEISH, INT
W8 = {'unkC0', 'unkC1', 'unkC2'}; W32 = {'unk1C', 'unk58', 'unk94', 'unkB4', 'val'}
OFFS = dict(unk2=2)
def ty(f, s): return s + ('8' if f in W8 else '32' if f in W32 else '16')
BYTE = {'unk70': 'drop', 'unk5E': 'drop', 'unkFE': 'drop', 'unkFC': 'keep', 'unk10A': 'keep'}
W32C = INT | {'s32', 'u32', 'int', 'long', 'unsigned', 'unsigned int'}
def nocast(cast, name):
    if name in W32: return cast in W32C or cast.endswith('*')
    if name in W8: return cast in ('s8', 'u8', 'char', 'unsigned char')
    return cast in INT
def edits(t, cfg, rel, stat=None):
    """[(offset, end, new)] for one marked text"""
    T, P, S = scan(t); E = []; types = cfg['types']; form = cfg.get('form', 'plain'); keep = set(cfg.get('keep', ())); alt = cfg.get('alt', {}); byte = dict(BYTE, **cfg.get('byte', {}))
    for d in S:
        n = d['name']; c = types.get(n, 'union'); a, e = d['a'], d['e']; sid = f"{rel}#{d['k']}"
        E.append((e - 3, e, ''))                                     # the mark goes
        if d['role'] == 'DECL' or c == 'union' or sid in keep: continue
        arm, ae, role = d['arm'], d['ae'], d['role']
        how = alt.get(sid, '')
        leaf = '.' + c if form == 'union' else '.h' if byte.get(n) == 'keep' else ''
        st = lambda k: stat is not None and stat.update([(n, k)])
        st('sites')
        if arm.startswith('b') or arm == 'sb':
            if byte.get(n) == 'keep' or form == 'union': st('bytearm'); continue
            if arm in ('b', 'b.lo'): E.append((d['s'], d['s'], '(u8)')); E.append((e, endb(t, T, d), leaf)); st('byteconv')
            elif arm == 'b.hi': E.append((d['s'], d['s'], '(u8)(')); E.append((e, endb(t, T, d), leaf + ' >> 8)')); st('byteconv')
            continue
        if arm == '':
            if form == 'plain': st('whole'); 
            if form == 'plain' and leaf and t[e:e + 1] != ')': E.append((e, e, leaf))
            continue
        E.append((e, ae, leaf))
        if arm == c: st('same_' + role); continue
        if role == 'R':
            if how == 'drop': st('conv_dropped')
            elif nocast(d['cast'], n): st('conv_had')
            elif how == 's32': E.append((d['s'], d['s'], '(s32)')); st('conv')
            else: E.append((d['s'], d['s'], f'({ty(n, arm)})')); st('conv')
        elif role == 'ADDR':
            q = d['l'] - 1                                            # the & token
            if T[q - 1][0] == ')': st('ptr_had')
            else: E.append((T[q][1], T[q][1], f'({ty(n, arm)} *)')); st('ptr')
        elif how.startswith('expand') and role == 'RW':               # X op= V  ->  X = (arm)(X op V) | X = (arm)X op V
            z = d['r'] + 1; q = z + 1; dep = 0
            while not (dep == 0 and T[q][0] == ';'): dep += (T[q][0] in '([{') - (T[q][0] in ')]}'); q += 1
            x = t[d['s']:e - 3] + leaf; op = T[z][0][:-1]; A = f'({ty(n, arm)})'
            E.append((T[z][1], T[z][2], f'= {A}({x} {op}' if how == 'expand' else f'= {A}{x} {op}'))
            if how == 'expand': E.append((T[q][1], T[q][1], ')'))
            st('conv_store' if how == 'expand' else 'conv')
        elif how == 'local' and role == 'W':                          # the constant through a local of the old arm's type
            z = d['r'] + 1; q = z + 1; dep = 0
            while not (dep == 0 and T[q][0] == ';'): dep += (T[q][0] in '([{') - (T[q][0] in ')]}'); q += 1
            q -= 1
            b0 = T[d['l']][1]; v = t[T[z + 1][1]:T[q][2]]
            E.append((b0, b0, f'{{ {ty(n, arm)} v = {v}; ')); E.append((T[z + 1][1], T[q + 1][2], 'v; }')); st('store_local')
        elif how == 'rhs' and role == 'W':                            # the stored value converted to the old arm's type first
            z = d['r'] + 1; q = z + 1; dep = 0
            while not (dep == 0 and T[q][0] == ';'): dep += (T[q][0] in '([{') - (T[q][0] in ')]}'); q += 1
            simple = q == z + 2
            E.append((T[z + 1][1], T[z + 1][1], f'({ty(n, arm)})' + ('' if simple else '('))); st('conv_store')
            if not simple: E.append((T[q][1], T[q][1], ')'))
        else: st('store')
    return E
def endb(t, T, d): return T[d['zi']][2]
def render(t, cfg, rel, stat=None):
    E = sorted(edits(t, cfg, rel, stat), key=lambda x: (x[0], x[1])); out = []; pos = 0
    for a, e, n in E:
        if a < pos and e > a: raise SystemExit(f'overlap {rel} {a}')
        out.append(t[pos:a]); out.append(n); pos = max(pos, e)
    return ''.join(out) + t[pos:]
def header(t, cfg):
    """the declarations of the plain fields"""
    if cfg.get('form', 'plain') != 'plain': return t.replace('__Q', '')
    byte = dict(BYTE, **cfg.get('byte', {}))
    for f, c in cfg['types'].items():
        if c == 'union': continue
        x = ty(f, c); pat = r'union \{(?:[^{}]|\{[^{}]*\})*\} %s__Q;' % f
        new = f'{x} {f};'
        if byte.get(f) == 'keep': new = {'unkFC': f'union {{ {x} h; u8 b; s8 sb; }} unkFC;', 'unk10A': f'union {{ {x} h; struct {{ u8 lo; u8 hi; }} b; }} unk10A;', 'unkFE': f'union {{ {x} h; struct {{ u8 lo; u8 hi; }} b; }} unkFE;'}.get(f) or f'union {{ {x} h; u8 b; }} {f};'
        t, n = re.subn(pat, new, t); assert n == 1, (f, n)
    return t.replace('__Q', '')
MARK = H + '/mark/'
def flist():
    p = H + '/marked.txt'
    if not os.path.exists(p):
        r = subprocess.run("grep -rl __Q src include", shell=True, cwd=MARK, capture_output=True, text=True).stdout.split(); open(p, 'w').write('\n'.join(sorted(r)))
    return open(p).read().split('\n')
def do(a):
    rel, cfg, dst = a; t = open(MARK + rel).read(); st = collections.Counter()
    new = header(t, cfg) if rel == 'include/struct_types.h' else render(t, cfg, rel, st)
    p = dst + '/' + rel
    if open(p).read() != new: open(p, 'w').write(new); ch = 1
    else: ch = 0
    return rel, ch, st, new != t.replace('__Q', '')
def apply(cfg, dst=H + '/w/wt', only=None):
    st = collections.Counter(); ch = []; dif = []
    with ProcessPoolExecutor(12) as ex:
        for rel, c, s, d in ex.map(do, [(r, cfg, dst) for r in (only or flist())], chunksize=16):
            st += s
            if c: ch.append(rel)
            if d: dif.append(rel)
    return st, ch, dif
if __name__ == '__main__':
    cfg = json.load(open(sys.argv[1])); st, ch, dif = apply(cfg)
    fs = sorted({k[0] for k in st})
    for f in fs: print(f, cfg['types'].get(f), dict(sorted((k[1], v) for k, v in st.items() if k[0] == f)))
    tot = collections.Counter()
    for (f, k), v in st.items(): tot[k] += v
    print('TOTAL', dict(tot)); print('files written', len(ch), 'files that differ from the original', len(dif))
