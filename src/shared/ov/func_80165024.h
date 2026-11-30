/* func_80165024 — shared body (overlay slot 0x80128158, h_exact 24edee62). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TickWaitTimer_2(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
extern void func_801651B8(void *a0);
void func_80165024(void *a0) {
    if (guess_TickWaitTimer_2((s32)a0)) {
        guess_NextStep(a0);
    }
    func_801651B8(a0);
}
