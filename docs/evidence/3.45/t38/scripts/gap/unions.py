"""unions.py HEADER [--tsv]: every `union` of the actor struct with its path (gap.variant.member) and body"""
import re, sys
def parse(t):
    a = t.index('typedef struct Unkstruct_801202A0 {'); b = t.index('} Unkstruct_801202A0;', a)
    s = re.sub(r'/\*.*?\*/', lambda m: ' ' * len(m[0]), t[a:b], flags=re.S); st = []; out = []
    for m in re.finditer(r'\b(union|struct)\s*\{|\{|\}\s*(\w*)', s):
        if m[0][0] != '}': st.append([m[1] or '{', m.start(), []])
        else:
            k, p, ch = st.pop(); n = m[2]; d = dict(kind=k, name=n, a=a + p, e=a + m.end(), body=' '.join(s[p:m.end()].split()), ch=ch)
            (st[-1][2] if st else out).append(d)
    if st: out.extend(st[0][2])
    res = []
    def go(d, path):
        q = path + [d['name']]
        if d['kind'] == 'union': res.append(('.'.join(q), d))
        for c in d['ch']: go(c, q)
    for d in out: go(d, [])
    return res
SIGN = re.compile(r'union \{ ([us])(8|16|32) (\w+); ([us])(8|16|32) (\w+); \} (\w+)$')
def pure(b): m = SIGN.match(b); return bool(m and m[2] == m[5] and m[1] != m[4])
if __name__ == '__main__':
    R = parse(open(sys.argv[1]).read()); print(len(R), sum(pure(d['body']) for _, d in R))
    for p, d in R:
        b = d['body']; print('SIGN' if pure(b) else '    ', p, b if len(b) < 260 else b[:120] + ' ...')
