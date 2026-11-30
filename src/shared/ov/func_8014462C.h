/* func_8014462C — shared body (overlay slot 0x80128158, h_exact c5084991). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, s32 *param_2);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_8014462C(Unkstruct_801202A0 *a0) {
    u8 *s1 = *(u8 **)((u8 *)a0 + 0xCC);
    guess_ApplyAccelAndVelocity((s32)a0);
    *(u16 *)(s1 + 8) = a0->unk4.i.hi.u;
    *(u16 *)(s1 + 0xA) = a0->unk8.i.hi.u;
    *(u16 *)(s1 + 0xC) = a0->unkC.i.hi.u;
    if (guess_StepPairSequence(s1, (u8 *)a0 + 0xD0)) {
        guess_ZeroMemory(s1, 0x38);
        guess_FreeActor(a0);
    }
}
