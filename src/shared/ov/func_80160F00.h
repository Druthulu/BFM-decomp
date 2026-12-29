/* func_80160F00 — shared body (overlay slot 0x80128158, h_exact 5957f663). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 D_801270C0;
void func_80160F00(Unkstruct_80126B58 *arg0) {
    func_80149020(arg0);
    guess_SetAnim(arg0, 4);
    guess_SetTexAnim(arg0, 0x11);
    D_801270C0 = 2;
    func_80129248(0);
    D_800B9A17 = 0;
    guess_SetWaitTimer_2(arg0, 0x10);
    guess_NextStep(arg0);
}
