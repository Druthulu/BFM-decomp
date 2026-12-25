"""fixalias.py BASE OLD NEW [--write]: OLD = lines `ALIAS TARGET` at BASE, NEW = the retargeted aliases; casts through alias typedefs the batch retargeted to the actor (`((Alias *)X)->unkNN`, X a name or
a `*(s32 *)(...)` deref) -> the actor leaf; leaf from the alias's BASE target field type (fixmissA.leaf)."""
import re, sys, subprocess
if len(sys.argv) < 4: sys.exit(__doc__)
OLDF, NEWF = sys.argv[2:4]
sys.argv = [sys.argv[0], sys.argv[1]] + (['--write'] if '--write' in sys.argv else [])
W = '--write' in sys.argv; B = sys.argv[1]; R = str(__import__('pathlib').Path(__file__).resolve().parents[2]) + '/'
exec(open(R + 'cookbook/scripts/C0660_fixmissA.py').read().split('CX = ')[0].replace("args = [a for a in sys.argv[1:] if a != '--write']; B = args[0]", ''))
OLD = dict(l.split() for l in open(OLDF) if l.strip())
NEW = set(open(NEWF).read().split())
tot = bad = 0
for al in sorted(NEW):
    tg = OLD[al]
    fs = subprocess.run(['grep', '-rlw', al, 'src'], capture_output=True, text=True, cwd=R).stdout.split()
    CX = r'\(\(%s \*\)\s*(?:\*\(s32 \*\)\((?:[^()]|\([^()]*\))*\)|\(\w+\)|\w+)\)\s*->\s*(unk[0-9A-F]+)(?![\w.\[])' % al
    for p in fs:
        t = open(R + p, errors='surrogateescape').read(); out = t
        for m in reversed(list(re.finditer(CX, t))):
            ft = vdef(tg).get(m.group(1), '')
            lf = leaf(m.group(1), ft)
            if not lf: print('NOPATH', p, al, tg, m.group(1), repr(ft)); bad += 1; continue
            if lf != m.group(1): out = out[:m.start(1)] + lf + out[m.end(1):]; tot += 1
        if W and out != t: open(R + p, 'w', errors='surrogateescape').write(out)
print('sites', tot, 'bad', bad)
