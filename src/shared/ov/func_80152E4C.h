/* func_80152E4C — shared body (overlay slot 0x80128158, h_exact 01abd849). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_80153B58(Unkstruct_80126B58 *a0);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern s32 func_801472C8(Unkstruct_80126B58 *a0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
void func_80152E4C(s32 a0) {
    s32 s0 = a0;
    s32 v0;
    func_80149020((s32 *)s0);
    func_80153B58((s32 *)s0);
    guess_SetVelocityFromMoveVector(s0);
    guess_ApplyVelocity((s32 *)s0);
    v0 = *(u8 *)(s0 + 0xDF);
    if (v0 == 0) {
        guess_AddVertSpeed(s0, 0x18000);
    } else {
        *(u8 *)(s0 + 0xDF) = v0 - 1;
    }
    guess_ApplyVertSpeed(s0);
    {
        u8 dv = *(u8 *)(s0 + 0xDE);
        *(u8 *)(s0 + 0xDE) = dv + 0xFF;
        if (dv != 0) return;
    }
    {
        *(u8 *)(s0 + 0xDE) = 0x10;
        func_801472C8(s0);
        func_801470B4(s0);
        func_8015369C(s0);
        guess_NextStep((void *)s0);
    }
}
