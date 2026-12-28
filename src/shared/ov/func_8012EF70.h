/* func_8012EF70 — shared body (overlay slot 0x80128158, h_exact 59d11e9c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012EF70(s32 a0, Vec3s *a1) {
    s32 otz;
    s32 flag;

    flag = guess_WorldToScreenFlag((void *)a0, a1);
    gte_stszotz(&otz);
    a1->z = otz;
    return flag;
}
