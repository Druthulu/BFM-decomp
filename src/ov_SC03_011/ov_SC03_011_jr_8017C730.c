#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_011.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern s32 D_80127058;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);

/* func_8017C730 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















void func_8017C730(s32 arg0)
{

    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");   /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0); unsigned access forced at use — §8d sub-class (b) */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    MATRIX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 nparts;
    s32 j;
    u32 nprim;
    u32 i;
    Part *part;
    Prim_SC03_011_8017C730 *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, code;
    u32 wx, wy, wz;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    lim = func_800491EC() + ((Unkstruct_8017C730_2 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017C730_2 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017C730_2 *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;
        box[4].vx = mn; box[4].vy = my;
        box[5].vx = mx; box[5].vy = my;
        box[6].vx = mn; box[6].vy = my;
        box[7].vx = mx; box[7].vy = my;
        wy = wz >> 16;
        box[0].vz = wz;
        box[1].vz = wz;
        box[4].vz = wz;
        box[5].vz = wz;
        box[2].vz = wy;
        box[3].vz = wy;
        box[6].vz = wy;
        box[7].vz = wy;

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
                if ((s16)mxc >= -0x78 && (s16)mnc < 0x79) {
                    prim = (Prim_SC03_011_8017C730 *)part->unk10.v0.prim;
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
                        gte_stflg(&g.flag);
                        if (!(g.flag & 0x7F85E000)) {
                            gte_nclip();
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 4:
                                case 5:
                                    gte_stsxy3_f3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((Unkstruct_8018234C *)pkt)->unk8 > ((Unkstruct_8018234C *)pkt)->unkC) {
                                        mx = ((Unkstruct_8018234C *)pkt)->unk8;
                                        mn = ((Unkstruct_8018234C *)pkt)->unkC;
                                    } else {
                                        mn = ((Unkstruct_8018234C *)pkt)->unk8;
                                        mx = ((Unkstruct_8018234C *)pkt)->unkC;
                                    }
                                    if (((Unkstruct_8018234C *)pkt)->unk10 > mx) mx = ((Unkstruct_8018234C *)pkt)->unk10;
                                    else if (((Unkstruct_8018234C *)pkt)->unk10 < mn) mn = ((Unkstruct_8018234C *)pkt)->unk10;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((Unkstruct_8018234C *)pkt)->unkA > ((Unkstruct_8018234C *)pkt)->unkE) {
                                            my = ((Unkstruct_8018234C *)pkt)->unkA;
                                            mny = ((Unkstruct_8018234C *)pkt)->unkE;
                                        } else {
                                            mny = ((Unkstruct_8018234C *)pkt)->unkA;
                                            my = ((Unkstruct_8018234C *)pkt)->unkE;
                                        }
                                        if (((Unkstruct_8018234C *)pkt)->unk12 > my) my = ((Unkstruct_8018234C *)pkt)->unk12;
                                        else if (((Unkstruct_8018234C *)pkt)->unk12 < mny) mny = ((Unkstruct_8018234C *)pkt)->unk12;
                                        if (my >= -0x78 && mny < 0x79) {
                                            s32 za, zb;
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
                                            ((Unkstruct_8018234C *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x4000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x14;
                                        }
                                    }
                                    break;
                                case 6:
                                case 7:
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((PolyFT3 *)pkt)->unk8.v0.x0 > ((PolyFT3 *)pkt)->unk10.v0.x1) {
                                        mx = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mn = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mx = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((PolyFT3 *)pkt)->unk18.v0.x2 > mx) mx = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    else if (((PolyFT3 *)pkt)->unk18.v0.x2 < mn) mn = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((PolyFT3 *)pkt)->unk8.v0.y0 > ((PolyFT3 *)pkt)->unk10.v0.y1) {
                                            my = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            mny = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        } else {
                                            mny = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            my = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((PolyFT3 *)pkt)->unk18.v0.y2 > my) my = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        else if (((PolyFT3 *)pkt)->unk18.v0.y2 < mny) mny = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x78 && mny < 0x79) {
                                            s32 za, zb;
                                            u32 *otp;
                                            u32 *tp;
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            g.opz = za;
                                            if (code == 7) g.opz = za + 0x200;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0];
                                            ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x20;
                                        }
                                    }
                                    break;
                                case 0:
                                case 1:
                                    gte_stsxy3_f3(pkt);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (((POLY_F4 *)pkt)->x0 > ((POLY_F4 *)pkt)->x1) {
                                        mx = ((POLY_F4 *)pkt)->x0;
                                        mn = ((POLY_F4 *)pkt)->x1;
                                    } else {
                                        mn = ((POLY_F4 *)pkt)->x0;
                                        mx = ((POLY_F4 *)pkt)->x1;
                                    }
                                    if (((POLY_F4 *)pkt)->x2 > mx) mx = ((POLY_F4 *)pkt)->x2;
                                    else if (((POLY_F4 *)pkt)->x2 < mn) mn = ((POLY_F4 *)pkt)->x2;
                                    if (((POLY_F4 *)pkt)->y0 > ((POLY_F4 *)pkt)->y1) {
                                        my = ((POLY_F4 *)pkt)->y0;
                                        mny = ((POLY_F4 *)pkt)->y1;
                                    } else {
                                        mny = ((POLY_F4 *)pkt)->y0;
                                        my = ((POLY_F4 *)pkt)->y1;
                                    }
                                    if (((POLY_F4 *)pkt)->y2 > my) my = ((POLY_F4 *)pkt)->y2;
                                    else if (((POLY_F4 *)pkt)->y2 < mny) mny = ((POLY_F4 *)pkt)->y2;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((POLY_F4 *)pkt)->x3);
                                        if (((POLY_F4 *)pkt)->x3 < mn) mn = ((POLY_F4 *)pkt)->x3;
                                        else if (mx < ((POLY_F4 *)pkt)->x3) mx = ((POLY_F4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_F4 *)pkt)->y3 < mny) mny = ((POLY_F4 *)pkt)->y3;
                                            else if (my < ((POLY_F4 *)pkt)->y3) my = ((POLY_F4 *)pkt)->y3;
                                            if (my >= -0x78 && mny < 0x79) {
                                                s32 za, zb, zc;
                                                u32 *otp;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                zc = za;
                                                if (zc < zb) zc = zb;
                                                g.opz = zc;
                                                LOWU(((POLY_F4 *)pkt)->r0) = prim->unk0.v0.a;
                                                otp = (u32 *)(((zc >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x5000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x18;
                                            }
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) {
                                        mx = tmpxy[0].vx;
                                        mn = tmpxy[1].vx;
                                    } else {
                                        mn = tmpxy[0].vx;
                                        mx = tmpxy[1].vx;
                                    }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((POLY_FT4 *)pkt)->x3);
                                        if (((POLY_FT4 *)pkt)->x3 < mn) mn = ((POLY_FT4 *)pkt)->x3;
                                        else if (mx < ((POLY_FT4 *)pkt)->x3) mx = ((POLY_FT4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_FT4 *)pkt)->y3 < mny) mny = ((POLY_FT4 *)pkt)->y3;
                                            else if (my < ((POLY_FT4 *)pkt)->y3) my = ((POLY_FT4 *)pkt)->y3;
                                            if (my >= -0x78 && mny < 0x79) {
                                                s32 za, zb;
                                                u32 *otp;
                                                u32 *tp;
                                                u32 uvw;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                if (code == 3) g.opz = za + 0x200;
                                                *(u32 *)&((POLY_FT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                LOWU(((POLY_FT4 *)pkt)->r0) = tp[0];
                                                LOWU(((POLY_FT4 *)pkt)->u0) = tp[1];
                                                LOWU(((POLY_FT4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((POLY_FT4 *)pkt)->u2) = uvw;
                                                LOHU(((POLY_FT4 *)pkt)->u3) = uvw >> 16;
                                                otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x28;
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
    }
    D_800A5E60 = pkt;
}

#define SHARED_FN func_8017D610
#define SHARED_SLOT D_80184EB0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017D64C(s32 a0) {
    func_8017DD30();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D690
#define SHARED_SLOT D_80184EB8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017D6CC(s32 a0) {
    func_8017DB78();
    ((Dst *)a0)->unk28 = 8;
    func_800167B8(0);
    ((Dst *)a0)->unk15 += 1;
    return 0;
}

s32 func_8017D718(s32 a0) {
    s32 temp_v0;
    func_800167B8(0);
    temp_v0 = ((Dst *)a0)->unk28 - 1;
    ((Dst *)a0)->unk28 = temp_v0;
    if (temp_v0 == -1) {
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

#define SHARED_FN func_8017D76C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D790
#define SHARED_SLOT D_80184EC4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017D7CC(s32 a0) {
    func_8017DBD8();
    ((Dst *)a0)->unk28 = 64;
    ((Dst *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D80C
#define SHARED_SLOT D_80184ED0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D848
#define SHARED_SLOT func_8017DBB0
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017D888(s32 a0) {
    s32 t;

    t = ((Dst *)a0)->unk28 - 1;
    ((Dst *)a0)->unk28 = t;
    if (t == -1) {
        guess_SetGameFlag(0x90, 1);
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D0C48(1);
        func_800D1E28();
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

#define SHARED_FN func_8017D910
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D930
#define SHARED_SLOT D_80184EDC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern s32 guess_TestGameFlag(s32 a0);

s32 func_8017D96C(s32 a0) {
    s32 t;

    t = ((Dst *)a0)->unk28 - 1;
    ((Dst *)a0)->unk28 = t;
    if (t == -1) {
        if ((guess_TestGameFlag(0x90) & 0xFF) == 0 || D_801A23FC != 0) {
            guess_SetGameFlag(0x90, 0x1);
            func_800D0C48(0x1);
            guess_RequestSound(0x1C, 0);
            func_8001BFD0();
            guess_RequestSound(0x1D, 0);
        }
        func_800D1E28();
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

void func_8017DA1C(void *a0) {
    void *s0;

    s0 = a0;
    func_801472DC();
    func_8017EB24();
    func_80171928(s0);
}

#define SHARED_FN func_8017DA54
#define SHARED_SLOT D_80184F10
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DA90(void *a0) {
    void *s0;

    s0 = a0;
    func_8017EB38();
    *(s32 *)(s0 + 0x200) = 0x78;
    func_80171990((u8 *)s0);
}

void func_8017DAC8(s32 *a0) {
    s32 v0;
    s32 v1;
    v0 = a0[0x80];
    v1 = v0 - 1;
    a0[0x80] = v1;
    if (v1 != -1) {
        return;
    }
    func_8016F2A8();
    func_8016F2EC();
    func_8012DB84();
    func_80171990((u8 *)a0);
}


#define SHARED_FN func_8017DB20
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017DB28(s32 *a0)
{
    s32 iVar1;

    iVar1 = guess_GetStoryProgress();
    if ((u32)(iVar1 - 0x3b6) < 0x32) {
        func_80171A10(a0);
    } else {
        func_80171A04(a0);
    }
}

void func_8017DB78(void) {

    D_801A2238 = 0;
    D_801A23FC = 0;
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80184FF4, 0x1000000);
}

#define SHARED_FN func_8017DBB0
#define SHARED_SLOT D_80185010
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DBD8(void) {

    D_801A2238 = 0;
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185024, 0x1000000);
}

void func_8017DC08(void) {
    s32 v0;
    v0 = guess_GetStoryProgress();
    if (v0 == 1000) {
        func_801746A4();
        func_8012A568(&func_8017E170);
    } else {
        func_801746A4();
        func_8012A568(&func_8017E170);
        func_8018032C();
    }
}

void func_8017DC74(void) {

    D_801A23FC = 1;
    ((void (*)(void))func_80171928)();
}

#define SHARED_FN func_8017DCA0
#define SHARED_SLOT D_80185044
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017DCC8(s32 *a0)
{
    s32 v0;

    v0 = guess_GetGameVarByte(0xCE) & 0xFF;
    if (v0 == 9) {
        func_80171A04(a0);
        func_800291A0(0xCE, 0);
    } else {
        func_80171A10(a0);
        func_800291A0(0xCE, 1);
    }
}

void func_8017DD30(void) {

    D_801A2238 = 0;
    D_801A23FC = 0;
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801850B0, 0x1000000);
}

    void func_8017DD68(s32 arg0) {
        KR_AS(void, func_8017FB78)(arg0);
        ((s32 (*)(s32))func_80171928)(arg0);
    }

void func_8017DD98(void *arg0)
{
    s32 v0;

    v0 = func_8012E544(0x83);
    if (v0) {
        func_8012C098((void *)v0);
    }
    func_8017FB78();
    func_80171928(arg0);
}

void func_8017DDE4(s32 a0) {
    func_8017FBFC();
    ((void (*)(s32))func_80171928)(a0);
}


void func_8017DE14(s32 *a0) {
    u32 v;

    v = guess_GetGameVarByte(0xCE) & 0xFF;
    if (v != 0 && v < 10) {
        func_80171A04(a0);
    } else {
        func_80171A10(a0);
    }
}

void func_8017DE6C(void) {
    ((void (*)(void *, s32, s32))func_8016EDBC)(&D_80185198, 0x1000000, 0);
}

#define SHARED_FN func_8017DE98
#define SHARED_SLOT D_801851E0
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DED4(u8 *a0) {
    ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow((s32)&D_80185EC8);
    func_80171990(a0);
}

void func_8017DF14(s32 param_1)
{
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        ((Unkstruct_80126B58 *)param_1)->unk198 = 0;
        guess_SetGameFlag(0xBD, 1);
        ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow((s32)&D_80185F04);
        func_80171990((u8 *)param_1);
    }
}

void func_8017DF84(s32 param_1)
{
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        ((Unkstruct_80126B58 *)param_1)->unk198 = 0;
        ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow((s32)&D_80185F44);
        func_80171990((u8 *)param_1);
    }
}

void func_8017DFE4(s32 param_1)
{
    s32 state;

    state = guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198);
    if (state != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        ((Unkstruct_80126B58 *)param_1)->unk198 = 0;
        switch (state) {
        default:
        case 1:
            ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow((s32)&D_80185F80);
            func_80171990((u8 *)param_1);
            break;
        case 2:
            ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow((s32)&D_80185FA8);
            ((Unkstruct_80126B58 *)param_1)->unk216 = 5;
            break;
        }
    }
}

void func_8017E08C(s32 param_1)
{
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow((s32)&D_80186068);
        func_80171990((u8 *)param_1);
    }
}

void func_8017E0EC(u8 *a0) {
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)a0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
        ((Unkstruct_80126B58 *)a0)->unk198 = 0;
        ((void (*)(void *))func_80171990)(a0);
    }
}

    void func_8017E13C(void *a0) {
        func_800D0F4C(0x67);
        ((void (*)(void *))func_80171928)(a0);
    }

void func_8017E170(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E394, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E394(((u8 *)guess_g_MainCamera));
}

void func_8017E214(void) {
    D_80126950 = 0x1F4;
    func_80174E9C((s32)&D_80197608);
}

void func_8017E248(void)
{
    Vec8_8017E0B4 a;
    Vec8_8017E0B4 b;

    a = D_801A0E34;
    b = D_801A0E3C;

    guess_g_MainCameraViewPointX = a.vx;
    guess_g_MainCameraViewPointY = a.vy;
    guess_g_MainCameraViewPointZ = a.vz;
    guess_g_MainCameraRefPointX = b.vx;
    guess_g_MainCameraRefPointY = b.vy;
    guess_g_MainCameraRefPointZ = b.vz;
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017E2F0(void) {
    func_80175014(((u8 *)guess_g_MainCamera), &D_80197608, 0);
    func_80129FF4();
}

void func_8017E328(void) {
    D_80126950 = 0x1F4;
    ((void (*)(s32, s32))func_80174EF0)((s32)&D_80197608, 0xC7);
}


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
void func_8017E35C(void) {
    func_80175014(((u8 *)guess_g_MainCamera), (u8 *)&D_80197608, 0xC7);
    func_80129FF4();
}

#define SHARED_FN func_8017E394
#define SHARED_SLOT D_801851FC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017E3D0(void) {
        KR_AS(void, func_8017E3F0)();
    }


#include "common.h"

/* Local stack-frame shapes mirrored from the matched twin ov_SC01_084:func_8017DECC
 * (seed_sim 0.9636). Declared under this function's own address per §193-A/law 1b —
 * do NOT adopt the seed's typedef names, only their layout; the destination TU's
 * shared headers ("../shared/engine_core.h") carry identical-layout types but under
 * different names, so a locally-scoped name collides with nothing. */
   /* 0x20; .t @ +0x14 */
       /* 0x08 */

/* TU-verified declarations (src/ov_SC03_011/ov_SC03_011_jr_8017C730.c) */

/* not present in the destination TU; fleet-modal spelling (555 occurrences) */

/* not present in the destination TU; fleet-modal spelling (~1750 occurrences combined) */

/* §183 SIGNATURE escape (draft-side, byte-neutral). The destination TU already
 * carries `extern s32 func_8017E3F0(void);` at file scope (line 3424) to serve its
 * own banked neighbour func_8017E3D0's argument-less call site. That prototype is a
 * deliberate lie -- the assembly reads $a0 at entry and never sets $v0 -- but it is
 * load-bearing for func_8017E3D0's already-matched bytes, so it must not be touched.
 * The tree's established escape is the asm-label alias (precedent:
 * src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c:3729): the definition carries a distinct
 * C identifier, so it cannot collide with the extern prototype, while __asm__ pins
 * the emitted symbol to func_8017E3F0. Verified byte-identical with match_one. */
void aF8017E3F0(s32 param_1) __asm__("func_8017E3F0");

void aF8017E3F0(s32 param_1)
{
    Mtx_8017E3F0 mtx;    /* sp+0x10 */
    Sv_8017E3F0 vec;     /* sp+0x30 */
    Sv_8017E3F0 out;     /* sp+0x38 */
    s16 *q;

    *(s32 *)(param_1 + 8) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 8), (s32)*(s16 *)(param_1 + 0xc), 4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1a) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1a), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1c) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1c), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2e), 0x10);
    *(s16 *)(param_1 + 0x2a) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2a), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2c) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2c), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    {
        s16 t = guess_g_CameraFollowPos;
        if (t >= 0x371) {
            out.vx = 0x370;
        } else {
            out.vx = t;
        }
    }

    q = &D_80126942;
    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)out.vx;
    *(s32 *)(param_1 + 0x4c) = (s32)*(s16 *)(param_1 + 0x2a) + (s32)*q;
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2c) + (s32)D_80126944;

    RotMatrixZYX(param_1 + 0x18, (s32)&mtx);

    mtx.t[0] = (s32)*(s16 *)(param_1 + 0x28) + (s32)out.vx;
    mtx.t[1] = (s32)*(s16 *)(param_1 + 0x2a) + (s32)*q;
    mtx.t[2] = (s32)*(s16 *)(param_1 + 0x2c) + (s32)D_80126944;

    vec.vx = 0;
    vec.vy = 0;
    vec.vz = (s16)*(s32 *)(param_1 + 0x10);

    guess_RotTransSVWithMatrix((s32)&mtx, (s32)&vec, (s32)&out);

    *(s32 *)(param_1 + 0x3c) = (s32)out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)out.vz;
}

