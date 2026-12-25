/* func_8017C730 — shared body (overlay slot 0x80128158, h_text c0f85567). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017C730(Unkstruct_8017FA5C *arg0)
{

    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MATRIX2 *);
    extern void func_80052E38(MATRIX2 *);
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    union { DVECTOR2 v[4]; u32 w[4]; } tmpxy;
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    MATRIX2 mtx;
    SVECTOR2 org;
    SVECTOR2 hv;
    long gflag, gopz, gsz0, gsz1, gsz2, gsz3;

    s32 lim;
    s16 hmid;
    s16 hhi;
    u32 nprim;
    s32 nparts; Unkstruct_8017FA5C_2 *mdl;
    s32 j;
    u32 i;
    Part *part;
    Prim_8017C730_tc0f85567 *prim;
    union { u8 *b; POLY_F4 *f4; PolyFT3 *ft3; Unkstruct_8018234C *f3; POLY_FT4 *ft4; u32 *w; u32 a; } pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, code;
    u32 wx, wy, wz, wv;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;
    s16 mid;
    s32 cd;

    lim = func_800491EC();
    func_800547D8((u8 *)arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    org.vx = 0;
    org.vy = 0;
    org.vz = 0;
    bandsetup(&org, &hv);

    hmid = hv.vy + 0x100;
    hhi = hv.vy + 0x280;
    hv.vy = hv.vy - 0x180;

    pkt.b = D_800A5E60;
    part = ((Part *)arg0->unkC);
    mdl = arg0->unk8; nparts = mdl->unk8;
    vtx = mdl->unk10;
    ot = (u32)&D_800A6610[aD800B9A02 << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        wv = wz >> 16;
        mid = (mny + my) / 2;
        if (mid < hv.vy) continue;
        if (hhi < mid) continue;
        box[0].vx = mn; box[0].vy = mny; box[0].vz = wz;
        box[1].vx = mx; box[1].vy = mny; box[1].vz = wz;
        box[2].vx = mn; box[2].vy = mny; box[2].vz = wv;
        box[3].vx = mx; box[3].vy = mny; box[3].vz = wv;
        box[4].vx = mn; box[4].vy = my;  box[4].vz = wz;
        box[5].vx = mx; box[5].vy = my;  box[5].vz = wz;
        box[6].vx = mn; box[6].vy = my;  box[6].vz = wv;
        box[7].vx = mx; box[7].vy = my;  box[7].vz = wv;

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
                t32 = mid;
                if (!(hhi < t32)) { mnc = hmid; __asm__ volatile ("" : : "r" (mnc)); }  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_hdr1) wall:flow-unused-result
                prim = (Prim_8017C730_tc0f85567 *)part->unk10.v0.prim;
                nprim = part->nprim;
                for (i = 0; i < nprim; i++, prim++) {
                    w = prim->b;
                    va = vtx + (w & 0xFFFF);
                    vb = vtx + (w >> 16);
                    w = prim->c;
                    vc = vtx + (w & 0xFFFF);
                    w = w >> 16;
                    gte_ldv3(va, vb, vc);
                    gte_rtpt();
                    gte_stflg(&gflag);
                    if (!(gflag & 0x7F85E000)) {
                        gte_nclip();
                        code = w & 7;
                        vd = vtx + (w & 0xFFF8);
                        gte_stopz(&gopz);
                        if (gopz > 0) {
                            switch (code) {
                            case 4:
                            case 5:
                                gte_stsxy3_f3(pkt.b);
                                gte_stsz3(&gsz0, &gsz1, &gsz2);
                                if (pkt.f3->unk8 > pkt.f3->unkC) {
                                    mx = pkt.f3->unk8;
                                    mn = pkt.f3->unkC;
                                } else {
                                    mn = pkt.f3->unk8;
                                    mx = pkt.f3->unkC;
                                }
                                if (pkt.f3->unk10 > mx) mx = pkt.f3->unk10;
                                else if (pkt.f3->unk10 < mn) mn = pkt.f3->unk10;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (pkt.f3->unkA > pkt.f3->unkE) {
                                        my = pkt.f3->unkA;
                                        mny = pkt.f3->unkE;
                                    } else {
                                        mny = pkt.f3->unkA;
                                        my = pkt.f3->unkE;
                                    }
                                    if (pkt.f3->unk12 > my) my = pkt.f3->unk12;
                                    else if (pkt.f3->unk12 < mny) mny = pkt.f3->unk12;
                                    if (my >= -0x6E && mny < 0x6F) {
                                        s32 za, zb;
                                        u32 *otp;
                                        if (gsz0 < lim && gsz1 < lim && gsz2 < lim) break;
                                        if (gsz0 > gsz1) {
                                            za = gsz0;
                                            if (za < gsz2) za = gsz2;
                                        } else {
                                            za = gsz1;
                                            if (za < gsz2) za = gsz2;
                                        }
                                        gopz = za;
                                        if (code != 4) gopz = za + 0x200;
                                        CAST_WIDTH(u32, pkt.b, 4) = prim->unk0.v0.a;
                                        otp = (u32 *)(((gopz >> 2) << 2) + ot);
                                        *pkt.w = (*otp & 0xFFFFFF) | 0x4000000;
                                        *otp = (*otp & 0xFF000000) | (pkt.a & 0xFFFFFF);
                                        pkt.b += 0x14;
                                    }
                                }
                                break;
                            case 6:
                            case 7:
                                gte_stsxy3_ft3(pkt.b);
                                gte_stsz3(&gsz0, &gsz1, &gsz2);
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
                                        s32 za, zb;
                                        u32 *otp;
                                        u32 *tp;
                                        u32 uvw;
                                        gte_avsz3();
                                        if (gsz0 > gsz1) {
                                            za = gsz0;
                                            if (za < gsz2) za = gsz2;
                                        } else {
                                            za = gsz1;
                                            if (za < gsz2) za = gsz2;
                                        }
                                        gopz = za;
                                        if (code != 6) gopz = za + 0x200;
                                        tp = (u32 *)prim->unk0.v0.a;
                                        pkt.ft3->unk4.v0.rgbc = tp[0];
                                        uvw = tp[1] & 0x3FC0FFFF;
                                        cd = gopz - 0x174;
                                        if (cd < 0) cd = gopz - 0xF5;
                                        otp = (u32 *)(((gopz >> 2) << 2) + ot);
                                        pkt.ft3->unkC.v0.uvc0 = uvw | (((cd >> 7) + 0x30) << 16);
                                        pkt.ft3->unk14.v0.uvp1 = tp[2];
                                        pkt.ft3->unk1C.v0.uv2 = tp[3];
                                        *pkt.w = (*otp & 0xFFFFFF) | 0x7000000;
                                        *otp = (*otp & 0xFF000000) | (pkt.a & 0xFFFFFF);
                                        pkt.b += 0x20;
                                    }
                                }
                                break;
                            case 0:
                            case 1:
                                gte_stsxy3_f4(pkt.b);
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
                                gte_stflg(&gflag);
                                if (!(gflag & 0x7F85E000)) {
                                    gte_stsz4(&gsz0, &gsz1, &gsz2, &gsz3);
                                    gte_stsxy(&pkt.w[5]);
                                    if (pkt.f4->x3 < mn) mn = pkt.f4->x3;
                                    else if (mx < pkt.f4->x3) mx = pkt.f4->x3;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (pkt.f4->y3 < mny) mny = pkt.f4->y3;
                                        else if (my < pkt.f4->y3) my = pkt.f4->y3;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za, zb;
                                            u32 *otp;
                                            if (gsz0 < lim && gsz1 < lim && gsz2 < lim && gsz3 < lim) break;
                                            zb = gsz2;
                                            if (zb < gsz3) zb = gsz3;
                                            za = gsz0;
                                            if (za < gsz1) za = gsz1;
                                            if (za < zb) za = zb;
                                            gopz = za;
                                            if (code != 0) gopz = za + 0x200;
                                            CAST_WIDTH(u32, pkt.b, 4) = prim->unk0.v0.a;
                                            otp = (u32 *)(((gopz >> 2) << 2) + ot);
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
                                gte_stflg(&gflag);
                                if (!(gflag & 0x7F85E000)) {
                                    gte_stsz4(&gsz0, &gsz1, &gsz2, &gsz3);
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
                                            u32 uvw;
                                            u32 uvm;
                                            zb = gsz2;
                                            if (zb < gsz3) zb = gsz3;
                                            za = gsz0;
                                            if (za < gsz1) za = gsz1;
                                            if (za < zb) za = zb;
                                            gopz = za;
                                            if (code != 2) gopz = za + 0x200;
                                            pkt.w[2] = tmpxy.w[0];
                                            pkt.w[4] = tmpxy.w[1];
                                            pkt.w[6] = tmpxy.w[2];
                                            tp = (u32 *)prim->unk0.v0.a;
                                            LOWU(pkt.ft4->r0) = tp[0];
                                            uvm = tp[1] & 0x3FC0FFFF;
                                            cd = gopz - 0x174;
                                            if (cd < 0) cd = gopz - 0xF5;
                                            otp = (u32 *)(((gopz >> 2) << 2) + ot);
                                            LOWU(pkt.ft4->u0) = uvm | (((cd >> 7) + 0x30) << 16);
                                            LOWU(pkt.ft4->u1) = tp[2];
                                            uvw = tp[3];
                                            LOHU(pkt.ft4->u2) = uvw;
                                            LOHU(pkt.ft4->u3) = uvw >> 16;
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
    D_800A5E60 = pkt.b;
}
