"""batches.py SCRATCH NAME JUDGES SEL: SCRATCH/all.tsv (merge.py) -> SCRATCH/batch_NAME.tsv, the rows of JUDGES (c1,c2,..) whose type is not
finished in the ledger; SEL = parents (comma) | actC | actV | actor | render | foldsurv | surv | otherabsorb."""
import csv,collections,sys
if len(sys.argv)!=5: sys.exit(__doc__)
D=sys.argv[1].rstrip('/'); name,judges,sel=sys.argv[2],set(sys.argv[3].split(',')),sys.argv[4]
rows=[r for r in csv.DictReader(open(D+'/all.tsv'),delimiter='\t') if r['judge'] in judges and r['verdict']!='refuse']
A='Unkstruct_801202A0'
def pick(r):
    if sel=='actC': return r['verdict']=='absorb' and r['parent']==A and r['variant'] in('-','')
    if sel=='actV': return r['verdict']=='absorb' and r['parent']==A and r['variant'] not in('-','')
    if sel=='foldsurv': return r['verdict'] in('fold','survivor','scalar')
    if sel=='actor': return r['verdict']=='absorb' and r['parent']=='Unkstruct_801202A0'
    if sel=='render': return r['verdict']=='absorb' and r['parent'] in ('RenderHead','Unkstruct_800B5BD8','Unkstruct_8001C9D0')
    if sel=='surv': return r['verdict'] in('survivor','scalar','dead')
    if sel=='otherabsorb': return r['verdict']=='absorb' and r['parent']!=A
    return r['verdict']=='absorb' and r['parent'] in sel.split(',')
led={}
for l in open('config/struct_dispositions.tsv'):
    if l.startswith('#'): continue
    f=l.rstrip('\n').split('\t')
    if len(f)>8: led.setdefault(f[0],[]).append((f[4],f[8]))
def fin(d,r): return d in('survivor','wall') or (d in('fold','absorb','scalar') and ' applied:' in r)
done={k for k,v in led.items() if v and all(fin(d,r) for d,r in v)}
B=[r for r in rows if pick(r) and r['type'] not in done]
cols=list(rows[0].keys())
with open(f'{D}/batch_{name}.tsv','w') as f:
    f.write('\t'.join(cols)+'\n')
    for r in B: f.write('\t'.join(r[c] or '' for c in cols)+'\n')
print(name,len(B),'rows',len({r['type'] for r in B}),'types',collections.Counter(r['parent'] or r['verdict'] for r in B).most_common())
