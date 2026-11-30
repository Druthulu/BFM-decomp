/* func_80160F70 — shared body (overlay slot 0x80128158, h_exact e2425cb2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern s32 func_800D0F4C(s32 a0);
extern void func_8014BB24(s32 a0, s32 a1, s32 a2);
extern void func_8014BD24(s32 a0, s32 a1);
extern s32 guess_OpenTextWindow(s32 a0);
extern void guess_NextStep(void *a0);
extern u8 D_80110EC0;
void func_80160F70(s32 a0) {
    if (guess_TickWaitTimer_2(a0) != 0) {
        func_800D0F4C(0xA);
        func_8014BB24(a0, 0x96, 0);
        func_8014BD24(a0, 0x96);
        *(s32 *)(a0 + 0x198) = guess_OpenTextWindow(&D_80110EC0);
        guess_NextStep((void *)a0);
    }
}
