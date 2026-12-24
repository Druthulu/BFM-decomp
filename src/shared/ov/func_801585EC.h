/* func_801585EC — shared body (overlay slot 0x80128158, h_exact 75da6917). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
void func_801585EC(Unkstruct_80126B58 *a0) {
    a0->unk44.s &= ~2;
    guess_SetTexAnim((s32)a0, 0x11);
    func_801553C0((s32)a0);
    func_801553A8((s32 *)a0);
}
