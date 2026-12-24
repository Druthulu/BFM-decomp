/* func_8015294C — shared body (overlay slot 0x80128158, h_exact cf34981a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void guess_ClearHideRequest222(Unkstruct_80126B58 *a0);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern s32 func_801472C8(Unkstruct_80126B58 *a0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
void func_8015294C(s32 a0) {
    s32 s0 = a0;
    func_80149020((s32 *)s0);
    if (guess_g_FrameCounter & 1) {
        func_801470B4(s0);
    } else {
        guess_ClearHideRequest222((s32 *)s0);
    }
    guess_SetVelocityFromMoveVector(s0);
    guess_ApplyVelocity((s32 *)s0);
    guess_AddVertSpeed(s0, 0x18000);
    guess_ApplyVertSpeed(s0);
    {
        u8 v = *(u8 *)(s0 + 0xDE);
        *(u8 *)(s0 + 0xDE) = v + 0xFF;
        if (v == 0) {
            *(u8 *)(s0 + 0xDE) = 0x10;
            func_801472C8((s32 *)s0);
            func_801470B4(s0);
            func_8015369C(s0);
            guess_NextStep((void *)s0);
        }
    }
}
