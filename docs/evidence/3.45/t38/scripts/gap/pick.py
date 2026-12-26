"""pick.py: per key the reads/writes by arm -> cfg/g1.json (sign most reads use; tie: most sites, then the first arm); unmarked textual accesses"""
import collections, json, os, re
import respell as RS
from sites import scan
C = collections.defaultdict(collections.Counter); keys = [k for k in RS.KEYS]
rx = re.compile(r'\b(' + '|'.join(re.escape(k.split('.')[0]) + r'\s*\.\s*' + k.split('.')[1] for k in keys if not k.startswith('i.')) + r')\b(?!__Q)')
odd = []
for rel in RS.flist():
    if rel.startswith('include/struct_types'): continue
    t = open(RS.MARK + rel).read(); T, P, S = scan(t)
    for d in S:
        k = RS.nm(T, d); assert k in RS.KEYS, (rel, k); C[k][d['role'], d['arm']] += 1
        if d['role'] in ('ADDR', 'SIZEOF', 'INC', 'DECL') or d['arm'] not in ('u', 's'):
            l = t.count('\n', 0, d['a']); odd.append((d['role'], d['arm'], k, rel, l + 1, t.split('\n')[l].strip()[:140]))
for r, _, fs in os.walk('mark/src'):
    for f in fs:
        p = r + '/' + f; t = open(p, errors='surrogateescape').read()
        for m in rx.finditer(t):
            l = t.count('\n', 0, m.start()); print('UNMARKED', p, l + 1, t.split('\n')[l].strip()[:160])
ty = {}
for k in keys:
    c = C[k]; g = lambda a, *r: sum(v for (x, y), v in c.items() if y == a and (not r or x in r)); b = RS.KEYS[k]['body']; first = re.match(r'union \{ ([us])', b)[1]
    ty[k] = max('us', key=lambda a: (g(a, 'R', 'RW', 'INC'), g(a), a == first)); print(k, ty[k], {'%s.%s' % x: v for x, v in sorted(c.items())}, '' if g('u', 'R', 'RW', 'INC') != g('s', 'R', 'RW', 'INC') else 'TIE')
json.dump(dict(types=ty), open('cfg/g1.json', 'w'))
for o in odd: print(*o)
