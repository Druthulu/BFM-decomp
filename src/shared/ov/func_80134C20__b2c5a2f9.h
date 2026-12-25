/* func_80134C20 — shared body (overlay slot 0x80128158, h_exact b2c5a2f9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80134C20(s32 arg0, S0_801347A0 *arg1, s32 arg2, s32 *arg3) {
    extern s32 guess_Vec3sDotAdd_3(SVECTOR *a0, SVECTOR *a1, s32 a2);
    extern SVECTOR * D_8017F808;
    extern SVECTOR * D_8017F80C;
    extern SVECTOR * D_8017F810;
    extern SVECTOR * D_8017F814;
    extern u16 D_8018E6F8;

    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    u16 temp_a1;
    SVECTOR *temp_s4; SVECTOR *vs = (SVECTOR *)arg2;
    u16 c = arg0;

    temp_s4 = &vs[arg1->f2];
    temp_s1 = arg3[arg1->f4];
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(temp_s4, D_8017F80C, temp_s1) >= 0) {
        return var_v0;
    }
    temp_v0 = guess_Vec3sDotAdd_3(temp_s4, D_8017F808, temp_s1);
    if (temp_v0 < 0) {
        goto block_13;
    }
    temp_v0_2 = guess_Vec3sDotAdd_3(temp_s4, D_8017F814, 0);
    temp_a3 = -temp_v0;
    {
        SVECTOR *pB4 = D_8017F810;
        SVECTOR *pAC = D_8017F808;
        SVECTOR *pB8 = D_8017F814;
        pB4->vx = pAC->vx + (temp_a3 * pB8->vx) / temp_v0_2;
        pB4->vy = pAC->vy + (temp_a3 * pB8->vy) / temp_v0_2;
        pB4->vz = pAC->vz + (temp_a3 * pB8->vz) / temp_v0_2;
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(&vs[arg1->f6], pB4, arg3[arg1->f8]) < -0x2F00) {
            return var_v0;
        }
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(&vs[arg1->fa], D_8017F810, arg3[arg1->fc]) < -0x2F00) {
        return var_v0;
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(&vs[arg1->fe], D_8017F810, arg3[arg1->f10]) < -0x2F00) {
        return var_v0;
    }
    if ((arg0 << 16) < 0) {
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(&vs[arg1->f12], D_8017F810, arg3[arg1->f14]) < -0x2F00) {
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
    __builtin_memcpy(&guess_g_BoxHitNormalX, temp_s4, 8);
    VectorNormalSS(D_8017F814, D_8017F814);
    {
        SVECTOR *pB8 = D_8017F814;
        SVECTOR *pB4b = D_8017F810;
        pB4b->vx = pB4b->vx - (((u16)pB8->vx << 0x10) >> 0x1B);
        pB4b->vy = pB4b->vy - (((u16)pB8->vy << 0x10) >> 0x1B);
        pB4b->vz = pB4b->vz - (((u16)pB8->vz << 0x10) >> 0x1B);
    }
    return (1);
}
