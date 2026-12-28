"""linked.py --rev REV --old DIR --approved TSV OUT [overlay ..]: every function of every object, REV's objects against build/ (3.45 T40).
One row per function that is not the same after the renames. DIR = REV's objects, `/` as `__` in their names: `scratch_cmp.py --rev REV --full --keep`
leaves them in .run/<phase>/scratch_cmp/baseo. The renames come from the symbol files: an engData_ name REV does not have stands for the name REV has
for that address, else for D_<address>. Exit 1 when a pair is not in the approved table. The linked image is build/<ov>/<ov>, SHA1 against config/check.<ov>.sha."""
import argparse,sys,re,pathlib,collections,subprocess,hashlib,concurrent.futures as cf
sys.path.insert(0,'tools'); import share_body as sb
ap_=argparse.ArgumentParser(); ap_.add_argument('--rev',required=True); ap_.add_argument('--old',required=True); ap_.add_argument('--approved',required=True); ap_.add_argument('out'); ap_.add_argument('only',nargs='*')
A=ap_.parse_args(); B=pathlib.Path(A.old); OLD=A.rev
SY=re.compile(r'(?m)^(\w+)\s*=\s*(0x[0-9A-Fa-f]+)')
def parse(t): return {m[1]:int(m[2],16) for m in SY.finditer(t)}
def symfiles(ov): # an overlay links with its own file, resident's and main's
    return [f'config/symbols.{ov}.txt','config/symbols.resident.txt','config/symbols.us.txt']
def table(ov,new):
    out={}
    for f in symfiles(ov):
        t=(pathlib.Path(f).read_text() if pathlib.Path(f).exists() else '') if new else subprocess.run(['git','show',f'{OLD}:{f}'],capture_output=True,text=True).stdout
        for k,v in parse(t).items(): out.setdefault(k,v)
    return out
def renames(ov,a0,a1):
    f=f'config/symbols.{ov}.txt'; p=pathlib.Path(f); new=parse(p.read_text()) if p.exists() else {}; at={}
    for k,v in sorted(a0.items()): at.setdefault(v,k)
    return {(ov,at.get(v,f'D_{v:08X}')):k for k,v in new.items() if k.startswith('engData_') and k not in a0}
def parts(p):
    secs,funcs,rels=sb.elf_parts(p.read_bytes()); return secs['.text'],funcs,rels.get('.text',[])
def relocs(text,rels,a,z):
    b=bytearray(text[a:z]); hi={}; out=[]
    for off,typ,sym in sorted(rels):
        if not a<=off<z: continue
        w=int.from_bytes(text[off:off+4],'little'); b[off-a:off-a+4]=(w&(0xFC000000 if typ==4 else 0xFFFF0000)).to_bytes(4,'little')
        if typ==5: hi[sym]=w&0xFFFF; out.append([off-a,'HI',sym,None])
        elif typ==6:
            add=(hi.get(sym,0)<<16)+((w&0xFFFF)^0x8000)-0x8000; out.append([off-a,'LO',sym,add])
            for r in out[::-1]:
                if r[1]=='HI' and r[2]==sym and r[3] is None: r[3]=add
        else: out.append([off-a,str(typ),sym,(w&0x3FFFFFF)*4 if typ==4 else w])
    return bytes(b),out
def spans(funcs,size):
    o=sorted((k,n) for (sec,k),n in funcs.items() if sec=='.text'); return {n:(k,o[i+1][0] if i+1<len(o) else size) for i,(k,n) in enumerate(o)}
def sha(ov):
    f=next(p for p in (pathlib.Path(f'build/{ov}/{ov}'),pathlib.Path(f'build/{ov}/{ov}.bin')) if p.exists()); want=pathlib.Path(f'config/check.{ov}.sha').read_text().split()[0]
    return hashlib.sha1(f.read_bytes()).hexdigest()==want
