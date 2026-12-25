"""Re-point each survivor row's first cite (path:line) to its definition's closing line."""
import re
F=['include/struct_types.h','src/shared/engine_types.h']
txt={f:open(f).read().split('\n') for f in F}
def close(name):
    for f in F:
        L=txt[f]
        for i,l in enumerate(L):
            if re.match(r'\}\s*'+re.escape(name)+r'\s*;',l): return f'{f}:{i+1}'
        for i,l in enumerate(L):
            if re.match(r'struct\s+'+re.escape(name)+r'\s*\{',l):
                return f'{f}:{i+1}'
    return None
p='config/struct_dispositions.tsv'
R=open(p).read().split('\n'); ch=0
for i,l in enumerate(R):
    f=l.split('\t')
    if len(f)>8 and f[4]=='survivor':
        c=close(f[0]); old=f[7].split(' ',1)
        if c and c!=old[0]:
            print(f[0],old[0],'->',c); f[7]=c+' '+old[1]; R[i]='\t'.join(f); ch+=1
        elif not c: print('NOTFOUND',f[0])
open(p,'w').write('\n'.join(R)); print('changed',ch)
