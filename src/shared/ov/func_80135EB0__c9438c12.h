/* func_80135EB0 — shared body (overlay slot 0x80128158, h_exact c9438c12). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80135EB0(Unkstruct_80135EB0 *arg0, s32 arg1) {
    extern SVECTOR *engData_8017F1A0; extern SVECTOR guess_g_BoxHitCenterX; extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ[]; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern s16 guess_g_BoxHitCenterY[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterY
    extern s16 guess_g_BoxHitCenterZ[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
    s32 t1;
    s32 t2;
    s32 t3;
    s32 m1;
    s32 m2;
    s32 t4;
    s32 t5;
    s32 t6;
    s32 n1;
    s32 n2;
    s32 r;

    t1 = engData_8017F198->vx;
    if (t1 < arg0->unk4.s) {
        m1 = 1;
    } else {
        m1 = (arg0->unk6.s < t1) << 1;
    }
    t2 = engData_8017F198->vz;
    if (t2 < arg0->unkC.s) {
        m1 |= 4;
    } else if (arg0->unkE.s < t2) {
        m1 |= 8;
    }
    t3 = engData_8017F198->vy;
    /* The do-while(0) is NOT inert: flow.c counts every ref inside it at loop depth 2 (flow.c:2067), which
     * lifts m2 to 11 refs and ranks it above arg1 in global.c allocno_compare -> m2 $s2, arg1 $s3. */
    do {
        if (t3 < arg0->unk8.s) {
            m2 = 0x10;
        } else {
            m2 = -(arg0->unkA.s < t3);
            m2 &= 0x20;
        }
    } while (0);
    if ((m1 | m2) == 0) {
        SVECTOR *ac;
        SVECTOR *b4;
        s16 c0;
        s16 c1;
        s32 h0;
        s32 h1;

        ac = engData_8017F198;
        b4 = engData_8017F1A0;
        c0 = ac->vx;
        b4->vx = c0;
        h0 = (arg0->unk4.s + arg0->unk6.s) >> 1;
        guess_g_BoxHitNormalY[0] = 0;
        guess_g_BoxHitCenterX.vx = h0;
        guess_g_BoxHitNormalX.vx = c0 - h0;
        c1 = ac->vz;
        b4->vz = c1;
        h1 = (arg0->unkC.s + arg0->unkE.s) >> 1;
        guess_g_BoxHitCenterZ[0] = h1;
        guess_g_BoxHitNormalZ[0] = c1 - h1;
        b4->vy = ac->vy;
        guess_g_BoxHitCenterY[0] = (arg0->unk8.s + arg0->unkA.s) >> 1;
        VectorNormalSS(&guess_g_BoxHitNormalX, &guess_g_BoxHitNormalX);
        guess_g_BoxHitFlags |= 1;
        return 1;
    }

    t4 = engData_8017F19C->vx;
    if (t4 < arg0->unk4.s) {
        n1 = 1;
    } else {
        n1 = (arg0->unk6.s < t4) << 1;
    }
    t5 = engData_8017F19C->vz;
    if (t5 < arg0->unkC.s) {
        n1 |= 4;
    } else if (arg0->unkE.s < t5) {
        n1 |= 8;
    }
    t6 = engData_8017F19C->vy;
    if (t6 < arg0->unk8.s) {
        n2 = 0x10;
    } else {
        n2 = (arg0->unkA.s < t6) << 5;
    }
    if (((m1 | m2) & (n1 | n2)) != 0) {
        goto ret0;
    }
    {
        SVECTOR *b0 = engData_8017F19C;
        SVECTOR *ac = engData_8017F198;
        SVECTOR *b8 = engData_8017F1A4;

        b8->vx = b0->vx - ac->vx;
        b8->vy = b0->vy - ac->vy;
        b8->vz = b0->vz - ac->vz;
    }

    switch (m1) {
    case 4:
        r = func_80136334(arg0, (s16) arg1, arg0->unkC.s);
        goto test;
    case 1:
        if (func_801365B8(arg0, (s16) arg1, arg0->unk4.s) != 0) goto ret1;
        break;
    case 2:
        if (func_801365B8(arg0, (s16) (arg1 | 1), arg0->unk6.s) != 0) goto ret1;
        break;
    case 5:
        if (func_80136334(arg0, (s16) arg1, arg0->unkC.s) != 0) goto ret1;
        if (func_801365B8(arg0, (s16) arg1, arg0->unk4.s) != 0) goto ret1;
        break;
    case 6:
        if (func_80136334(arg0, (s16) arg1, arg0->unkC.s) != 0) goto ret1;
        if (func_801365B8(arg0, (s16) (arg1 | 1), arg0->unk6.s) != 0) goto ret1;
        break;
    case 9:
        if (func_801365B8(arg0, (s16) arg1, arg0->unk4.s) != 0) goto ret1;
        /* fallthrough */
    case 8:
        r = func_80136334(arg0, (s16) (arg1 | 1), arg0->unkE.s);
    test:
        if (r != 0) goto ret1;
        break;
    ret0:
        return 0;
    case 10:
        if (func_801365B8(arg0, (s16) (arg1 | 1), arg0->unk6.s) != 0) goto ret1;
        if (func_80136334(arg0, (s16) (arg1 | 1), arg0->unkE.s) != 0) goto ret1;
        break;
    case 0:
        break;
    default:
        goto ret1;
    }
    if (m2 == 0) {
        goto ret0;
    }
    if (m2 == 0x10) {
        if (((s32 (*)(void *, s32, s32))func_80136824)(arg0, (s16) arg1, arg0->unk8.s) == 0) {
            goto ret0;
        }
    } else {
        if (((s32 (*)(void *, s32, s32))func_80136824)(arg0, (s16) (arg1 | 1), arg0->unkA.s) == 0) {
            goto ret0;
        }
    }
ret1:
    return 1;
}
