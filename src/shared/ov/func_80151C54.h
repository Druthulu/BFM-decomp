/* func_80151C54 — shared body (overlay slot 0x80128158, h_exact 1902c5e6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8014BD60(void *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_ClearHideRequest222(Unkstruct_80126B58 *a0);
extern void func_801472B4(Unkstruct_80126B58 *a0);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80153C18(void);
void func_80151C54(s32 a0)
{
    Unkstruct_80126B58 *s0 = a0;
    /* `!= 1 && == 0x11` (not the simplified `== 0x11`) is load-bearing: it is what
     * emits the beq-1 / bne-0x11 pair, with the 0x11 constant in the beq delay slot. */
    if (s0->unkDD != 1 && s0->unkDD == 0x11) {
        func_8014BD60(s0, s0->unkF2.s);
    } else {
        func_8014BC44(s0, s0->unkF2.s);
    }
    s0->unkA8.s = 0x20;
    guess_SetTexAnim(s0, 0x11);
    func_801553C0(s0);
    guess_ClearHideRequest222((s32 *)s0);
    func_801472B4((void *)s0);
    s0->unk3E.s = 0;
    s0->unk40.s = 0;
    s0->unk42.s = 0;
    s0->unkDD = 0;
    s0->unk3C = s0->unk3C & 0xFFFE;
    s0->unk20.h->unk10.w.unk10.s = 0;
    s0->unk60.s = 0x1000;
    s0->unk62.s = 0x1000;
    s0->unk64.s = 0x1000;
    guess_SetVertSpeed((s32 *)s0, 0);
    KR_AS(void, func_80153C18)(s0);
}
