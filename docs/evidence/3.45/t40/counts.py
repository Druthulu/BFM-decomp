"""counts.py --start DIR --before DIR --after DIR --tree-before DIR --tree-after DIR --out DIR --head TEXT: waves.tsv and shared-casts.tsv (3.45 T40).

DIR = a type_census.py --sites output of 0846a0e639 (T35's start), 459faa4afd (T35's end) and today; the trees are the source trees of the last two.
Regions: T35's, and src/shared split by who includes a file (#include lines, through other shared files):
 (d) main or resident includes it, or it lies in their folder; (c) a slot body: SHARED_FN or SHARED_SLOT in the code of a file without the cls_ name;
 then by the stages of the overlays and md_ modules that include it: (a) one, (b) several (ov_MAIN and md_MAIN count as the stage MAIN);
 md_ modules alone have a line of their own, so that the lines add up to src/shared.
The casts T35 moved: the C, P, I, X and M sites of src/shared at T35's end that its start does not have, compared file by file. Today: a file's functions
 are followed by (binary, address) in config/dedup.us.yaml from the header they had at T35's end to the one they have now. In that header a site
 is one of them when its form, cast type, member or offset and expression agree (names of functions and data blanked), else when all but the expression do
 (the shared text may be another copy's, with other names of its variables). Each site of either side is used once per old header; a site several
 old headers brought counts once."""
import argparse,collections,json,os,pathlib,re,yaml
P=argparse.ArgumentParser()
for x in('start','before','after','tree-before','tree-after','out','head'): P.add_argument('--'+x,required=True)
a=P.parse_args(); G='CPIXMK'; RAW='CPIXM'
def sites(d):
    for l in open(d+'/sites.jsonl'):
        r=json.loads(l)
        if r['form'] in list(G) and not r.get('defline'): yield r
S,B,A=(list(sites(d)) for d in(a.start,a.before,a.after))
INC=re.compile(r'^\s*#\s*include\s+"([^"]+)"',re.M); CMT=re.compile(r'/\*.*?\*/|//[^\n]*',re.S)
def split(root):
    """{shared file: its group}"""
    root=pathlib.Path(root); inc={}; use=collections.defaultdict(set); out={}
    def of(p):
        if p not in inc:
            inc[p]=set(); q=[os.path.normpath(os.path.join(os.path.dirname(p),x)) for x in INC.findall((root/p).read_text(errors='replace'))]
            q={x for x in q if x.startswith('src/shared/') and (root/x).exists()}; inc[p]=q.union(*[of(x) for x in q]) if q else q
        return inc[p]
    for f in sorted((root/'src').rglob('*.c')):
        p=str(f.relative_to(root))
        for q in of(p): use[q].add(p.split('/')[1] if p.count('/')>1 else 'main')
    for f in sorted((root/'src/shared').rglob('*.h')):
        p=str(f.relative_to(root)); u=use[p]; st={'MAIN' if '_MAIN' in d else re.match(r'(?:ov|md)_(SC\d\d)',d)[1] for d in u if d not in('main','resident')}
        code=CMT.sub('',f.read_text(errors='replace'))
        if p.count('/')==2: out[p]='type headers'                       # engine_types.h, engine_prelude.h
        elif u&{'main','resident'} or p.split('/')[2] in('main','resident'): out[p]='(d) main and resident'
        elif re.search(r'\bSHARED_(FN|SLOT)\b',code) and not f.name.startswith('cls_'): out[p]='(c) slot bodies'
        elif all(d.startswith('md_') for d in u): out[p]='md_ modules only'
        else: out[p]='(b) several stages' if len(st)>1 else f'(a) one stage: {min(st)}'
    return out
GB,GA=split(a.tree_before),split(a.tree_after)
def wave(t):
    m=re.match(r'src/ov_SC(\d\d)_(\d+)/',t)
    if m:
        g,n=int(m[1]),int(m[2])
        if g==3: return 'T28 ov_SC03_001-096' if n<=96 else 'T29 ov_SC03_097-126'
        return {1:'T23 ov_SC01, ov_SC07',7:'T23 ov_SC01, ov_SC07',2:'T24 ov_SC02',4:'T25 ov_SC04',5:'T26 ov_SC05',6:'T27 ov_SC06'}[g]
    if t.startswith('src/shared/'): return 'src/shared'
    return 'include' if t.startswith('include/') else 'main, resident, md_*, ov_MAIN'
