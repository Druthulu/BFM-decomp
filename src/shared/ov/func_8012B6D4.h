/* func_8012B6D4 — shared body (overlay slot 0x80128158, h_exact b6a37830). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012B6D4(HiLo32 *a0, HiLo32 *a1) {
    s16 ax = a0[2].i.hi.s;
    s16 bx = a1[2].i.hi.s;
    s16 by = a1[0].i.hi.s;
    s16 ay = a0[0].i.hi.s;
    return (ratan2(ax - bx, by - ay) - 0x400) & 0xFFF;
}
