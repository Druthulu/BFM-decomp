/* func_8014A4B4 — shared body (overlay slot 0x80128158, h_exact 37fed24a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TestGameFlag(s32 a0);
s32 func_8014A4B4(Unkstruct_80126B58 *a0) {
    if ((guess_TestGameFlag(0x1E) & 0xFF) != 0) {
        u32 v = a0->unkAC.u & 0x40;
        return v != 0;
    }
    return 0;
}
