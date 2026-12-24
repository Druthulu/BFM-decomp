/* func_801752BC — shared body (overlay slot 0x80128158, h_exact 003d1544). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void func_801752BC(Unkstruct_80126B58 *a0) {
    a0->unkF6 = 0x1000;
    func_801553A8(a0);
    guess_SetTexAnim((s32)a0, 0x11);
    a0->unk44.s &= ~2;
}
