/* places a streak at random up to 0x20 beside the actor in +0x34, above it and moving down or at it and moving up (+0x2C), with a random color. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0)
{
    Unkstruct_8011D030 *p;
    Unkstruct_80126B58 *obj;
    short r;
    u16 t;
    u16 t2;
    u16 e;
    u16 c;
    u16 d;
    p = (s32)a0;
    obj = p->unk34.pl;
    r = rand();
    p->unk4.i.hi.u = obj->unk4.i.hi.u + ((r & 0x3F) - 0x20);
    if (p->unk2C.val.s != 0) {
        t = obj->unk8.i.hi.u;
        p->unk14.i.hi.s = 0x20;
        p->unk8.i.hi.u = t - 0x140;
    } else {
        t2 = obj->unk8.i.hi.u;
        p->unk14.i.hi.s = -0x20;
        p->unk8.i.hi.u = t2;
    }
    e = obj->unkC.i.hi.u;
    c = p->unk2.u;
    p->unk30.val.s = (r >> 12) & 3;
    d = ((r >> 6) & 0x3F) - 0x20;
    p->unkC.i.hi.u = e + d;
    d = c + 1;
    p->unk2.u = d;
}
