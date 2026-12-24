/* func_8012FC30 — shared body (overlay slot 0x80128158, h_exact 5e7855f1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80131B14(u8 *a0v);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_8012FC30(Unkstruct_801202A0 *a0) {
    a0->unkC1.s = 0xA;
    if (a0->unkB4.s & 0x400) {
        KR_AS(void, func_80131B14)();
        a0->unkC2.s = 0;
        a0->unk98.u = 0;
        guess_ClearVelocityAndSetGravity(a0);
        guess_StartActorSequenceById(a0, 8);
        guess_RequestSound(0xA74, 0);
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 0x1A);
}
