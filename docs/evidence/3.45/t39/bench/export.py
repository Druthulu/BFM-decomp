"""winning bodies (method E, verified, lowest score then fewest lines), their leads and notes, C's and the other E run beside them, the run table"""
import csv,shutil,pathlib,os
D=pathlib.Path('../../../docs/evidence/3.45/t39'); f=lambda x: float(x) if x not in('','-') else 0
T=[r for r in csv.DictReader(open('judge/table.tsv'),delimiter='\t')]
V={l.split('\t')[0]:l.split('\t')[4:6] for l in open('judge/runs.tsv')}
K=['pointer_casts','value_casts','raw_offset_reads','goto','tricks']
W=D/'winners'; O=D/'other-runs'
for d in (W,O): shutil.rmtree(d,ignore_errors=True); d.mkdir()
bad={'9c51a0c1'}
for i in sorted({r['id'] for r in T}):
  es=[r for r in T if r['id']==i and r['method']=='E' and r['file']=='final.c']
  ok=sorted([r for r in es if r['env'] not in bad],key=lambda r:(sum(f(r[k]) for k in K),f(r['lines']),r['rep']))
  w=ok[0]; e=w['env']; fn,tu=V[e]
  def put(p,e,m,rep,extra=''):
    t=open(f'env/{e}/final.c',errors='surrogateescape').read()
    p.write_text(f'// T39 {i} {fn}, from {tu} at 95dbf19c8f, method {m} run {rep}{extra}\n'+t,errors='surrogateescape')
  put(W/f'{i}_{fn}.c',e,'E',w['rep'])
  for n in ('unnatural.txt','lead.c'):
    if os.path.exists(f'env/{e}/{n}'): shutil.copy(f'env/{e}/{n}',W/f'{i}_{fn}.{n}')
  for r in T:
    if r['id']==i and r['method'] in 'CE' and r['file']=='final.c' and r['env']!=e:
      put(O/f"{i}_{r['method']}{r['rep']}.c",r['env'],r['method'],r['rep'],', NOT a match in the whole file' if r['env'] in bad else '')
  if i=='P6': pass
cols=[c for c in T[0] if c not in('transcripts','model','requests','leaks','ideas','tool_calls')]
with open(D/'runs.tsv','w') as o:
  o.write('\t'.join(cols+['result'])+'\n')
  for r in T: o.write('\t'.join([r[c] for c in cols]+[{'9c51a0c1':'MATCH-ALONE','b6a8adb3':'NEEDS-SYMBOL'}.get(r['env'],'MATCH')])+'\n')
print(len(list(W.glob('*.c'))),len(list(O.iterdir())),len(T))
