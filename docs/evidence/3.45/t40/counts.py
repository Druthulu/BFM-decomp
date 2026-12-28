"""counts.py --start DIR --before DIR --after DIR --tree-before DIR --tree-after DIR --out DIR --head TEXT: waves.tsv and shared-casts.tsv (3.45 T40; T43: with the
casts to multi-word types, which type_census counts since 40201f30ed).

DIR = a type_census.py --sites output of 0846a0e639 (T35's start), 459faa4afd (T35's end) and today; the trees are the source trees of the last two.
Regions: T35's, and src/shared split by who includes a file (#include lines, through other shared files):
 (d) main or resident includes it, or it lies in their folder; (c) a slot body: SHARED_FN or SHARED_SLOT in the code of a file without the cls_ name;
 then by the stages of the overlays and md_ modules that include it: (a) one, (b) several (ov_MAIN and md_MAIN count as the stage MAIN);
 md_ modules alone have a line of their own, so that the lines add up to src/shared.
The casts T35 moved: the C, P, I, X and M sites of src/shared at T35's end that its start does not have, compared file by file. Today: a file's functions
 are followed by (binary, address) in config/dedup.us.yaml from the header they had at T35's end to the one they have now. In that header a site
 is one of them when its form, cast type, member or offset and expression agree (names of functions and data blanked), else when all but the expression do
 (the shared text may be another copy's, with other names of its variables). `unsigned short` and `u16` are one type here: T43 respelled the source.
 Each site of either side is used once per old header; a site several
 old headers brought counts once."""
import argparse,collections,json,os,pathlib,re,yaml
P=argparse.ArgumentParser()
for x in('start','before','after','tree-before','tree-after','out','head'): P.add_argument('--'+x,required=True)
a=P.parse_args(); G='CPIXMK'; RAW='CPIXM'
def every(d): return [json.loads(l) for l in open(d+'/sites.jsonl')]
sites=lambda rows:[r for r in rows if r['form'] in list(G) and not r.get('defline')]
S,EB,EA=(every(d) for d in(a.start,a.before,a.after)); S,B,A=sites(S),sites(EB),sites(EA)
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
WORDS=[(re.compile(x),y) for x,y in((r'\bunsigned\s+char\b','u8'),(r'\bunsigned\s+short(?:\s+int)?\b','u16'),(r'\bunsigned(?:\s+(?:int|long(?!\s+long)))?\b(?!\s+(?:char|short|long))','u32'),
 (r'\bsigned\s+char\b','s8'),(r'\bsigned\s+short\b','s16'))]                 # T43's respelling
def one(t):
    for rx,y in WORDS: t=rx.sub(y,t)
    return t
# an independent text check: every cast of forms P, I and X to a pointee of more than one word (`*(unsigned short *)(p + 2)`, `volatile`, a qualifier between
# the stars) must stand in the census's site list at the same file, line, form and type (it records the type without const and volatile); what does not is listed
WIDE=r'\(\s*(?:(?:const|volatile|unsigned|signed|struct|union)\s+)*[A-Za-z_]\w*(?:\s+(?:int|char|short|long|const|volatile))*\s*\*(?:\s*\*|\s*(?:const|volatile)\b)*\s*\)'
ONE=re.compile(r'\(\s*(?:struct\s+|union\s+)?[A-Za-z_]\w*[\s*]*\)')
FORMS={'P':re.compile(r'\*\s*('+WIDE+r')\s*\('),'I':re.compile(r'\*\s*('+WIDE+r')\s*&?\s*(?:[A-Za-z_]\w*|0x[0-9A-Fa-f]+)\b(?!\s*[\(\[])'),
       'X':re.compile(r'\(\s*('+WIDE+r')\s*[^()\[\]]+?\s*\)\s*\[')}
