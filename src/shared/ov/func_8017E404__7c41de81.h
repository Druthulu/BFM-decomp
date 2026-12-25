/* func_8017E404 — shared body (overlay slot 0x80128158, h_exact 7c41de81). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);
extern s32 ratan2(s32, s32);
extern void func_8012B0B4(SVEC *, s32, s32);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
s32 func_8017E404(Unkstruct_801202A0 *param_1, Unkstruct_801202A0 *param_2)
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
    in.unk0.v1.unk0 = p1->unk38.h.unk3A.u;
    in.unk0.v1.unk2 = p1->unk38.h.unk3E.u;
    in.unk0.v1.unk4 = p1->unk38.h.unk42.u;
    if ((((s32 (*)(SVEC *, SVEC *, s32))func_8012CEB0)(&in, &out, 0) & 0x2000) == 0) {
        ((void (*)(void *))func_8012ADE4)(p1);
        return 1;
    }
    p1->unk4.i.hi.s = out.unk0.v1.unk0;
    p1->unk8.i.hi.s = out.unk0.v1.unk2;
    p1->unkC.i.hi.s = out.unk0.v1.unk4;
    return 1;
}