def tally(rows,grp):
    c=collections.defaultdict(collections.Counter); f=collections.defaultdict(set); fr=collections.defaultdict(set)
    for r in rows:
        t=r['tu']
        for w in [wave(t)]+(['src/shared '+grp[t]] if t.startswith('src/shared/') else []):
            c[w][r['form']]+=1; f[w].add(t)
            if r['form']!='K': fr[w].add(t)
    return c,f,fr
TB,TA=tally(B,GB),tally(A,GA); out=[]
def row(n,ws):
    o=[n]
    for c,f,fr in(TB,TA):
        t=sum((c[w] for w in ws),collections.Counter()); v=[t['C'],sum(t[k] for k in 'PIXM'),t['K']]
        o+=v+[sum(v),len(set().union(*[f[w] for w in ws])),len(set().union(*[fr[w] for w in ws]))]
    out.append(o)
ws=sorted({w for w in set(TB[0])|set(TA[0]) if not w.startswith('src/shared ')}); T=[w for w in ws if w[0]=='T']
for w in T: row(w,[w])
row('T23-T29 together',T)
for w in ws:
    if w in T: continue
    row(w,[w])
    if w=='src/shared':
        for s in sorted({'src/shared '+g for g in set(GB.values())|set(GA.values())}): row(s,[s])
row('all',ws)
# what the census has no pattern for: a pointee of more than one word (`*(unsigned short *)(p + 2)`, `const`), forms P, I and X
WIDE=r'\(\s*(?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*(?:\s+(?:int|char|short|long))*\s*\*+\s*\)'
ONE=re.compile(r'\(\s*(?:struct\s+|union\s+)?[A-Za-z_]\w*\s*\*+\s*\)')
FORMS=[re.compile(x) for x in(r'\*\s*('+WIDE+r')\s*\(',r'\*\s*('+WIDE+r')\s*&?\s*(?:[A-Za-z_]\w*|0x[0-9A-Fa-f]+)\b(?!\s*[\(\[])',r'\(\s*('+WIDE+r')\s*[^()\[\]]+?\s*\)\s*\[')]
def missed(root):
    d=collections.Counter()
    for f in [*pathlib.Path(root,'src').rglob('*.[ch]'),*pathlib.Path(root,'include').rglob('*.[ch]')]:
        t=CMT.sub(' ',f.read_text(errors='replace')); d[str(f.relative_to(root))]=sum(not ONE.fullmatch(m) for r in FORMS for m in r.findall(t))
    return d
NB,NA=missed(a.tree_before),missed(a.tree_after)
def reg(d):
    c=collections.Counter()
    for f,n in d.items(): c[wave(f)]+=n
    return c
RB,RA=reg(NB),reg(NA); miss='; '.join(f'{w} {RB[w]} -> {RA[w]}' for w in sorted(set(RB)|set(RA)) if RB[w] or RA[w])
H=['region']+[s+'_'+x for s in('before','after') for x in('struct_view_C','raw_PIXM','kept_macros_K','sites','files','files_without_K')]
O=pathlib.Path(a.out); tsv=lambda R:''.join('\t'.join(map(str,r))+'\n' for r in R)
(O/'waves.tsv').write_text(f'''# Cast sites per typing wave before (459faa4afd, T35 end) and after ({a.head}) the shape twins; type_census --sites on both trees, the same tool (today's). Made by counts.py.
# C ((T *)b)->f; raw P I X M; K kept-cast macros (CAST_*, LO*/HI*, RET_AS, KR_AS). files: at least one site of C, P, I, X, M or K. T30 (residue) has no region of its own.
# The lines `src/shared (..)` split the line src/shared: by who includes a file (counts.py says how).
# NOT counted here nor in the snapshot rows: casts to a type of two words, `*(unsigned short *)(p + 2)`; type_census has no pattern for them. Before -> after,
# all {sum(RB.values())} -> {sum(RA.values())}: {miss}.
'''+tsv([H]+out))
# ---- the casts T35 moved
def members(root):
    m={}
    for g in yaml.load(open(root+'/config/dedup.us.yaml'),Loader=getattr(yaml,'CSafeLoader',yaml.SafeLoader))['groups']:
        for x in g.get('members') or []:
            if isinstance(x,dict) and 'vram' in x and g.get('source'): m[x['binary'],x['vram']]=g['source']
    return m
