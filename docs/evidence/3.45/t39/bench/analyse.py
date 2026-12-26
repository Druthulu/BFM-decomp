import csv,collections,statistics as S,sys
T=[r for r in csv.DictReader(open('judge/table.tsv'),delimiter='\t') if r['rep'] in '12']
f=lambda x: float(x) if x not in('','-',None) else 0.
stall=lambda r: r['stall'] not in('','-')
def cond(r):
  m=r['method']
  if r['file']=='first.c': return 'E first'
  if m in 'BD' and not stall(r): return 'A+'
  return {'A':'A+','B':'B stalled','D':'D stalled'}.get(m,m)
for r in T:
  r['c']=cond(r); r['score']=f(r['pointer_casts'])+f(r['value_casts'])+f(r['raw_offset_reads'])+f(r['goto'])+f(r['tricks'])
G=collections.defaultdict(lambda:collections.defaultdict(list))
for r in T: G[r['c']][r['id']].append(r)
K=['cost_usd','wall_s','checks','first_match_s','lines','pointer_casts','value_casts','raw_offset_reads','goto','volatile','do_while_0','tricks','fields_named','fields_unk','fields_union_step','locals_named','locals_throwaway','own_struct_types','own_inline_helpers','ledgered_macros','score']
base={r['id']:r for r in csv.DictReader(open('judge/baseline.tsv'),delimiter='\t')}
def line(lab,g,ids):
  n=sum(len(g[i]) for i in ids)
  print(lab,n,len(ids),*[round(sum(S.mean(f(r[k]) for r in g[i]) for i in ids),2) for k in K],sep='\t')
print('cond\truns\tfuncs\t'+'\t'.join(K))
al=sorted({r['id'] for r in T})
for grp in ('','P','O','C'):
  ids=[i for i in al if i.startswith(grp)]
  for c in ('A+','C','E first','E'): line(f'{grp or "all"} {c}',G[c],[i for i in ids if G[c][i]])
  b=[base[i] for i in ids]
  print(f'{grp or "all"} today','-',len(b),*[round(sum(f(x.get(k)) for x in b),2) if k in b[0] else '-' for k in K],sep='\t')
for c in ('B stalled','D stalled'):
  ids=[i for i in al if G[c][i]]
  print('--- same functions:',c,ids)
  for d in (c,'A+','C','E'): line(d,G[d],[i for i in ids if G[d][i]])
print('--- paired per function: mean score of runs')
def pair(a,b):
  w=l=t=0; o=[]
  for i in al:
    if not G[a][i] or not G[b][i]: continue
    x,y=S.mean(r['score'] for r in G[a][i]),S.mean(r['score'] for r in G[b][i])
    w+=x<y; l+=x>y; t+=x==y
  print(f'{a} lower than {b}: {w}, higher {l}, equal {t}')
for a,b in (('E','A+'),('E','C'),('C','A+'),('E','E first'),('E first','C')): pair(a,b)
print('--- run-to-run: |rep1-rep2| per function; mean'); 
for c in ('C','E','A+'):
  d=[max(r['score'] for r in v)-min(r['score'] for r in v) for v in G[c].values() if len(v)>1]
  print(c,round(S.mean(d),1),'median',S.median(d))
print('--- E vs C rep by rep totals', {(m,p):sum(r['score'] for r in T if r['method']==m and r['rep']==p and r['file']=='final.c') for m in 'CE' for p in '12'})
print('id\ttoday\tA+\tC\tE1\tE')
for i in al: print(i, sum(f(base[i][k]) for k in('pointer_casts','value_casts','raw_offset_reads','goto')),*[[int(r['score']) for r in G[c][i]] for c in('A+','C','E first','E')],sep='\t')
print('total cost',sum(f(r['cost_usd']) for r in T if r['file']=='final.c'), 'rep2',sum(f(r['cost_usd']) for r in T if r['file']=='final.c' and r['rep']=='2'))
