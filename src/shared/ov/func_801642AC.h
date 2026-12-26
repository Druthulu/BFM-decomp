/* func_801642AC — shared body (overlay slot 0x80128158, h_exact 94963a44). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801642AC(Ent_80164930_80164930 *a0) {
    Ent_80164930_80164930 *s1 = (s32)a0;
    s32 s0 = s1->unk4C.val;
    KR_AS(void, func_80164418)();
    if (func_80013328(s0 + 4, (u8 *)s1 + 4) < 0x28 || guess_TickWaitTimer_2(s1) != 0) {
        guess_SetWaitTimer_2((s32 *)s1, 8);
        guess_PlaySoundUnlessSkipped(0x44A);
        guess_NextStep((void *)s1);
    }
    func_80163764(s1);
}
