"""C0659_chk.py BASE OUT HEAD (HEAD = a folder with `git archive BASE src include` unpacked; cc1 asm of each unit against it): changed .c units vs BASE (plus .c units including a changed src .h); host gcc errors -> OUT.g1, cc1 errors -> OUT.cc1, asm diffs -> OUT.asm."""
import subprocess, sys, os, re
from multiprocessing import Pool
if len(sys.argv) != 4: sys.exit(__doc__)
HD = os.path.abspath(sys.argv[3]); O = os.path.abspath(sys.argv[2]); B = sys.argv[1]
ROOT = str(__import__('pathlib').Path(__file__).resolve().parents[2])
os.chdir(ROOT)
ch = subprocess.run(['git', 'diff', '--name-only', B, '--', 'src'], capture_output=True, text=True).stdout.split()
cs = set(f for f in ch if f.endswith('.c'))
hs = [os.path.basename(f) for f in ch if f.endswith('.h')]
if hs:
    g = subprocess.run(['grep', '-rlF', '--include=*.c'] + sum([['-e', h] for h in hs], []) + ['src'], capture_output=True, text=True).stdout.split()
    cs |= set(g)
cs = sorted(cs)
GCC = ['gcc', '-fsyntax-only', '-nostdinc', '-undef', '-U__GNUC__', '-D__GNUC__=2', '-Dmips', '-D__OPTIMIZE__', '-Dpsx', '-D_PSYQ',
       '-D_MIPSEL', '-D_LANGUAGE_C', '-Iinclude', '-std=gnu89', '-w', '-fpermissive', '-fmax-errors=0', '-fdiagnostics-column-unit=byte']
def g1(f):
    p = subprocess.run(GCC + [f], capture_output=True, text=True, errors='replace')
    return [l for l in p.stderr.split('\n') if ': error:' in l]
def gen(root, f):
    cmd = ('cd %s && mipsel-linux-gnu-cpp -lang-c -Iinclude -undef -Wall -fno-builtin -Dmips -D__GNUC__=2 -D__OPTIMIZE__ -Dpsx -D_PSYQ -D_MIPSEL -D_LANGUAGE_C %s 2>/dev/null'
           ' | ' + ROOT + '/tools/bin/gcc-2.7.2-psx/cc1 -quiet -O2 -G0 -mips1 -mcpu=3000 -mgas -msoft-float -fgnu-linker -o - 2>/dev/null' % (root, f))
    o = subprocess.run(['bash', '-c', cmd], capture_output=True, text=True, errors='replace').stdout
    return [l for l in o.split('\n') if not re.match(r'\s*#|.*(\.ident|\.file)', l)]
def ad(f):
    if not os.path.exists(os.path.join(HD, f)): return f + ' NEW'
    a, b = gen(HD, f), gen(ROOT, f)
    return None if a == b and len(b) > 5 else f + ' DIFF %d/%d' % (len(a), len(b))
def c1(f):
    p = subprocess.run(['bash', 'tools/type_wave/judge/cc1chk.sh', f], capture_output=True, text=True, errors='replace')
    return [l for l in p.stdout.split('\n') if l.strip()]
with Pool(12) as P:
    a = P.map(g1, cs); b = P.map(c1, cs)
    if os.path.isdir(HD): d = [x for x in P.map(ad, cs) if x]; open(O + '.asm', 'w').write(''.join(x + '\n' for x in d)); print('asm diffs', len(d))
open(O + '.files', 'w').write('\n'.join(cs) + '\n')
open(O + '.g1', 'w').write(''.join(l + '\n' for x in a for l in x))
open(O + '.cc1', 'w').write(''.join(l + '\n' for x in b for l in x))
print('units', len(cs), 'g1', sum(map(len, a)), 'cc1', sum(map(len, b)))