extern s32 guess_TestGameFlag(s32 arg);

void func_8017E5B8(void) {
    func_8013CB84();
    if ((guess_GetGameVarByte(0xCE) & 0xFF) == 9) {
        return;
    }
    if ((guess_TestGameFlag(0x95) & 0xFF) != 0) {
        return;
    }
    if ((guess_TestGameFlag(0x90) & 0xFF) == 0) {
        return;
    }
    func_800D06E8();
}

#define SHARED_FN func_8017E620
#define SHARED_SLOT D_80185280
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017E65C(s32 a0) {
    /* $zero handle: forces the s2 = s1 copy to survive optimize_reg_copy_1
     * as a real `addu $s2,$s1,$zero` (cookbook "A" lever, PLUS-not-SET). */
    s32 s1;
    s32 s2;
    s32 v0;
    /* SEPARATE single-set local for the constant 1 (NOT a second set of s1).
     * sched1's adjust_priority/birthing_insn_p boost (sched.c:2507/2469) only
     * fires when reg_n_sets[dest] == 1, and it is that boost that sinks this
     * `li` to just before its first consumer -- i.e. AFTER the a0/a1 call-arg
     * setups and after the 0xBD constant. Reusing s1 (2 sets) suppressed the
     * boost and hoisted the `li` to the top of the block (4-ins reorder).
     * The $17 pin restores the target's callee-saved rotation: without it the
     * extra pseudo makes local_alloc hand the a0 parameter $s1 and this value
     * $s0 (a whole-body 29-register swap). */
    s32 one;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s1 = v0;
    ((Unkstruct_801202A0 *)a0)->unk20.p = s1;
    s2 = s1 + 0;

    /* Both if/else pairs are written INVERTED w.r.t. natural reading: the arm
     * that is the physical fallthrough in the target must be C's "then". */
    if (s1 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
            s16 buf[12];                 /* sp+0x10 .. sp+0x27 */

            guess_InitModelObject(s1, (s32)&D_8019712C);
            func_8001D0E8(s1, 0x1000, 0x1000);

            buf[3] = 0xBD;               /* 0x16(sp) */
            one = 1;
            buf[5] = one;                /* 0x1A(sp) */
            buf[4] = one;                /* 0x18(sp) */

            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
            func_8012C51C(buf, a0);

            if (((guess_GetGameVarByte(0xCE)) & 0xFF) == 9) {
                *(s16 *)(a0 + 0xDE) = 0x40;
                CAST_ALIAS(s16, a0, 0x6) = -0x40;
                CAST_WIDTH(s16, a0, 0xE4) = 0xD0;
                CAST_WIDTH(s16, a0, 0xE0) = one;
                ((Unkstruct_801202A0 *)a0)->unk2 = 2;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 0x2) + 1;
            }
        } else {
            guess_InitModelObject(s2, (s32)&D_8019735C);
            func_8001D0E8(s2, 0x1000, 0x1000);

            /* §193-E: three CSE-live intervals -> three `lw 0x64($s0)`. The
             * third field is read BEFORE the intervening 0x2 store so the
             * reload lands in $v1 and the count stays 91. */
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk8.i.hi.u;
            {
                u16 t = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkC.i.hi.u;
                ((Unkstruct_801202A0 *)a0)->unk2 = 3;
                ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = t;
            }
        }

        CAST_WIDTH(s16, a0, 0xE0) = 3;
        *(s16 *)(a0 + 0xE2) = 1;
        guess_StartActorSequence(a0, (void *)&engData_8017EF34);
    }
}


