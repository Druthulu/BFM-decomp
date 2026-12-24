/* func_8014891C — shared body (overlay slot 0x80128158, h_exact 855369c9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014891C(Unkstruct_80126B58 *a0) {
    u8 v1;
    v1 = a0->unkA9;
    switch (v1) {
    case 0x41:
        return a0->unkAA.u & 0x1000;
    case 0x53:
    case 0x73:
        return (a0->unkAE >> 8) < 0x40;
    }
    return 0;
}
