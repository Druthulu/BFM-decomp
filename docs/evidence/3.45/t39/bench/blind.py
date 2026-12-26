"""8 functions, first run of every method, comments out, one formatting, order shuffled per function -> docs/evidence/3.45/t39/blind/ ; the key apart"""
import random,subprocess,html,pathlib,shutil,re
from bench import nocomment
D=pathlib.Path('../../../docs/evidence/3.45/t39'); B=D/'blind'; shutil.rmtree(B,ignore_errors=True); B.mkdir(parents=True)
runs=[l.rstrip('\n').split('\t') for l in open('judge/runs.tsv')]
pick=['P3','P7','P8','O2','O5','O6','C2','C3']
rnd=random.SystemRandom()
note=dict(P3='camera follow and clamp',P7='actor model start-up',P8='actor with a sound at its place on the screen',O2='three light colours',O5='-',O6='-',C2='-',C3='-')
key=['page\tid\tfunction\tversion\tmethod\tenv']; nav=[];pages=[]
for n,i in enumerate(pick,1):
  v=[(r[2],r[0],r[4]) for r in runs if r[1]==i and r[3]=='1']; assert len(v)==5,(i,v)
  rnd.shuffle(v); cols=[]
  for k,(m,e,fn) in enumerate(v,1):
    t=nocomment(open(f'env/{e}/final.c',errors='replace').read())
    t=re.sub(r'[ \t]+\n','\n',t); t=re.sub(r'\n{3,}','\n\n',t).strip()+'\n'
    t=subprocess.run(['clang-format','--style={BasedOnStyle: LLVM, IndentWidth: 4, ColumnLimit: 100, AllowShortFunctionsOnASingleLine: None, SortIncludes: false, AlignConsecutiveMacros: false}'],input=t,capture_output=True,text=True,check=True).stdout
    (B/f'{n}').mkdir(exist_ok=True); (B/f'{n}/{k}.c').write_text(t)
    key.append(f'{n}\t{i}\t{fn}\t{k}\t{m}\t{e}')
    cols.append(f'<div class=v><h3>Version {k}</h3><pre>{html.escape(t)}</pre></div>')
  nav.append(f'<a href="#f{n}">{n}. {fn}</a>'); pages.append(f'<section id=f{n}><h2>{n}. {fn}</h2><div class=r>{"".join(cols)}</div></section>')
(B/'index.html').write_text('<!doctype html><meta charset=utf-8><title>T39 blind reading</title><style>body{font:14px sans-serif;margin:16px;background:#fff;color:#222}nav a{margin-right:14px}.r{display:flex;overflow-x:auto;gap:12px;align-items:flex-start}.v{flex:0 0 640px;border:1px solid #ccc;padding:8px}pre{font:12px/1.4 monospace;white-space:pre;overflow-x:auto;margin:0}</style><h1>Which version reads most like code a game programmer wrote?</h1><p>Five versions of each function, all compile to the same code. The order is shuffled for each function. Comments are removed and the layout is the same for all.</p><nav>'+''.join(nav)+'</nav>'+''.join(pages)+'\n')
(D/'blind-key.tsv').write_text('\n'.join(key)+'\n')