#define SHARED_FN func_8017E7C8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017E7D0(void *a0)
{
    s16 t;
    u16 y;
    u32 i;
    u8 *p;

    t = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_011_8017E620.unkE4;
    if (t != 0) {
        y = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_011_8017E620.unkE2;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_011_8017E620.unkE4 = t - 1;
        y = y - 1;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_011_8017E620.unkE2 = y;
        if ((y << 0x10) == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_011_8017E620.unkE2 = (D_800B99DC & 0x3) + 7;
            func_8013C9C4((void *)D_801819E8);
        }
    }
    func_8017E92C(a0);
    i = 0;
    p = D_80185200;
    do {
        ((void (*)(void *, void *))func_8017E884)(a0, p);
        i = i + 1;
        p = p + 0x10;
    } while (i < 8);
}

void func_8017E884(s32 a0, s32 a1) {
    s32 s0;
    s32 v0;
    s32 v1;

    s0 = a1;
    *(s32 *)(s0 + 8) -= 1;
    if (*(s32 *)(s0 + 8) != 0) {
        return;
    }
    *(s32 *)(s0 + 8) = 4;
    a0 = (s32)func_80132EF4(a0, 0x26);
    if (a0 == 0) {
        return;
    }
    v0 = *(s32 *)(s0 + 0xC);
    v1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    v0 = v0 << 12;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = v0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = v0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = v0;
    ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u = *(u16 *)(s0 + 0);
    ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u = *(u16 *)(s0 + 2);
    ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u = *(u16 *)(s0 + 4);
    ((Unkstruct_8011DB30 *)a0)->unk14.val.s = 0xFFE40000;
}


