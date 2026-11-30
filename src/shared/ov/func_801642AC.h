/* func_801642AC — shared body (overlay slot 0x80128158, h_exact 94963a44). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80164418(s32 s0);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void guess_SetWaitTimer_2(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_NextStep(void *a0);
extern s32 func_80163764(s32 a0);
void func_801642AC(s32 a0) {
    s32 s1 = a0;
    s32 s0 = *(s32 *)(s1 + 0x4C);
    KR_AS(void, func_80164418)();
    if (func_80013328(s0 + 4, s1 + 4) < 0x28 || guess_TickWaitTimer_2(s1) != 0) {
        guess_SetWaitTimer_2((s32 *)s1, 8);
        guess_PlaySoundUnlessSkipped(0x44A);
        guess_NextStep((void *)s1);
    }
    func_80163764(s1);
}
