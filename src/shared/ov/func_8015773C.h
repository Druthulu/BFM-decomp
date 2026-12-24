/* func_8015773C — shared body (overlay slot 0x80128158, h_exact 75da6917). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
/* $v0 at exit: result of func_801553A8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x38, ov_MAIN_012 objdump */
s32 func_8015773C(Unkstruct_80126B58 *arg0)
{
    arg0->unk44.s = arg0->unk44.s & ~2;
    guess_SetTexAnim((s32)arg0, 0x11);
    func_801553C0((s32)arg0);
    func_801553A8(arg0);
}
