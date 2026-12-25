"""partition.py N (run in the wave's scratch folder): pending.tsv + led_pend.tsv (status.py writes both) + inventory.tsv (a copy of
cache/struct_inventory.tsv) -> list1.tsv .. listN.tsv, one per judge, grouped by region; types to leave out in skip.txt (optional)."""
import csv,os,re,collections,sys
if len(sys.argv)<2 or not sys.argv[1].isdigit(): sys.exit(__doc__)
N=int(sys.argv[1])
pend={r['type']:r for r in csv.DictReader(open('pending.tsv'),delimiter='\t')}
inv={r['key']:r for r in csv.DictReader(open('inventory.tsv'),delimiter='\t')}
led={}
for l in open('led_pend.tsv'):
    f=l.rstrip('\n').split('\t'); led[f[0]]=f
def region(k):
    f=led[k]; t=' '.join(f[7:9])
    m=re.search(r'src/([A-Za-z0-9_]+)',t)
    if m:
        r=m.group(1)
        if r.startswith('8') or r=='resident': return 'main'
        if r=='shared': return 'shared'
        return re.sub(r'_[0-9]+$','',r) if not r.startswith('md') else r.rsplit('_',1)[0]
    return 'shared' if 'engine_types' in f[2] else 'other'
skip=set(open('skip.txt').read().split()) if os.path.exists('skip.txt') else set()
types=[k for k in led if k not in skip]
reg={k:region(k) for k in types}
# families: keep the pending.tsv group 'fam2+' members together (one bucket)
fam=[k for k in types if pend.get(k,{}).get('group')=='fam2+']
buckets=collections.defaultdict(list)
for k in types:
    if k in fam: continue
    buckets[reg[k]].append(k)
buckets['families']=fam
order=sorted(buckets,key=lambda b:(b,))
print({b:len(v) for b,v in buckets.items()})
flat=[(b,k) for b in order for k in sorted(buckets[b],key=lambda k:led[k][2])]
per=max(1,-(-len(flat)//N))
cols=['type','bucket','disposition','class','kind','size','fields','tus','binaries','access','G','P','R','L','file_line','evidence','reason']
for j in range(N):
    part=flat[j*per:(j+1)*per]
    with open(f'list{j+1}.tsv','w') as o:
        o.write('\t'.join(cols)+'\n')
        for b,k in part:
            f=led[k]; i=inv.get(k,{})
            o.write('\t'.join([k,b,f[4],f[6],f[1],f[3],i.get('fields_total','?'),i.get('tus','?'),i.get('binaries','?'),i.get('access_sites','?'),i.get('globals','?'),i.get('params','?'),i.get('returns','?'),i.get('locals','?'),f[2],f[7],f[8] if len(f)>8 else '-'])+'\n')
    print(j+1,len(part),collections.Counter(b for b,_ in part).most_common())
