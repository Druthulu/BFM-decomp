"""every body verify called SAME-CODE: its binary linked with that object, SHA1 against config/check.<alias>.sha"""
from verify import *
sys.path.insert(0,str(REPO/"tools"))
import delever_oracle as O
runs={l.split("\t")[0]:l.rstrip("\n").split("\t") for l in open(JUDGE/"runs.tsv")}
seen=set()
for vf in ("verify.txt","verify_p7.txt","verify2.txt"):
    cur=None
    for l in open(JUDGE/vf):
        w=l.split()
        if len(w)==4 and w[0] in runs: cur=(w[0],w[3])
        if "SAME-CODE" in l and cur and cur not in seen:
            seen.add(cur); e,n=cur; i=runs[e][1]; own,_=sites(P[i])
            for (tu,rec),(o,v,r) in zip(own,run(P[i],(R/"env"/e/n).read_text(errors="surrogateescape"),own)):
                print(i,runs[e][2],runs[e][3],e,n,rec["alias"],v,O.judge_linked(rec,r["obj"],"t39")[0],flush=True)
