"""3.45 T35: private overlay bodies whose normalized code (h_norm, address constants masked) equals a shared body at the same
address. Lexical counts of lines and casts. Run from the repo root; needs cache/sig.*.jsonl."""
import json,glob,os,re,collections
# shared/ov_MAIN function names vs private overlay definitions of the same name: same instruction count?
sh=set(re.match(r'(func_[0-9A-F]{8})',os.path.basename(f)).group(1) for f in glob.glob('src/shared/ov/func_*.h'))
sig={}
def load(a):
    if a not in sig:
        sig[a]={}
        p=f'cache/sig.{a}.jsonl'
        if os.path.exists(p):
            for l in open(p):
                r=json.loads(l); v=r.get('vram') or r.get('addr') or r.get('vaddr')
                v=int(v,16) if isinstance(v,str) else v
                sig[a][v]=r
    return sig[a]
priv=collections.defaultdict(list)
for f in glob.glob('src/ov_SC*/*.c'):
    a=f.split('/')[1]
    for m in re.finditer(r'^(?!extern)[\w\* ]*?\b(func_[0-9A-F]{8})\s*\([^;]*?\)\s*\{',open(f,errors='replace').read(),re.M):
        if m[1] in sh: priv[m[1]].append(a)
n=sum(map(len,priv.values()))
print('names',len(priv),'private defs',n)
inc=collections.defaultdict(list)
for f in glob.glob('src/ov_*/*.c'):
    a=f.split('/')[1]
    for m in re.finditer(r'shared/ov/(func_[0-9A-F]{8})(?:__\w+)?\.h',open(f,errors='replace').read()): inc[m[1]].append(a)
D=re.compile(r'^(?!extern)[\w\* ]*?\b(func_[0-9A-F]{8})\s*\([^;{]*?\)\s*\{.*?^\}',re.M|re.S)
C=re.compile(r'\(\(\s*\w+\s*\*+\s*\)|\*\s*\(\s*(?:volatile )?\w+\s*\*+\s*\)')
ref={k:{load(b)[int(k[5:],16)]['h_norm'] for b in set(inc[k]) if int(k[5:],16) in load(b)} for k in priv}
exact=collections.Counter();n=c=L=allc=0;texts=collections.defaultdict(set);cnt=collections.Counter();fam_c=collections.Counter()
for f in glob.glob('src/ov_SC*/*.c'):
    a=f.split('/')[1]; s=open(f,errors='replace').read(); allc+=len(C.findall(s))
    for m in D.finditer(s):
        k=m[1]; v=int(k[5:],16); r=load(a).get(v)
        if k in ref and r and r['h_norm'] in ref[k]:
            x=len(C.findall(m[0])); n+=1; c+=x; L+=m[0].count('\n')+1; cnt[k,r['h_norm']]+=1; fam_c[k,r['h_norm']]+=x
            t=re.sub(r'\s+',' ',re.sub(r'/\*.*?\*/|//[^\n]*','',m[0],flags=re.S)); texts[k,r['h_norm']].add(re.sub(r'\b(D|func|jtbl)_[0-9A-F]{8}\b','S',t))
print('private bodies whose shape equals a shared body at the same address',n,'families',len(cnt),'lines',L,'casts (lexical)',c,'of all overlay casts',allc)
print('families whose copies have one text once D_/func_ names are masked',sum(1 for t in texts.values() if len(t)==1),'bodies',sum(cnt[k] for k,t in texts.items() if len(t)==1))
