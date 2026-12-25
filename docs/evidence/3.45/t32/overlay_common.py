import json,collections
R=collections.defaultdict(list)
for l in open('cache/census/decls/symbols.jsonl'):
    r=json.loads(l)
    if r['binary'].startswith('ov_') and r['kind']=='func' and r['use_tus'] and r['identity'] not in('main','resident','unowned'):
        R[r['names'][0]].append((r['binary'],r['class'],r['addr'],tuple(sorted(t['type'] for t in r['types'])),(r['def'] or {}).get('file','none')))
res=collections.Counter(); lines=0; drop=collections.Counter()
for n,rs in sorted(R.items()):
    if len({x[0] for x in rs})<100: continue
    res['names']+=1
    why=[]
    if any(x[1]!='binary' for x in rs): why.append('disagrees in some binary')
    if len({x[3] for x in rs})>1: why.append('type differs')
    if len({x[2] for x in rs})>1: why.append('address differs')
    if not all(x[4].startswith('src/shared/') for x in rs): why.append('a private or no C definition')
    if why: drop.update(why); res['refused']+=1
    else: res['ok']+=1; lines+=len({x[0] for x in rs})
print(dict(res),dict(drop)); print('header lines now in per-binary headers for ok:',lines,'-> saves about',lines-res['ok'],'(binaries, twins not merged)')
