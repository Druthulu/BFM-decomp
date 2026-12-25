"""merge.py SCRATCH [OVERRIDE]: SCRATCH/*/judgments.tsv -> SCRATCH/all.tsv; OVERRIDE = a judge folder (a second-pass judge, `c9`) whose
rows replace every other judge's rows of the same type."""
import csv,glob,collections,sys
if len(sys.argv)<2 or sys.argv[1].startswith('-'): sys.exit(__doc__)
D=sys.argv[1].rstrip('/'); OV=set(sys.argv[2:])
rows=[]
for d in sorted(glob.glob(D+'/*/judgments.tsv')):
    c=d.split('/')[-2]
    with open(d) as f:
        for r in csv.DictReader(f,delimiter='\t'):
            r['judge']=c; rows.append(r)
ov={r['type'] for r in rows if r['judge'] in OV}
rows=[r for r in rows if r['judge'] in OV or r['type'] not in ov]
cols=['judge','type','source','verdict','parent','offset','variant','target','object','facts','conflicts','confidence']
with open(D+'/all.tsv','w') as f:
    f.write('\t'.join(cols)+'\n')
    for r in rows: f.write('\t'.join((r.get(k) or '').replace('\t',' ') for k in cols)+'\n')
v=collections.Counter(r['verdict'] for r in rows); print(len(rows),'rows',len({r['type'] for r in rows}),'types',dict(v))
p=collections.Counter((r['verdict'],r['parent'] if r['verdict']=='absorb' else r['target'] if r['verdict']=='fold' else '-') for r in rows)
for k,n in p.most_common(40): print(n,*k)
