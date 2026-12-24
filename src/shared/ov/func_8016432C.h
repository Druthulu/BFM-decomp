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
    Unkstruct_80126B58 *s0 = (Unkstruct_80126B58 *)s1->unk4C.val;
    KR_AS(void, func_80164418)();
    if (guess_TickWaitTimer_2(s1) != 0) {
        u32 v44;
        s0->unk18A.s = 0;
        if (s0->unk184.s != 0 &&
            ((v44 = s0->unk44.u) & 0x400) == 0 &&
            (s0->unk1F8.u & 0x80FFFFFF) == 0) {
            s0->unk44.u = v44 | 0x10;
            if (s0->unk188.s < 0x80) {
                s0->unk184.u = s0->unk184.u | 0x80000000;
            }
        } else {
            s0->unk184.s = 0;
        }
        s0->unk188.s = 0;
        __asm__ __volatile__("" : : "r"(s0));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B headers1) wall:sched1-argcopy-hoist
        s0->unk44.u = s0->unk44.u & 0xFFFFFFFB;
        func_801553C0(s0);
        func_80147364(4, 0x449);
        guess_PlaySoundUnlessSkipped(0x44B);
        ((void (*)(void *))guess_ClearObjectAndSubObject)(s1);
    }
}
