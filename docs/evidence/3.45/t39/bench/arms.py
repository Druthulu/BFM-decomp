# written-for-the-compiler forms the regex in mktable misses: if/else with identical arms, a store overwritten at once, `x = x`, unused reads
import re,sys
from bench import nocomment
def block(t,k):
  if t[k]!='{':
    e=t.index(';',k); return t[k:e+1],e+1
  d=0
  for j in range(k,len(t)):
    d+=(t[j]=='{')-(t[j]=='}')
    if d==0: return t[k:j+1],j+1
def find(t):
  t=re.sub(r'\s+','',nocomment(t)); out=[]
  for m in re.finditer(r'if\(',t):
    d=1;j=m.end()
    while d: d+=(t[j]=='(')-(t[j]==')'); j+=1
    try:
      a,k=block(t,j)
      if t[k:k+4]=='else':
        b,_=block(t,k+4)
        if a==b: out.append('same arms '+a[:60])
        elif 0<len(a) and a.strip('{}').split(';')[-2:]==b.strip('{}').split(';')[-2:] and a.count(';')<2: out.append('')
    except Exception: pass
  for m in re.finditer(r'(?<=[;{}])(\w+)=([^;=]+);\1=([^;]+);',t):
    if not re.search(r'\b'+m[1]+r'\b',m[3]): out.append('dead store '+m[0][:60])
  for m in re.finditer(r'(?<![\w.>])(\w+)=\1;|if\([01]\)|\|\|1\)|&&0\)|do\{(?:(?!while).)*\}while\(0\)',t): out.append('const/self '+m[0][:50])
  return [x for x in out if x]
if __name__=='__main__':
  import os
  for l in open('judge/runs.tsv'):
    e,i,m,rep=l.split('\t')[:4]
    f=f'env/{e}/final.c'
    if rep in('1','2') and os.path.exists(f):
      for x in find(open(f,errors='replace').read()): print(i,m,rep,e,x)
