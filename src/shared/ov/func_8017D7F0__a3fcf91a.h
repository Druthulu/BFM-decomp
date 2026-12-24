/* func_8017D7F0 — shared body (overlay slot 0x80128158, h_exact a3fcf91a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017D7F0(Unkstruct_8011D030 *a0)
{
    extern Mtx8_8017C910_8017D7F0 aD800AE620 __asm__("D_800AE620");
    extern void aFunc80016A5C(void *arg0, void *arg1) __asm__("func_80016A5C");
    Src_80016A7C prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x20 request (never touched) */
    Mtx8_8017C910_8017D7F0 mtx;
    Unkstruct_8011D030 *p;

    p = (s32)a0;
    if (p->unk2C.val.s != 0) {
        prim.unk0.v0.unk0.v0.v[0].vy = p->unk8.i.hi.u - 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = p->unk8.i.hi.u + 0x20;
    } else {
        prim.unk0.v0.unk0.v0.v[0].vy = p->unk8.i.hi.u + 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = p->unk8.i.hi.u - 0x20;
    }
    prim.unk0.v0.unk0.v0.v[0].vx = p->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[0].vz = p->unkC.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vx = p->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vz = p->unkC.i.hi.u;
    prim.unk10.v0.unk10.v1.unk2 = 0;
    prim.unk10.v0.unk10.v1.unk1 = 0;
    prim.unk10.v0.unk10.v1.unk0 = 0;
    switch (p->unk30.val.u) {
    case 0:
        prim.unk14.v0.unk14.v1.unk0 = 0xFF;
        prim.unk14.v0.unk14.v1.unk2 = 0;
        prim.unk14.v0.unk14.v1.unk1 = 0;
        break;
    case 1:
        prim.unk14.v0.unk14.v1.unk1 = 0xFF;
        prim.unk14.v0.unk14.v1.unk2 = 0;
        prim.unk14.v0.unk14.v1.unk0 = 0;
        break;
    case 2:
        prim.unk14.v0.unk14.v1.unk2 = 0xFF;
        prim.unk14.v0.unk14.v1.unk1 = 0;
        prim.unk14.v0.unk14.v1.unk0 = 0;
        break;
    case 3:
        prim.unk14.v0.unk14.v1.unk2 = 0xFF;
        prim.unk14.v0.unk14.v1.unk1 = 0xFF;
        prim.unk14.v0.unk14.v1.unk0 = 0xFF;
        break;
    }
    mtx = aD800AE620;
    prim.attr.s = 0x50000000;
    aFunc80016A5C(&prim, &mtx);
}
