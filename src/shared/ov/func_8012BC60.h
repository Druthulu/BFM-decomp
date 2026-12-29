/* func_8012BC60 — shared body (overlay slot 0x80128158, h_exact 34a25b32). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012BC60(HiLo32 *a0, HiLo32 *a1) {   /* two 16.16 positions (actor +4 on), integer parts */
    s32 d[3];
    d[0] = a0[0].i.hi.s - a1[0].i.hi.s;
    d[1] = a0[1].i.hi.s - a1[1].i.hi.s;
    d[2] = a0[2].i.hi.s - a1[2].i.hi.s;
    Square0(d, d);
    return d[0] + d[1] + d[2];
}
