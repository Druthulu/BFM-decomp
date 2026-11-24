/* func_80168F40 — shared body (overlay slot 0x80128158, h_exact 75c3bc82). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80168F40(void *arg0) {
    extern Blk20 D_800AE620;
    extern void func_80016A5C(void *arg0, void *arg1);
    Src_80016A7C a;
    MATRIX b;
    s32 tail[2]; /* T21.c16: frame tail of the 0x28 matrix buffer (never touched) */
    a.unk0.v0.unk0.v1.unk0 = *(u16 *)((u8 *)arg0 + 0x10);
    a.unk0.v0.unk0.v1.unk2 = *(u16 *)((u8 *)arg0 + 0x14);
    a.unk0.v0.unk0.v1.unk4 = *(u16 *)((u8 *)arg0 + 0x18);
    a.unk0.v0.unk0.v1.unk8 = *(u16 *)((u8 *)arg0 + 0x6);
    a.unk0.v0.unk0.v1.unkA = *(u16 *)((u8 *)arg0 + 0xA);
    a.unk0.v0.unk0.v1.unkC = *(u16 *)((u8 *)arg0 + 0xE);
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
