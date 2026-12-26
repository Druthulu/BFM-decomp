/* func_80161094 — shared body (overlay slot 0x80128158, h_exact ca08e547). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 D_801270C0;
void func_80161094(Unkstruct_80126B58 *a0) {
    if (guess_GetTextWindowResult(a0->unk198) != 0) {
        guess_CloseTextWindow(a0->unk198);
        a0->unk198 = 0;
    }
    D_801270C0 = 1;
    func_80129248(1);
    D_800B9A17 = 1;
}
