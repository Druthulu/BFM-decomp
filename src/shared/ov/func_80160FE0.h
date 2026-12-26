/* func_80160FE0 — shared body (overlay slot 0x80128158, h_exact c953e0b9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80160FE0(s32 *a0) {
    Unkstruct_80126B58 *s0 = a0;
    func_80149020(a0);
    if (guess_GetTextWindowResult(s0->unk198) != 0) {
        guess_CloseTextWindow(s0->unk198);
        s0->unk198 = 0;
        guess_NextStep(s0);
    }
}
