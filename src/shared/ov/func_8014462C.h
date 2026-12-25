/* func_8014462C — shared body (overlay slot 0x80128158, h_exact c5084991). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_8014462C(Unkstruct_801202A0 *a0) {
    Unkstruct_800B5BD8 *s1 = (Unkstruct_800B5BD8 *)((u8 *)a0->unkCC.p);
    guess_ApplyAccelAndVelocity((s32)a0);
    s1->head.unk8.w.unk8.u = a0->unk4.i.hi.u;
    s1->head.unk8.w.unkA.u = a0->unk8.i.hi.u;
    s1->head.unk8.w.unkC.u = a0->unkC.i.hi.u;
    if (guess_StepPairSequence(&s1->head, (u8 *)a0 + 0xD0)) {
        guess_ZeroMemory(s1, 0x38);
        guess_FreeActor(a0);
    }
}
