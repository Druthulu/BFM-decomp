/* func_8016432C — shared body (overlay slot 0x80128158, h_exact fd83c2fd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80164418(Ent_80164930_80164930 *s0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void func_80147364(u16 param_1, u16 param_2);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *a0);
void func_8016432C(Ent_80164930_80164930 *a0) {
    Ent_80164930_80164930 *s1 = a0;
    s32 s0 = s1->unk4C.val;
    KR_AS(void, func_80164418)();
    if (guess_TickWaitTimer_2(s1) != 0) {
        u32 v44;
        *(u16 *)(s0 + 0x18A) = 0;
        if (*(s32 *)(s0 + 0x184) != 0 &&
            ((v44 = *(u32 *)(s0 + 0x44)) & 0x400) == 0 &&
            (*(u32 *)(s0 + 0x1F8) & 0x80FFFFFF) == 0) {
            *(u32 *)(s0 + 0x44) = v44 | 0x10;
            if (*(s16 *)(s0 + 0x188) < 0x80) {
                *(u32 *)(s0 + 0x184) = *(u32 *)(s0 + 0x184) | 0x80000000;
            }
        } else {
            *(s32 *)(s0 + 0x184) = 0;
        }
        *(u16 *)(s0 + 0x188) = 0;
        __asm__ __volatile__("" : : "r"(s0));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B headers1) wall:sched1-argcopy-hoist
        *(u32 *)(s0 + 0x44) = *(u32 *)(s0 + 0x44) & 0xFFFFFFFB;
        func_801553C0(s0);
        func_80147364(4, 0x449);
        guess_PlaySoundUnlessSkipped(0x44B);
        ((void (*)(void *))guess_ClearObjectAndSubObject)(s1);
    }
}