void func_8017E918(s32 a0) {
    *(u16 *)(a0 + 0x6) = *(u16 *)(*(s32 *)(a0 + 0x64) + 0xDE);
}


#include "common.h"

/* Declarations conformed to this TU's own existing spellings
 * (ov_SC03_011_jr_8017C730.c:3921 D_800B99DC, :3957 func_80132EF4) and to the
 * fleet/engine_core canon for D_800B99D8 (engine_core.h:4078, u16).
 *
 * LEVER (§3-T2 source-order / ADD-7 "prologue init order"): the inner counter's
 * `-0x30` seed must live INSIDE the outer loop body, not in a pre-loop statement.
 * Seeding it before the outer do-while gives that init a source rank ahead of the
 * frame's `sw $ra` and the scheduler emits `sw $s1 / li $s1 / sw $ra` (3 mismatched,
 * SCHEDULE-REORDER over prologue slots 13-15 — the backlog draft's residual).
 * Written as the loop-body seed, gcc rotates it into the preheader with no source
 * rank of its own, `sw $ra` floats up, and the prologue lands `sw $ra / sw $s1 / li $s1`.
 */

void func_8017E92C(void* a0)
{
    u32 valDC;
    u32 valD8;
    s32 obj0;
    s32 outer;
    s16 constK;
    s32 inner;

    valDC = D_800B99DC;
    valD8 = D_800B99D8;
    obj0 = a0;
    outer = -0x40;
    constK = 0x6000;

    do {
        inner = -0x30;
        do {
            s16 newval;
            s32 tmp;

            newval = *(u16 *)(obj0 + 0xE0) - 1;
            *(u16 *)(obj0 + 0xE0) = newval;
            tmp = inner + 8;
            inner = tmp + (valDC & 0x1F);
            if (newval == 0) {
                Unkstruct_8011DB30 *obj;
                s32 ptr;
                u16 v1;

                *(u16 *)(obj0 + 0xE0) = (valDC & 0x1F) + 8;
                obj = func_80132EF4(obj0, 0x26);
                if (obj == 0) {
                    return;
                }
                ptr = obj->unk20.val;
                ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.u = constK;
                ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.u = constK;
                ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.u = constK;
                obj->unk4.i.hi.u = (u16)outer;
                obj->unkC.i.hi.u = (u16)inner;
                v1 = *(u16 *)(obj0 + 0xA);
                obj->unk14.val.s = 0xFFC40000;
                obj->unk8.i.hi.u = v1;
            }
            valDC = valDC + valD8;
            valD8 = valD8 + 1;
        } while (inner < 0x30);
        outer = outer + 5;
    } while (outer < 0x40);
}

#define SHARED_FN func_8017EA24
#define SHARED_SLOT D_80185290
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017EA60(s32 param_1)
{
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.u = (u32)&D_800D387C;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x9C;

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24, (s32)&D_800D3888);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
    ((Unkstruct_8011DB30 *)param_1)->unk10.val.u = 0;
    ((Unkstruct_8011DB30 *)param_1)->unk18.val.u = 0;
}

extern void guess_AddVelocityToPos(S800D22E4 *);

#define SHARED_FN func_8017EAE0
#include "../shared/multi/cls_9d74594f1906.h"
#undef SHARED_FN


void func_8017EB24(void) {

    D_801A2270 = 1;
}


void func_8017EB38(void) {

    D_801A2270 = 2;
}

#define SHARED_FN func_8017EB4C
#define SHARED_SLOT D_80185434
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017EB88(s32 arg0) {
    s32 i;
    s32 threshold;
    s32 c;

    threshold = D_801269B4;
    for (i = 0; i < 4; i++) {
        if (D_80185298[i] < threshold) {
            break;
        }
    }

    func_801437D8(arg0 + 0x100, (s32)(D_801852A8 + (i << 3)), (s32)(D_801852D8 + (i << 3)), 0);

    if ((CAST_SIGN(u16, arg0, 0x100) & 3) == 0) {
        c = ((Unkstruct_801202A0 *)arg0)->unkFC.h;
        if (c < (i + 1) * 4) {
            u8 *p;
            c = (((Unkstruct_801202A0 *)arg0)->unkFC.h)++;
            p = D_80185308 + (c << 3);
            ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = *(u16 *)(p + 0);
            ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = *(u16 *)(p + 2);
            ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = *(u16 *)(p + 4);
            guess_SpawnActor(0xCE, *(s16 *)(p + 6), arg0);
        }

        if (CAST_WIDTH(s16, arg0, 0xE8) == 0) {
            guess_RequestSound(0x67E, 0);
        }
    }

    if ((CAST_SIGN(u16, arg0, 0x100) & 0xF) == 0) {
        func_8017F3F0((s32)(D_801852A8 + (i << 3)), (s32)(D_801852D8 + (i << 3)), -0x80000, 0x80000);
    }
}


#include "common.h"

/* 0x20-byte matrix block (MATRIX-shaped) copied wholesale from D_800AE620 */
/* 0x10-byte vector block (VECTOR-shaped) */

/* 8-byte record x4 @0x801853A8 (tail.data.s 8192-8215).  The data split gave each
 * halfword of record 0 its own dlabel (D_801853A8/AA/AC/AE), so the target's .s shows
 * four distinct %hi/%lo symbols; this ONE struct-array spelling emits the identical
 * addresses as D_801853A8+0/+2/+4/+6 addends.  It is also the ONLY spelling that makes
 * loop.c strength-reduce the i*8 offset into the single giv the target keeps in $s1 --
 * four separate `extern u16 D_8018.. []` arrays produce an ADDRESS giv for the first
 * access plus an inline `sll a0,i,3` for the rest (-1 ins, wrong preheader). */

extern void guess_AddVelocityToPos(S800D22E4 *);

