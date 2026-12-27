/* func_801347A0 — shared body (overlay slot 0x80128158, h_exact af5381fb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_801347A0(s32 arg0, S0_801347A0 *arg1, SVECTOR *arg2, s32 *arg3) {
    extern SVECTOR * engData_8017F19C;
    extern SVECTOR * engData_8017F198;

    SVECTOR *pElem;
    s32 val;
    s32 iv;
    s32 q;
    s32 dvsr;

    pElem = &arg2[arg1->f2];
    val = arg3[arg1->f4];
    if (guess_Vec3sDotAdd_2(pElem, engData_8017F19C, val) >= 0) {
        return 0;
    }
    iv = guess_Vec3sDotAdd_2(pElem, engData_8017F198, val);
    if (iv < 0) {
        return 0;
    }
    iv = -iv;
    dvsr = pElem->vy * 48;
    q = (iv * 48) / dvsr;
    engData_8017F1A0->vx = engData_8017F198->vx;
    engData_8017F1A0->vy = engData_8017F198->vy + q;
    engData_8017F1A0->vz = engData_8017F198->vz;
    if (guess_Vec3sDotAdd_2(&arg2[arg1->f6], engData_8017F1A0, arg3[arg1->f8]) < -0x2F00) {
        return 0;
    }
    if (guess_Vec3sDotAdd_2(&arg2[arg1->fa], engData_8017F1A0, arg3[arg1->fc]) < -0x2F00) {
        return 0;
    }
    if (guess_Vec3sDotAdd_2(&arg2[arg1->fe], engData_8017F1A0, arg3[arg1->f10]) < -0x2F00) {
        return 0;
    }
    if ((s16)arg0) {
        if (guess_Vec3sDotAdd_2(&arg2[arg1->f12], engData_8017F1A0, arg3[arg1->f14]) < -0x2F00) {
            return 0;
        }
    }
    if ((arg1->f0.u & 0x300) != 0) {
        return 0;
    }
    engData_8017F1A0->vx = engData_8017F198->vx;
    engData_8017F1A0->vz = engData_8017F198->vz;
    guess_g_BoxHitNormalX = *pElem;
    engData_8017F198->pad = pElem->vy;
    return 1;
}
