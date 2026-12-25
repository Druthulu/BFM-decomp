# split a keys file into N chunk lines, keeping every member-token set in one chunk; usage: chunk.py KEYS LINEFILE N OUTDIR [EXCLUDE]
import sys,collections,os
if len(sys.argv)<5: sys.exit('C0635_chunk.py KEYS LINEFILE N OUTDIR [EXCLUDE]')
keys,linef,n,out=sys.argv[1],sys.argv[2],int(sys.argv[3]),sys.argv[4]
ex=set(l.split('\t')[0].strip() for l in open(sys.argv[5])) if len(sys.argv)>5 else set()
os.makedirs(out,exist_ok=True)
G=collections.defaultdict(list)
for l in open(keys):
    if not l.strip(): continue
    c=l.rstrip('\n').split('\t')
    if c[0] in ex: continue
    G[' '.join(sorted(x for x in c[1:] if x.startswith('member:')))].append(l)
L=open(linef).read().rstrip('\n').split('\t')
bins=[[] for _ in range(n)]
for g,ls in sorted(G.items(),key=lambda x:-len(x[1])):
    if g=='':                      # token-free sources: spread
        for i,l in enumerate(ls): bins[i%n].append(l)
    else: min(bins,key=len).extend(ls)
for i,b in enumerate(bins):
    kf=f'{out}/k{i:02d}.txt'; open(kf,'w').write(''.join(b))
    open(f'{out}/c{i:02d}.line','w').write('\t'.join(L[:3]+[os.path.abspath(kf)])+'\n')
print([len(b) for b in bins])