void func_8017ECD4(s32 a0) {
    Blk32_8017ECD4 m;   /* sp+0x10 */
    Blk16_956C va;  /* sp+0x30 */
    Blk16_956C vb;  /* sp+0x40 */
    void *mp;
    Unkstruct_8011DB30 *obj;
    s32 i;

    va = D_801A0E44;
    vb = D_801A0E54;

    *(s16 *)(a0 + 0xE) = 0;
    *(s16 *)(a0 + 0x6) = 0;
    *(s16 *)(a0 + 0xA) = -0x890;

    i = 0;
    mp = &m;
    for (; i < 0x10; i++) {
        obj = func_80132EF4(a0, 0x23);
        if (obj != 0) {
            obj->unk34.i.lo.u = 0x7001;
            m = D_800AE620;
            RotMatrixY(i << 8, mp);
            ApplyMatrixLV((s32)mp, (s32)&va, (u8 *)obj + 0x10);
            guess_AddVelocityToPos((void *)obj);
        }
        obj = func_80132EF4(a0, 0x22);
        if (obj != 0) {
            obj->unk34.i.lo.u = 0x7003;
            RotMatrixY((i << 8) + 0x80, &m);
            ApplyMatrixLV((s32)&m, (s32)&vb, (u8 *)obj + 0x10);
            guess_AddVelocityToPos((void *)obj);
        }
    }

    for (i = 0; i < 4; i++) {
        obj = func_80132EF4(a0, 0x24);
        if (obj != 0) {
            obj->unk4.i.hi.u = obj->unk4.i.hi.u + D_801853A8[i].x.u;
            obj->unk8.i.hi.u = obj->unk8.i.hi.u + D_801853A8[i].y;
            obj->unkC.i.hi.u = obj->unkC.i.hi.u + D_801853A8[i].z;
            obj->unk2C.val.s = D_801853A8[i].w << 16;
            obj->unk30.val.s = 0x80000;
        }
    }

    *(s16 *)(a0 + 0xE8) = 1;
    guess_RequestSound(0x67D, 0);
}

void func_8017EF28(s32 arg0) {
    s16 var_s3;
    s16 var_s2;
    s32 temp_v1;
    s32 obj;
    s32 dist;
    u16 *p96;

    var_s3 = guess_g_PlayerPosX - ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    if (var_s3 < 0) {
        var_s3 = -var_s3;
    }
    var_s2 = guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    if (var_s2 < 0) {
        var_s2 = -var_s2;
    }
    if ((var_s3 < 0x201) && (var_s2 < 0x201)) {
        temp_v1 = ((Unkstruct_801202A0 *)arg0)->unk1C;
        ((Unkstruct_801202A0 *)arg0)->unk1C = temp_v1 + 1;
        if (temp_v1 & 1) {
            obj = (s32)func_80132EF4(arg0, 0x22);
            if (obj != 0) {
                func_80129374(obj, arg0);
                *(u16 *)(obj + 0x34) = 0x4000;
            }
        }
        if (func_8017F14C(arg0, (s32)&D_80185448) != 0) {
            p96 = &D_80126B96;
            D_80126B98 = 0xC;
            *p96 |= 0x4000;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C & 3) == 0) {
            dist = (var_s3 * var_s3) + (var_s2 * var_s2);
            if (dist <= 0x30000) {
                guess_RequestSound(0x645, (0x1000 | (((0x30000 - dist) * 127) / 0x30000)) & 0xFFFF);
                ((Unkstruct_801202A0 *)arg0)->unkFC.h = 1;
                return;
            }
        } else {
            return;
        }
    }
    func_8017F0D0(arg0);
}


void func_8017F0D0(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unkFC.h != 0) {
        guess_RequestSound(4, 0x645);
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
    }
}

#define SHARED_FN func_8017F110
#define SHARED_SLOT D_80185458
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

s32 func_8017F14C(s32 a0, s32 a1) {
    Vec4h_8017F14C p1;
    Vec4h_8017F14C p2;
    s32 result;

    p1.vz = 0;
    p2.vz = ((Unkstruct_8017F14C *)a1)->unkE;
    p1.vy = p2.vy = ((Unkstruct_8017F14C *)a1)->unk8;
    p1.vx = p2.vx = (s16)((Unkstruct_8017F14C *)a1)->unk4 >> 1;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.vx = p2.vx = (s16)((Unkstruct_8017F14C *)a1)->unk6 >> 1;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.vy = p2.vy = ((Unkstruct_8017F14C *)a1)->unkA;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.vx = p2.vx = (s16)((Unkstruct_8017F14C *)a1)->unk4 >> 1;
    result = func_8012DEB8(a0, (s32)&p1, (s32)&p2) != 0;

save:
    return result;
}

#define SHARED_FN func_8017F240
#define SHARED_SLOT D_80185460
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

extern void guess_AddVelocityToPos(S800D22E4 *);

void func_8017F27C(s32 a0) {
    s32 s0 = a0;
    u8 *v0;

    if (*(u16 *)(s0 + 0x2) == 0) {
        KR_AS(void, func_8017F370)();
        *(u16 *)(s0 + 0x2) = *(u16 *)(s0 + 0x2) + 1;
        return;
    }

    guess_AddVelocityToPos((void *)s0);
    *(s32 *)(s0 + 0x1C) = *(s32 *)(s0 + 0x1C) + 1;
    *(s32 *)(s0 + 0x14) = *(s32 *)(s0 + 0x14) + 0x18000;
    if ((D_801269B4 + 0x180) < *(s16 *)(s0 + 0xA)) {
        func_801292C8((u8 *)s0);
        return;
    }
    if ((*(s32 *)(s0 + 0x1C) & 1) != 0) {
        v0 = func_8012913C(0x22);
        if (v0 != 0) {
            ((Unkstruct_8011DB30 *)v0)->unk4.i.hi.u = *(u16 *)(s0 + 0x6);
            do { ((Unkstruct_8011DB30 *)v0)->unk8.i.hi.u = *(u16 *)(s0 + 0xA); } while (0);
            {
                u16 t = *(u16 *)(s0 + 0xE);
                ((Unkstruct_8011DB30 *)v0)->unk34.i.lo.u = 0x3000;
                ((Unkstruct_8011DB30 *)v0)->unkC.i.hi.u = t;
            }
        }
    }
}


#include "common.h"

/* Local stack-frame shapes declared under this function's own address (law 1b).
 * sp+0x10: 0x20-byte matrix block, filled by RotMatrixZYX, consumed by ApplyMatrixLV.
 * sp+0x30: 12-byte vector block -- the target emits word stores only, so s32 members. */
         /* 0x20 */
 /* 0x0C */

