import re
t=open('include/struct_types.h').read()
a=t.index('typedef struct Unkstruct_801202A0 {'); b=t.index('} Unkstruct_801202A0;',a)
s=re.sub(r'/\*.*?\*/','',t[a:b],flags=re.S)
print('lines',t[a:b].count('\n')+1,'chars',len(t[a:b]),'unions',len(re.findall(r'\bunion\b',s)))
i=s.index('{')+1
d=0;cur='';out=[]
for c in s[i:]:
    cur+=c
    if c=='{':d+=1
    elif c=='}':d-=1
    elif c==';' and d==0: out.append(' '.join(cur.split()));cur=''
for m in out:
    u=len(re.findall(r'\bunion\b',m)); v=len(re.findall(r'\bk(?:cls_|S[CF]|MAIN)\w*;',m))
    if u: print(re.search(r'(\w+)(\[[^]]*\])?;$',m).group(1),'unions',u,'variants',v,m[:110] if v==0 else '')