def one(p):
    obj=p.name.replace('__','/'); q=pathlib.Path(obj)
    if not q.exists(): return obj,'missing',[]
    if p.read_bytes()==q.read_bytes(): return obj,'same',[]
    ov=q.parent.name; t0,f0,r0=parts(p); t1,f1,r1=parts(q); s0,s1=spans(f0,len(t0)),spans(f1,len(t1)); a0,a1=TB[ov]
    if s0!=s1: return obj,'SPANS',[]
    def ad(s_,add,t):
        v=t.get(s_); v=int(s_[2:],16) if v is None and re.fullmatch(r'D_[0-9A-F]{8}',s_) else v
        return None if v is None or add is None else v+add
    out=[]
    for n,(x,z) in s0.items():
        b0,q0=relocs(t0,r0,x,z); b1,q1=relocs(t1,r1,x,z)
        pre=[(o,k,ren.get((ov,s_),s_),v) for o,k,s_,v in q0]
        if b0==b1 and pre==[tuple(r) for r in q1]: continue
        res=len(q0)==len(q1) and all((u[0],u[1])==(v[0],v[1]) and (tuple(u[2:])==tuple(v[2:]) if u[1] not in('HI','LO') or u[2][0]=='.' else ad(u[2],u[3],a0)==ad(v[2],v[3],a1) is not None) for u,v in zip(q0,q1))
        k=next((i for i,(u,v) in enumerate(zip(pre,q1)) if u!=tuple(v)),None)
        f=lambda r:'?' if r[3] is None else f'{r[2]}+0x{r[3]:X}' if r[3]>=0 else f'{r[2]}-0x{-r[3]:X}'; h=lambda v:'?' if v is None else f'{v:08X}'
        if k is None: out.append((n,'?','?','?','?','?',b0==b1,res)); continue
        u,v=q0[k],q1[k]; out.append((n,f'+0x{u[0]:x}',f(u),f(v),h(ad(u[2],u[3],a0)),h(ad(v[2],v[3],a1)),b0==b1,res))
    return obj,'differs',out
if __name__=='__main__':
    only=A.only; objs=sorted(p for p in B.iterdir() if p.name.endswith('.o')); objs=[p for p in objs if not only or pathlib.Path(p.name.replace('__','/')).parent.name in only]
    ovs={pathlib.Path(p.name.replace('__','/')).parent.name for p in objs}; TB={o:(table(o,0),table(o,1)) for o in sorted(ovs)}
    ren={}
    for o,(x,y) in TB.items(): ren.update(renames(o,x,y))
    rows=[]; st=collections.Counter(); S={}; yn=lambda b:'yes' if b else 'NO'
    with cf.ProcessPoolExecutor(12) as ex:
        for obj,s,rr in ex.map(one,objs,chunksize=40):
            st[s]+=1
            for n,off,a,b,x,y,i,r in rr:
                ov=pathlib.Path(obj).parent.name; S.setdefault(ov,sha(ov)) ; fam=re.sub(r'^func_','',n)
                rows.append((fam,obj,off,a,b,x,y,yn(i),yn(r),yn(S[ov])))
    rows.sort(); ap={tuple(l.split('\t')[:2]) for l in open(A.approved).read().splitlines() if re.match('[0-9A-F]{8}\t',l)}; mine={r[:2] for r in rows}
    if only: ap={a for a in ap if pathlib.Path(a[1]).parent.name in only}
    print('objects',dict(st),'| rows',len(rows),'objects with a row',len({r[1] for r in rows}),'| outside the approved',sorted(mine-ap)[:10],len(mine-ap),'| approved but now without a difference',sorted(ap-mine)[:10],len(ap-mine))
    print('instr',collections.Counter(r[7] for r in rows),'addr',collections.Counter(r[8] for r in rows),'sha',collections.Counter(r[9] for r in rows))
    pathlib.Path(A.out).write_text(''.join('\t'.join(r)+'\n' for r in rows))
    sys.exit(1 if mine-ap else 0)
