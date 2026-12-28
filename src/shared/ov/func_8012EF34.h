/* func_8012EF34 — shared body (overlay slot 0x80128158, h_exact 6fa7918e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012EF34(s32 a0, Vec3s *a1) {
    s32 sp10, r;
    r = guess_WorldToScreenFlag((void *)a0, a1);
    gte_stsz(&sp10);
    a1->z = sp10;
    return r;
}
