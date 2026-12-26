import re,sys
t=open(sys.argv[1]).read()
a=t.index('typedef struct Unkstruct_801202A0 {'); b=t.index('} Unkstruct_801202A0;',a)
s=re.sub(r'/\*.*?\*/','',t[a:b],flags=re.S)
S=re.compile(r'union \{ ([us])(8|16|32) (\w+); ([us])(8|16|32) (\w+); \} (\w+);')
n=[m for m in S.finditer(s) if m[2]==m[5] and m[1]!=m[4]]
print('unions',len(re.findall(r'\bunion\b',s)),'pure sign unions',len(n))
vs=re.findall(r'struct \{([^{}]*(?:\{[^{}]*\}[^{}]*)*)\} (k(?:cls_|S|MAIN)\w+);',s)
print('variants',len(vs),'distinct layouts',len({' '.join(v[0].split()) for v in vs}))