plain=lambda t:re.sub(r'\s+','',one(re.sub(r'\b(?:const|volatile)\b',' ',t)))
def check(root,rows):
    """(casts to such types in the text, {(file, line, form, cast): how many of them the census lacks})"""
    have=collections.Counter((r['tu'],r['line'],r['form'],plain(r['ctype'])) for r in rows if r['form'] in FORMS); n=0; gone=collections.Counter()
    for f in sorted([*pathlib.Path(root,'src').rglob('*.[ch]'),*pathlib.Path(root,'include').glob('*.h')]):
        t=CMT.sub(lambda m:re.sub(r'[^\n]',' ',m[0]),f.read_text(errors='replace')); p=str(f.relative_to(root))
        for k,rx in FORMS.items():
            for m in rx.finditer(t):
                if ONE.fullmatch(m[1]): continue
                n+=1; key=(p,t.count('\n',0,m.start())+1,k,plain(m[1][1:-1]))
                if have[key]>0: have[key]-=1
                else: gone[key[:3]+(re.sub(r'\s+',' ',m[1]),)]+=1
    return n,gone
NB,MB_=check(a.tree_before,EB); NA,MA_=check(a.tree_after,EA)
for w,m in(('before',MB_),('after',MA_)):
    for k,n in sorted(m.items()): print('not in the census,',w,*k,n)
def says(m):
    c=collections.Counter()
    for k,n in m.items(): c[k[3]]+=n
    return 'none' if not c else ', '.join(f'{n} `{k}`' for k,n in sorted(c.items()))
H=['region']+[s+'_'+x for s in('before','after') for x in('struct_view_C','raw_PIXM','kept_macros_K','sites','files','files_without_K')]
O=pathlib.Path(a.out); tsv=lambda R:''.join('\t'.join(map(str,r))+'\n' for r in R)
(O/'waves.tsv').write_text(f'''# Cast sites per typing wave before (459faa4afd, T35 end) and after ({a.head}) the shape twins (T40) and what followed; type_census --sites on both trees, the same tool (today's). Made by counts.py.
# C ((T *)b)->f; raw P I X M; K kept-cast macros (CAST_*, LO*/HI*, RET_AS, KR_AS). files: at least one site of C, P, I, X, M or K. T30 (residue) has no region of its own.
# The lines `src/shared (..)` split the line src/shared: by who includes a file (counts.py says how).
# Since 3.45 T43 (40201f30ed) the counts include the casts to a type of two or more words, `*(unsigned short *)(p + 2)`, `*(volatile s32 *)p`; the tables of T35 and T40
# before it did not (T40's lacked 12,803 before and 1,724 after; per region, before_raw_PIXM is that table's plus the number its head gave as missing). A text search finds {NB} such casts of forms P, I and X before and {NA} after (T43 respelled `unsigned short` to `u16`, one word); the census lacks
# before: {says(MB_)}; after: {says(MA_)}.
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
blank=lambda t:re.sub(r'\b(?:D|func|engData|guess(?:_g)?)_\w+|\bSHARED_\w+','NAME',re.sub(r'\s+','',one(str(t))))
loose=lambda r:(r['form'],re.sub(r'\s+','',one(str(r.get('ctype')))),str(r.get('member')),str(r.get('off')))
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
stat['older gone']=sum(sum((collections.Counter(map(strict,L))-collections.Counter(map(strict,PB.get(f,[])))).values()) for f,L in PS.items())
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
# from_T35 = how many of `casts` come from the {stat['sites']} casts T35 brought to src/shared ({stat['older gone']} of the {sum(map(len,PS.values()))} older ones went; T35's summary says "about 566", the
# difference in the count without multi-word types). Matching:
# each function is followed by binary and address from the header it had at T35's end (459faa4afd) to today's; there a site counts when form, cast type,
# member or offset and expression agree, or all but the expression. Of the {stat['sites']}: {stat['stand, strict']} stand as they were, {stat['stand, loose']} with another expression, {stat['gone']} are gone.
# Copies that became one body bring the same site several times, so from_T35 adds up to {tot[-1]}. The other {tot[-3]-tot[-1]} casts of today came with T40's landings or later ones, or were there before T35.
# The counts include the casts to a type of two or more words (`unsigned short *`, `volatile s32 *`) since 3.45 T43 (40201f30ed); waves.tsv says what a text search finds.
'''+tsv([['file','group',*G,'casts','sites','from_T35'],*R,tot]))
print(tot)
