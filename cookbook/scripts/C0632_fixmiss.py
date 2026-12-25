"""Hand-fold walker misses: ((P *)*(s32 *)(X))->F where F is a union field of parent P; append the union's member.
Store/RMW targets (`F =`, `F |=`, `F &=`, ...) take the union's first member (a full-width store: sign free);
anything else is printed for a manual decision. Usage: fixmiss.py BASE_REV PARENT..."""
import re, subprocess, sys
if len(sys.argv)<3: sys.exit(__doc__)
base=sys.argv[1]; parents=sys.argv[2:]
T=open('include/struct_types.h').read()
U={}
for p in parents:
    b=re.search(r'typedef struct \{((?:(?!\ntypedef).)*?)\n\}\s*'+p+r'\s*;',T,re.S).group(1)
    U[p]={m.group(2):re.findall(r'\b\w+\s+(\w+);',m.group(1))[0] for m in re.finditer(r'union \{([^}]*)\}\s*(\w+)\s*;',b)}
files=subprocess.run(['git','diff','--name-only',base,'--','src'],capture_output=True,text=True).stdout.split()
rx=re.compile(r'\(\((%s) \*\)\*\(s32 ?\*\)\((?:[^()]|\([^()]*\))*\)\)->(\w+)(?![\w.\[])'%'|'.join(parents))
n=0; manual=[]
for f in files:
    s=open(f).read(); out=[]; last=0; ch=False
    for m in rx.finditer(s):
        p,fl=m.group(1),m.group(2)
        if fl not in U[p]: continue
        rest=s[m.end():m.end()+4]
        if re.match(r'\s*([|&^+\-]?=)(?!=)',rest):
            out.append(s[last:m.end()]+'.'+U[p][fl]); last=m.end(); n+=1; ch=True
        else:
            ln=s.count('\n',0,m.start())+1; manual.append(f'{f}:{ln}: {p}.{fl}')
    if ch: out.append(s[last:]); open(f,'w').write(''.join(out))
print('fixed',n); [print('MANUAL',x) for x in manual]
