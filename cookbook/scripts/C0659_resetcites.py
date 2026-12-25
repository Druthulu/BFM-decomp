"""resetcites.py BASE: evidence column back to BASE's text where it differs only in include/struct_types.h:N or src/shared/engine_types.h:N cites."""
import subprocess, sys, re
if len(sys.argv) != 2: sys.exit(__doc__)
ROOT = str(__import__('pathlib').Path(__file__).resolve().parents[2])
B = sys.argv[1]; p = ROOT + '/config/struct_dispositions.tsv'
old = {l.split('\t')[0]: l.split('\t') for l in subprocess.run(['git', 'show', B + ':config/struct_dispositions.tsv'], capture_output=True, text=True, cwd=ROOT).stdout.split('\n') if l and not l.startswith('#')}
st = lambda s: re.sub(r'(include/struct_types|src/shared/engine_types)\.h:\d+', 'H', s)
L = open(p).read().split('\n'); n = 0
for i, l in enumerate(L):
    if not l or l.startswith('#'): continue
    f = l.split('\t'); o = old.get(f[0])
    if o and len(f) > 7 and len(o) > 7 and f[7] != o[7] and st(f[7]) == st(o[7]): f[7] = o[7]; L[i] = '\t'.join(f); n += 1
open(p, 'w').write('\n'.join(L)); print('reset', n)
