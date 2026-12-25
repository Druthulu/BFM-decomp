"""split.py KEYFILE OUT: greedy batch lines; keys on one line never declare different field text at one offset."""
import re, sys
if len(sys.argv) != 3: sys.exit(__doc__)
H = (open('include/struct_types.h').read() + '\n' + open('src/shared/engine_types.h').read()).split('\n')
end = {}
for i, l in enumerate(H):
    m = re.match(r'\}\s*(\w+);', l)
    if m: end[m.group(1)] = i
def fields(k):
    if k not in end: return None
    i = end[k]; j = i
    while not H[j].startswith('typedef'): j -= 1
    body = '\n'.join(H[j+1:i]); f = {}
    # top-level members only: split on offset comments
    parts = re.split(r'/\* 0x([0-9a-fA-F]+) \*/', body)
    for off, txt in zip(parts[1::2], parts[2::2]):
        t = re.sub(r'/\*.*?\*/', '', txt, flags=re.S); t = re.sub(r'\s+', ' ', t).strip()
        if re.match(r'u8 pad\w*\[', t): continue
        t = re.sub(r'\s*\w+(\[[^\]]*\])?;\s*$', '', t)  # drop member name
        f[int(off, 16)] = t
    return f
lines = []; solo = []
for k in open(sys.argv[1]).read().split():
    f = fields(k)
    if f is None: solo.append(k); continue
    for ln in lines:
        if all(ln['f'].get(o, t) == t for o, t in f.items()):
            ln['k'].append(k); ln['f'].update(f); break
    else:
        lines.append({'k': [k], 'f': dict(f)})
lines += [{"k": [k], "f": {}} for k in solo]
open(sys.argv[2], "w").write(''.join(','.join(l['k']) + '\n' for l in lines))
print(len(lines), [len(l['k']) for l in lines])
