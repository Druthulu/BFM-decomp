#!/usr/bin/env python3
# jal.py BIN BASE ADDR...: find jal ADDR and lui/addiu or word refs to ADDR in a raw overlay binary loaded at BASE
import sys,struct
if len(sys.argv)<4: sys.exit('jal.py BIN BASE ADDR...')
b=open(sys.argv[1],'rb').read(); base=int(sys.argv[2],16)
for a in sys.argv[3:]:
    A=int(a,16); j=0x0C000000|((A&0x0FFFFFFF)>>2); hits=[]
    for o in range(0,len(b)-3,4):
        w=struct.unpack_from('<I',b,o)[0]
        if w==j: hits.append('jal@%08X'%(base+o))
        elif w==A: hits.append('word@%08X'%(base+o))
        elif (w>>16)&0xFC1F==0x2400 or False: pass
    # lo16 of addr in addiu after lui hi
    lo=A&0xFFFF; hi=(A>>16)+(1 if lo>=0x8000 else 0)
    for o in range(0,len(b)-3,4):
        w=struct.unpack_from('<I',b,o)[0]
        if (w>>26)==0x0F and (w&0xFFFF)==hi:
            for k in range(1,12):
                if o+4*k+4>len(b): break
                w2=struct.unpack_from('<I',b,o+4*k)[0]
                if (w2>>26) in (0x09,) and (w2&0xFFFF)==lo: hits.append('la@%08X'%(base+o)); break
    print(a,hits[:10])
