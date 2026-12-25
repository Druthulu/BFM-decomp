"""acmp.py OVA FA OVB FB CACHE (CACHE = a scratch folder for the cc1 output; clear it after a compile error, C0668): C0630 merge test on compiled code (the build matches retail, so cc1 asm = retail): handler asm with
symbols/labels masked identical, AND its dispatch tables (D_ labels it addresses) same length with pairwise identical functions."""
import sys, re, glob, os, subprocess, functools
if len(sys.argv) != 6: sys.exit(__doc__)
C = os.path.abspath(sys.argv[5]) + '/'
R = str(__import__('pathlib').Path(__file__).resolve().parents[2])
os.chdir(R)
os.makedirs(C, exist_ok=True)


def unit_asm(f):
    out = C + f.replace('/', '_') + '.s'
    if not os.path.exists(out):
        cmd = ('mipsel-linux-gnu-cpp -lang-c -Iinclude -undef -Wall -fno-builtin -Dmips -D__GNUC__=2 -D__OPTIMIZE__ -Dpsx -D_PSYQ'
               ' -D_MIPSEL -D_LANGUAGE_C %s 2>/dev/null | tools/bin/gcc-2.7.2-psx/cc1 -quiet -O2 -G0 -mips1 -mcpu=3000 -mgas'
               ' -msoft-float -fgnu-linker -o - 2>/dev/null' % f)
        open(out, 'w').write(subprocess.run(['bash', '-c', cmd], capture_output=True, text=True, errors='replace').stdout)
    return open(out).read()


@functools.lru_cache(None)
def fasm(ov, fn):
    for f in sorted(glob.glob(f'src/{ov}/*.c')):
        s = unit_asm(f)
        m = re.search(r'\.ent\s+' + fn + r'\n(.*?)\.end\s+' + fn + r'\b', s, re.S)
        if m:
            return m.group(1)
    return None


def mask(a):
    L = []
    for l in a.split('\n'):
        l = l.strip()
        if not l or l.startswith(('#', '.loc', '.frame', '.mask', '.fmask')):
            continue
        l = re.sub(r'\b(func|D|jtbl|guess)_\w+', 'SYM', l)
        l = re.sub(r'\$L\d+', 'L', l)
        l = re.sub(r'\b[A-Za-z_]\w*(?=\s*(\+|$|\)|,))', lambda m: m.group(0) if m.group(0).startswith('$') else m.group(0), l)
        L.append(l)
    return L


def tables(a):
    return list(dict.fromkeys(re.findall(r'\b(D_[0-9A-F]{8})\b', a)))


def tbl(ov, lab):
    o = subprocess.run(['/usr/bin/python3', 'cookbook/scripts/C0661_tbl.py', ov, lab], capture_output=True, text=True).stdout.split()
    return o[1:] if len(o) > 1 and o[1] != 'NOTFOUND' else None


def cmp(oa, fa, ob, fb, depth=0, seen=None):
    seen = seen if seen is not None else set()
    if (fa, fb) in seen:
        return True, []
    seen.add((fa, fb))
    a, b = fasm(oa, fa), fasm(ob, fb)
    if a is None or b is None:
        return False, [f'{fa}/{fb}: MISSING asm']
    ma, mb = mask(a), mask(b)
    msg = []
    same = ma == mb
    if not same:
        n = sum(1 for x, y in zip(ma, mb) if x != y) + abs(len(ma) - len(mb))
        msg.append(f'{fa}/{fb}: asm differs ({len(ma)} vs {len(mb)} lines, {n} differ)')
    if depth < 2:
        ta = [(l, tbl(oa, l)) for l in tables(a)]
        tb = [(l, tbl(ob, l)) for l in tables(b)]
        ta = [x for x in ta if x[1] and any(w.startswith('func_') for w in x[1])]
        tb = [x for x in tb if x[1] and any(w.startswith('func_') for w in x[1])]
        if [len(t) for _, t in ta] != [len(t) for _, t in tb]:
            same = False; msg.append(f'{fa}/{fb}: tables {[len(t) for _, t in ta]} vs {[len(t) for _, t in tb]}')
        for (la, xa), (lb, xb) in zip(ta, tb):
            for p, q in zip(xa, xb):
                if p.startswith('func_') and q.startswith('func_'):
                    s2, m2 = cmp(oa, p, ob, q, depth + 1, seen)
                    same &= s2; msg += m2
                elif p.startswith('func_') != q.startswith('func_'):
                    same = False; msg.append(f'{la}/{lb}: {p} vs {q}')
    return same, msg


if __name__ == '__main__':
    s, m = cmp(*sys.argv[1:5])
    print('SAME' if s else 'DIFFERENT', sys.argv[1:5], '; '.join(m)[:600])
