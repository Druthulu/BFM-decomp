/* func_8018B614 — shared body (overlay slot 0x80128158, h_exact d4ff4631). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8018B5AC(void);
extern void func_8018B564(Unkstruct_801202A0 *a0);
void func_8018B614(Unkstruct_801202A0 *a0) {
    s32 s0;
    s0 = 1;
    a0->unkCC.a->extE.kSC04_018_8018B614.unkB0 = s0;
    if (func_8018B5AC() != s0) {
        return;
    }
    func_8018B564(a0);
}
