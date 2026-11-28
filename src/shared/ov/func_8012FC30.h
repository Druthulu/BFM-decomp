/* func_8012FC30 — shared body (overlay slot 0x80128158, h_exact 5e7855f1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80131B14(u8 *a0v);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_CallActorEventHandler(int);
void func_8012FC30(s32 a0) {
    *(s8 *)(a0 + 0xC1) = 0xA;
    if (*(s32 *)(a0 + 0xB4) & 0x400) {
        KR_AS(void, func_80131B14)();
        *(s8 *)(a0 + 0xC2) = 0;
        *(u16 *)(a0 + 0x98) = 0;
        guess_ClearVelocityAndSetGravity(a0);
        guess_StartActorSequenceById(a0, 8);
        guess_RequestSound(0xA74, 0);
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 0x1A);
}
