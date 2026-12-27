/* func_80134C20: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80134C20(s16 arg0, S0_801347A0 *arg1, SVECTOR *arg2, s32 *arg3) {
    extern SVECTOR *engData_8017F198;
    extern SVECTOR *engData_8017F19C;
    extern SVECTOR *engData_8017F1A0;
    extern SVECTOR *engData_8017F1A4;
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    u16 temp_a1;
    SVECTOR *temp_s4;

    temp_s4 = &arg2[arg1->f2];
    temp_s1 = arg3[arg1->f4];
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(temp_s4, engData_8017F19C, temp_s1) >= 0) {
        return var_v0;
    }
    temp_v0 = guess_Vec3sDotAdd_3(temp_s4, engData_8017F198, temp_s1);
    if (temp_v0 < 0) {
        goto block_13;
    }
    temp_v0_2 = guess_Vec3sDotAdd_3(temp_s4, engData_8017F1A4, 0);
    temp_a3 = -temp_v0;
    {
        SVECTOR *pB4 = engData_8017F1A0;
        SVECTOR *pAC = engData_8017F198;
        SVECTOR *pB8 = engData_8017F1A4;
        pB4->vx = pAC->vx + (temp_a3 * pB8->vx) / temp_v0_2;
        pB4->vy = pAC->vy + (temp_a3 * pB8->vy) / temp_v0_2;
        pB4->vz = pAC->vz + (temp_a3 * pB8->vz) / temp_v0_2;
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(&arg2[arg1->f6], pB4, arg3[arg1->f8]) < -0x2F00) {
            return var_v0;
        }
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(&arg2[arg1->fa], engData_8017F1A0, arg3[arg1->fc]) < -0x2F00) {
        return var_v0;
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(&arg2[arg1->fe], engData_8017F1A0, arg3[arg1->f10]) < -0x2F00) {
        return var_v0;
    }
    if ((arg0 << 16) < 0) {
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(&arg2[arg1->f12], engData_8017F1A0, arg3[arg1->f14]) < -0x2F00) {
            return var_v0;
        }
    }
    if ((arg0) & 1) {
        if (!(arg1->f0.u & 0x300)) {
            goto block_14;
        }
        return 0;
    }
    temp_a1 = arg1->f0.u;
    if (!(temp_a1 & 0x200)) {
        goto block_14;
    }
    engData_801A4458 = temp_a1;
block_13:
    return 0;
block_14:
    __builtin_memcpy(&guess_g_BoxHitNormalX, temp_s4, 8);
    VectorNormalSS(engData_8017F1A4, engData_8017F1A4);
    {
        SVECTOR *pB8 = engData_8017F1A4;
        SVECTOR *pB4b = engData_8017F1A0;
        pB4b->vx = pB4b->vx - (((u16)pB8->vx << 0x10) >> 0x1B);
        var_v0 = 1;
        pB4b->vy = pB4b->vy - (((u16)pB8->vy << 0x10) >> 0x1B);
        pB4b->vz = pB4b->vz - (((u16)pB8->vz << 0x10) >> 0x1B);
    }
    return var_v0;
}
