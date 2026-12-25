"""fixmissA.py BASE FILE... [--write]: walker-missed `((Unkstruct_801202A0 *)*(s32 *)(X))->unkNN` (deref-cast actor bases the batch
retargeted, fields not respelled) -> the actor leaf; leaf from the BASE cast type's field type (occurrences paired in order)."""
import re, sys, subprocess
if len(sys.argv) < 2: sys.exit(__doc__)
R = str(__import__('pathlib').Path(__file__).resolve().parents[2]) + '/'; W = '--write' in sys.argv; args = [a for a in sys.argv[1:] if a != '--write']; B = args[0]
show = lambda p: subprocess.run(['git', 'show', f'{B}:{p}'], capture_output=True, text=True, cwd=R, errors='surrogateescape').stdout
HH = show('include/struct_types.h') + '\n' + show('src/shared/engine_types.h')
def vdef(k):
    e = HH.index('} %s;' % k); s = HH.rindex('typedef', 0, e); body = HH[s:e]
    if body.startswith('typedef struct {') and '\n' not in body.strip():
        pass
    f = {}
    for m in re.finditer(r'/\* 0x[0-9a-fA-F]+ \*/ ([^;]*?)\s*(unk\w+);', body): f[m.group(2)] = m.group(1)
    for m in re.finditer(r'\b(s8|u8|s16|u16|s32|u32|int|void \*) (\w+);', body): f.setdefault(m.group(2), m.group(1))
    return f
A = open(R + 'include/struct_types.h').read(); a = A.index('typedef struct Unkstruct_801202A0 {'); A = A[a:A.index('} Unkstruct_801202A0;')]
AM = {m.group(2): m.group(1) for m in re.finditer(r'/\* 0x[0-9a-f]+ \*/ (.*?) (unk\w+);', A)}
SG = {'s8': 's', 's16': 's', 's32': 's', 'int': 's', 'u8': 'u', 'u16': 'u', 'u32': 'u'}
WORD = 'union { s32 val; struct { u16 lo; union { u16 u; s16 s; } hi; } i; }'
def leaf(f, ft):
    ft = ft.strip(); am = AM.get(f)
    if am is not None and not am.startswith('union'): return f
    if am == WORD:
        if ft in ('s32', 'u32', 'int', 'void *'): return f + '.val'
        if ft == 'u16': return f + '.i.lo'
        return None
    if am is None:
        o = int(f[3:], 16)
        if o % 4 == 2 and AM.get('unk%X' % (o - 2)) == WORD and ft in SG: return 'unk%X.i.hi.%s' % (o - 2, SG[ft])
        return None
    if f == 'unk20': return f + ('.p' if ft == 'void *' else '.val' if ft in ('s32', 'u32', 'int') else '')
    if re.fullmatch(r'union \{ (u16 u; s16 s;|s16 s; u16 u;|s32 s; u32 u;|u32 u; s32 s;) \}', am) and ft in SG: return f + '.' + SG[ft]
    return None
CX = r'\(\((\w+) \*\)\*\(s32 \*\)\((?:[^()]|\([^()]*\))*\)\)->(unk[0-9A-F]+)(?![\w.\[])'
tot = bad = 0
for p in args[1:]:
    t = open(R + p, errors='surrogateescape').read(); o = show(p)
    nh = [m for m in re.finditer(CX, t) if m.group(1) == 'Unkstruct_801202A0']
    oh = list(re.finditer(CX, o))
    if not nh: continue
    # pair each new occurrence with the BASE occurrence at the same ordinal among all deref-casts
    na = list(re.finditer(CX, t))
    if len(na) != len(oh): print('BAD count', p, len(na), len(oh)); bad += 1; continue
    out = t
    for m, b in reversed(list(zip(na, oh))):
        if m.group(1) != 'Unkstruct_801202A0' or b.group(1) == 'Unkstruct_801202A0': continue
        ft = vdef(b.group(1)).get(b.group(2), "")
        lf = leaf(m.group(2), ft)
        if not lf: print("NOPATH", p, b.group(1), b.group(2), repr(ft), repr(AM.get(m.group(2), ''))[:60]); bad += 1; continue
        if lf != m.group(2): out = out[:m.start(2)] + lf + out[m.end(2):]; tot += 1
    if W and out != t: open(R + p, 'w', errors='surrogateescape').write(out)
print('sites', tot, 'bad', bad)
