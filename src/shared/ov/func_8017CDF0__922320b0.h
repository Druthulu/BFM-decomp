/* func_8017CDF0 — shared body (overlay slot 0x80128158, h_exact 922320b0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */ extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");
void func_8017CDF0(Unkstruct_8017FA5C *a0, ModelBlob_8013C0F8 *a1, s32 a2)
{

    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MATRIX2_8017CDF0 *);
    extern void func_80052E38(MATRIX2_8017CDF0 *);
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];

    union { DVECTOR2_8017CDF0 v[4]; u32 w[4]; } tmpxy;
    SVECTOR2_8017CDF0 box[8];
    SVECTOR2_8017CDF0 sxy[8];
    SVECTOR2_8017CDF0 tri[4];
    MATRIX2_8017CDF0 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 nparts;
    s32 j;
    u32 nprim;
    u32 i;
    Part_8017CDF0 *part;
    Blk12 *prim;
    union { u8 *b; PolyFT3_8017CDF0 *ft3; PolyFT4_8017CDF0 *ft4; u32 *w; u32 a; } pkt;
    u32 ot;
    u8 *vtx;
    SVECTOR *va; SVECTOR *vb; SVECTOR *vc; SVECTOR *vd;
    u32 w;
    s16 code;
    u32 wx, wy, wz, wzh;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    if (a0->unk0 != 0) {
        return;
    }

    lim = func_800491EC() + a0->unk64;
    func_800547D8(a2, &mtx);
    func_80052E38(&mtx);

    pkt.b = D_800A5E60;
    part = (Part_8017CDF0 *)((u8 *)a1 + 0x14);
    nparts = *(s32 *)((u8 *)a1 + 8);
    vtx = ((u8 *)a1->ofs2);
    ot = (u32)&D_800A6610[aD800B9A02 << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        wzh = wz >> 16;
        box[0].vx = mn; box[0].vy = mny; box[0].vz = wz;
        box[1].vx = mx; box[1].vy = mny; box[1].vz = wz;
        box[2].vx = mn; box[2].vy = mny; box[2].vz = wzh;
        box[3].vx = mx; box[3].vy = mny; box[3].vz = wzh;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        /* the far-face corners are filled inside the RTPS latency window — the
           volatile asms are hard sched barriers, so this ordering is SOURCE order */
        box[4].vx = mn; box[4].vy = my;  box[4].vz = wz;
        box[5].vx = mx; box[5].vy = my;  box[5].vz = wz;
        box[6].vx = mn; box[6].vy = my;  box[6].vz = wzh;
        box[7].vx = mx; box[7].vy = my;  box[7].vz = wzh;
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            xa32 = sxy[0].vx;
            xb32 = sxy[1].vx;
            if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
            t32 = sxy[2].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            t32 = sxy[3].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            xa32 = sxy[4].vx;
            xb32 = sxy[5].vx;
            if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
            t32 = sxy[6].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            t32 = sxy[7].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            mnc = xmn1;
            if (xmn2 < xmn1) mnc = xmn2;
            mxc = xmx1;
            if (mxc < xmx2) mxc = xmx2;
            if ((s16)mxc >= -0xA0 && (s16)mnc < 0xA1) {
                xa32 = sxy[0].vy;
                xb32 = sxy[1].vy;
                if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
                t32 = sxy[2].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                t32 = sxy[3].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                xa32 = sxy[4].vy;
                xb32 = sxy[5].vy;
                if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
                t32 = sxy[6].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                t32 = sxy[7].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                mnc = xmn1;
                if (xmn2 < xmn1) mnc = xmn2;
                mxc = xmx1;
                if (mxc < xmx2) mxc = xmx2;
                if ((s16)mxc >= -0x6E && (s16)mnc < 0x6F) {
                    prim = (Blk12 *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = (SVECTOR *)(vtx + (w & 0xFFFF));
                        vb = (SVECTOR *)(vtx + (w >> 16));
                        w = prim->c;
                        tri[0] = *(SVECTOR2_8017CDF0 *)va;
                        tri[1] = *(SVECTOR2_8017CDF0 *)vb;
                        vc = (SVECTOR *)(vtx + (w & 0xFFFF));
                        w = w >> 16;
                        tri[2] = *(SVECTOR2_8017CDF0 *)vc;
                        gte_ldv3c(&tri[0]);
                        gte_rtpt();
                        gte_stflg(&g.flag);
                        if (!(g.flag & 0x7F85E000)) {
                            gte_nclip();
                            code = w & 7;
                            vd = (SVECTOR *)(vtx + (w & 0xFFF8));
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 6:
                                case 7:
                                    gte_stsxy3_ft3(pkt.b);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (pkt.ft3->unk8.v0.x0 > pkt.ft3->unk10.v0.x1) {
                                        mx = pkt.ft3->unk8.v0.x0;
                                        mn = pkt.ft3->unk10.v0.x1;
                                    } else {
                                        mn = pkt.ft3->unk8.v0.x0;
                                        mx = pkt.ft3->unk10.v0.x1;
                                    }
                                    if (pkt.ft3->unk18.v0.x2 > mx) mx = pkt.ft3->unk18.v0.x2;
                                    else if (pkt.ft3->unk18.v0.x2 < mn) mn = pkt.ft3->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (pkt.ft3->unk8.v0.y0 > pkt.ft3->unk10.v0.y1) {
                                            my = pkt.ft3->unk8.v0.y0;
                                            mny = pkt.ft3->unk10.v0.y1;
                                        } else {
                                            mny = pkt.ft3->unk8.v0.y0;
                                            my = pkt.ft3->unk10.v0.y1;
                                        }
                                        if (pkt.ft3->unk18.v0.y2 > my) my = pkt.ft3->unk18.v0.y2;
                                        else if (pkt.ft3->unk18.v0.y2 < mny) mny = pkt.ft3->unk18.v0.y2;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za;
                                            u32 *otp;
                                            u32 *tp;
                                            u32 c0;
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            tp = (u32 *)prim->unk0.v0.a;
                                            c0 = tp[0];
                                            g.opz = za;
                                            pkt.ft3->unk4.v0.rgbc = c0;
                                            pkt.ft3->unkC.v0.uvc0 = tp[1];
                                            pkt.ft3->unk14.v0.uvp1 = tp[2];
                                            pkt.ft3->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((za >> 2) << 2) + ot);
                                            *pkt.w = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | (pkt.a & 0xFFFFFF);
                                            pkt.b += 0x28;
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy.v[0]);
                                    tri[3] = *(SVECTOR2_8017CDF0 *)vd;
                                    gte_ldv0(&tri[3]);
                                    gte_rtps();
                                    if (tmpxy.v[0].vx > tmpxy.v[1].vx) {
                                        mx = tmpxy.v[0].vx;
                                        mn = tmpxy.v[1].vx;
                                    } else {
                                        mn = tmpxy.v[0].vx;
                                        mx = tmpxy.v[1].vx;
                                    }
                                    if (tmpxy.v[2].vx > mx) mx = tmpxy.v[2].vx;
                                    else if (tmpxy.v[2].vx < mn) mn = tmpxy.v[2].vx;
                                    if (tmpxy.v[0].vy > tmpxy.v[1].vy) {
                                        my = tmpxy.v[0].vy;
                                        mny = tmpxy.v[1].vy;
                                    } else {
                                        mny = tmpxy.v[0].vy;
                                        my = tmpxy.v[1].vy;
                                    }
                                    if (tmpxy.v[2].vy > my) my = tmpxy.v[2].vy;
                                    else if (tmpxy.v[2].vy < mny) mny = tmpxy.v[2].vy;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy(&pkt.w[8]);
                                        if (pkt.ft4->x3 < mn) mn = pkt.ft4->x3;
                                        else if (mx < pkt.ft4->x3) mx = pkt.ft4->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (pkt.ft4->y3 < mny) mny = pkt.ft4->y3;
                                            else if (my < pkt.ft4->y3) my = pkt.ft4->y3;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za, zb;
                                                u32 *otp;
                                                u32 *tp;
                                            u32 c0;
                                                u32 uvw;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                pkt.w[2] = tmpxy.w[0];
                                                pkt.w[4] = tmpxy.w[1];
                                                pkt.w[6] = tmpxy.w[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                LOWU(pkt.ft4->r0) = tp[0];
                                                LOWU(pkt.ft4->u0) = tp[1];
                                                LOWU(pkt.ft4->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(pkt.ft4->u2) = uvw;
                                                LOHU(pkt.ft4->u3) = uvw >> 16;
                                                otp = (u32 *)(((za >> 2) << 2) + ot);
                                                *pkt.w = (*otp & 0xFFFFFF) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | (pkt.a & 0xFFFFFF);
                                                pkt.b += 0x28;
                                            }
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        /* §47 live-length slider: +1 static insn inside the loop-bound
           pseudo's range only (past the tri-base's last use) — splits the
           $fp contest toward &tri[0] so the bound spills, as the target does */
    }
    D_800A5E60 = pkt.b;
}
