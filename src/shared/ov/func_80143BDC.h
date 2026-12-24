/* func_80143BDC — shared body (overlay slot 0x80128158, h_exact 78b3d886). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
Unkstruct_801202A0 *func_80143BDC(u16 *a0) {
    struct S8012C658 sp;
    u16 t;
    sp.unk0.s = a0[0];
    sp.unk2.s = a0[1];
    t = a0[2];
    sp.unk6.s = 0x1C;
    sp.unk8.s = 1;
    sp.unkA.s = 0;
    sp.unk10 = 0;
    sp.unkE.s = 0;
    sp.unk4.s = t;
    return func_8012C51C(&sp, 0);
}
