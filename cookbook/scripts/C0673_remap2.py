"""remap2.py BASE [--write]: evidence cites include/struct_types.h:N and src/shared/engine_types.h:N from BASE numbering to the
tree's (difflib equal blocks); run once on cites reset to BASE (C0659_resetcites.py). Unmapped cites reported, left."""
import re, sys, subprocess, difflib, os
if len(sys.argv) < 2: sys.exit(__doc__)
os.chdir(str(__import__('pathlib').Path(__file__).resolve().parents[2])); B = sys.argv[1]
MP = {}
for h in ('include/struct_types.h', 'src/shared/engine_types.h'):
    old = subprocess.run(['git', 'show', B + ':' + h], capture_output=True, text=True).stdout.split('\n')
    new = open(h).read().split('\n'); mp = {}
    for tag, a1, a2, b1, b2 in difflib.SequenceMatcher(None, old, new, autojunk=False).get_opcodes():
        if tag == 'equal':
            for k in range(a2 - a1): mp[a1 + k + 1] = b1 + k + 1
    MP[h] = mp
p = 'config/struct_dispositions.tsv'; L = open(p).read().split('\n'); n = miss = 0
rx = re.compile(r'(?<![\w./-])(include/struct_types\.h|src/shared/engine_types\.h):(\d+)')
for i, l in enumerate(L):
    if not l or l.startswith('#'): continue
    f = l.split('\t')
    if len(f) < 8: continue
    def sub(m):
        global n, miss
        v = MP[m.group(1)].get(int(m.group(2)))
        if v is None:
            miss += 1; print('UNMAPPED', f[0], m.group(0)); return m.group(0)
        if v != int(m.group(2)): n += 1
        return f'{m.group(1)}:{v}'
    f[7] = rx.sub(sub, f[7]); L[i] = '\t'.join(f)
if '--write' in sys.argv: open(p, 'w').write('\n'.join(L))
print('changed', n, 'unmapped', miss)
