"""actform.py BASE: restore the actor block's single-line member form and its member comments after a --write: a member whose
code (comments stripped) equals BASE's keeps BASE's line; a changed member is collapsed to one line + BASE's trailing comment."""
import re, sys, subprocess
if len(sys.argv) != 2: sys.exit(__doc__)
ROOT = str(__import__('pathlib').Path(__file__).resolve().parents[2])
H = ROOT + '/include/struct_types.h'
old = subprocess.run(['git', 'show', sys.argv[1] + ':include/struct_types.h'], capture_output=True, text=True, cwd=ROOT).stdout
new = open(H).read()
A, Z = 'typedef struct Unkstruct_801202A0 {', '} Unkstruct_801202A0;'
def members(s):
    a, b = s.index(A) + len(A), s.index(Z)
    body = s[a:b]; out = []; cur = None
    for l in body.split('\n')[1:]:
        if re.match(r'    /\* 0x[0-9a-f]{4} \*/', l) or re.match(r'    /\* T', l):
            if cur is not None: out.append(cur)
            cur = l
        elif l == '':
            continue
        else:
            cur += '\n' + l
    out.append(cur); return a, b, out
def code(m): return re.sub(r'\s+', ' ', re.sub(r'/\*.*?\*/', '', m, flags=re.S)).strip()
def tail(m):
    t = re.search(r';(\s*/\*.*\*/)\s*$', m); return t.group(1) if t else ''
def one(m):
    off = re.match(r'(    /\* 0x[0-9a-f]{4} \*/ )', m).group(1)
    c = m[len(off):]
    c = re.sub(r'\{\n\s+', '{ ', c); c = re.sub(r';\n\s+', '; ', c); c = re.sub(r'\n\s*\}', ' }', c)
    return off + c
_, _, om = members(old); a, b, nm = members(new)
O = {re.match(r'    /\* (0x[0-9a-f]{4}|T)', m).group(1): m for m in om}
res = []; kept = chg = 0
for m in nm:
    k = re.match(r'    /\* (0x[0-9a-f]{4}|T)', m).group(1); o = O.get(k)
    if o is not None and code(o) == code(m): res.append(o); kept += 1; continue
    l = one(m)
    if o is not None and tail(o) and not tail(l): l += tail(o)
    res.append(l); chg += 1; print('CHANGED', l[:160])
open(H, 'w').write(new[:a] + '\n' + '\n'.join(res) + '\n' + new[b:])
print('kept', kept, 'changed', chg)
