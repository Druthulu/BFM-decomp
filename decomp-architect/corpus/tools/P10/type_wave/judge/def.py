#!/usr/bin/python3
# def.py TYPE...: print the definition body of each named type (struct_types.h / engine_types.h), compact
import sys,re
files=['include/struct_types.h','src/shared/engine_types.h']
src={f:open(f,encoding='utf8',errors='replace').read().split('\n') for f in files}
for t in sys.argv[1:]:
    for f,L in src.items():
        for i,l in enumerate(L):
            if re.match(r'\}\s*'+re.escape(t)+r'\s*;',l):
                j=i
                while j>0 and not L[j].startswith('typedef'): j-=1
                body=[x.strip() for x in L[j:i+1] if not x.strip().startswith('/* Unkstruct_') ]
                print('==',t,f'{f}:{j+1}-{i+1}')
                print(' '.join(body)[:900])
