/* func_8014CC28 — shared body (overlay slot 0x80128158, h_exact 90056bd9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014D3E0();
extern s32 func_8014D04C(void);
extern s32 func_8014CCB4(void);
s32 func_8014CC28(Unkstruct_80126B58 *a0) {
    if (a0->unk44.s < 0) {
        if (a0->unk8.i.hi.s != a0->unk88.v.vy) {
            return func_8014D3E0(a0);
        }
        if (a0->unk4.i.hi.s != a0->unk88.v.vx ||
            a0->unkC.i.hi.s != a0->unk88.v.vz) {
            return func_8014D04C();
        }
    }
    return func_8014CCB4();
}
