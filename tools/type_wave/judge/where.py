#!/usr/bin/env python3
# where.py <ovl> <sym> [depth]: find data tables holding .word sym, index, and their referrers (recursive)
import sys,re,glob,subprocess,pathlib
if len(sys.argv)<3: sys.exit('where.py OVL SYM [DEPTH]')
ovl,sym=sys.argv[1],sys.argv[2]; depth=int(sys.argv[3]) if len(sys.argv)>3 else 3
R=str(pathlib.Path(__file__).resolve().parents[3])+'/'
lines=[]
for f in sorted(glob.glob(R+f'asm/{ovl}/data/*.s')):
    for i,l in enumerate(open(f)): lines.append((f[len(R):],i+1,l.rstrip()))
def tabs(s):
    out=[];cur=None;start=None
    for f,n,l in lines:
        m=re.match(r'dlabel (\w+)',l)
        if m: cur=m.group(1); base=None; continue
        m=re.match(r'\s*/\* \w+ (\w{8}) \w+ \*/ \.word (\w+)',l)
        if m and cur:
            a=int(m.group(1),16)
            if base is None: base=a
            if m.group(2)==s: out.append((cur,(a-base)//4,a,f,n))
    return out
def encl(f,n):
    L=open(f).read().split('\n')
    for k in range(n-2,-1,-1):
        m=re.match(r'^[A-Za-z][\w \*]*?\b(func_\w+|guess_\w+)\s*\(',L[k])
        if m and not L[k].startswith('extern'): return m.group(1)
    return None
def csrc(s):
    r=subprocess.run(['grep','-rn','-w',s,R+f'src/{ovl}/'],capture_output=True,text=True).stdout.split('\n')
    out=[]
    for x in r:
        if x and 'extern' in x and '[]' in x:
            f,n,body=x.split(':',2); L=open(f).read().split('\n'); n=int(n)
            for k in range(n, min(n+6,len(L))):
                m=re.match(r'#define SHARED_FN (\w+)',L[k])
                if m: out.append((x[len(R):][:150]+' -> SHARED_FN',m.group(1))); break
            continue
        if not x or 'extern' in x: continue
        f,n,body=x.split(':',2)
        if re.match(r'^[A-Za-z][\w \*]*?\b'+re.escape(s)+r'\s*\(',body) or body.lstrip().startswith('*'): continue
        e=encl(f,int(n))
        out.append((x[len(R):][:150],e))
    return out[:5]
seen=set()
def walk(s,d,ind=''):
    if s in seen or d<0: return
    seen.add(s)
    for c,e in csrc(s):
        print(ind+'  src: '+c+'  [in '+str(e)+']')
        if e and e!=s and d>0: walk(e,d-1,ind+'    ')
    for t,i,a,f,n in tabs(s):
        print(f'{ind}{s} in {t}[{i}] @{a:08X} {f}:{n}')
        walk(t,d-1,ind+'  ')
walk(sym,depth)
