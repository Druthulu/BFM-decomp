/* func_80188134 — shared body (overlay slot 0x80128158, h_exact 7cb1faa0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 D_800B99DC; extern u8 aD800B99DC_b __asm__("D_800B99DC");
extern s32 D_8018F48C;
extern u8 D_801A7604;
extern u8 D_801A766C;
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80142414(s32 a0, s16 a1);
void func_80188134(s32 a0) {
    s32 s0 = a0;
    s32 v0;
    s32 v1;
    v0 = *(s32 *)(s0 + 0xDC) - 1;
    *(s32 *)(s0 + 0xDC) = v0;
    if (v0 == 0 ||
        *(s16 *)(*(s32 *)(s0 + 0x64) + 0xE) < *(s16 *)(s0 + 0xE) + *(s32 *)(s0 + 0xE8)) {
        if (*(s16 *)(s0 + 0x6) < 0) {
            v0 = -(s32)aD800B99DC_b;
            v1 = *(s32 *)(s0 + 0x20);
        } else {
            v1 = *(s32 *)(s0 + 0x20);
            v0 = aD800B99DC_b;
        }
        do { *(s16 *)(v1 + 0x12) = v0; } while (0);
        guess_UpdateActorModelMatrix(s0);
        guess_SetLocalVelocity(s0, (s32)&D_8018F48C);
        if (*(s16 *)(s0 + 0x70) == 0) {
            guess_StartActorSequence(s0, &D_801A7604);
        } else {
            guess_StartActorSequence(s0, &D_801A766C);
        }
        *(s32 *)(s0 + 0xE4) = 4;
        *(u16 *)(s0 + 0x2) = *(u16 *)(s0 + 0x2) + 1;
    }
    if (*(s32 *)(s0 + 0xE4) == 0) {
        if (*(s16 *)(*(s32 *)(s0 + 0x64) + 0xE) < *(s16 *)(s0 + 0xE) + 0x220) {
            func_80142414(s0, -0x96);
            *(s32 *)(s0 + 0xE4) = 1;
        }
    }
}
