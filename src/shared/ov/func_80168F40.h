/* func_80168F40 — shared body (overlay slot 0x80128158, h_exact 75c3bc82). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80168F40(Unkstruct_8011D030 *arg0) {
    extern Blk20 D_800AE620;
    extern void func_80016A5C(void *arg0, void *arg1);
    Src_80016A7C a;
    MATRIX b;
    s32 tail[2]; /* T21.c16: frame tail of the 0x28 matrix buffer (never touched) */
    a.unk0.v0.unk0.v1.unk0 = arg0->unk10.i.lo.u;
    a.unk0.v0.unk0.v1.unk2 = arg0->unk14.i.lo;
    a.unk0.v0.unk0.v1.unk4 = arg0->unk18.i.lo;
    a.unk0.v0.unk0.v1.unk8 = arg0->unk4.i.hi.u;
    a.unk0.v0.unk0.v1.unkA = arg0->unk8.i.hi.u;
    a.unk0.v0.unk0.v1.unkC = arg0->unkC.i.hi.u;
    a.unk10.v0.unk10.v1.unk0 = 8;
    a.unk14.v0.unk14.v1.unk0 = 0xC0;
    a.unk10.v0.unk10.v1.unk2 = 0;
    a.unk10.v0.unk10.v1.unk1 = 0;
    a.unk14.v0.unk14.v1.unk2 = 0x80;
    a.unk14.v0.unk14.v1.unk1 = 0x80;
    b = *(Bv *)&D_800AE620;
    a.attr.s = 0x50000000;
    func_80016A5C(&a, &b);
}
