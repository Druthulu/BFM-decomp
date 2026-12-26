"""sites.py: the marked sites of mark/ with arm, role and the postfix expression's extent. scan(text) -> list of dicts."""
import re
TOK = re.compile(r'''/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*'|\s+|\\\n|[A-Za-z_]\w*|0[xX][0-9a-fA-F]+\w*|\d[\w.]*|->|\+\+|--|<<=|>>=|[-+*/%&|^]=|<<|>>|<=|>=|==|!=|&&|\|\||.''', re.S)
KW = {'return', 'if', 'while', 'for', 'switch', 'case', 'else', 'do', 'sizeof', 'goto'}
ASG = {'+=', '-=', '*=', '/=', '%=', '&=', '|=', '^=', '<<=', '>>='}
INT = {'s8', 'u8', 's16', 'u16', 'short', 'char', 'unsigned short', 'unsigned char'}
TYPEISH = re.compile(r'^(?:(?:const|volatile|struct|union|unsigned|signed|short|int|long|char|void|float|[su](?:8|16|32|64)|[A-Z]\w*)\s*)+\**$')
def toks(t):
    out, pos = [], 0
    for m in TOK.finditer(t):
        x = m[0]
        if not (x[0].isspace() or x == '\\\n' or x.startswith(('/*', '//'))): out.append((x, m.start(), m.end()))
    return out
def pairs(T):
    st, p = [], {}
    for i, (x, _, _) in enumerate(T):
        if x in '([{' and len(x) == 1: st.append(i)
        elif x in ')]}' and len(x) == 1 and st: j = st.pop(); p[i] = j; p[j] = i
    return p
ident = re.compile(r'[A-Za-z_]\w*$')
def start(T, P, i):
    """first token of the postfix expression whose member name is token i"""
    j = i
    while True:
        assert T[j - 1][0] in ('->', '.'), T[max(0, j - 3):j + 2]
        j -= 2
        while T[j][0] in (')', ']'):
            o = P[j]
            if T[o][0] == '[': j = o - 1; continue
            if ident.match(T[o - 1][0]) and T[o - 1][0] not in KW: j = o - 1; continue   # call
            j = o; break
        if ident.match(T[j][0]) and T[j - 1][0] in ('->', '.'): continue
        return j
def scan(t, ARMS={'u', 's', 'b', 'sb'}):
    T = toks(t); P = pairs(T); out = []; k = -1
    for i, (x, a, e) in enumerate(T):
        if not x.endswith('__Q'): continue
        k += 1
        if T[i - 1][0] not in ('->', '.'): out.append(dict(k=k, name=x[:-3], role='DECL', i=i, a=a, e=e)); continue
        s = start(T, P, i); arm = ''; z = i; ae = e
        if T[i + 1][0] == '.' and T[i + 2][0] in ARMS:
            arm = T[i + 2][0]; z = i + 2; ae = T[z][2]
            if arm == 'b' and T[z + 1][0] == '.' and T[z + 2][0] in ('lo', 'hi'): arm = 'b.' + T[z + 2][0]; z += 2
        l, r = s, z                     # through enclosing parens
        while T[l - 1][0] == '(' and T[r + 1][0] == ')' and not (ident.match(T[l - 2][0])):
            l -= 1; r += 1
        nx, pv = T[r + 1][0], T[l - 1][0]
        pp = T[l - 2][0]
        unary = not (ident.match(pp) and pp not in KW or pp[0].isdigit() or pp in (')', ']'))
        cast = ''; ci = None
        if pv == ')':
            o = P[l - 1]; c = ' '.join(y[0] for y in T[o + 1:l - 1])
            if TYPEISH.match(c) and not (ident.match(T[o - 1][0]) and T[o - 1][0] not in KW): cast = c
        if pv == ')' and pp != '' and not cast: pass
        if nx == '=': role = 'W'
        elif nx in ASG: role = 'RW'
        elif nx in ('++', '--') or pv in ('++', '--'): role = 'INC'
        elif pv == '&' and (unary or (pp == ')' and TYPEISH.match(' '.join(y[0] for y in T[P[l - 2] + 1:l - 2])))): role = 'ADDR'
        elif pv == 'sizeof' or (pv == '(' and pp == 'sizeof'): role = 'SIZEOF'
        else: role = 'R'
        # consumer: `X = <casts>site;`
        dst = ''
        q = l - 1
        while T[q][0] == ')' and P.get(q) is not None and TYPEISH.match(' '.join(y[0] for y in T[P[q] + 1:q])): q = P[q] - 1
        if role == 'R' and T[q][0] == '=' and nx in (';', '='): dst = 'A'
        out.append(dict(k=k, name=x[:-3], role=role, arm=arm, i=i, a=a, e=e, ae=ae, s=T[s][1], cast=cast, dst=dst, nx=nx, pv=pv, l=l, r=r, q=q, si=s, zi=z))
    return T, P, out
if __name__ == '__main__':
    import collections, os, subprocess
    C = collections.Counter(); ex = {}
    fs = subprocess.run("grep -rl __Q mark/src mark/include", shell=True, capture_output=True, text=True).stdout.split()
    for f in sorted(fs):
        t = open(f).read()
        for d in scan(t)[2]:
            key = (d['name'], d['role'], d.get('arm', '')); C[key] += 1; ex.setdefault(key, (f, t.count('\n', 0, d['a']) + 1))
    names = sorted({k[0] for k in C})
    for n in names: print(n, ' '.join(f'{k[1]}.{k[2]}={v}' for k, v in sorted(C.items()) if k[0] == n))
    print()
    for k, v in sorted(C.items()):
        if k[1] in ('ADDR', 'SIZEOF') or not k[2] and k[1] != 'DECL': 
            f, l = ex[k]; print(k, v, f, l, open(f).read().split('\n')[l - 1].strip()[:170])
