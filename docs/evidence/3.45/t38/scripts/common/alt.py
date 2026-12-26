"""alt.py CFG(plain) BLAME.json OUT.json [extra sid::obj::fn ...] : at each blamed function the second attempts in turn, all its blamed sites alike"""
import json, os, sys, collections
H = os.path.dirname(os.path.abspath(__file__)); os.chdir(H)
cfgp, blp, outp = [os.path.abspath(x) for x in sys.argv[1:4]]; ex = sys.argv[4:]
import respell as RS, jd
from sites import scan
J, W, c = jd.J, jd.W, jd.c
cfg = json.load(open(cfgp)); B = json.load(open(blp))['blame']; recs = dict(c.R.recipes()[0])
for x in ex:
    sid, o, fn = x.split('::'); B[sid.split('#')[0] + '::' + fn] = dict(obj=o, name=fn, sites=[sid])
role = {}
for rel in {k.split('::')[0] for k in B}:
    for d in scan(open(RS.MARK + rel).read())[2]: role[f"{rel}#{d['k']}"] = d['role']
OPT = [dict(W='local', RW='expand'), dict(W='rhs', RW='expand2'), dict(W='local', RW='rmw', R='s32')]
left = dict(B); won = {}
RS.apply(cfg)
for i, op in enumerate(OPT):
    if not left: break
    alt = {s: op.get(role[s], '') for v in left.values() for s in v['sites']}
    RS.apply(dict(cfg, alt={**won, **alt}), only=sorted({k.split('::')[0] for k in B}))
    rr = {v['obj']: recs[v['obj']] for v in left.values()}
    r = J.judge(W, rr, 12, True); bad = {o: set(J.diff_fns(W, o)) for o, (v, _) in r.items() if v in ('DIFF', 'LINKED')}
    for o, (v, m) in r.items():
        if v == 'ERR': print('ERR', o, m[:300])
    n = 0
    for k, v in list(left.items()):
        if r[v['obj']][0] != 'ERR' and v['name'] not in bad.get(v['obj'], ()):
            n += 1; del left[k]
            for s in v['sites']: won[s] = alt[s]
    print('option', op, 'holds in', n, 'left', len(left), flush=True)
json.dump(dict(alt=won, left=left), open(outp, 'w'), indent=1)
for k, v in left.items(): print('LEFT', k, v['sites'])
print(collections.Counter(won.values()))
