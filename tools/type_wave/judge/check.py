#!/usr/bin/python3
# check.py (run in the judge's folder): coverage + cite count check of judgments.tsv against list.tsv
import csv,re,collections
L=[r['type'] for r in csv.DictReader(open('list.tsv'),delimiter='\t')]
J=list(csv.DictReader(open('judgments.tsv'),delimiter='\t',quoting=csv.QUOTE_NONE))
have={r['type'] for r in J}
print('list',len(L),'missing',[t for t in L if t not in have],'extra',[t for t in have if t not in L])
for r in J:
    n=len(re.findall(r'[\w./-]+\.(?:c|h|s|txt|tsv):\d+',r['facts']))
    if n<2 or len(r)!=11: print('weak',r['type'],n,len(r))
print(collections.Counter(r['verdict'] for r in J))
