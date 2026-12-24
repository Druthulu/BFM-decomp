/* func_80160DEC — shared body (overlay slot 0x80128158, h_exact 8215bf05). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void func_80160DEC(Unkstruct_80126B58 *a0) {
    a0->unk1AC.s = 0;
    *(s16 *)(a0->unk20.val + 0x10) = 0;
    func_801553C0((s32)a0);
    a0->unk44.s = a0->unk44.s & -0x181;
    guess_SetTexAnim((s32)a0, 0x11);
}
