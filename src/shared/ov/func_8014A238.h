/* func_8014A238 — shared body (overlay slot 0x80128158, h_exact 01dbf78c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014A238(Unkstruct_80126B58 *arg0) {
    u32 i;
    Unkstruct_801202A0 *p;
    for (i = 0; i < 0x60; i++) {
        p = &(guess_g_ObjectTable)[i];
        if ((p->unk0 != 0) && (p->unkAA != 0) &&
            (func_8014C278((s32)arg0, (s32)p, 0x30) != 0) &&
            (func_8014C2B0(arg0, p, 0x200) != 0)) {
            return (s32)p;
        }
    }
    return 0;
}
