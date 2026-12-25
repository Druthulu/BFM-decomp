/* func_801892E4 — shared body (overlay slot 0x80128158, h_exact 1c9e6f30). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern s32 D_801EAC88;
void func_801892E4(Unkstruct_801202A0 *arg0) {
    ((void (*)(s32 *, s32))guess_StepPairSequence)(arg0->unkCC.val, &D_801EAC88);
}
