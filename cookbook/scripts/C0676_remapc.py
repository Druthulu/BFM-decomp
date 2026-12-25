"""remapc.py [--write] (after C0673_remap2.py): survivor/wall evidence cites `src/....c:N` (and `path lines A-B`) in files changed vs HEAD, remapped HEAD -> tree by difflib."""
import re, sys, subprocess, difflib, os
os.chdir(str(__import__('pathlib').Path(__file__).resolve().parents[2]))
ch = set(subprocess.run(['git', 'diff', '--name-only', 'HEAD', '--', 'src'], capture_output=True, text=True).stdout.split())
ch = {c for c in ch if c.endswith('.c') or (c.endswith('.h') and c != 'src/shared/engine_types.h')}
MP = {}
def mp(p):
    if p not in MP:
        old = subprocess.run(['git', 'show', 'HEAD:' + p], capture_output=True, text=True).stdout.split('\n'); new = open(p).read().split('\n'); m = {}
        for tag, a1, a2, b1, b2 in difflib.SequenceMatcher(None, old, new, autojunk=False).get_opcodes():
            if tag == 'equal':
                for k in range(a2 - a1): m[a1 + k + 1] = b1 + k + 1
        MP[p] = m
    return MP[p]
P = 'config/struct_dispositions.tsv'; L = open(P).read().split('\n'); n = 0
rx = re.compile(r'(?<![\w./-])(src/[\w./-]+\.[ch])(:| lines )(\d+)(?:-(\d+))?')
for i, l in enumerate(L):
    f = l.split('\t')
    if l.startswith('#') or len(f) < 9 or f[4] not in ('survivor', 'wall'): continue
    def sub(m):
        global n
        p = m.group(1)
        if p not in ch: return m.group(0)
        M = mp(p); a = M.get(int(m.group(3))); b = M.get(int(m.group(4))) if m.group(4) else None
        if a is None or (m.group(4) and b is None): print('UNMAPPED', f[0], m.group(0)); return m.group(0)
        r = f'{p}{m.group(2)}{a}' + (f'-{b}' if b else '')
        if r != m.group(0): n += 1; print(f[0], m.group(0), '->', r)
        return r
    f[7] = rx.sub(sub, f[7]); L[i] = '\t'.join(f)
if '--write' in sys.argv: open(P, 'w').write('\n'.join(L))
print('remapped', n)
