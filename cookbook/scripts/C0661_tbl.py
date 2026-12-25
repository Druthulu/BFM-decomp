"""tbl.py OVL LABEL: print the .word entries of a data label in asm/<ovl>/data/*.s (until next label)."""
import re, sys, glob
if len(sys.argv) != 3: sys.exit(__doc__)
ov, lab = sys.argv[1:3]
for p in glob.glob(f'asm/{ov}/data/*.s'):
    L = open(p, errors='replace').read().split('\n')
    for i, l in enumerate(L):
        if re.match(r'\s*(glabel|dlabel)?\s*' + lab + r':?\s*$', l) or l.strip() in (lab + ':', 'glabel ' + lab, 'dlabel ' + lab):
            out = []
            for x in L[i+1:i+40]:
                if re.search(r'(glabel|dlabel)\s|^\w+:', x): break
                m = re.search(r'\.word\s+(\S+)', x)
                if m: out.append(m.group(1))
            print(lab, ' '.join(out)); sys.exit()
print(lab, 'NOTFOUND')
