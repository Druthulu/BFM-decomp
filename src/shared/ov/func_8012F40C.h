/* guess_WorldToScreen — shared body (overlay slot 0x80128158, h_exact d63a10fa). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 *guess_WorldToScreen(s32 *param_1, SVECTOR *param_2) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    s32 sxy, p, flag;

    sxy = 0;
    /* $a0-pinned scopes force the &guess_g_CameraWsMatrix constant to be rematerialized
       (lui/addiu) before each call instead of CSE-hoisting it into a third
       callee-saved register. */
    { void *r4; r4 = &D_800AF648_b; SetRotMatrix(r4); }
    { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
    RotTransPers(param_2, &sxy, &p, &flag);
    if (flag < 0) {
        *param_1 = sxy = 0;
    } else {
        *param_1 = sxy;
    }
    return param_1;
}
