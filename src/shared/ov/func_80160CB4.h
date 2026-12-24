/* func_80160CB4 — shared body (overlay slot 0x80128158, h_exact eb74e19d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80161208(void *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);
void func_80160CB4(Unkstruct_80126B58 *a0) {
    if (KR_AS(s32, func_80161208)() == 0) {
        if (a0->unkB8.u == 0x8000) {
            guess_SetAnim((s32)a0, 0x27);
            guess_SetTexAnim((s32)a0, 0x1F);
            guess_NextStep(a0);
        }
    }
}
