/* when the two actors are near, puts param_1 at the distance 0x41 from param_2 unless the way is blocked; returns whether they were near. The including site defines SHARED_FN. */
extern void func_8012B0B4(SVEC *, s32, s32);
s32 SHARED_FN(Unkstruct_801202A0 *param_1, Unkstruct_801202A0 *param_2)
{
    Unkstruct_801202A0 *p1 = param_1;
    Unkstruct_801202A0 *p2 = param_2;
    SVEC in;
    SVEC out;
    SVEC buf;
    s32 d;
    s32 ang;
    u16 px, pz;
    s32 a0v;
    a0v = (u8 *)p1 + 4;
    if (((s32 (*)(s32, s32))func_8012BC60)(a0v, (u8 *)p2 + 4) >= 0x1000) {
        return 0;
    }
    ang = ratan2((s32)p1->unkC.i.hi.s - (s32)p2->unkC.i.hi.s,
                 (s32)p2->unk4.i.hi.s - (s32)p1->unk4.i.hi.s);
    func_8012B0B4(&buf, (ang - 0x400) & 0xfff, 0x41);
    d = LOW(buf);
    px = p2->unk4.i.hi.u;
    out.unk0.v1.unk0 = px;
    out.unk0.v1.unk2 = p2->unk8.i.hi.u;
    pz = p2->unkC.i.hi.u;
    out.unk0.v1.unk4 = pz;
    out.unk0.v1.unk0 = px + d;
    out.unk0.v1.unk4 = pz + (d >> 16);
    in.unk0.v1.unk0 = p1->unk38.h.unk3A;
    in.unk0.v1.unk2 = p1->unk38.h.unk3E;
    in.unk0.v1.unk4 = p1->unk38.h.unk42;
    if ((((s32 (*)(SVEC *, SVEC *, s32))func_8012CEB0)(&in, &out, 0) & 0x2000) == 0) {
        ((void (*)(void *))func_8012ADE4)(p1);
        return 1;
    }
    p1->unk4.i.hi.s = out.unk0.v1.unk0;
    p1->unk8.i.hi.s = out.unk0.v1.unk2;
    p1->unkC.i.hi.s = out.unk0.v1.unk4;
    return 1;
}