void func_8017F370(s32 arg0) {
    MATRIX m;    /* sp+0x10 */
    VECTOR v;  /* sp+0x30 */

    v.vx = 0;
    v.vy = ((Unkstruct_8011DB30 *)arg0)->unk2C.val.s;
    v.vz = ((Unkstruct_8011DB30 *)arg0)->unk30.val.s;

    *(s16 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x12) =
        (ratan2(-(s32)((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.s, (s32)((Unkstruct_8011DB30 *)arg0)->unk4.i.hi.s) + 0x400) & 0xFFF;

    RotMatrixZYX(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x10, (s32)&m);
    ApplyMatrixLV((s32)&m, (s32)&v, arg0 + 0x10);
}


#include "common.h"

void func_8017F3F0(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *s0;
    s32 r;
    s32 d0, d1, d2;
    s32 v;
    s32 pad[6];
    (void)pad;

    s0 = func_8012913C(0x24);
    if (s0 != 0) {
        r = rand();
        d0 = *(s16 *)(a1 + 0);
        ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.u = (*(u16 *)(a0 + 0) + (r % (d0 << 1))) - d0;
        r = rand();
        d1 = *(s16 *)(a1 + 2);
        ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u = (*(u16 *)(a0 + 2) + (r % (d1 << 1))) - d1;
        r = rand();
        d2 = *(s16 *)(a1 + 4);
        v = *(u16 *)(a0 + 4);
        CAST_WIDTH(s32, s0, 0x2C) = a2;
        ((Unkstruct_8011DB30 *)s0)->unk30.val.s = a3;
        ((Unkstruct_8011DB30 *)s0)->unkC.i.hi.u = (v + (r % (d2 << 1))) - d2;
    }
}

    void func_8017F54C(s32 arg0) {
        *(s16 *)&D_801A2270 = 0;
        ((Unkstruct_801202A0 *)arg0)->unkFC.h = 0;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_011_8017EB4C.unkE8 = 0;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_011_8017EB4C.unk104 = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C = 0x10;
        ((void (*)(void))func_8012AD50)();
    }


void func_8017F584(s32 a0) {
    s32 this = a0;

    if ((D_801A2270 & 0xFFFF) != 0) {
        func_8017EB88(this);
        if ((D_801A2270 & 0xFFFF) == 2 && guess_TickWaitTimer(this) != 0) {
            func_8017ECD4(this);
            ((Unkstruct_801202A0 *)this)->unk1C = 0x10;
            func_8012AD50((void *)this);
            guess_StartPadVibration(&D_80062BE8);
        } else {
            if (((Unkstruct_801202A0 *)this)->extD.kSC03_011_8017EB4C.unk104 != 0) {
                ((Unkstruct_801202A0 *)this)->extD.kSC03_011_8017EB4C.unk104--;
            } else {
                guess_StartPadVibration(&D_80062BC0);
                ((Unkstruct_801202A0 *)this)->extD.kSC03_011_8017EB4C.unk104 = (rand() & 3) + 8;
            }
        }
    }
}

void func_8017F64C(s32 a0)
{
    func_8017EB88(a0);
    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kcls_8074e7d22391.unk104 = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x18;
        func_8012AD50((void *)a0);
    }
    if ((CAST_SIGN(u32, a0, 0x1C) & 7) == 0) {
        guess_StartPadVibration(&D_80062BE8);
    }
}

void func_8017F6B8(s32 arg0) {
    func_8017EB88(arg0);
    func_801437D8(arg0 + 0x102, (s32)D_801852D0, (s32)D_80185300, 0);
    if (guess_TickWaitTimer(arg0) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = 0;
        func_8012AD50((void *)arg0);
    }
}

void func_8017F718(s32 arg0) {
    s32 temp;

    func_8017EB88(arg0);
    func_801437D8(arg0 + 0x102, (s32)D_801852D0, (s32)D_80185300, 0);
    temp = CAST_SIGN(u16, arg0, 0xFE) + 3;
    ((Unkstruct_801202A0 *)arg0)->unkFE.h = temp;
    if ((s16)temp >= 0x100) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = 0xFF;
    }
    func_80016450(CAST_WIDTH(u8, arg0, 0xFE), 0);
}

void func_8017F790(void *a0) {
    void *s0 = a0;
    s32 r;
    s32 buf[4];

    if (((guess_GetGameVarByte(0xCD) & 0xFF) != 0) ||
        ((r = ((s32 (*)(void))guess_AllocModelObject)()),
         (((Unkstruct_801202A0 *)s0)->unk20.p = r),
         r == 0)) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }
    func_8001C2C4(r);
    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)s0 + 0x20))->head.unk10.w.unk10.u = 0x400;
    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)s0 + 0x20))->head.unk10.w.unk12.u = 0x400;
    guess_UpdateActorModelMatrix((s32)s0);
    buf[1] = 0;
    buf[0] = 0;
    buf[2] = 0xE0000;
    guess_SetLocalVelocity((s32)s0, (s32)buf);
    ((Unkstruct_801202A0 *)s0)->unk58 = (u32)&D_80185448 | 0x40000000;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x800;
    func_8012AD50(s0);
}


#include "common.h"

void func_8017F84C(void *a0)
{
    void *s0 = a0;
    s32 r;
    Unkstruct_8011DB30 *v0;
    s32 buf[4];

    r = ((s32 (*)(void))guess_AllocModelObject)();
    do { ((Unkstruct_801202A0 *)s0)->unk20.p = r; } while (0);
    if (r == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        func_8001C2C4(r);
        v0 = ratan2( -CAST_SIGN(s16, (u8 *)s0, 0xE), CAST_SIGN(s16, (u8 *)s0, 0x6) );
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)s0 + 0x20))->head.unk10.w.unk12.u = ((s32)v0 + 0x400) & 0xFFF;
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)s0 + 0x20))->head.unk10.w.unk10.u = CAST_SIGN(u16, (u8 *)s0, 0x70);
        guess_UpdateActorModelMatrix((s32)s0);
        buf[1] = 0;
        buf[0] = 0;
        buf[2] = 0x180000;
        guess_SetLocalVelocity((s32)s0, (s32)buf);
        ((void (*)(void *))func_8012AD50)(s0);
        v0 = func_80132EF4((s32)s0, 0x23);
        if (v0 != 0) {
            v0->unk34.i.lo.s = 0x4000;
            ((Unkstruct_801202A0 *)s0)->unk1C = 8;
        }
    }
}

void func_8017F910(s32 arg0) {
    if (guess_TickWaitTimer(arg0) != 0) {
        func_8012AD50((void *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk1C = 0x40;
    }
}

void func_8017F950(s32 a0)
{
    s32 obj;
    s32 v0;

    if ((CAST_SIGN(u32, a0, 0x1C) & 1) != 0) {
        obj = (s32)func_80132EF4(a0, 0x22);
        if (obj != 0) {
            func_80129374(obj, a0);
            ((Unkstruct_8011DB30 *)obj)->unk34.i.lo.u = 0x3000;
        }
    }
    v0 = guess_TickWaitTimer(a0);
    if (v0 != 0) {
        guess_FreeActor((void *)a0);
    }
}


#include "common.h"

void func_8017F9CC(s32 a0) {
    s32 v0;
    s32 addr;

    addr = (s32)&D_8018547C;
    CAST_ALIAS(s32, a0, 0x78) = addr;
    if (D_80078EAE == 0) {
        v0 = (*(s16 *)addr * 24) / 16;
    } else {
        v0 = *(u16 *)addr;
    }
    CAST_ALIAS(s16, a0, 0x76) = v0;
    CAST_ALIAS(s16, a0, 0x5C) = D_8018547E;
    if (D_80185480 != 0) {
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return;
        }
        func_8001C810(v0, D_80185480);
    }
    if (D_80185484 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk58 = D_80185484 | 0x60000000;
    }

    addr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(addr + 0x4) |= 0x8040;
    ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4 = 1;
    guess_StartActorSequence(a0, (void *)&engData_8017EF34);

    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    guess_SpawnActorNoArg(0xE1, a0);

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0xCCC;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0xCCC;
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0xCCC;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
}

#define SHARED_FN func_8017FB3C
#define SHARED_SLOT D_801854B0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FB78(void) {
    u8 *p;
    s16 i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0xBE) {
            ((Unkstruct_801202A0 *)p)->unk2 = 2;
            ((void (*)(void *))func_8017FC44)(p);
        }
        p += 0x10C;
    }
}

void func_8017FBFC(void) {
    u8 *p;
    s16 i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0xBE) {
            ((Unkstruct_801202A0 *)p)->unk2 = 3;
        }
        p += 0x10C;
    }
}

