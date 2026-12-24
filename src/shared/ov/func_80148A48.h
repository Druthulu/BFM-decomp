/* func_80148A48 — shared body (overlay slot 0x80128158, h_exact 713f8cef). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80148A48(Unkstruct_80126B58 *a0) {
    u8 v1;
    v1 = a0->unkA9;
    switch (v1) {
    case 0x41:
        return a0->unkAA.u & 0x2000;
    case 0x53:
    case 0x73:
        return (u8)a0->unkAE >= 0xC1;
    }
    return 0;
}
