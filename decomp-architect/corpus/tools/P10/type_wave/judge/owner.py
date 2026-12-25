# owner.py MOD LABEL...: for a state table LABEL in md MOD, find dispatcher fn, then overlay table entries holding the fn
import sys,re,subprocess,glob
import pathlib
R=str(pathlib.Path(__file__).resolve().parents[3])+'/'
if len(sys.argv)<3: sys.exit('owner.py MOD LABEL...')
mod=sys.argv[1]
src=open(R+f'src/{mod}/{mod}.c').read().split('\n')
datas={}
def ovdata():
    for f in glob.glob(R+'asm/ov_SC07_*/data/*.s'):
        datas[f]=open(f).read().split('\n')
ovdata()
def fn_at(line):
    for i in range(line,-1,-1):
        m=re.match(r'^(?:void|s32|u32|static void|int|u8|s16)\s+\**(func_[0-9A-F]+)\(',src[i])
        if m: return m.group(1)
def find_word(fn):
    a=int(fn[5:],16); le=''.join(f'{(a>>(8*k))&0xFF:02X}' for k in range(4))
    out=[]
    for f,L in datas.items():
        for i,l in enumerate(L):
            if le in l:
                # enclosing label
                lab=None;lab_i=None
                for j in range(i,-1,-1):
                    m=re.search(r'dlabel (D_[0-9A-F]+)',L[j])
                    if m: lab=m.group(1);break
                addr=int(re.search(r'/\* [0-9A-F]+ ([0-9A-F]{8})',l).group(1),16)
                idx=(addr-int(lab[2:],16))//4
                # header ref
                refs=[]
                for k,l2 in enumerate(L):
                    if '.word '+lab in l2 and re.search(r'/\* [0-9A-F]+ ([0-9A-F]{8})',l2):
                        refs.append(re.search(r'/\* [0-9A-F]+ ([0-9A-F]{8})',l2).group(1))
                out.append(f'{f.split("asm/")[1]}:{i+1} {lab}[{idx}] refs@{refs}')
    return out
for lab in sys.argv[2:]:
    for i,l in enumerate(src):
        if re.search(re.escape(lab)+r'\s*\[',l) and 'extern' not in l:
            fn=fn_at(i)
            print(lab,'dispatched in',fn,f'src/{mod}/{mod}.c:{i+1}', find_word(fn) if fn else '')
