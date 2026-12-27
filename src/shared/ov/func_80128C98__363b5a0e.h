/* func_80128C98 — shared body (overlay slot 0x80128158, h_exact 363b5a0e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80128C98(s32 arg0) {

    s16 idx = engData_8017EEB8[arg0];

    if (idx >= 0) {
        guess_RequestResourceLoad(0, 0, (u8 *)&cdFileLocTable[idx], engData_801A3234, 0);
    } else {
        return 1;
    }
}
