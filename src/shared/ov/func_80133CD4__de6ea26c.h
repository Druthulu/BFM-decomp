/* func_80133CD4 — shared body (overlay slot 0x80128158, h_exact de6ea26c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80133CD4(arg0, cmd, base, arr)
    s16 arg0;
    S0_801347A0 *cmd;
    SVECTOR *base;
    s32 *arr;
{

    extern SVECTOR * D_8017F80C;
    extern SVECTOR * D_8017F808;
    extern SVECTOR * D_8017F814;
    extern SVECTOR * D_8017F810;
    extern s32 *D_8017F81C;
    extern s32 *D_8017F820;
    extern u16 D_8018E6F8;
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern u16 D_801152AE;
    extern u8  D_801152B0;
    extern s32 guess_Vec3sDotAdd(Vec3s *a0, Vec3s *a1, s32 a2);
    extern s32 guess_PlaneDistBelowLimit(s16 *a0, Vec3s *a1, s32 a2, s16 *a3);

    SVECTOR *s3 = &base[cmd->f2];
    s32 s6 = arr[cmd->f4];
    s32 s0var, s1var;
    s32 s2a;
    s16 y;

    if (guess_Vec3sDotAdd(s3, D_8017F80C, s6) >= 0)
        return 0;

    s1var = guess_Vec3sDotAdd(s3, D_8017F808, s6);
    if (s1var < 0)
        return 0;

    s0var = guess_Vec3sDotAdd(s3, D_8017F814, 0);
    {
        SVECTOR *pac = D_8017F808;
        SVECTOR *pb8 = D_8017F814;
        SVECTOR *pb4 = D_8017F810;
        s32 neg = -s1var;
        pb4->vx = pac->vx + neg * pb8->vx / s0var;
        pb4->vy = pac->vy + neg * pb8->vy / s0var;
        pb4->vz = pac->vz + neg * pb8->vz / s0var;
        if (guess_PlaneDistBelowLimit(&base[cmd->f6].vx, pb4, arr[cmd->f8], s3))
            return 0;
    }
    if (guess_PlaneDistBelowLimit(&base[cmd->fa].vx, D_8017F810, arr[cmd->fc], s3))
        return 0;
    if (guess_PlaneDistBelowLimit(&base[cmd->fe].vx, D_8017F810, arr[cmd->f10], s3))
        return 0;
    if (arg0 < 0) {
        if (guess_PlaneDistBelowLimit(&base[cmd->f12].vx, D_8017F810, arr[cmd->f14], s3))
            return 0;
    }
    if (arg0 & 0x10) {
        if (cmd->f0.u & 0x100)
            return 0;
    }
    if (cmd->f0.u & 0x200) {
        D_8018E6F8 = cmd->f0.u;
        return 0;
    }

    {
        s32 ret = guess_Vec3sDotAdd(s3, D_8017F80C, s6);
        s32 *pc0;
        s32 *pc4;
        SVECTOR *pb0;
        s32 t0, t1, t2, o2;

        {
            VECTOR *pw = (VECTOR *)D_8017F81C;
            pw->vx = s3->vx;
            pw->vy = s3->vy;
            pw->vz = s3->vz;
        }
        s1var = -ret;

        gte_lwc2x3_sqr_e416(D_8017F81C);
        gte_stlvnl(D_8017F820);

        pc0 = D_8017F81C;
        pc4 = D_8017F820;
        s0var = pc4[0] + pc4[1] + pc4[2];
        pb0 = D_8017F80C;
        pb0->vx += s1var * pc0[0] / s0var;
        pb0->vy += s1var * pc0[1] / s0var;
        pb0->vz += s1var * pc0[2] / s0var;
        s1var = (s16)pb0->vx << 16;
        s0var = (s16)pb0->vy << 16;
        s2a = (s16)pb0->vz << 16;

        t0 = pc0[0] << 4;
        pc0[0] = t0;
        if (t0 < 0) s1var |= 0xFFFF;
        t1 = pc0[1] << 4;
        pc0[1] = t1;
        if (t1 < 0) s0var |= 0xFFFF;
        o2 = pc0[2];
        t2 = o2 << 4;
        pc0[2] = t2;
        if (t2 < 0) s2a |= 0xFFFF;
        s2a += o2 << 5;
        s1var += pc0[0] << 1;
        s0var += pc0[1] << 1;

        do {
            s32 *pl = D_8017F81C;
            SVECTOR *pb;
            s1var += pl[0];
            s0var += pl[1];
            s2a += pl[2];
            pb = D_8017F80C;
            pb->vx = s1var >> 16;
            pb->vy = s0var >> 16;
            pb->vz = s2a >> 16;
            ret = guess_Vec3sDotAdd(s3, pb, s6);
        } while (ret < ((s3->vy < -0xE00) ? 0x1800 : 0x2F00));
    }

    y = s3->vy;
    if (y >= -0xBCB) {
        D_8017F808->pad = y;
        {
            *(Blk8_80133CD4_de6ea26c *)&D_801152B0 = *s3;
        }
        if (cmd->f0.b != 0)
            goto ret1;
        return -1;
    }
    {
        SVECTOR *s3u = s3;
        SVECTOR *bp = D_8017F80C;
        u16 w;
        guess_g_BoxHitNormalX.vx = s3u->vx;
        w = s3u->vy;
        bp->pad = w;
        guess_g_BoxHitNormalX.vy = w;
        guess_g_BoxHitNormalX.vz = s3u->vz;
        guess_g_BoxHitNormalX.pad = s3u->pad;
    }
ret1:
    return 1;
}
