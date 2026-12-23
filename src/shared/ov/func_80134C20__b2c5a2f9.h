/* func_80134C20 — shared body (overlay slot 0x80128158, h_exact b2c5a2f9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80134C20(s32 arg0, S0_801347A0 *arg1, s32 arg2, s32 *arg3) {
    extern s32 guess_Vec3sDotAdd_3(SVECTOR *a0, SVECTOR *a1, s32 a2);
    extern void * D_8017F808;
    extern void * D_8017F80C;
    extern void * D_8017F810;
    extern void * D_8017F814;
    extern u16 D_8018E6F8;

    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    u16 temp_a1;
    s32 temp_s4;
    u16 c = arg0;

    temp_s4 = arg2 + (arg1->f2 * 8);
    temp_s1 = *(s32 *)((u8 *)arg3 + (arg1->f4 * 4));
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(temp_s4, (s32) D_8017F80C, temp_s1) >= 0) {
        return var_v0;
    }
    temp_v0 = guess_Vec3sDotAdd_3(temp_s4, (s32) D_8017F808, temp_s1);
    if (temp_v0 < 0) {
        goto block_13;
    }
    temp_v0_2 = guess_Vec3sDotAdd_3(temp_s4, (s32) D_8017F814, 0);
    temp_a3 = -temp_v0;
    {
        u16 *pB4 = (u16 *)D_8017F810;
        u16 *pAC = (u16 *)D_8017F808;
        s16 *pB8 = (s16 *)D_8017F814;
        pB4[0] = pAC[0] + (temp_a3 * pB8[0]) / temp_v0_2;
        pB4[1] = pAC[1] + (temp_a3 * pB8[1]) / temp_v0_2;
        pB4[2] = pAC[2] + (temp_a3 * pB8[2]) / temp_v0_2;
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(arg2 + (arg1->f6 * 8), (s32) pB4, *(s32 *)((u8 *)arg3 + (arg1->f8 * 4))) < -0x2F00) {
            return var_v0;
        }
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(arg2 + (arg1->fa * 8), (s32) D_8017F810, *(s32 *)((u8 *)arg3 + (arg1->fc * 4))) < -0x2F00) {
        return var_v0;
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(arg2 + (arg1->fe * 8), (s32) D_8017F810, *(s32 *)((u8 *)arg3 + (arg1->f10 * 4))) < -0x2F00) {
        return var_v0;
    }
    if ((arg0 << 16) < 0) {
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(arg2 + (arg1->f12 * 8), (s32) D_8017F810, *(s32 *)((u8 *)arg3 + (arg1->f14 * 4))) < -0x2F00) {
            return var_v0;
        }
    }
    if (c & 1) {
        if (!(arg1->f0.u & 0x300)) {
            goto block_14;
        }
        return 0;
    }
    temp_a1 = arg1->f0.u;
    if (!(temp_a1 & 0x200)) {
        goto block_14;
    }
    D_8018E6F8 = temp_a1;
block_13:
    return 0;
block_14:
    __builtin_memcpy(&guess_g_BoxHitNormalX, (void *)temp_s4, 8);
    VectorNormalSS(D_8017F814, D_8017F814);
    {
        u16 *pB8 = (u16 *)D_8017F814;
        u16 *pB4b = (u16 *)D_8017F810;
        pB4b[0] = pB4b[0] - ((pB8[0] << 0x10) >> 0x1B);
        pB4b[1] = pB4b[1] - ((pB8[1] << 0x10) >> 0x1B);
        pB4b[2] = pB4b[2] - ((pB8[2] << 0x10) >> 0x1B);
    }
    return (1);
}
