/* func_8017C6F4 — shared body (overlay slot 0x80128158, h_exact 362c87a7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017C6F4(Unkstruct_8017FA5C *arg0)
{
    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MTX_C6F4 *);
    extern void func_80052E38(MTX_C6F4 *);
    extern void func_8017C014(void *a0, RECT *a1, s32 a2);
    extern u8 D_8018F9C0[];
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s16 rect[4];
    union { DVEC2_C6F4 v[4]; u32 w[4]; } tmpxy;
    SVEC2_C6F4 box[8];
    SVEC2_C6F4 sxy[8];
    MTX_C6F4 mtx;
    struct { long flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 cx0, cx1, cy0, cy1, y, col;
    Cell126 **rowptr;
    Cell126 **p;
    Cell126 *cell;
    Blk12 *prim;
    Blk12 *end;
    union { u8 *b; PF4_C6F4 *f4; PFT3_C6F4 *ft3; PF3_C6F4 *f3; PFT4_C6F4 *ft4; u32 *w; u32 a; } pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, code;
    u32 wx, wy, wz;
    u32 xlo, xhi, ylo, yhi, zlo, zhi;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 ymn1, ymx1, ymn2, ymx2;
    s32 my, mny, mx, mn;

    func_800491EC();
    func_800547D8((u8 *)arg0 + 0x10, &mtx);
    func_80052E38(&mtx);
    func_8017C014(D_8018F9C0, rect, arg0->unk60);

    pkt.b = D_800A5E60;
    ot = (u32)&D_800A6610[aD800B9A02 << 14];

    cx0 = (rect[0] + 0x4000) / 512;
    cx1 = (rect[0] + rect[2] + 0x4000) / 512 + 2;
    cx0 = (cx0 < 0) ? 0 : ((cx0 > 0x3F) ? 0x3F : cx0);
    cx1 = (cx1 < 0) ? 0 : ((cx1 > 0x3F) ? 0x3F : cx1);
    cy0 = (rect[1] + 0x4000) / 512 - 1;
    cy1 = (rect[1] + rect[3] + 0x4000) / 512 + 2;
    cy0 = (cy0 < 0) ? 0 : ((cy0 > 0x3F) ? 0x3F : cy0);
    cy1 = (cy1 < 0) ? 0 : ((cy1 > 0x3F) ? 0x3F : cy1);

    rowptr = (Cell126 **)(((s32)arg0->unkC)) + (cy0 * 64 + cx0);

    for (y = cy0; y < cy1; y++, rowptr += 0x40) {
        for (col = cx0, p = rowptr; col < cx1; col++, p++) {
            cell = *p;
            if (cell == 0) continue;

            wx = cell->xx;
            xlo = wx & 0xFFFF;
            xhi = wx >> 16;
            wy = cell->yy;
            ylo = wy & 0xFFFF;
            yhi = wy >> 16;
            wz = cell->zz;
            zlo = wz & 0xFFFF;
            zhi = wz >> 16;

            box[0].vx = xlo; box[0].vy = ylo; box[0].vz = zlo;
            box[1].vx = xhi; box[1].vy = ylo; box[1].vz = zlo;
            box[2].vx = xlo; box[2].vy = ylo; box[2].vz = zhi;
            box[3].vx = xhi; box[3].vy = ylo; box[3].vz = zhi;
            box[4].vx = xlo; box[4].vy = yhi; box[4].vz = zlo;
            box[5].vx = xhi; box[5].vy = yhi; box[5].vz = zlo;
            box[6].vx = xlo; box[6].vy = yhi; box[6].vz = zhi;
            box[7].vx = xhi; box[7].vy = yhi; box[7].vz = zhi;

            gte_ldv3c(&box[0]);
            gte_rtpt();
            gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
            gte_ldv0(&box[3]);
            gte_rtps();
            gte_stsxy(&sxy[3]);
            gte_ldv3c(&box[4]);
            gte_rtpt();
            gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
            gte_ldv0(&box[7]);
            gte_rtps();
            gte_stsxy(&sxy[7]);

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
            mn = xmn1;
            if (xmn2 < mn) mn = xmn2;
            mx = xmx1;
            if (mx < xmx2) mx = xmx2;
            if (mx < -0xA0) continue;
            if (!(mn < 0xA1)) continue;

            xa32 = sxy[0].vy;
            xb32 = sxy[1].vy;
            if (xb32 < xa32) { ymx1 = xa32; ymn1 = xb32; } else { ymn1 = xa32; ymx1 = xb32; }
            t32 = sxy[2].vy;
            if (ymx1 < t32) ymx1 = t32; else if (t32 < ymn1) ymn1 = t32;
            t32 = sxy[3].vy;
            if (ymx1 < t32) ymx1 = t32; else if (t32 < ymn1) ymn1 = t32;
            xa32 = sxy[4].vy;
            xb32 = sxy[5].vy;
            if (xb32 < xa32) { ymx2 = xa32; ymn2 = xb32; } else { ymn2 = xa32; ymx2 = xb32; }
            t32 = sxy[6].vy;
            if (ymx2 < t32) ymx2 = t32; else if (t32 < ymn2) ymn2 = t32;
            t32 = sxy[7].vy;
            if (ymx2 < t32) ymx2 = t32; else if (t32 < ymn2) ymn2 = t32;
            mny = ymn1;
            if (ymn2 < mny) mny = ymn2;
            my = ymx1;
            if (my < ymx2) my = ymx2;
            if (my < -0x78) continue;
            if (!(mny < 0x79)) continue;

            prim = cell->prim;
            end = cell->end;
            vtx = cell->vtx;
            while (prim < end) {
                w = prim->b;
                va = vtx + (w & 0xFFFF);
                vb = vtx + (w >> 16);
                w = prim->c;
                vc = vtx + (w & 0xFFFF);
                w = w >> 16;
                gte_ldv3(va, vb, vc);
                gte_rtpt();
                gte_stflg(&g.flag);
                if (!(g.flag & 0x7F85E000)) {
                    gte_nclip();
                    code = w & 0xF;
                    vd = vtx + ((w & 0xFFF0) >> 1);
                    gte_stopz(&g.opz);
                    if (g.opz > 0) {
                        switch (code) {
                        case 4:
                        case 5:
                            gte_stsxy3_f3(pkt.b);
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
                                if (my >= -0x78 && mny < 0x79) {
                                    s32 za;
                                    u32 *otp;
                                    if (g.sz0 > g.sz1) {
                                        za = g.sz0;
                                        if (za < g.sz2) za = g.sz2;
                                    } else {
                                        za = g.sz1;
                                        if (za < g.sz2) za = g.sz2;
                                    }
                                    g.opz = za;
                                    if (code != 4) g.opz = za + 0x200;
                                    pkt.f3->unk4.v1.unk0 = prim->unk0.v0.a;
                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                    *pkt.w = (*otp & 0xFFFFFF) | 0x4000000;
                                    *otp = (*otp & 0xFF000000) | (pkt.a & 0xFFFFFF);
                                    pkt.b += 0x14;
                                }
                            }
                            break;
                        case 6:
                        case 7:
                            gte_stsxy3c(&tmpxy.v[0]);
                            gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                            if (tmpxy.v[0].vx > tmpxy.v[1].vx) {
                                mx = tmpxy.v[0].vx;
                                mn = tmpxy.v[1].vx;
                            } else {
                                mn = tmpxy.v[0].vx;
                                mx = tmpxy.v[1].vx;
                            }
                            if (tmpxy.v[2].vx > mx) mx = tmpxy.v[2].vx;
                            else if (tmpxy.v[2].vx < mn) mn = tmpxy.v[2].vx;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (tmpxy.v[0].vy > tmpxy.v[1].vy) {
                                    my = tmpxy.v[0].vy;
                                    mny = tmpxy.v[1].vy;
                                } else {
                                    mny = tmpxy.v[0].vy;
                                    my = tmpxy.v[1].vy;
                                }
                                if (tmpxy.v[2].vy > my) my = tmpxy.v[2].vy;
                                else if (tmpxy.v[2].vy < mny) mny = tmpxy.v[2].vy;
                                if (my >= -0x78 && mny < 0x79) {
                                    s32 za;
                                    u32 *otp;
                                    u32 *tp;
                                    gte_avsz3();
                                    if (g.sz0 > g.sz1) {
                                        za = g.sz0;
                                        if (za < g.sz2) za = g.sz2;
                                    } else {
                                        za = g.sz1;
                                        if (za < g.sz2) za = g.sz2;
                                    }
                                    g.opz = za;
                                    if (code != 6) g.opz = za + 0x200;
                                    pkt.w[2] = tmpxy.w[0];
                                    pkt.w[4] = tmpxy.w[1];
                                    pkt.w[6] = tmpxy.w[2];
                                    tp = (u32 *)prim->unk0.v0.a;
                                    pkt.ft3->unk4.v0.rgbc = tp[0];
                                    pkt.ft3->unkC.v0.uvc0 = tp[1];
                                    pkt.ft3->unk14.v0.uvp1 = tp[2];
                                    pkt.ft3->unk1C.v0.uv2 = tp[3];
                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                    *pkt.w = (*otp & 0xFFFFFF) | 0x7000000;
                                    *otp = (*otp & 0xFF000000) | (pkt.a & 0xFFFFFF);
                                    pkt.b += 0x20;
                                }
                            }
                            break;
                        case 0:
                        case 1:
                            gte_stsxy3_f3(pkt.b);
                            gte_ldv0(vd);
                            gte_rtps();
                            if (pkt.f4->x0 > pkt.f4->x1) {
                                mx = pkt.f4->x0;
                                mn = pkt.f4->x1;
                            } else {
                                mn = pkt.f4->x0;
                                mx = pkt.f4->x1;
                            }
                            if (pkt.f4->x2 > mx) mx = pkt.f4->x2;
                            else if (pkt.f4->x2 < mn) mn = pkt.f4->x2;
                            if (pkt.f4->y0 > pkt.f4->y1) {
                                my = pkt.f4->y0;
                                mny = pkt.f4->y1;
                            } else {
                                mny = pkt.f4->y0;
                                my = pkt.f4->y1;
                            }
                            if (pkt.f4->y2 > my) my = pkt.f4->y2;
                            else if (pkt.f4->y2 < mny) mny = pkt.f4->y2;
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                gte_stsxy(&pkt.w[5]);
                                if (pkt.f4->x3 < mn) mn = pkt.f4->x3;
                                else if (mx < pkt.f4->x3) mx = pkt.f4->x3;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (pkt.f4->y3 < mny) mny = pkt.f4->y3;
                                    else if (my < pkt.f4->y3) my = pkt.f4->y3;
                                    if (my >= -0x78 && mny < 0x79) {
                                        s32 za, zb;
                                        u32 *otp;
                                        zb = g.sz2;
                                        if (zb < g.sz3) zb = g.sz3;
                                        za = g.sz0;
                                        if (za < g.sz1) za = g.sz1;
                                        if (za < zb) za = zb;
                                        g.opz = za;
                                        if (code != 0) g.opz = za + 0x200;
                                        LOWU(pkt.f4->r0) = prim->unk0.v0.a;
                                        otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                        *pkt.w = (*otp & 0xFFFFFF) | 0x5000000;
                                        *otp = (*otp & 0xFF000000) | (pkt.a & 0xFFFFFF);
                                        pkt.b += 0x18;
                                    }
                                }
                            }
                            break;
                        case 2:
                        case 3:
                            gte_stsxy3c(&tmpxy.v[0]);
                            gte_ldv0(vd);
                            gte_rtps();
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsxy(&tmpxy.v[3]);
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                if (tmpxy.v[0].vx > tmpxy.v[1].vx) {
                                    mx = tmpxy.v[0].vx;
                                    mn = tmpxy.v[1].vx;
                                } else {
                                    mn = tmpxy.v[0].vx;
                                    mx = tmpxy.v[1].vx;
                                }
                                if (tmpxy.v[2].vx > mx) mx = tmpxy.v[2].vx;
                                else if (tmpxy.v[2].vx < mn) mn = tmpxy.v[2].vx;
                                if (tmpxy.v[3].vx > mx) mx = tmpxy.v[3].vx;
                                else if (tmpxy.v[3].vx < mn) mn = tmpxy.v[3].vx;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (tmpxy.v[0].vy > tmpxy.v[1].vy) {
                                        my = tmpxy.v[0].vy;
                                        mny = tmpxy.v[1].vy;
                                    } else {
                                        mny = tmpxy.v[0].vy;
                                        my = tmpxy.v[1].vy;
                                    }
                                    if (tmpxy.v[2].vy > my) my = tmpxy.v[2].vy;
                                    else if (tmpxy.v[2].vy < mny) mny = tmpxy.v[2].vy;
                                    if (tmpxy.v[3].vx > my) my = tmpxy.v[3].vx;
                                    else if (tmpxy.v[3].vx < mny) mny = tmpxy.v[3].vx;
                                    if (my >= -0x78 && mny < 0x79) {
                                        s32 za, zb;
                                        u32 *otp;
                                        u32 *tp;
                                        u32 uvw;
                                        gte_avsz4();
                                        zb = g.sz2;
                                        if (zb < g.sz3) zb = g.sz3;
                                        za = g.sz0;
                                        if (za < g.sz1) za = g.sz1;
                                        if (za < zb) za = zb;
                                        g.opz = za;
                                        if (code != 2) g.opz = za + 0x200;
                                        pkt.w[2] = tmpxy.w[0];
                                        pkt.w[4] = tmpxy.w[1];
                                        pkt.w[6] = tmpxy.w[2];
                                        pkt.w[8] = tmpxy.w[3];
                                        tp = (u32 *)prim->unk0.v0.a;
                                        LOWU(pkt.ft4->r0) = tp[0];
                                        LOWU(pkt.ft4->u0) = tp[1];
                                        LOWU(pkt.ft4->u1) = tp[2];
                                        uvw = tp[3];
                                        LOHU(pkt.ft4->u2) = uvw;
                                        LOHU(pkt.ft4->u3) = uvw >> 16;
                                        otp = (u32 *)(((g.opz >> 2) << 2) + ot);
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
                prim++;
            }
        }
    }
    D_800A5E60 = pkt.b;
}
