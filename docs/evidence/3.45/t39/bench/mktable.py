# judge/table.tsv: one row per finished run (audit + metrics of final.c, E also first.c); judge/leaks.txt
import csv
from bench import *
import audit as A, metrics as M, arms
q=[l.rstrip("\n").split("\t") for l in open(JUDGE/"runs.tsv")]
rows=[];lk=[]
FAKE=re.compile(r"FAKE|if\s*\(\s*[01]\s*\)|\|\|\s*1\s*\)|&&\s*0\s*\)|\b(\w+)\s*=\s*\1\s*;")
for x in q:
  e,i,m,rep=x[:4]
  if rep not in ("1","2") or not (R/"env"/e/"final.c").exists(): continue
  a,l=A.audit(e); lk+=[(e,i,m,z) for z in l]
  for v in (("final.c","first.c") if m=="E" else ("final.c",)):
    f=R/"env"/e/v
    if not f.exists(): print("no",v,e); continue
    try: k=M.metrics(f,x[4])
    except SystemExit as z: print(z); continue
    t=f.read_text(errors="replace")
    d=dict(a); d["file"]=v; d.update(k); d["fake"]=len(set(x[:12] for x in arms.find(t)))+len(re.findall(r"FAKE",t)); d["tricks"]=len(set(x[:10] for x in arms.find(t))); d["ideas"]=int((JUDGE/e/"stall").exists()) if m=="D" else ""
    rows.append(d)
keys=list(dict.fromkeys(k for d in rows for k in d))
with open(JUDGE/"table.tsv","w") as o:
  w=csv.DictWriter(o,keys,delimiter="\t",lineterminator="\n"); w.writeheader(); w.writerows(rows)
open(JUDGE/"leaks.txt","w").write("".join("\t".join(z)+"\n" for z in lk))
print(len(rows),"rows;",len(lk),"leak lines")
