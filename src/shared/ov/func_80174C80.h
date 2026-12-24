/* func_80174C80 — shared body (overlay slot 0x80128158, h_exact bb1095bd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80174C80(Unkstruct_80126948 *a0) {
    s32 v;
    v = (a0->unkA0.u - 0x16) & 0xFFF;
    a0->unkA0.s = v;
    func_80174CB0(a0, v);
}
