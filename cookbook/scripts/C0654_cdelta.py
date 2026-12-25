# C0654_cdelta.py [TYPE]: per type, C-form `((T *)base)->` matches in removed vs added diff lines over src/include (T18.c21); with TYPE its count per file
import re, subprocess, collections
rx = re.compile(r'\(\((\w+) \*+\)\s*[^()]*?\)->')
d = subprocess.run(['git', 'diff', '-U0', 'HEAD', '--', 'src', 'include'], capture_output=True, text=True).stdout
c = collections.Counter(); where = collections.defaultdict(list); f = ''
for l in d.split('\n'):
    if l.startswith('+++ '): f = l[6:]; continue
    if l.startswith('---'): continue
    if l[:1] in '+-':
        for m in rx.finditer(l):
            s = 1 if l[0] == '+' else -1; c[m.group(1)] += s; where[m.group(1)].append((s, f))
for t, n in sorted(c.items(), key=lambda x: -x[1]):
    if n: print(t, n, collections.Counter(w for s, w in where[t] if s > 0).most_common(4) if n > 0 else '')
import sys
pf = collections.Counter()
for s, w in where[sys.argv[1] if len(sys.argv) > 1 else 'Unkstruct_801202A0']: pf[w] += s
print({k: v for k, v in pf.items() if v})
