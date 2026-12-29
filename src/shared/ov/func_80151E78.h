/* func_80151E78 — shared body (overlay slot 0x80128158, h_exact a12d8765). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80151E78(Unkstruct_80126B58 *a0) {
    u8 *p = &a0->unkDE.u;
    u8 v;
    func_80149020(a0);
    v = *p;
    *p = v + 0xFF;
    if (v == 0) {
        *p = 0x10;
        guess_NextStep(a0);
    }
    func_80172630(a0);
}