void func_8017FC44(s32 a0)
{

    s32 i;
    s32 c;
    Unkstruct_8011DB30 *w;
    s32 tp;
    s32 tmp;

    i = 1;
    c = 0x4000;
    do {
        w = func_80132EF4(a0, 0x26);
        if (w == 0) {
            break;
        }
        tp = w->unk20.val;
        CAST_WIDTH(u16, tp, 0x1C) = c;
        ((Unkstruct_800B5BD8 *)tp)->head.unk18.w.unk1A.u = c;
        ((Unkstruct_800B5BD8 *)tp)->head.unk18.w.unk18.u = c;
        w->unk4.i.hi.u = *(u16 *)(a0 + 6) + D_801854C2[i - 1];
        w->unk8.i.hi.u = *(u16 *)(a0 + 0xA) + D_801854D0[i];
        w->unkC.i.hi.u = *(u16 *)(a0 + 0xE) + D_801854E0[i];
        tmp = D_801854F0[i];
        w->unk18.i.hi.s = -0x40;
        w->unk10.i.hi.u = tmp;
        i++;
    } while (i < 7);
}


#define SHARED_FN func_8017FD28
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017FD30(s32 param_1)
{
    s16 sVar1;
    s32 iVar2;
    s16 sVar3;

    if (((Unkstruct_801202A0 *)param_1)->unk1C == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk84 == 0) {
            guess_RequestSound(0x54F, 0);
            ((Unkstruct_801202A0 *)param_1)->unk84 = 1;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.s =
             *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) & 0xFFF;
        sVar1 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.s;
        if ((sVar1 != 0) && (sVar1 < 0xC01)) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
            ((Unkstruct_801202A0 *)param_1)->unk84 = 0;
        } else {
            if (((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.s == 0xF70) {
                ((Unkstruct_801202A0 *)param_1)->unk1C = 0xA;
            }
            iVar2 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            sVar1 = ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.s;
            sVar3 = sVar1;
            if (sVar1 < 0xF81) {
                ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.s = sVar3 + -0x10;
            } else {
                ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.s = sVar3 + -0x40;
            }
        }
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C = ((Unkstruct_801202A0 *)param_1)->unk1C + -1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.s =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.s + 4;
    }
}


void func_8017FE30(s32 a0) {
    u8 *p;
    s16 val;

    p = *(u8 **)(a0 + 0x20);
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u &= 0xFFF;

    val = CAST_SIGN(s16, *(u8 **)(a0 + 0x20), 0x10);
    if (val == 0 || val < 0x101) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_8001C9D0 *)*(u8 **)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk84 = 0;
        return;
    }
    if (val < 0xF81) {
        ((Unkstruct_8001C9D0 *)*(u8 **)(a0 + 0x20))->head.unk10.w.unk10.u = val + 0x10;
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->unk84 == 0 && val >= 0xF88) {
        guess_RequestSound(0x550, 0);
        ((Unkstruct_801202A0 *)a0)->unk84 = 1;
    }
    ((Unkstruct_8001C9D0 *)*(u8 **)(a0 + 0x20))->head.unk10.w.unk10.u += 4;
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_8017FEF8(int param_1)
{
    D_8018550C[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_801800F8)(param_1);
    return;
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 a0);

void func_8017FF48(s32 a0) {
    s32 s1;
    s32 s0;

    s1 = guess_GetStoryProgress();
    s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
        func_8001CB6C((u8 *)s0, (s32)&D_80185500, 0x2F0, 0x198);
        *(u8 *)(s0 + 0x27) = 0x3C;
        if ((u32)(s1 - 0x3B6) < 0x32) {
            if ((guess_TestGameFlag(0xBD) & 0xFF) == 0) {
                *(s32 *)(s0 + 4) |= 0x80000000;
            }
        }
        func_8012AD50((void *)a0);
    }
}

extern s32 guess_TestGameFlag(s32 a0);
extern s32 D_80127058; extern u8 aD80127058_b __asm__("D_80127058");

void func_8017FFF0(s32 a0) {
    s32 var_s0;
    s32 stage;

    var_s0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    stage = guess_GetStoryProgress();
    if (stage >= 950 && stage < 1000) {
        if (guess_TestGameFlag(0xBD) & 0xFF) {
            if (CAST_WIDTH(s32, var_s0, 4) < 0) {
                guess_RequestSound(0x854, 0);
                CAST_WIDTH(s32, var_s0, 4) &= 0x7FFFFFFF;
            }
        }
    }
    if ((aD80127058_b) != 0) {
        guess_SetWaitTimer((s32 *)a0, 0x10);
        func_8012AD50((void *)a0);
    }
}

extern s32 D_80127058;

#define SHARED_FN func_8018009C
#include "../shared/ov/cls_661cb7950ef8.h"
#undef SHARED_FN

extern void func_80015954(SVECTOR *a0, s32 a1);

/* $v0 at exit: lhu $v0, 0x12($v0) at ov_SC03_011:0x80180180; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x94, ov_SC03_011 objdump */
s32 func_801800F8(s32 *a0)
{
    Blk8_801800F8 buf;
    void *out;

    buf = D_801A0E64;
    guess_RotTransSVWithObjMatrix(a0[0x19], (s32)&buf, (s32)&out);
    func_80015954((s32)&out, (s32)(a0 + 1));
    CAST_NONSTRUCT(u16, (u8 *)*(u32 **)((u8 *)a0 + 0x20), 0x10) = CAST_NONSTRUCT(u16, (u8 *)*(u32 **)((u8 *)(*(u32 **)((u8 *)a0 + 0x64)) + 0x20), 0x10);
    CAST_NONSTRUCT(u16, (u8 *)*(u32 **)((u8 *)a0 + 0x20), 0x12) = CAST_NONSTRUCT(u16, (u8 *)*(u32 **)((u8 *)(*(u32 **)((u8 *)a0 + 0x64)) + 0x20), 0x12);
}

#define SHARED_FN func_801801A4
#define SHARED_SLOT D_80185568
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




s32 func_801801E0(void *a0, s32 *p) {
    s32 cur = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;

    if (p[0] != cur) {
        p += 2;
        for (;;) {
            s32 t = p[0];
            if (t == 0) {
                return cur;
            }
            p += 2;
            if (t == cur) {
                break;
            }
        }
        p -= 2;
    }
    return p[1];
}


#include "common.h"

void func_80180228(void *a0) {
    s32 s1;
    s32 v0;
    s32 v1;

    s1 = guess_GetStoryProgress();
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, 0);
    ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_80185558;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x80;

    v0 = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    v1 = ((Unkstruct_801202A0 *)a0)->unk70;
    ((Unkstruct_801202A0 *)a0)->unk2 = v0;

    switch (v1) {
    case 0:
    default:
        if (s1 >= 0x384) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_801801E0(a0, D_80185538);
        } else if (s1 >= 0x258) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_801801E0(a0, D_80185528);
        } else if (s1 >= 0xC8) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_801801E0(a0, D_80185518);
        }
        break;
    case 1:
        if ((u32)(s1 - 0x3B6) >= 0x32) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_801801E0(a0, D_80185548);
        break;
    }
}


#define SHARED_FN func_80180324
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern void func_80178BF8(void);

void func_8018032C(void) {
    s32 v0 = func_8012E544(0x106);
    ((Unkstruct_801202A0 *)v0)->unk2 = 2;
    func_80178BF8();
}


#define SHARED_FN func_80180358
#include "../shared/ov/cls_6a3e9602a562.h"
#undef SHARED_FN

#define SHARED_FN func_80180364
#define SHARED_SLOT D_80185804
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801803A0(void) {
    D_801A2278 = 0;
}

void func_801803B0(void) {
    D_801A2278++;
    if (D_801A2278 == D_801A2278 / 10 * 10) {
        guess_RequestSound(0xB3D, 0);
    }
}


