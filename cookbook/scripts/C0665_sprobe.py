"""sprobe.py MAP [--write]: gprobe (C0652) with regex rewrites. MAP lines `PARENT<TAB>X<TAB>REGEX<TAB>REPL` (several per X tried
in order; REGEX matched at the member's column); PARENT expands to every typedef alias (transitive) in the type headers."""
import os, re, sys, subprocess, collections, concurrent.futures as cf
if len(sys.argv) < 2: sys.exit(__doc__)
MAPF = os.path.abspath(sys.argv[1])
os.chdir(str(__import__('pathlib').Path(__file__).resolve().parents[2]))
hs = open('include/struct_types.h').read() + open('src/shared/engine_types.h').read()
al = collections.defaultdict(set)
for a, b in re.findall(r'^typedef (?:struct )?(\w+) (\w+);', hs, re.M): al[a].add(b)
def names(p):
    out, st = {p}, [p]
    while st:
        for b in al.get(st.pop(), ()):
            if b not in out: out.add(b); st.append(b)
    return out
M = collections.defaultdict(list)
for l in open(MAPF).read().split('\n'):
    if l.strip() and not l.startswith('#'):
        p, x, rx, r = l.split('\t')
        for t in names(p): M[(t, x)].append((re.compile(rx), r))
W = '--write' in sys.argv
GCC = ['gcc', '-fsyntax-only', '-nostdinc', '-undef', '-U__GNUC__', '-D__GNUC__=2', '-Dmips', '-D__OPTIMIZE__', '-Dpsx', '-D_PSYQ',
       '-D_MIPSEL', '-D_LANGUAGE_C', '-Iinclude', '-std=gnu89', '-w', '-fpermissive', '-fmax-errors=0', '-fdiagnostics-column-unit=byte']
files = sorted(subprocess.run(['find', 'src', '-name', '*.c'], capture_output=True, text=True).stdout.split())
def run(f):
    p = subprocess.run(GCC + [f], capture_output=True, text=True, errors='replace')
    return [l for l in p.stderr.split('\n') if 'has no member named' in l]
with cf.ThreadPoolExecutor(16) as ex:
    res = list(ex.map(run, files))
pat = re.compile(r"^([^:]+):(\d+):(\d+): error: ‘([\w ]+)’(?: \{aka ‘(?:struct |union )?([^’]*)’\})? has no member named ‘(\w+)’")
edits = collections.defaultdict(dict); miss = collections.Counter(); n = 0; nomatch = 0
for lst in res:
    for l in lst:
        m = pat.match(l)
        if not m: miss['unparsed ' + l[:120]] += 1; continue
        f, ln, col, t, aka, x = m.groups()
        t = t.replace('struct ', '').replace('union ', '')
        r = M.get((t, x)) or (aka and M.get((aka, x)))
        if not r: miss[f'{t}/{aka} .{x}'] += 1; continue
        edits[os.path.normpath(f)][(int(ln), int(col))] = (x, r)
bad = 0; byrep = collections.Counter()
for f, E in edits.items():
    L = open(f).read().split('\n')
    for (ln, col), (x, rs) in sorted(E.items(), key=lambda k: (k[0][0], -k[0][1])):
        s = L[ln - 1]; c = col - 1
        if s[c:c + len(x)] != x:
            mm = re.match(r'(->|\.)\s*' + x + r'\b', s[c:])
            if mm: c += mm.end() - len(x)
        if s[c:c + len(x)] != x or (c + len(x) < len(s) and re.match(r'\w', s[c + len(x)])):
            bad += 1; print('COLMISS', f, ln, col, x, s.strip()[:120]); continue
        for rx, r in rs:
            mm = rx.match(s, c)
            if mm:
                L[ln - 1] = s[:c] + r + s[mm.end():]; n += 1; byrep[(x, r)] += 1; break
        else:
            nomatch += 1
    if W: open(f, 'w').write('\n'.join(L))
print('sites', n, 'files', len(edits), 'colmiss', bad, 'nomatch', nomatch, 'write' if W else 'dry')
for k, v in sorted(byrep.items()): print('REP', v, k)
for k, v in miss.most_common(40): print('UNMAPPED', v, k)
