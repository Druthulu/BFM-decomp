"""mark.py: rename the candidate members in TREE's struct to NAME__Q and follow the host gcc's errors until none are left (marked text -> mark/)."""
import os, re, subprocess, collections, concurrent.futures as cf, shutil, sys
H = os.path.dirname(os.path.abspath(__file__)); M = H + '/mark'
if os.path.exists(M): shutil.rmtree(M)
os.makedirs(M); subprocess.run(['cp', '-a', H + '/w/src0', M + '/src'], check=True); subprocess.run(['cp', '-a', H + '/w/include0', M + '/include'], check=True)
os.chdir(M)
p = 'include/struct_types.h'; t = open(p).read()
a = t.index('typedef struct Unkstruct_801202A0 {'); b = t.index('} Unkstruct_801202A0;', a); s = t[a:b]
F = 'unk2 unk1C unk34 unk36 unk58 unk84 unk86 unk88 unk8A unk8C unk94 unk98 unkB4 unkC0 unkC1 unkC2 unk76 unk70 unkFC unkFE unk10A'.split()
for f in F:
    s, n = re.subn(r'(?m)^(    /\* 0x[0-9a-f]+ \*/ union \{[^\n]*\} )%s;' % f, r'\1%s__Q;' % f, s); assert n == 1, (f, n)
for f in 'unk3A unk3E unk42 unk50 unk52 unk54 unk5C unk5E unk60'.split():
    s, n = re.subn(r'(union \{(?: u8 b;)? (?:u16 u; s16 s;|s16 s; u16 u;) \}) %s;' % f, r'\1 %s__Q;' % f, s); assert n == 1, (f, n)
s, n = re.subn(r'union \{ s32 s; u32 u; \} val;', 'union { s32 s; u32 u; } val__Q;', s); assert n == 1
t = t[:a] + s + t[b:]
t, n = re.subn(r'(union \{ u16 u; s16 s; \}) hi; \} i; \} HiLo32;', r'\1 hi__Q; } i; } HiLo32;', t); assert n == 1
open(p, 'w').write(t)
GCC = ('gcc -fsyntax-only -nostdinc -undef -U__GNUC__ -D__GNUC__=2 -Dmips -D__OPTIMIZE__ -Dpsx -D_PSYQ -D_MIPSEL -D_LANGUAGE_C -Iinclude -std=gnu89 -w -fpermissive '
       '-fmax-errors=0 -fdiagnostics-column-unit=byte').split()
env = dict(os.environ, LC_ALL='C')
def run(f):
    e = subprocess.run(GCC + [f], capture_output=True, text=True, errors='replace', env=env).stderr
    return [l for l in e.split('\n') if ' error: ' in l]
files = sorted(subprocess.run(['find', 'src', '-name', '*.c'], capture_output=True, text=True).stdout.split())
pat = re.compile(r"^([^:]+):(\d+):(\d+): error: '([^']*)'(?: \{aka '[^']*'\})? has no member named '(\w+)'")
LN = 'src/ov_SC07_002/ov_SC07_002_jr_8017C8D0.c'   # its #line would move the reported lines: off while probing
def sw(a, b):
    x = open(LN, 'rb').read(); open(LN, 'wb').write(x.replace(a, b))
sw(b'\n#line ', b'\n#pragma LN ')
todo = files
for it in range(1, 12):
    ed, other, types = collections.defaultdict(set), collections.Counter(), collections.Counter(); again = []
    with cf.ThreadPoolExecutor(16) as ex:
        for f, ls in zip(todo, ex.map(run, todo)):
            if ls: again.append(f)
            for l in ls:
                m = pat.match(l)
                if m: ed[os.path.normpath(m[1])].add((int(m[2]), int(m[3]), m[5])); types[m[4], m[5]] += 1
                else: other[re.sub(r'^\S+ ', '', l)[:150]] += 1
    n = miss = 0
    for f, E in ed.items():
        L = open(f, 'rb').read().split(b'\n')
        for ln, col, x in sorted(E, key=lambda k: (k[0], -k[1])):
            xb = x.encode(); r = L[ln - 1] if ln <= len(L) else b''; c = col - 1
            mm = re.match(rb'(->|\.)?\s*' + xb + rb'\b', r[c:])
            if not mm: miss += 1; print('MISS', f, ln, col, x, r[:120]); continue
            e = c + mm.end(); L[ln - 1] = r[:e] + b'__Q' + r[e:]; n += 1
        open(f, 'wb').write(b'\n'.join(L))
    print('pass', it, 'files probed', len(todo), 'marked', n, 'in', len(ed), 'miss', miss, flush=True)
    if it == 1:
        for k, v in types.most_common(60): print('  TYPE', v, k)
    for k, v in other.most_common(8): print('  OTHER', v, k)
    if not n: break
    todo = again
sw(b'\n#pragma LN ', b'\n#line ')
# the host gcc stays silent where a conflicting extern spoils the base's type; the target compiler reported these
for f, old, new in [('src/ov_SC04_011/ov_SC04_011_jr_8017D494.c', '((Unkstruct_801202A0 *)D_801EFC4C)->unk76.s;', '((Unkstruct_801202A0 *)D_801EFC4C)->unk76__Q.s;')]:
    x = open(f).read(); assert x.count(old) == 1; open(f, 'w').write(x.replace(old, new))
