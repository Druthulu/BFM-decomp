/* func_801490F8 — shared body (overlay slot 0x80128158, h_exact 661924c3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80012B04(s32 a0, s32 a1, s32 a2);
void func_801490F8(s32 a0, s32 a1) {
    Unkstruct_80126B58 *s0 = a0;
    s32 s1 = (s16)a1;
    s0->unk100.u =
        s0->unk100.u +
        func_80012B04(s0->unk100.s, s0->unk108.s, s1);
    s0->unk102.u =
        s0->unk102.u +
        func_80012B04(s0->unk102.s, s0->unk10A.s, s1);
    s0->unk104.u =
        s0->unk104.u +
        func_80012B04(s0->unk104.s, s0->unk10C, s1);
}
