"""status.py SCRATCH: every pending row of config/struct_dispositions.tsv -> SCRATCH/pending.tsv (with the wave list's group and region) and
SCRATCH/led_pend.tsv (the ledger rows, partition.py's input); prints the counts."""
import csv,sys,collections
if len(sys.argv)!=2 or sys.argv[1].startswith('-'): sys.exit(__doc__)
D=sys.argv[1].rstrip('/')
W='docs/ops/p345-t16-waves.tsv'; L='config/struct_dispositions.tsv'
def rows(p):
    with open(p) as f:
        lines=[l for l in f if not l.startswith('#')]
    return list(csv.DictReader(lines,delimiter='\t'))
waves=rows(W); led={r['key']:r for r in rows(L)}
a3=[w for w in waves if True]
st=collections.Counter(); grp=collections.Counter(); reg=collections.Counter(); pend=[]
for w in a3:
    r=led.get(w['type'])
    if r is None: st['missing']+=1; continue
    d=r['disposition']; fin = d in('survivor','wall') or (d in('fold','absorb','scalar') and ' applied:' in r['reason'])
    st[d+(' fin' if fin else ' pend')]+=1
    if not fin: pend.append(w); grp[w['group']]+=1; reg[w['region']]+=1
print('ALL',len(a3),dict(st)); print('pending',len(pend)); print('groups',grp.most_common(12)); print('regions',reg.most_common(8))
cas=sum(int(w['casts']) for w in pend); print('casts',cas, 'sources',sum(int(w['n_sources']) for w in pend))
tc=collections.Counter(w['top_cand'] for w in pend); print('topcand',tc.most_common(15))
with open(D+'/pending.tsv','w') as f:
    f.write('type\tgroup\tregion\ttop_cand\tn_sources\tcasts\tkind\tsize\tfile_line\tdisposition\n')
    for w in pend:
        r=led[w['type']]; f.write('\t'.join([w['type'],w['group'],w['region'],w['top_cand'],w['n_sources'],w['casts'],r['kind'],r['size'],r['file_line'],r['disposition']])+'\n')
wv=collections.Counter(w['wave'] for w in pend); print('waves',wv)
inw={w['type'] for w in waves}
extra=[k for k,r in led.items() if k not in inw and not (r['disposition'] in('survivor','wall') or (r['disposition'] in('fold','absorb','scalar') and ' applied:' in r['reason']))]
print('ledger pending not in waves',len(extra),extra[:20])
fin=lambda r: r['disposition'] in('survivor','wall') or (r['disposition'] in('fold','absorb','scalar') and ' applied:' in r['reason'])
hd=[l for l in open(L) if not l.startswith('#')][0].rstrip('\n').split('\t')
with open(D+'/led_pend.tsv','w') as f:
    for k,r in led.items():
        if not fin(r): f.write('\t'.join(r[c] or '' for c in hd)+'\n')