MB,MA=members(a.tree_before),members(a.tree_after); by=collections.defaultdict(collections.Counter)
for k,h in MB.items(): by[h][MA.get(k)]+=1
blank=lambda t:re.sub(r'\b(?:D|func|engData|guess(?:_g)?)_\w+|\bSHARED_\w+','NAME',re.sub(r'\s+','',str(t)))
loose=lambda r:(r['form'],re.sub(r'\s+','',str(r.get('ctype'))),str(r.get('member')),str(r.get('off')))
strict=lambda r:loose(r)+(blank(r.get('text')),)
def per(rows):
    d=collections.defaultdict(list)
    for r in rows:
        if r['tu'].startswith('src/shared/') and r['form'] in list(RAW): d[r['tu']].append(r)
    return d
PS,PB,PA=per(S),per(B),per(A); moved={}
for f,L in PB.items():
    old=collections.Counter(strict(r) for r in PS.get(f,[])); n=[]
    for r in L:
        if old[strict(r)]>0: old[strict(r)]-=1
        else: n.append(r)
    if n: moved[f]=n
marked=collections.defaultdict(set); stat=collections.Counter()
for f,L in sorted(moved.items()):
    to=[f] if f in GA else sorted(h for h in by[f] if h)
    stat['headers']+=1; stat['sites']+=len(L); stat['same header' if f in GA else 'another header' if to else 'no shared header']+=len(L)
    left=list(L)
    for h in to:
        free=[i for i in range(len(PA.get(h,[])))]; 
        for key,name in((strict,'strict'),(loose,'loose')):
            rest=[]
            for r in left:
                i=next((i for i in free if key(PA[h][i])==key(r)),None)
                if i is None: rest.append(r)
                else: free.remove(i); marked[h].add(i); stat['stand, '+name]+=1
            left=rest
    stat['gone']+=len(left)
print(dict(stat)); C=collections.defaultdict(collections.Counter)
for r in A:
    if r['tu'].startswith('src/shared/'): C[r['tu']][r['form']]+=1
R=[(f,GA[f],*[c[k] for k in G],sum(c[k] for k in RAW),sum(c.values()),len(marked[f])) for f,c in C.items()]; R.sort(key=lambda r:(-r[-3],-r[-2],r[0]))
tot=['all','',*[sum(r[i] for r in R) for i in range(2,2+len(G)+3)]]
(O/'shared-casts.tsv').write_text(f'''# Cast sites of every shared file that has one, {a.head}; type_census --sites; sorted by casts (C, P, I, X, M), then by all sites. Made by counts.py.
# from_T35 = how many of `casts` come from the {stat['sites']} casts T35 brought to src/shared (one of the {sum(map(len,PS.values()))} older ones went: the "about 566" of T35's summary is the difference). Matching:
# each function is followed by binary and address from the header it had at T35's end (459faa4afd) to today's; there a site counts when form, cast type,
# member or offset and expression agree, or all but the expression. Of the {stat['sites']}: {stat['stand, strict']} stand as they were, {stat['stand, loose']} with another expression, {stat['gone']} are gone.
# Copies that became one body bring the same site several times, so from_T35 adds up to {tot[-1]}. The other {tot[-3]-tot[-1]} casts of today came with T40's own landings or were there before T35.
# Not counted: {RA['src/shared']} casts to a type of two words (`unsigned short *`) in {sum(1 for f,n in NA.items() if n and f.startswith('src/shared/'))} shared files; type_census has no pattern for them.
'''+tsv([['file','group',*G,'casts','sites','from_T35'],*R,tot]))
print(tot)
