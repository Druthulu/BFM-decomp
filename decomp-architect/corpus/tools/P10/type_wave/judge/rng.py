import sys,struct
# rng.py BIN BASE LO HI : words (and lui/addiu pairs) pointing into [LO,HI) from outside it
if len(sys.argv)<5: sys.exit('rng.py BIN BASE LO HI')
b=open(sys.argv[1],'rb').read(); base=int(sys.argv[2],16); lo=int(sys.argv[3],16); hi=int(sys.argv[4],16)
for o in range(0,len(b)-3,4):
    w=struct.unpack_from('<I',b,o)[0]; a=base+o
    if lo<=w<hi and not (lo<=a<hi): print('word@%08X -> %08X'%(a,w))
    if (w>>26)==0x0F:
        h=w&0xFFFF
        for k in range(1,10):
            if o+4*k+4>len(b): break
            w2=struct.unpack_from('<I',b,o+4*k)[0]
            if (w2>>26) in (0x09,0x23,0x21,0x25,0x2b,0x29,0x20,0x24) :
                t=((h<<16)+((w2&0xFFFF)-0x10000 if w2&0x8000 else w2&0xFFFF))&0xFFFFFFFF
                if lo<=t<hi: print('hi/lo@%08X -> %08X'%(a,t)); break
