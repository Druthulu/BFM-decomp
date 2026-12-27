/* func_801621CC — shared body (overlay slot 0x80128158, h_exact abdb90f8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_801621CC(s32 arg0) {
    s32 s0 = arg0;       /* $s0: arg0, crosses the call */
    u8 *s1 = &guess_g_PlayerRecord; /* $s1: base, hoisted for the loop */
    s32 i;
    u32 a2;
    s32 d;                                       /* $a0: natural alloc; load via $v0 temp */
    s32 v, last, hi, lo;
    char pad[8];                                 /* phantom 8B local -> frame 0x28 (vars=8) */

    a2 = func_800291DC(8);
    if ((a2 & 0x8000) == 0) {
        return 0;
    }
    a2 &= 0x7FFF;
    if (((a2 >> 8) == D_80078EB1) && ((a2 & 0xFF) <= (u32)guess_g_ClockMinute)) {
        return (s32)&engData_80181744;
    }
    d = s1[0x39] - 1;
    i = 0;
    if (s0 <= 0) {
        return 0;
    }
    hi = (a2 >> 8) & 0xFF;
    last = s0 - 1;
    lo = a2 & 0xFF;
    do {
        if ((s8)d < 0) {
            d = 0x17;
        }
        v = (s8)d;
        if (hi == v) {
            if (i != last) {
                return (s32)&engData_80181744;
            }
            i++;
            if ((u32)s1[0x38] < (u32)lo) {
                return (s32)&engData_80181744;
            }
            goto bot;
        }
        i++;
    bot:
        do { d--; } while (0);
    } while (i < s0);
    return 0;
}