#define SHARED_FN func_80180414
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018041C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    guess_ShowObjectModel((u8 *)a0);
    guess_StartActorSequence((s32)a0, *(void **)((u8 *)((Unkstruct_801202A0 *)a0)->unkD0.val + 8));
    func_80178CBC(a0, &D_8018570C);
}

void func_80180358(Unkstruct_801202A0 *a0);

void func_80180470(void *a0) {
    if (func_80178970(a0) != 0) {
        guess_SetGameFlag(0xF2, 1);
        ((void (*)(s32))func_80178D18)(a0);
        func_80180358(a0);
    }
}


#define SHARED_FN func_801804B8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 a0);

void func_801804C0(void *a0) {
    s32 v0;
    s32 *p1;

    v0 = guess_GetStoryProgress();
    p1 = &D_801856D0;
    if ((u32)v0 < 0x82) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    if ((guess_TestGameFlag(0xF2) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkD0.val = (s32)p1;
    if ((((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, *p1);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    guess_HideObjectModel((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unk98 = 0;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801856C8);
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_80180598);
}


#define SHARED_FN func_80180598
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

void func_801805A0(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    guess_ShowObjectModel((u8 *)a0);
    guess_StartActorSequence((s32)a0, *(void **)((u8 *)((Unkstruct_801202A0 *)a0)->unkD0.val + 8));
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80185818);
    func_80178B18(a0, &D_80185870);
}

void func_80180604(void *a0) {
    void *s0 = a0;
    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    guess_ShowObjectModel((u8 *)s0);
    guess_StartActorSequence((s32)s0, &D_8019EC70);
    guess_SetObjectPosAndYaw((s32)s0, (s32)&D_80185818);
}

#define SHARED_FN func_80180658
#define SHARED_SLOT D_801859A8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180694(void) {
    func_80029514(0x3ca);
}

    void func_801806B4(void) {
        ((s32 (*)(void))func_80162120)();
    }

void func_801806D4(void *a0) {
    s32 v1;
    s32 v0;

    v1 = *(s16 *)&guess_g_PlayerPosX;
    v0 = *(s16 *)&guess_g_PlayerPosZ;
    if ((u32)(v1 + 0x5F) < 0xBF) {
        if (v0 < -0x380) {
            return;
        }
    } else {
        if (v1 < -0x80) {
            return;
        }
        if (v1 >= 0xD1) {
            return;
        }
        if (v0 < -0x300) {
            return;
        }
    }
    func_801805A0(a0);
}

void func_80180734(void *arg0) {
    if (func_80178970(arg0)) {
        ((void (*)(void *))func_80178D18)(arg0);
        func_80180604(arg0);
    }
}

void func_80180774(void *a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        break;
    case 1:
        func_80178CBC(a0, &D_80185948);
        ((Unkstruct_801202A0 *)a0)->unk34 = (s16)(((Unkstruct_801202A0 *)a0)->unk34 + 1);
        break;
    case 2:
        if (func_80178970(a0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk2 = 4;
            ((Unkstruct_801202A0 *)a0)->unk34 = 0;
            guess_ShowObjectModel((u8 *)a0);
            guess_StartActorSequence((s32)a0, &D_8019EC70);
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80185818);
        }
        break;
    }
}


#include "common.h"

void func_80180830(void *a0) {

    void *s0 = a0;
    s32 *p = &D_80185820;
    s32 v0;
    s32 v1;
    void *v1p;

    v1 = guess_GetStoryProgress();
    if ((u32)(v1 - 0x3B6) >= 0x32) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unkD0.val = (s32)p;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }

    guess_InitModelObject(v0, *p);
    func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x7FFF, 0x7FFF);

    ((Unkstruct_801202A0 *)s0)->unk58 = (s32)&D_80185834 | 0x40000000;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x800;

    if (v1 < 0x3CA) {
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        guess_ShowObjectModel((u8 *)s0);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk2 = 4;
        ((Unkstruct_801202A0 *)s0)->unk34 = 0;
        guess_ShowObjectModel((u8 *)s0);
    }

    guess_StartActorSequence((s32)s0, &D_8019EC70);
    guess_SetObjectPosAndYaw((s32)s0, (s32)&D_80185818);

    v1p = CAST_SIGN(void *, (u8 *)s0, 0x68);
    *(s16 *)((u8 *)v1p + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_8018094C);
}



s32 func_8018094C(s32 s0)
{
    extern void func_80178BF8(void);

    s32 ptr;
    u16 st;

    ptr = ((Unkstruct_801202A0 *)s0)->unk64;
    st = ((Unkstruct_801202A0 *)ptr)->unk2;
    if (st != 4) {
        return 0;
    }

    if (((s32 (*)(s32))func_8012BD14)(ptr) >= 0x4001) {
        return 0;
    }

    {
        s32 p;
        u16 st2;
        p = ((Unkstruct_801202A0 *)s0)->unk64;
        st2 = ((Unkstruct_801202A0 *)p)->unk34;
        if (st2 == 0) {
            ((Unkstruct_801202A0 *)p)->unk34 = st2 + 1;
            func_80178BF8();
            return (s32)func_80172710;
        }
    }
    return 0;
}

void func_801809CC(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    guess_ShowObjectModel((u8 *)a0);
    func_80178B18(a0, &D_80185BDC);
}


#include "common.h"

void func_80180A10(void *a0) {
    s32 v0;
    s32 *p1;

    v0 = guess_GetStoryProgress();
    /* &D_80185B14 cached in a local: it must live in a callee-saved $s1 across
       the guess_AllocModelObject call (0xD0 store + the later *p1 read). */
    p1 = &D_80185B14;
    if (v0 != 1000) {
        goto fail;
    }
    ((Unkstruct_801202A0 *)a0)->unkD0.val = (s32)p1;
    /* §194-F store_expr splitter: the store rides the beqz delay slot. */
    if ((((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        goto fail;
    }
    guess_InitModelObject(v0, *p1);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    /* D_80078EAC*24 + D_80078EB1, stored to BOTH halves.
       Spelling is load-bearing (see the notes): `t` must be ONE variable that
       holds the u16 load AND the final sum (that single 6-ref/7-insn pseudo is
       what puts the two loads in $v1 and the *24 chain in $v0), and the final
       add must be written `D_80078EB1 + u` with the product in a SEPARATE
       local `u` — optabs.c:410 swaps a commutative pair whenever target == op1
       by rtx identity, so `t = t + D_80078EB1` (or its mirror) emits
       `addu $v1,$v0,$v1`; routing the product through `u` breaks that identity
       and yields the target's `addu $v1,$v1,$v0`. */
    {
        s32 t = D_80078EAC;
        s32 u;
        u = t * 24;
        t = D_80078EB1 + u;
        D_800BA2BE = t;
        D_800BA30E = t;
    }

    v0 = (s32)guess_SpawnActorNoArg(0x374, 0);
    D_801A2284 = v0;
    if (v0 != 0) {
        goto success;
    }
fail:
    guess_FreeActorDuringSpawn(a0);
    return;
success:
    /* D_801A2280 first: it frees the `li $v0,1` from the bnez delay slot so
       reorg takes the (shared) `addu $a0,$s0,$zero` there instead, and lets
       `sh $v0,0x2($s0)` fall into the guess_ShowObjectModel delay slot. */
    D_801A2280 = a0;
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    guess_ShowObjectModel((u8 *)a0);
    guess_StartActorSequence((s32)a0, &D_80185A14);
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80185B68);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x17C;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
}

#define SHARED_FN func_80180B2C
#define SHARED_SLOT D_80185DC4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN
