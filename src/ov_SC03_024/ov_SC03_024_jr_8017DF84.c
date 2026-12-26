#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_024.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017DF84 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017DF84(s32 arg0)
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
    Prim_SC03_024_8017DF84 *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017DF84 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017DF84 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017DF84 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_024_8017DF84 *)part->unk10.v0.prim;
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

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017EE64
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN



extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


void func_8017EF30(s32 a0) {
    s16 sp10[4];
    s16 sp18[16];
    s32 s0;
    s32 s2;
    s32 s3;
    u16 r;
    s32 scale;
    s32 c;

    s2 = *(s32 *)(a0 + 0x34);
    s0 = func_800D21C4(a0, D_8018ABF0, 0x2A);
    if (s0 == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
        return;
    }
    *(s32 *)(a0 + 0x20) = s0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk2A.u = 0x1F0;
    s3 = *(s32 *)(s2 + 0x20) + 0x34;
    r = rand();
    if (*(s32 *)(a0 + 0x2C) == 0) {
        scale = 0x1000;
        sp10[0] = (r & 0xFF) + 0x240;
        ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk28.s = 0x240;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = scale;
    } else {
        scale = 0x200;
        sp10[0] = ((r & 0xFF) << 2) + 0xD00;
        ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk28.s = 0x244;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1800;
    }
    sp10[1] = ((r & 0x7F00) >> 5) + 0xE00;
    sp10[2] = 0;
    RotMatrixYXZ(sp10, sp18);
    func_80048EAC((void *)s3, sp18);
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = scale;
    ApplyMatrixSV(sp18, sp10, sp10);
    c = *(u16 *)(a0 + 0x2);
    *(s32 *)(a0 + 0x10) = sp10[0] << 8;
    *(s32 *)(a0 + 0x14) = sp10[1] << 8;
    *(s32 *)(a0 + 0x18) = sp10[2] << 8;
    *(s32 *)(a0 + 0x1C) = 0x20;
    c++;
    *(u16 *)(a0 + 0x2) = c;
}

void func_8017F08C(void *a0) {
    D_8018ABFC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Decl reconciliation (lever A, cookbook §37/§124):
 * The TU declares both callees with signatures that disagree with this draft's
 * natural call shape:
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1683/1701/3352
 *         extern void guess_FreeSmallObject(void);      <- 0-arity  => "too many arguments"
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1686
 *         extern void guess_AddVelocityToPos_4(s32 a0);    <- s32, not void *
 * We do NOT invent a competing prototype and we touch no shared header. The two
 * decls below are copied VERBATIM from the TU, so at the splice point they are
 * identical redeclarations (legal, zero conflict, zero blast radius); they are
 * carried in the draft only so the ISOLATED match_one context can resolve
 * guess_FreeSmallObject as a *value* -- implicit declaration covers a plain call but not
 * a func-ptr cast, so without it match_one alone fails "undeclared".
 * Every type disagreement is then pushed to a cast at the use site; the TU
 * already uses exactly this func-ptr-cast form for guess_FreeSmallObject at line 3374.
 * Casts emit no code -- both calls remain direct `jal`. Byte-neutral. */

void func_8017F0C8(void *a0)
{
    s32 val;

    val = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    val--;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = val;

    if (val != -1) {
        guess_AddVelocityToPos_4((s32)a0);
        ((Unkstruct_8011D030 *)a0)->unk14.val += 0x1A000;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}


extern s32 guess_TestGameFlag(s32 arg);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

void func_8017F128(void *a0) {

    /* §17 base-pointer cache: the guess_g_PlayerRecord base is read ONCE at +0x1A but the original
       still pinned it in callee-saved $s1 across the first call -- that only happens when
       the base is a pointer LOCAL, not a direct guess_g_PlayerRecord[0x1A] (which folds %lo per use). */
    u8 *p = &guess_g_PlayerRecord;
    s32 t;

    if ((u8)guess_TestGameFlag(D_8018AEC8[((Unkstruct_801202A0 *)a0)->unk70.s]) != 0 ||
        (((Unkstruct_801202A0 *)a0)->unk70.s == 4 && (u32)guess_GetStoryProgress() < 0xC8)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    t = *(u16 *)(p + 0x1A);
    if (t < 0x12C || t > 0x527) {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_8018AD9C) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x10;
        guess_StartActorSequence((s32)a0, D_8018AC04);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)&D_801C1268 = CAST_SIGN(s16, (s32)a0, 0x88) << 16;
        D_801C126C = CAST_SIGN(s16, (s32)a0, 0x8A) << 16;
        D_801C1270 = CAST_SIGN(s16, (s32)a0, 0x8C) << 16;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_8018ADD0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_002_8017CF30.unkAE = -4;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/*
 * §136 note (the lever that closed this one): the copy-loop counter and the 8/2
 * selector passed as func_8012BB3C's 4th argument are ONE `short` local, not two.
 *   - As two locals, combine's set_nonzero_bits_and_sign_copies sees the selector
 *     pseudo set only to 8 and 2, proves num_sign_bit_copies >= 17, and DELETES the
 *     `sll/sra 16` argument sign-extension  =>  LENGTH-DRIFT -2.
 *   - Sharing the pseudo with the loop's `i = i + 1` makes the union of sets
 *     unprovable, so the extension survives -- and the merged (longer) live range is
 *     what takes $a3 while the two loop-invariant base addresses take $a1/$a2.
 */
void func_8017F2C4(s32 a0) {

    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    v1 = -1;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 == v1) {
        s32 t;
        s16 i;
        s32 ret;
        s32 ang;

        guess_StartActorSequence(a0, (void *)&D_8018AC8C);

        t = CAST_SIGN(u16, a0, 0x10A) + 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = t;

        if ((t & 3) != 0) {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                s32 r = rand();
                s32 x;
                s32 y;

                x = CAST_SIGN(s16, a0, 0x88) - 0x200;
                x += (r & 0x7F) << 3;
                D_801C1274 = x << 16;

                y = CAST_SIGN(s16, a0, 0x8C) - 0x200;
                y += (u32)(r & 0x7F00) >> 5;
                D_801C127C = y << 16;
            } else {
                func_8017FAEC((s16 *)a0);
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                ((s32 *)&D_801C1274)[i] = ((s32 *)&D_801C1268)[i];
            }
        }

        i = 8;
        if (CAST_SIGN(s16, a0, 0x108) >= 0xD) {
            i = 2;
        }

        ret = func_8012BB3C(a0 + 4, (s32)&D_801C1274,
                            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), i);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;

        ang = -3 - CAST_SIGN(u16, a0, 0x104);
        func_8017FA78(a0, ang, 0x50);

        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 != 0) {
            guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
        }

        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
    } else {
        s16 d = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102;

        if (d != 0) {
            s32 r2 = guess_TurnStepToTarget(a0, d);

            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r2;
        }
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017F4C8(s32 a0) {

    /* §135-6 dead locals: the target frame is 0x50 = args(0x20, guess_SpawnSmallObject takes 7)
       + var(0x20) + gp(0x10).  Only 0x10 of that 0x20 is claimed -- by two phantom reload
       slots (the sign extensions of the 0x106 and 0x104 halfwords, which combine folds into
       `lh` while the pseudos keep stale ref counts) -- so the original carried 16 bytes of
       locals it no longer uses.  Without this the frame lands at 0x40. */
    s32 dead[4];
    u16 flags;
    s32 v;
    s16 ret;
    s16 spd;
    s32 m;

    ret = 0;
    /* `flags` is a u16 (only its low 16 bits are ever tested): the copy into it is a
       HImode SUBREG move that cse's (set REG0 REG1) swap cannot take, so the call result
       stays its own local pseudo -- the first test reads it straight from $v0 while the
       saved copy lives in $s1 (`move s1,v0; andi v0,v0,0x6000`). */
    flags = ((s32 (*)(s32))func_8012CBA4)(a0);

    /* `m` blocks fold_truthop from merging the two bitfield tests below into a single
       `andi $v1,$s1,0xe000` -- the target keeps `& 0x8000` and `& 0x6000` separate. */
    if ((flags & 0x6000) != 0x2000) {
        func_8012ADE4((u8 *)a0);
        func_8017FBC8(a0);
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 9) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 8;
        }
    }

    m = flags & 0x8000;
    if (m != 0 || (flags & 0x6000) != 0x2000) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 = 0x111;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 5) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 4;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 + 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 = 0;
    }

    v = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v;
    if (v != 0) {
        if ((v & 3) == 0) {
            if (func_8012BC60((void *)(a0 + 4), (void *)&D_801C1274) < 0x900) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            }
        }
        /* The func_8017FA78 call is written in BOTH arms on purpose: gcc-2.7.2's sched1
           interleaves the $a0/$a2 arg setup into each arm's load-delay slots, and only
           then does cross-jumping merge the common tail (it stops at the differing `sh`).
           A single call after the if/else leaves those slots as nops (+2 ins, -1 length)
           and forces the arm pointer into $a0, wrecking the whole block's allocation.
           `ang0`/`ang1` are per-arm locals (§136 L1): one shared local becomes a GLOBAL
           allocno (2 deaths) and loses $a1.  Both must be s32 -- writing the expression
           inline lets convert_to_integer narrow it to UNSIGNED HImode (the u16 operand),
           which emits `ori $a1,$zero,0xfffd` instead of `addiu $a1,$zero,-0x3` + sll/sra. */
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            s32 r = func_8012BB3C(a0 + 4, (s32)&D_801C1274,
                                  *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 8);
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 ang0;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + r;
            ang0 = -3 - CAST_SIGN(u16, a0, 0x104);
            func_8017FA78(a0, ang0, 0);
        } else {
            s32 q = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 ang1;
            ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u + ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106;
            ang1 = -3 - CAST_SIGN(u16, a0, 0x104);
            func_8017FA78(a0, ang1, 0);
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 != 0) {
            if ((u32)((Unkstruct_801202A0 *)a0)->unk94.s < 0xB) {
                ((Unkstruct_801202A0 *)a0)->unk94.s = ((Unkstruct_801202A0 *)a0)->unk94.s + 1;
            }
            if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 7) == 0) {
                ret = 1;
            }
        }
    } else {
        s16 t;

        func_8012B200((u8 *)a0);
        guess_StartActorSequence(a0, D_8018AC04);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14 - (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 << 1);
        if (((s32 (*)(s32))func_8012BD14)(a0) <= 0x23FFF) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102 = 0xA - CAST_SIGN(u16, a0, 0x104);
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102 = 0;
        }
        t = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104;
        if (t != 0) {
            t = t - 4;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = t;
            if (t < 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = 0;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        if (guess_GetPlayerControlScript() != 0) {
            /* §17/idiom-7: 0x801891F4 is INTERIOR to D_801891D8 and has no symbol, but the
               target does NOT build it with its own %hi/%lo -- it derives it from the
               D_8018AE6C base already in $a2 (`addiu $a1,$a2,-0x1C`).  Caching the base in
               a POINTER LOCAL reproduces that; `(s32)&D_8018AE6C - 0x1C` folds into a
               second lui/addiu pair and splits the store into lui+sw($at). */
            s32 *tbl = &D_8018AE6C;

            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
            *tbl = ((Unkstruct_801202A0 *)a0)->unk88.u | (CAST_SIGN(s16, a0, 0x8C) << 16);
            func_80178B70(a0, (s32)tbl - 0x1C);
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
            func_8012B200((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        }
        return;
    }

    if (CAST_WIDTH(u16, a0, 0x5E) != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk62;
        func_8017FA78(a0, -0xF, 0);
        func_8017FAEC((s16 *)a0);
        CAST_WIDTH(s16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = 0xA;
        ret = 1;
    } else {
        s32 d = ((s32 (*)(s32))func_8012BD14)(a0);

        if (d <= 0xFFFF) {
            spd = 0;
            if (d >= 0x4000) {
                spd = (func_8012BDBC(a0, 0x500) != 0) << 2;
            } else if (d >= 0x1000) {
                if (func_8012BDBC(a0, 0x680) != 0) {
                    spd = 7;
                }
            } else {
                spd = 9;
            }
            if (spd != 0) {
                func_8017FAEC((s16 *)a0);
                if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B864(a0) - 0x800;
                    ret = 1;
                }
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = spd;
                func_8017FA78(a0, -7 - spd, 0);
            }
        }
    }

    /* `ret` is a short: the test sign-extends it, combine reduces the extension of a 0/1
       value to a plain copy (`move v0,s2`, which reorg also puts in the two delay slots). */
    if (ret != 0) {
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017F8BC(s32 a0) {

    s32 v1;
    s32 v0;
    s32 p;

    func_80178970();

    if (CAST_SIGN(s16, a0, 0x108) < 0x10) {
        if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
            v1 = ((s32 (*)(s32))func_8012CBA4)(a0);
        } else {
            v1 = ((s32 (*)(s32))func_8012CBF4)(a0);
        }
        if ((v1 & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 + 1;
        }
        if ((v1 & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        }
    } else {
        guess_ApplyAccelAndVelocity(a0);
    }

    if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 7) == 0) {
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
    }
    if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 0xF) == 0) {
        guess_RequestSound(0x828, 0);
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 != -1) {
        if (func_8012E778(a0, 0x8000A8) != 0) {
            return;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    func_8012B200((u8 *)a0);
    guess_StartActorSequence(a0, D_8018AC04);

    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102 = 0xA;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, p, 4) |= 0x80000000;

    func_801439C0(((Unkstruct_801202A0 *)a0)->unkCC.val);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
}

void func_8017FA3C(void *a0) {
    D_8018AED8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_8017FA78 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
 *
 * func_8012B0B4 (the polar->cartesian helper) is NOT declared anywhere in this TU
 * (grep of the WHOLE file: 0 hits for "8012B0B4", including below the splice point),
 * so the project-canonical engine-core prototype is used VERBATIM and no conflict
 * is possible.  It writes ONE packed u32 (lo half = x, hi half = z) through param_1.
 *
 * Three non-obvious shape choices, all byte-forced:
 *
 *  1. `u32 buf[4]` (16 bytes of locals) -- NOT the 8-byte scratch the sibling
 *     func_8012B0B4 callers use.  frame = args(0x10) + var(0x10) + gp(0xC) = 0x2C
 *     -> rounded 0x30, putting $s0/$s1/$ra at 0x20/0x24/0x28 exactly as the target.
 *     An 8-byte buffer gives 0x28 (§135-6, the dead-locals/frame-padding lever).
 *
 *  2. The two reads of buf must be TWO DISTINCT memory refs (`*(s16*)buf` and
 *     `*(s32*)buf`) AND the store to a0+0x10 must sit BETWEEN the SImode load and
 *     its `>> 16` in SOURCE order.  gcc-2.7.2's combine narrows `(mem:SI >> 16)`
 *     into a sign-extending `lh` at +2 (that is §135-11 / T5 seen from the other
 *     side); can_combine_p refuses to sink the load across the intervening store,
 *     which is what keeps the target's `lw 0x10($sp)` + `sra 16`.  Every ordering
 *     that puts the two shifts adjacent to their loads collapses to 28 ins.
 *
 *  3. The `$2` pin on `hi`.  Post-sched1 the block is
 *        lh(lo) lw(hi) sll(lo) sw(0x10) sra(hi) sll(hi) sw(0x18)
 *     so local-alloc's qty densities (local-alloc.c:1579 qty_compare,
 *     floor_log2(refs)*refs/(death-birth)) are lo = 2*4/5 = 16000 vs
 *     hi = 2*6/9 = 13333 -> lo allocates FIRST and takes $v0, the mirror image of
 *     the target.  sched1 normalises every statement permutation to the same
 *     stream, so the §136 local-variable lever is inert here (8 no-pin variants
 *     tested -- decl order, scope, split temps, s16/u16 lo, `* 0x1000`, an early
 *     `t = a2`: all land on the identical 7-insn $v0<->$v1 permutation).  Pinning
 *     the SImode load to $v0 short-circuits the density contest (RC-3): its init
 *     is `pinned = expr`, so it computes directly into the hard reg with NO extra
 *     move, $v0 is live across lo's whole range so lo is pushed to $v1, and the
 *     shift results are born after $v0 dies and reclaim it.
 */

#define SHARED_FN func_8017FA78
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

void func_8017FAEC(s16 *a0) {

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    /* The target frame is 0x28 with only $s0/$s1/$ra saved at 0x18/0x1C/0x20, i.e. 8 bytes
       of locals sit below the register save area and are never touched. The original source
       declared a local it no longer uses; the same fossil is visible in the neighbours
       (func_8017C594 carries 16 such bytes). gcc-2.7.2 still reserves the slot. */
    s32 sp10[2];
    s32 a, b, t, r, off, x, y;

    a = (func_8012B6D4(&aD80126B5C_s, &D_801C1268) >> 7) & 0x18;
    b = func_8012B6D4(a0 + 2, &D_801C1268);
    t = a | ((b >> 9) & 7);
    off = D_8018AE04[t] << 2;
    r = rand();

    /* The struct reads are plain INDIRECT_REFs, not ARRAY_REFs: an `a0[0x46]` here sets
       MEM_IN_STRUCT_P, which lets gcc-2.7.2's true_dependence() drop the dependence against
       the constant-address store and hoist the second `lh` above `sw D_801C1274`. */
    x = CAST_SIGN(s16, (s32)a0, 0x88) + *(s16 *)((u8 *)D_8018AE24 + off) - 0x100;
    x += (r & 0x7F) << 2;
    D_801C1274 = x << 16;

    y = CAST_SIGN(s16, (s32)a0, 0x8C) + *(s16 *)((u8 *)D_8018AE26 + off) - 0x100;
    y += (unsigned)(r & 0x7F00) >> 6;
    D_801C127C = y << 16;
}




/* func_8017FBC8 -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
 *
 * Structural twin of func_8017D0BC (ov_SC03_002/ov_SC03_002_jr_8017AE2C.c),
 * banked [MATCH, 133 ins] this session -- same jr_8017AE2C shared layout,
 * identical struct-offset chain (a0+0x6/0xA/0xE/0x10/0x12/0x16/0x18/0x1A) and
 * identical call sequence (func_80133784 -> ratan2 x2 -> angle-wrap ->
 * RotMatrixY -> ApplyMatrixSV -> func_8012CEB0). Reused verbatim per §136c
 * sibling-first (declaration + expression forms are already byte-proven for
 * this exact body).
 *
 * §136 L1/RC-5 note carried from the twin: `ang` (second ratan2 result) is a
 * GLOBAL allocno spanning the +/-0x480 arms, while the `ang - base` compare
 * temp is a LOCAL allocno in the same block; unpinned gcc hands the local
 * temp $v0 and pushes `ang` to $v1 (REGALLOC-PERM). Pinning `ang` to $v0
 * fixes the swap, and reusing the now-dead `ang` as the a0[0x6] scratch
 * (instead of a fresh local) avoids stealing back the $v0 slot.
 */


void func_8017FBC8(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10_8017FBC8 m;
    s32 base;
    s32 ang;
    s16 arg;
    s32 d;

    *(s16 *)(in + 0) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    *(s16 *)(in + 2) = CAST_ALIAS(u16, a0, 0xA) + 8;
    *(s16 *)(in + 4) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + CAST_ALIAS(u16, a0, 0x1A);
    *(s16 *)(out + 0) = CAST_ALIAS(u16, a0, 0x6);
    *(s16 *)(out + 2) = CAST_ALIAS(u16, a0, 0xA) + 8;
    *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0xE);
    if ((func_80133784(1, &in[0], (s32)&out[0]) & 0xC000) != 0) {
        base = ratan2(D_801152B0.vx, D_801152B4) & 0xFFF;
        ang = ratan2(CAST_WIDTH(s32, a0, 0x10), CAST_WIDTH(s32, a0, 0x18)) & 0xFFF;
        d = ang - base;
        d <<= 16;
        if (d < 0) {
            ang += 0x480;
        } else {
            ang -= 0x480;
        }
        arg = base - ang;
        ang = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(s16 *)(in + 0) = ang;
        *(s16 *)(in + 2) = CAST_ALIAS(u16, a0, 0xA);
        *(s16 *)(in + 4) = CAST_ALIAS(u16, a0, 0xE);
        m = D_800AE620;
        RotMatrixY(arg, &m);
        *(s16 *)(out + 0) = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
        *(s16 *)(out + 2) = *(u16 *)(a0 + 0x16);
        *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0x1A);
        ApplyMatrixSV(&m, &out[0], &out[0]);
        *(s16 *)(out + 0) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + ((s16)*(u16 *)(out + 0) >> 1);
        *(s16 *)(out + 2) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + ((s16)*(u16 *)(out + 2) >> 1);
        d = (s16)*(u16 *)(out + 4) >> 1;
        *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0xE) + d;
        if ((func_8012CEB0(&in[0], &out[0], 0) & 0x2000) != 0) {
            CAST_ALIAS(s16, a0, 0x6) = *(u16 *)(out + 0);
            CAST_ALIAS(s16, a0, 0xA) = *(u16 *)(out + 2);
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)(out + 4);
        }
    }
}

void func_8017FDDC(s32 a0) {

    Unkstruct_801202A0 *p;
    u16 v;
    s32 sp10[3];

    func_80178970();

    v = CAST_WIDTH(u16, a0, 0x5E);
    if ((v == 0x9) | (v == 0x11)) {
        p = guess_SpawnActor(0x30, 2, a0);
        if (p == 0) {
            return;
        }
        p->unk8.i.hi.u -= 0x20;
        p->unk14.i.hi.u -= 0x10;
        guess_RequestSound(0x829, 0);

        CAST_WIDTH(s16, a0, 0x5E) = 0;
        guess_StartActorSequence(a0, D_8018ACF4);

        sp10[0] = 0;
        sp10[1] = 0xFFF20000;
        sp10[2] = 0x70000;
        guess_SetLocalVelocity(a0, (s32)sp10);

        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x10000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017FEB0(s32 a0) {

    s32 v0, v1;
    s32 stack[3];

    func_80178970();

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    v1 = -1;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 != v1) {
        v0 = func_8012CBCC(a0);
        if ((v0 & 0x2000) == 0) {
            return;
        }
    }

    guess_SpawnSmallObject(2, (void*)a0, 0, 0, 0, 0, 0);
    guess_StartActorSequence(a0, (void*)&D_8018AC8C);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u;
    v0 = v0 + 0xB00;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = v0;

    stack[0] = 0;
    stack[1] = 0;
    stack[2] = 0xFFF40000;

    guess_UpdateActorModelMatrix(a0);
    guess_SetLocalVelocity(a0, (s32)stack);

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
}

void func_8017FF80(s32 a0)
{

    if (func_80178970() == 0) return;

    ((void (*)(s32))func_80178D18)(a0);

    guess_SetGameFlag((s32)D_8018AEC8[((Unkstruct_801202A0 *)a0)->unk70.s], 1);
    ((void (*)(s32))guess_FreeActor)(a0);
}

void func_8017FFD8(s32 a0)
{

    s32 s0 = a0;
    u8 *v1 = &guess_g_PlayerRecord;
    s32 v0;

    if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk100 != 0) {
        goto L_8017D524;
    }

    if (CAST_WIDTH(u16, (u8 *)s0, 0x5E) == 0) {
        goto L_8017D524;
    }

    func_80178B18(s0, (s32)&D_8018AEA8);
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk100 = 1;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 8;
    return;

L_8017D524:
    v0 = (s32)*(u16 *)((u8 *)v1 + 0x1A);
    v0 = v0 - 0x12C;

    if (((u16)v0) < 0x3FC) {
        goto L_8017D57C;
    }

    if (func_8012E778(s0, 0x9000B8) != 0) {
        goto L_8017D57C;
    }

    if (guess_SpawnActor(0x1F8, ((Unkstruct_801202A0 *)s0)->unk70.s, s0) == 0) {
        return;
    }

    func_801439C0(((Unkstruct_801202A0 *)s0)->unkCC.val);
    ((void (*)(s32))guess_FreeActor)(s0);

L_8017D57C:
    if (CAST_WIDTH(u16, (u8 *)s0, 0x5E) == 0) {
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0;

    if (v0 < 0x10) {
        return;
    }

    CAST_WIDTH(u16, (u8 *)s0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
}

#define SHARED_FN func_801800D0
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN

void func_80180110(void *a0) {
    D_8018AF4C[((Dst *)a0)->unk15]();
}

s32 func_8018014C(s32 a0) {
    func_80180368();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_80180190
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_801801B4(void *a0) {
    D_8018AF54[((Dst *)a0)->unk15]();
}

s32 func_801801F0(s32 a0) {
    func_80180390();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern s32 guess_TestGameFlag(s32 a0);
extern void func_800D0C48(s32 a0);

s32 func_80180230(s32 a0) {
    s32 v0, v1;

    guess_GetStoryProgress();

    v0 = ((Dst *)a0)->unk28;
    v1 = -1;
    v0 = v0 - 1;
    ((Dst *)a0)->unk28 = v0;
    if (v0 == v1) {
        if ((guess_TestGameFlag(0x144) & 0xFF) == 0) {
            guess_SetGameFlag(0x144, 1);
            func_800D0C48(1);
        }

        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D1E28();

        ((Dst *)a0)->unk15 += 1;
    }

    return 0;
}

#define SHARED_FN func_801802CC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_801802EC(void *a0) {
    D_8018AF60[((Dst *)a0)->unk15]();
}

s32 func_80180328(s32 a0) {
    func_801803B8();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

void func_80180368(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018AFE0, 0x1000000);
}

void func_80180390(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018AFF0, 0x1000000);
}

void func_801803B8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018B004, 0x1000000);
}

#define SHARED_FN func_801803E0
#include "../shared/ov/cls_678779b2dc15.h"
#undef SHARED_FN


void func_8018041C(void *a0)
{

    func_800D0C48(1);
    func_80180C2C();
    *(s32 *)((s32)a0 + 0x200) = 0x1E;
    func_80147364(4, 0x8E4);
    func_80171990((u8 *)a0);
}

extern u8 D_8011DB30[];

void func_8018046C(s32 a0) {
    s32 s2 = a0;
    s32 s1;
    s32 s3;
    s32 s5;
    s32 s4;
    u8 *s0;

    if (*(s16 *)(s2 + 0xA) > 0) {
        s32 t = *(s32 *)(s2 + 0x200);
        *(s16 *)(s2 + 0xA) = 0;
        t = t - 1;
        *(s32 *)(s2 + 0x200) = t;
        if (t == -1) {
            ((void (*)(s32))func_80181040)(1);
            func_80180B94();
            s1 = 0;
            func_80172310((u8 *)D_8018B028);
            s4 = 0x307;
            s3 = 0x325;
            s0 = (u8 *)guess_g_ObjectTable;
            for (s1 = 0; s1 < 0x60; s1++, s0 += 0x10C) {
                s32 v = ((Unkstruct_801202A0 *)s0)->unk0;
                if (v == s4) {
                    func_8012C098((void *)s0);
                    v = ((Unkstruct_801202A0 *)s0)->unk0;
                }
                if (v == s3) {
                    func_8012C098((void *)s0);
                }
            }
            s1 = 0;
            s5 = 0x65;
            s0 = (u8 *)D_8011DB30;
            for (s1 = 0; s1 < 0x80; s1++, s0 += 0x38) {
                s32 v0 = ((Unkstruct_8011DB30 *)s0)->unk0;
                if (v0 == s5) {
                    func_801292C8((u8 *)s0);
                }
            }
            func_80171990((u8 *)s2);
        }
    }
}

void func_80180580(s32 *a0)
{
    s16 buf[4];
    s32 i;

    if (((Unkstruct_80126B58 *)a0)->unk8.i.hi.s > -0x83) {
        i = 0;
        func_80183094();
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s = 0;
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s = 0xC00;
        func_8014706C(a0);
        guess_SetAnimScript(a0, (s32)&D_800D5904);
        guess_SetTexAnim((s32)a0, 0x20);
        func_8013C9C4(D_8018B030);
        ((Unkstruct_80126B58 *)a0)->unk200 = 0x10;
        guess_CopyVec3HighHalves((s32)a0 + 4, (s32 *)buf);
        buf[1] -= 0x20;
        for (i = 0; i < 0x14; i++) {
            func_801290DC(0x64, (u8 *)buf);
        }
        guess_PlaySoundUnlessSkipped(0x949);
        func_80171990((u8 *)a0);
    }
}

void func_80180660(s32 *a0) {
    s32 sVar1;
    s32 t;

    sVar1 = guess_GetStoryProgress();
    func_8014706C(a0);
    if (0x45f < sVar1) {
        t = ((Unkstruct_80126B58 *)a0)->unk200;
        t = t - 1;
        ((Unkstruct_80126B58 *)a0)->unk200 = t;
        if (t == -1) {
            guess_SetAnimScript(a0, (s32)D_8018AF6C);
            func_80171990((u8 *)a0);
        }
    }
}


void func_801806D4(void *a0) {
    if (*(u16 *)((s32)a0 + 0xB8) & 0x8000) {
        *(s16 *)(*(s32 *)((s32)a0 + 0x20) + 0x10) = 0;
        func_80147060((u8 *)a0);
        func_80171928(a0);
    }
}

void func_80180720(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018B00C, 0x1000000);
}

void func_80180748(void) {
    func_80174684((void *)func_80180770);
}

void func_80180770(void *a0) {
    D_8018B044[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


#include "common.h"

void func_801807AC(s32 *a0) {

    func_8014706C(a0);
    guess_SetAnimScript(a0, (s32)&D_800D5904);
    guess_SetTexAnim((s32)a0, 0x20);
    func_80171A1C((u8 *)a0);
    func_80180800((s32)a0);
}

#define SHARED_FN func_80180800
#include "../shared/ov/cls_370e4e1a588b.h"
#undef SHARED_FN


void func_80180830(void *arg0) {
}

/* $v0 at exit: result of func_80174684; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1C, ov_SC03_024 objdump */
    s32 func_80180838(void)
{
        func_80174684((void *)func_80180860);
    }




void func_80180860(void *a0) {

    D_8018B050[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}

void func_8018089C(s32 *a0) {

    func_8014706C(a0);
    guess_SetAnimScript(a0, (s32)D_8018AF6C);
    func_80171A1C((u8 *)a0);
    ((void (*)(void *))func_801808E4)(a0);
}

#define SHARED_FN func_801808E4
#include "../shared/ov/cls_370e4e1a588b.h"
#undef SHARED_FN


void func_80180914(s32 arg0) {
}

    void func_8018091C(void) {
        func_80174684(&func_80180944);
    }




void func_80180944(void *a0)
{

    D_8018B05C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}

void func_80180980(void *a0) {
    ((void (*)(void *))func_80147060)(a0);
    ((s32 (*)(Unkstruct_80126B58 *))func_80171A1C)((Unkstruct_80126B58 *)a0);
    ((void (*)(void *))func_801809B8)(a0);
}

    void func_801809B8(u8 * arg0) {
        *(s16 *)(*(s32 *)((s32)arg0 + 0x20) + 0x10) = 0;
        ((void (*)(void))func_80171A1C)();
        ((void (*)(s32))func_80174650)((s32)arg0);
    }


void func_801809F0(void) {
}

void func_801809F8(void) {
    func_80174684((void *)func_80180A20);
}

void func_80180A20(void *a0) {
    D_8018B068[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}

void func_80180A5C(s32 *a0) {

    extern u8 D_800D5880[];
    func_8014706C(a0);
    guess_SetAnimScript(a0, (s32)D_800D5880);
    func_80171A1C((u8 *)a0);
    func_80180AA4(a0);
}

#define SHARED_FN func_80180AA4
#include "../shared/ov/cls_72bf44a01e74.h"
#undef SHARED_FN


void func_80180AF4(void) {
}

void func_80180AFC(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x200;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80180CCC, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80180CCC(((u8 *)guess_g_MainCamera));
}

void func_80180B94(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x5DC;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80180CCC, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80180CCC(((u8 *)guess_g_MainCamera));
}


void func_80180C2C(void)
{
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0xFA0;
    guess_g_MainCameraPitchTarget = -0xE3;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRefOffsetTargetX = -0x170;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x240;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80180CCC, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80180CCC(((u8 *)guess_g_MainCamera));
}

void func_80180CCC(void *a0) {
    D_8018B074[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_80180D08(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_80180D08 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_80180D08 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018B080[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_80180EA8(a0, &sp10.vx);
}




void func_80180DA8(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_80180D08 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_80180D08 sp10;
    u8 t;
    s16 v0;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018B084[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v0 = sp10.vy;
    if (v0 < -0x220) {
        sp10.vy = -0x220;
    }

    func_80180EA8(a0, &sp10.vx);
}



/* 8-byte, alignment-1 blob: the target copies it with lwl/lwr + swl/swr,
 * which is gcc's emit_block_move for align < 4. */

void func_80180E60(s32 a0) {

    Blob8_8018A47C_80180E60 tmp;

    tmp = D_801BFD88;
    ((void (*)(s32, Blob8_8018A47C_80180E60 *))func_80180EA8)(a0, &tmp);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_80180EA8
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

void func_80181040(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_8018B088 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}


extern s32 guess_RequestResourceLoad(u32, u32, void *, u32, u32);

s32 func_80181070(void) {
    return guess_RequestResourceLoad(0, 0, D_800AEE88, 0, 0);
}




extern s32 guess_RequestResourceLoad(u32, u32, void *, u32, u32);

s32 func_801810A4(void) {

    return guess_RequestResourceLoad(0, 0, D_800AEE90, 0, 0);
}




extern s32 guess_RequestResourceLoad(u32, u32, void *, u32, u32);

s32 func_801810D8(void) {

    return guess_RequestResourceLoad(0, 0, D_800AEE98, 0, 0);
}

void func_8018110C(void) {
    func_8013CB84();
    func_800D06E8();
}

void func_80181134(void *a0) {
    D_8018B090[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80181170
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


void func_80181190(void *a0) {
    if (*(s16 *)&guess_g_PlayerPosZ < 0x681 && *(s16 *)&guess_g_PlayerPosY >= -0x4BF) {
        func_80180720();
        func_8012AD50(a0);
    }
}


void func_801811EC(void) {
}

#define SHARED_FN func_801811F4
#include "../shared/ov/cls_ad7e8b073a65.h"
#undef SHARED_FN


#include "common.h"

void func_80181230(void *a0)
{
    s32 obj;
    s32 *p;

    obj = (s32)guess_AllocSpriteObjectHigh();
    ((Unkstruct_801202A0 *)a0)->unk20.p = obj;
    p = &D_801C1280;
    if (obj != 0) {
        s32 *q = (s32 *)obj;

        func_8001CD50(obj, (s32)p);
        guess_BuildCircle12Points(p, 0x90);
        *p = 0xC0;
        ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk10.u = 0x400;
        D_801C1284 = 0;
        q[1] |= 0x50000000;
        func_8012AD50(a0);
    }
}

void func_801812C4(s32 param_1)
{
    u8 *m;
    s32 *cnt;
    u16 sp10[3];
    s32 i;
    s32 r;
    s32 cond;

    m = ((u8 *)guess_g_RenderWork);
    cond = guess_g_FrameCounter & 1;
    cnt = &D_801C1280;
    *cnt = cond ? 0xC0 : 0xB0;
    if ((((Unkstruct_8012956C *)m)->unkA3AA & 3) == 0) {
        sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        for (i = 0; i < 2; i++) {
            r = rand();
            {
                s32 t = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u - 0x10;
                sp10[0] = t + (r & 0x1F);
            }
            r = rand();
            cond = r & 0x1F;
            {
                s32 u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - 0x10;
                sp10[2] = u + cond;
            }
            func_801290DC(0x65, (u8 *)sp10);
        }
    }
}

void func_80181394(void *a0) {
    D_8018B0A4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_801813D0(int param_1)
{
    int p;
    s32 r1;
    s32 r2;
    s16 r3, r4, r5;
    s16 v;
    s16 v2;
    /* Frame-only: target reserves 0x10 bytes of local stack here that no
     * instruction ever touches (confirmed via match_one: without this the
     * function is byte-identical except every $sp-relative offset is short
     * by 0x10). Almost certainly a real (now-dead) local in the source that
     * m2c can't recover; kept as an explicit unused array rather than a
     * silent frame fudge so a later pass can retype it if the true local
     * is ever identified. */
    s32 unk_frame_pad[4];

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    *(u8 **)(p + 0x20) = D_800D387C;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk27.u = 0x9c;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk26 = 0x40;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk25.u = 0x40;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk24.u = 0x40;
    ((Unkstruct_800B5BD8 *)p)->head.unk4.u = ((Unkstruct_800B5BD8 *)p)->head.unk4.u | 0x60000000;

    guess_StartPairSequence(((Unkstruct_8011DB30 *)param_1)->unk20.val, param_1 + 0x24, (s32)D_800D3888);

    ((Unkstruct_8011DB30 *)param_1)->unk14.val.s = 0xFFFC0000;
    ((Unkstruct_8011DB30 *)param_1)->unk1C.s = 0x3C;
    ((Unkstruct_8011DB30 *)param_1)->unk10.val.s = ((Unkstruct_8011DB30 *)param_1)->unk4.val.s;
    ((Unkstruct_8011DB30 *)param_1)->unk18.val.s = ((Unkstruct_8011DB30 *)param_1)->unkC.val.s;

    r1 = rand();
    r2 = rand();
    r3 = rand();
    v = (r1 & 3) * 1024;
    v += (r2 & 3) * 250;
    v += (r3 & 3) * 68;
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk10.s = v;
    r4 = rand();
    v2 = (r4 & 3) * 2048 + 0x1000;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s = v2;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s = v2;
    r5 = rand();
    ((Unkstruct_8011DB30 *)param_1)->unk2C.i.hi.s = (r5 & 3) + 1;
    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


#include "common.h"

#define SHARED_FN func_80181500
#include "../shared/ov/cls_ae1124e6e4cc.h"
#undef SHARED_FN

#define SHARED_FN func_8018162C
#include "../shared/ov/cls_69ce5ed915a4.h"
#undef SHARED_FN

void func_80181668(s32 param_1)
{
    s32 p;
    s32 r1;
    s32 r2;
    s32 r3;
    s32 r4;
    s16 v;
    s32 buf[3];
    s32 *pAddr;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    *(u8 **)(p + 0x20) = D_800D387C;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk27.u = 0x9c;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0x4000;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0x4000;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk24.u = 0x40;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk25.u = 0x30;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk26 = 0x30;
    ((Unkstruct_800B5BD8 *)p)->head.unk4.u = ((Unkstruct_800B5BD8 *)p)->head.unk4.u | 0x50000000;

    guess_StartPairSequence(((Unkstruct_8011DB30 *)param_1)->unk20.val, param_1 + 0x24, (s32)D_800D3888);

    r1 = rand();
    r2 = rand();
    r3 = rand();
    v = (r1 & 3) * 1024;
    v += (r2 & 3) * 250;
    v += (r3 & 3) * 68;

    r4 = rand();
    pAddr = &D_8018B0BC;
    *pAddr = 0xFFFC0000 - ((r4 & 0xF) << 14);

    func_8001382C(v, (void *)((s32)pAddr - 8), buf);

    {
        s32 b0, b1, b2;
        s32 cnt;

        b0 = buf[0];
        cnt = ((Unkstruct_8011DB30 *)param_1)->unk2.u;
        ((Unkstruct_8011DB30 *)param_1)->unk10.val.s = b0;
        b1 = buf[1];
        cnt = cnt + 1;
        ((Unkstruct_8011DB30 *)param_1)->unk14.val.s = b1;
        b2 = buf[2];
        ((Unkstruct_8011DB30 *)param_1)->unk1C.s = 0x1e;
        ((Unkstruct_8011DB30 *)param_1)->unk2.u = cnt;
        ((Unkstruct_8011DB30 *)param_1)->unk18.val.s = b2;
    }
}

void func_801817A8(s32 a0) {
    ((Unkstruct_8011DB30 *)a0)->unk14.val.s -= 0x2000;
    guess_AddVelocityToPos((S800D22E4 *)a0);

    if ((((Unkstruct_8011DB30 *)a0)->unk1C.s & 3) == 0) {
        guess_StepPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, (s32 *)(a0 + 0x24));
    }

    ((Unkstruct_8011DB30 *)a0)->unk1C.s -= 1;
    if (((Unkstruct_8011DB30 *)a0)->unk1C.s == -1) {
        func_801292C8((u8 *)a0);
    }
}


void func_8018181C(void *a0) {

    if (*(s16 *)&guess_g_PlayerPosY < -0x4C0) {
        if (guess_GetPlayerControlScript() != 0) {
            return;
        }
    }

    D_8018B0F4[*(u16 *)((s32)a0 + 0x2)](a0);
}

/* 0x24-stride record at D_801C12C0 (4 entries; asm/ov_SC04_018/data/tail18.data.s) */


void func_80181884(void *arg0) {

    s32 i;

    if (D_80078EB1 == 7) {
        for (i = 0; i < 4; i++) {
            Ent_8017D6EC_80181884 *p = &D_801C12C0[i];

            p->unk16 = i;
            func_80181BA0(p);
            if (i & 1) {
                p->unk1C = 1;
            }
        }
        func_8012AD50(arg0);
    }
}


/* func_80181914 — byte-verified twin of func_8017D77C (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c:4271),
 * found via §136e/S34 magic-word grep on the `AAA32294` instruction bytes (the
 * guess_g_RenderWork+0xA3AA far-offset lhu). func_8017D77C is the banked member of this
 * family; this body was derived by remapping its symbols:
 *   func_8017D77C -> func_80181914       D_801E6F58    -> D_801C12C0
 *   func_8017D9B8 -> func_80181B50       func_8017DAC4 -> func_80181C5C
 *   Ent_8017D6EC  -> Ent_80181914 (own function-suffixed typedef -- same 0x24-stride
 *                     shape as this TU's own Ent_8017D6EC_80181884 at TU:4633-4639,
 *                     given a fresh name/no shared tag so splicing this in below that
 *                     file-scope typedef can't hit the C89 duplicate-typedef error, S33).
 * func_80181C5C is already banked in THIS TU (defined further down as
 * `void func_80181C5C(void *arg0)`), matching the direct call below with no cast
 * needed. func_80181B50 has no declaration anywhere in this TU but its own
 * INCLUDE_ASM stub, so it is declared directly as `void (void *)` (no idiom-9 cast
 * needed, unlike the twin's func_8017D9B8 which was `void (void)`).
 */

void func_80181914(s32 *arg0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u8 *m = ((u8 *)guess_g_RenderWork);
    u8 *q = &guess_g_PlayerRecord;
    Ent_80181914 *p;
    Ent_80181914 *r;
    s32 i;
    s32 j;
    s32 n;
    s32 h;
    s32 c;
    s32 e;

    if (D_80078EB1 >= 9) {
        n = 0;
        for (j = 0; j < 4; j++) {
            r = &D_801C12C0[j];
            if (r->unk1C == 0) {
                n++;
            }
        }
        if (n == 0) {
            func_8012AD44(arg0, 0);
            return;
        }
    }

    i = 0;
    do {
        p = (Ent_80181914 *)((s32)D_801C12C0 + i * 0x24);
        if (p->unk1C == 0) {
            if (((Unkstruct_80181914 *)p)->unkC > 0x400) {
                if (((Unkstruct_80181914 *)p)->unk18 != 0) {
                    ((Unkstruct_80181914 *)p)->unk18 = ((Unkstruct_80181914 *)p)->unk18 - 1;
                } else {
                    ((Unkstruct_80181914 *)p)->unkC = ((Unkstruct_80181914 *)p)->unkC + 11;
                }
            } else {
                ((Unkstruct_80181914 *)p)->unkC = ((Unkstruct_80181914 *)p)->unkC + 11;
            }
            if (((Unkstruct_80181914 *)p)->unkC > 0x800) {
                ((Unkstruct_80181914 *)p)->unkC = 0;
            }
            c = (rsin(((Unkstruct_80181914 *)p)->unkC) / 64) & 0xFF;
            c = c | ((c << 16) | (c << 8));
            ((Unkstruct_80181914 *)p)->unk4 = c;
            c = (rsin(((Unkstruct_80181914 *)p)->unkC) / 256) & 0xFF;
            c = c | ((c << 16) | (c << 8));
            ((Unkstruct_80181914 *)p)->unk8 = c;
            if ((((Unkstruct_8012956C *)m)->unkA3AA & 1) == 0) {
                e = ((Unkstruct_80181914 *)p)->unkE.u + 1;
                ((Unkstruct_80181914 *)p)->unkE.u = e;
                if ((s16)e >= 0x40) {
                    ((Unkstruct_80181914 *)p)->unkE.u = 0;
                }
            }
            h = ((Unkstruct_80181914 *)p)->unkC;
            if (h == 0) {
                p->unk1C = 1;
            } else if (h > 0x555) {
                if (((Unkstruct_80181914 *)p)->unk20 == 0) {
                    ((Unkstruct_80181914 *)p)->unk20 = 1;
                    if (q[0x39] < 9) {
                        KR_AS(void, func_80181B50)(p);
                    }
                }
            }
            func_80181C5C(p);
        }
        i++;
    } while (i < 4);
}




/* func_80181B50 - iterate through 4-entry array, call func_80181BA0 if any unk1C is non-zero */

void func_80181B50(void)
{

    s32 i = 0;
    Ent_8017D6EC *p = &D_801C12C0[0];

    while (i < 4) {
        if (p->unk1C != 0) {
            func_80181BA0(p);
            break;
        }
        i++;
        p = (Ent_8017D6EC *)((char *)p + 0x24);
    }
}

void func_80181BA0(void *arg0) {

    s32 base = (s32)arg0;
    s32 r1;
    s32 r2;
    s32 h;
    s32 t;

    ((Ent_8017D6EC *)base)->unk0 = (s32)D_8018B0C4;
    ((Ent_8017D6EC *)base)->unk4 = 0;
    ((Ent_8017D6EC *)base)->unk8 = 0;
    ((Ent_8017D6EC *)base)->unkC = 0;
    ((Ent_8017D6EC *)base)->unkE.s = 0;
    ((Ent_8017D6EC *)base)->unk10.s = 0;

    r1 = rand();
    r2 = rand();
    h = ((Ent_8017D6EC *)base)->unk16 * 80;
    t = (r1 & 7) * 5 - 0xA0;
    ((Ent_8017D6EC *)base)->unk12.s = h + t + (r2 & 0xF);

    ((Ent_8017D6EC *)base)->unk14.s = -((rand() & 0xF) * 2);
    ((Ent_8017D6EC *)base)->unk1C = 0;
    ((Ent_8017D6EC *)base)->unk20 = 0;
    ((Ent_8017D6EC *)base)->unk18 = (CAST_SIGN(u16, base, 0x16) & 2) * 30;
}




/* func_80181C5C — build a 4-vertex SVECTOR quad from an 8-u16 source record,
 * translate it by the actor's (0x12,0x14) offset, and hand it to the
 * 0x80017714 draw helper — three records per call.
 *
 * Frame math: 0x10 arg-save + 0x38 local + 7 saved regs (s0..s5,ra) = 0x68.
 * The local is the same block shape as the D_801AA000 global in
 * ov_SC06_008_jr_8017C294 (SVECTOR v[4]; then six words), with the last
 * word DEAD (idiom 6: the frame delta is a dead field, not codegen).
 *
 * Two levers, both required:
 *  (1) THE PRIM BASE IS A SOURCE-LEVEL POINTER, not `&prim` at the use sites.
 *      Writing the loop body as `prim.v[k].vx = ...` addresses every store
 *      sp-relative, costs no callee-saved register and comes out -3 ins
 *      ($s5 never allocated, no `addiu $s1,$sp,0x10`). Introducing `q = &prim`
 *      BEFORE the loop and using `q->` only inside it reproduces the target
 *      exactly: the pre-loop initialisers stay sp-relative (same block as q's
 *      set, so cse folds them back) while the loop body keeps $s1.
 *  (2) A chained assignment stores the INNERMOST target first. The target's
 *      order is `sw 0x34` then `sw 0x30`, so it must be written
 *      `prim.f20 = prim.f24 = x;` — `f24 = f20 = x` emits 0x30 then 0x34.
 *
 * The two induction pointers ($s4 walking the record and $s0 = $s4 + 0xE)
 * fall out of a SINGLE `u16 *p` walked with `p += 8` — loop.c splits the
 * eight DEST_ADDR givs onto two bases on its own; do not hand-write a
 * second pointer.
 *
 * Byte-identical target asm in ov_SC04_019 and ov_SC05_017 (same TU name),
 * so this body remaps to those overlays unchanged.
 */

void func_80181C5C(void *arg0)
{
    s32 a0 = (s32)arg0;
    Src_80016C28 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */
    Src_80016C28 *q;
    u16 *p;
    u16 dx, dy;
    s32 i;

    q = &prim;
    p = *(u16 **)(a0 + 0x0);
    dx = ((Unkstruct_80181C5C *)a0)->unk12.u;
    dy = ((Unkstruct_80181C5C *)a0)->unk14.u;
    i = 0;

    prim.unk0.v0.v[0].vz = 3;
    prim.unk20.v0.unk20.v0.rgb0.s = prim.unk20.v0.unk24.v0.rgb1.s = ((Unkstruct_80181C5C *)a0)->unk4;
    prim.unk20.v0.unk28.v0.rgb2.s = ((Unkstruct_80181C5C *)a0)->unk8;
    prim.unk20.v0.unk2C.v0.rgb3.s = 0;
    prim.flags.s = 0x50000000;

    do {
        q->unk0.v0.v[0].vx = p[0] + dx;
        q->unk0.v0.v[0].vy = p[1] + dy;
        q->unk0.v0.v[1].vx = p[2] + dx;
        q->unk0.v0.v[1].vy = p[3] + dy;
        q->unk0.v0.v[2].vx = p[4] + dx;
        q->unk0.v0.v[2].vy = p[5] + dy;
        q->unk0.v0.v[3].vx = p[6] + dx;
        q->unk0.v0.v[3].vy = p[7] + dy;
        func_80017714(q);
        p += 8;
        i++;
    } while (i < 3);
}

void func_80181D74(void *a0) {
    D_8018B10C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Structural twin of ov_SC03_014:func_80188670 (engine_core.h
 * DEFINE_func_80188670, sim 0.9767). Two real diffs vs the banked twin:
 *   1) an extra `*(u16*)(self+0xE) += 4;` right before the guess_AllocSpriteObjectHigh()
 *      call (target's lhu/nop/addiu/sh block that banked doesn't have).
 *   2) the "prep" callee is func_801826B4 here (already DEFINE'd in this
 *      TU at line ~5026, void func_801826B4(void *a0)), not func_80188F80.
 * Everything else (control flow, goto labels, per-field literal order in
 * the two-lw-reload block from law 23) is copied verbatim from the macro.
 */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80181DB0(void *a0)
{
    void *self = a0;
    void *obj;
    s32 h;
    s32 pad[8];

    h = ((s32 (*)(void))guess_AllocModelObject)();
    *(s32 *)((s32)self + 0x20) = h;
    if (h == 0) {
        goto L_fail;
    }
    if (*(s16 *)((s32)self + 0x70) != 0) {
        goto L_da8;
    }
    guess_InitModelObject(h, (s32)&D_801B9EAC);
    *(u16 *)(*(s32 *)((s32)self + 0x20) + 0x12) = 0x800;
    *(u16 *)((s32)self + 0xE) += 4;
    obj = (void *)guess_AllocSpriteObjectHigh();
    *(s32 *)((s32)self + 0xCC) = (s32)obj;
    if (obj != 0) {
        goto L_ce4;
    }
L_fail:
    guess_FreeActorDuringSpawn(self);
    return;
L_ce4:
    func_8001CB6C((u8 *)obj, (s32)&D_8018B118, 0x2F0, 0x138);
    func_801826B4(self);
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x2400;
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1C00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)((s32)self + 0x20) + 0x12);
    CAST_WIDTH(u32, (s32)obj, 4) |= 0x51000000;
    ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = 0xED;
    guess_StartPairSequence((s32)obj, (s32)&D_801C1350, (s32)&D_8018B124);
    *(u8 *)((s32)self + 0xC0) = 1;
    *(s32 *)((s32)self + 0xBC) = (s32)&D_8018B174;
    *(s32 *)((s32)self + 0x58) = (s32)&D_8018B154 | 0x40000000;
    *(u16 *)((s32)self + 0x5C) = 0x8000;
    *(s16 *)((s32)self + 0xAE) = -3;
    {
        s32 v0 = *(s32 *)((s32)self + 0xC4);
        u16 v1 = *(u16 *)((s32)self + 0xA);
        *(s32 *)((s32)self + 0xB4) = 0;
        *(u8 *)((s32)self + 0xC1) = 0;
        *(s32 *)((s32)self + 0xC4) = v0 | 2;
        *(u16 *)((s32)self + 0xFE) = v1;
    }
    func_8012AD50(self);
    return;
L_da8:
    guess_InitModelObjectKind3(h, 0);
    *(u16 *)(*(s32 *)((s32)self + 0x20) + 0x18) = 0x2C00;
    *(u16 *)(*(s32 *)((s32)self + 0x20) + 0x1A) = 0x3800;
    *(u32 *)(*(s32 *)((s32)self + 0x20) + 4) |= 0x71000000;
    *(s32 *)((s32)self + 0x14) = 0xFFFF0000;
    *(s32 *)((s32)self + 0x18) = 0x30000;
    *(u16 *)((s32)self + 0xFC) = 0;
    guess_StartActorSequence((s32)self, &D_8018B250);
    func_8012AD44((s32 *)self, 9);
}

void func_80181F7C(s32 a0) {

    s32 self;
    self = a0;
    if (((Unkstruct_801202A0 *)self)->unk1C.s == 0x30) {
        func_8013CABC();
    } else if (((Unkstruct_801202A0 *)self)->unk1C.s == 0x10) {
        ((void (*)(void *))func_8018282C)((void *)((Unkstruct_801202A0 *)self)->unkD0.val);
    }
    if (((Unkstruct_801202A0 *)self)->unk84.u & 1) {
        ((Unkstruct_801202A0 *)*(s32 *)(self + 0x64))->unk4.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(self + 0x64))->unk4.i.hi.u - 3;
        *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(self + 0x64))->unk20.val + 8) =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(self + 0x64))->unk20.val + 8) - 3;
        ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = ((Unkstruct_801202A0 *)self)->unk4.i.hi.u - 3;
    } else {
        ((Unkstruct_801202A0 *)*(s32 *)(self + 0x64))->unk4.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(self + 0x64))->unk4.i.hi.u + 3;
        *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(self + 0x64))->unk20.val + 8) =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(self + 0x64))->unk20.val + 8) + 3;
        ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = ((Unkstruct_801202A0 *)self)->unk4.i.hi.u + 3;
    }
    {
        s32 t;
        t = D_801C1358;
        ((Unkstruct_801202A0 *)self)->unk84.u = ((Unkstruct_801202A0 *)self)->unk84.u + 1;
        if (t == 0) {
            D_801C1358 = ((s32 (*)(void))func_80181070)();
        }
    }
    if (guess_TickWaitTimer(self) && D_801C1358) {
        func_801821D4(self);
    } else {
        if (((Unkstruct_801202A0 *)self)->unk1C.s < 0x48) {
            if ((((Unkstruct_801202A0 *)self)->unk84.u & 3) == 0) {
                func_80182108(self);
            }
        }
    }
    ((void (*)(s32))func_80178970)(self);
}

void func_80182108(s32 arg0)
{
    s32 i;
    for (i = 0; i < 0x49; i += 0x18) {
        Unkstruct_8011DB30 *e = func_80132EF4(arg0, 0x22);
        if (e != 0) {
            s32 t;
            s32 v;
            s32 d;
            s32 z;
            t = *(u16 *)(arg0 + 0x84) & 4;
            z = e->unkC.i.hi.u;
            d = i + t * 3 - 0x2A;
            do {  // !FAKE: do-while — its LOOP notes are sched1 barriers (sched.c:2053-2080): the +6 load stays after d, the +E store before the sign extension (P36 S104 e28)
                v = e->unk4.i.hi.u;
                z += 0x28;
                e->unkC.i.hi.u = z;
            } while (0);
            v -= d;
            e->unk4.i.hi.u = v;
            v = e->unk8.i.hi.u;
            v -= 0x20;
            e->unk8.i.hi.u = v;
            v = (s16)d;
            if (v >= 0) {
                v = v << 7;
            } else {
                v = -(v << 7);
            }
            e->unk34.i.lo.u = v + 0x1000;
            e->unk14.val.s = 0xFFFE0000;
            e->unk18.val.s = 0x30000;
        }
    }
}


#include "common.h"

void func_801821D4(s32 a0) {

    s32 obj;            /* $s0 */
    s32 self = a0;
    s32 t0;
    s32 t1;
    s32 t2;

    obj = *(s32 *)(self + 0x20);
    guess_InitModelObjectKind3(obj, (s32)D_8018B184);

    *(u16 *)(self + 0xA) = *(u16 *)(self + 0xA) - 0xA0;
    *(u16 *)(self + 0xE) = *(u16 *)(self + 0xE) + 0x10;
    ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk18.u = 0x2C00;
    ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1A.u = 0x1C00;
    do { CAST_WIDTH(u32, obj, 4) = CAST_WIDTH(u32, obj, 4) | 0x1000000; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)

    t0 = *(s32 *)(self + 0xCC);
    *(u16 *)(t0) = 0;
    *(s32 *)(self + 0xCC) = func_80143970(self);

    *(s32 *)(self + 0x14) = 0xFFF80000;
    *(u16 *)(self + 0x5C) = 0;
    *(s32 *)(self + 0x1C) = 8;
    func_8012AD44((s32 *)self, 3);

    obj = *(s32 *)(self + 0x64);
    t1 = ((Unkstruct_801202A0 *)obj)->unk20.p;
    CAST_WIDTH(u32, t1, 4) = CAST_WIDTH(u32, t1, 4) | 0x80000000;
    func_801856BC(obj, t1);

    ((Unkstruct_801202A0 *)obj)->unk5C.h.unk5C.u = 0;
    func_8012AD44((s32 *)obj, 2);

    t2 = *(s32 *)(self + 0xD0);
    if (t2 != 0) {
        *(u16 *)(t2 + 0x2C) = 0;
        func_80182838((s32 *)t2);
    }

    func_801860FC();
    func_80186120(self + 4);

    guess_RequestSound(0x86D, 0);
}

void func_801822E8(void *a0)
{
    void *self = a0;

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk18.w.unk18.u = 0x2C00;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)self + 0x20))->head.unk18.w.unk1A.u = 0x3800;
    guess_StartActorSequence((s32)self, &D_8018B250);
    ((Unkstruct_801202A0 *)self)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)self)->unk1C.s = 0x10;
    func_8012AD44((s32 *)self, 4);
    if (((Unkstruct_801202A0 *)self)->unkD0.val != 0) {
        func_80182884(CAST_SIGN(void *, (s32)self, 0xD0));
    }
}

void func_80182360(void *arg0)
{
    void *a0;

    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 4;
    ((void (*)(void *))func_8012B200)(arg0);
    func_8012AD44((s32 *)arg0, 5);
    a0 = CAST_SIGN(void *, (s32)arg0, 0xD0);
    if (a0 != NULL) {
        func_801828B0(a0);
    }
}


void func_801823B4(s32 arg0)
{

    ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)&D_8018B164;
    func_8018264C((void *)arg0);
    func_8012AD44((s32 *)arg0, 6);
}


#define SHARED_FN func_801823F4
#include "../shared/ov/cls_7dae7530ad8d.h"
#undef SHARED_FN

void func_80182408(int a0)
{
    s32 s0 = a0;
    u8 *ptr;
    s32 val1;
    s32 val2;
    s32 t2;

    func_801439C0(((Unkstruct_801202A0 *)s0)->unkCC.val);
    func_8012B200((u8 *)s0);

    CAST_ALIAS(s32, s0, 0x14) = 0x80000;
    CAST_ALIAS(u16, s0, 0x6) = guess_g_PlayerPosX;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = guess_g_PlayerPosZ;

    ptr = CAST_SIGN(u8 *, s0, 0x20);
    val1 = ((Unkstruct_8001C9D0 *)ptr)->head.unk18.w.unk18.u;
    CAST_WIDTH(s16, s0, 0xDC) = (val1 << 16) >> 19;

    ptr = CAST_SIGN(u8 *, s0, 0x20);
    val2 = ((Unkstruct_8001C9D0 *)ptr)->head.unk18.w.unk1A.u;
    *(s16 *)(s0 + 0xDE) = (val2 << 16) >> 19;

    func_8012AD44((s32 *)s0, 7);

    t2 = ((Unkstruct_801202A0 *)s0)->unkD0.val;
    if (t2 != 0) {
        func_801292C8((u8 *)t2);
    }

    guess_RequestSound(0x86f, 0);
}

#define SHARED_FN func_801824B8
#include "../shared/ov/cls_71090d436f9f.h"
#undef SHARED_FN

#define SHARED_FN func_801824D8
#include "../shared/ov/cls_4b5c19698d34.h"
#undef SHARED_FN

void func_801824F8(void *a0) {
    D_8018B3E0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Banked twin: ov_SC03_014:func_80188E00 (skeleton sim 1.0). Same shape,
 * different literals/globals for this overlay, plus TWO structural deltas
 * vs the twin (confirmed against this target's own .s):
 *   - matched branch does NOT return early; it goto's the shared tail label
 *     that also runs guess_RequestSound(0x426, 0) for the no-match path.
 *   - matched branch writes *(u16*)(a0+0x5E)=0 TWICE: once before the
 *     guess_RequestSound(0x86C,0) call (delay-slot sink, same as twin) and once
 *     more after func_8001AAA0(0x60), right before the goto.
 */

/* §183 SIGNATURE-cast-at-call. The TU already carries `extern int func_8001AAA0(s32 arg0);`
 * at file scope (ov_SC03_024_jr_8017DF84.c:2578) for a different, no-arg call site.
 * A block-scope re-declaration with a different prototype is a hard conflict, not a
 * shadow (C has no shadowing for external linkage), so adopt the TU's prototype
 * VERBATIM and cast through a function pointer at the one call that passes an
 * argument -- byte-identical (gate_main.resolve_conflicts' documented recovery). */

void func_80182534(s32 a0) {
    u32 i;
    s32 ptr;
    s32 obj;
    s16 val;
    s32 val2;

    for (i = 0; i < 8; i++) {
        if (CAST_WIDTH(u16, a0, 0x5E) == D_8018B408[i]) {
            ptr = ((Unkstruct_801202A0 *)a0)->unk64;
            val = *(u16 *)(ptr + 6);
            D_801C1358 = 0;
            val = val + 1;
            *(u16 *)(ptr + 6) = val;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x50;
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 1;
            func_8012AD44((s32 *)a0, 2);

            obj = (s32)func_80132EF4(a0, 0x58);
            ((Unkstruct_801202A0 *)a0)->unkD0.val = obj;
            if (obj != 0) {
                *(u16 *)(obj + 6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                *(u16 *)(obj + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                val2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                *(s16 *)(obj + 0x2C) = -0xA0;
                *(s32 *)(obj + 0x34) = a0;
                *(u16 *)(obj + 0xE) = val2;
            }

            func_80178B18(a0, (s32)&D_8018B318);

            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            guess_RequestSound(0x86C, 0);
            ((void (*)(s32))func_8001AAA0)(0x60);
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            goto end;
        }
    }

    CAST_WIDTH(u16, a0, 0x5E) = 0;
end:
    guess_RequestSound(0x426, 0);
}


void func_8018264C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x1400;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    }

#define SHARED_FN func_8018265C
#include "../shared/ov/cls_bb3564308720.h"
#undef SHARED_FN


void func_801826B4(void *a0) {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((RenderHead *)v1)->unk8.w.unk8.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((RenderHead *)v1)->unk8.w.unkA.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xe4;
        ((RenderHead *)v1)->unk8.w.unkC.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + 0x8;
    }

int func_801826E8(int a0, void* a1)
{
    s16 stack_buf[8];
    s16 v0;
    s32 result;
    s32 ret;

    v0 = ((Unkstruct_80135EB0 *)a1)->unk4.s;
    stack_buf[0] = v0;
    v0 = ((Unkstruct_80135EB0 *)a1)->unk6.s;
    stack_buf[4] = v0;
    v0 = ((Unkstruct_80135EB0 *)a1)->unkA.s;
    stack_buf[5] = v0;
    stack_buf[1] = v0;
    v0 = ((Unkstruct_80135EB0 *)a1)->unkC.s;
    stack_buf[6] = v0;
    stack_buf[2] = v0;

    result = func_80182784((s32)a0, (s32)&stack_buf[0], (s32)&stack_buf[4]);

    if (result != 0) {
        ret = 1;
    } else {
        v0 = ((Unkstruct_80135EB0 *)a1)->unkE.s;
        stack_buf[6] = v0;
        stack_buf[2] = v0;
        result = func_80182784((s32)a0, (s32)&stack_buf[0], (s32)&stack_buf[4]);
        ret = (result != 0);
    }
    return ret;
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

#define SHARED_FN func_80182784
#include "../shared/ov/cls_528ec07e7704.h"
#undef SHARED_FN

#define SHARED_FN func_801827EC
#include "../shared/ov/cls_bf5a11ea814e.h"
#undef SHARED_FN

#define SHARED_FN func_8018280C
#include "../shared/ov/cls_44c3d3f71117.h"
#undef SHARED_FN


void func_8018282C(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }


void func_80182838(s32 *a0) {
        *(s16 *)((s32)a0 + 0x2) = 0x3;
    }

/* $v0 at exit: addiu $v0, $v1, 0x4 at ov_SC03_024:0x8018285C or addiu $v0, $v0, 0x6 at ov_SC03_024:0x8018286C; no byte-neutral return: `return 0;` moved `beqz v0,<func_80182844+0x3c>` at +0x14, ov_SC03_024 objdump */
s32 func_80182844(void)
{
    u8 *p;
    u8 *q;
    u8 *r;

    p = &D_801C135D;
    do { q = p - 1; r = p + 1; } while (0);  // !FAKE: do-while — its NOTE_INSN_LOOP_END ends cse1's block before the uses (cse.c:8054-8056, ignored after_loop), so cse2 not cse1 rewrites *q/*r to p-relative (find_best_addr cse.c:2711-2721) (P36 S104 e12 minimum-lever)
    if (*p < 0xF8U) {
        *p += 4;
        *q += 6;
        *r += 6;
    }
}

    void func_80182884(void *a0) {
        *(s16 *)((char *)a0 + 0x2) = 0x4;
        guess_RequestSound(0x86E, 0);
    }



void func_801828B0(void *a0) {
        ((Unkstruct_8011DB30 *)a0)->unk2.s = 0x5;
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0;
    }



// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold

void func_801828C0(int param_1)
{
    ((void (*)(void))func_8018290C)();
    D_8018B430[*(unsigned short *)(param_1 + 2)](param_1);
}

#define SHARED_FN func_8018290C
#include "../shared/ov/cls_1a8a4f21da67.h"
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018295C(void *a0)
{
    s32 v0;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        goto L_fail;
    }
    if ((u8)guess_TestGameFlag(0x19) != 0) {
        goto L_fail;
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801B98C0);
    if (guess_SpawnActorNoArg(0x2B9, (s32)a0) != 0) {
        goto L_spawn;
    }
L_fail:
    guess_FreeActorDuringSpawn(a0);
    return;
L_spawn:
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_8018B0FC | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    func_8012AD50(a0);
}


void func_801829F8(void *arg0) {
}

void func_80182A00(void *arg0) {
}

    void func_80182A08(void *arg0) {
        ((void (*)(s32, s32))guess_StepPairSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_801C1350);
    }

void func_80182A34(s32 *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        guess_ApplyAccelAndVelocity((s32)a0);
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_801824F8.unk100 = 0x80;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
            (((Unkstruct_801202A0 *)a0)->unk34.u)++;
            ((void (*)(s32 *))func_8018264C)(a0);
        }
    } else {
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((void (*)(s32))func_801822E8)((s32)a0);
        } else {
            func_8018265C((s32)a0);
        }
    }
    ((int (*)(s32))func_80178970)((s32)a0);
    func_801864C8();
}

void func_80182AE0(s32 arg0) {
    s32 self;
    self = arg0;
    if (guess_TickWaitTimer(self) == 0 && (*(u32 *)(self + 0x1C) & 3) == 0) {
        guess_SpawnActor(0x2B9, 1, self);
    }
    if (*(s16 *)(self + 0x98) == 0) {
        func_80182360(self);
    }
    ((void (*)(s32))func_80178970)(self);
}

    void func_80182B50(s32 arg0) {
        u16 val_34;
        s16 val_fe, val_a;
        val_34 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
        if (val_34 == 0) {
            if (guess_TickWaitTimer(arg0) != 0) {
                ((Unkstruct_801202A0 *)arg0)->unk14.val = 0x10000;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            }
        } else {
            val_fe = ((Unkstruct_801202A0 *)arg0)->unkFE.s;
            val_a = CAST_SIGN(s16, arg0, 0xA);
            if (val_a < (val_fe - 0xA0)) {
                guess_ApplyAccelAndVelocity(arg0);
            } else {
                func_801823B4(arg0);
            }
        }
        ((void (*)(s32))func_80178970)(arg0);
    }

    void func_80182BE0(int param_1)
    {
        ((void (*)(void))func_80178970)();
        func_8018265C(param_1);
        if (func_801826E8(param_1, (void *)&D_8018B164) != 0) {
            func_80182408(param_1);
        }
    }

void func_80182C30(s32 a0) {
    s32 t0;
    s16 val0;

    t0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    val0 = CAST_SIGN(s16, t0, 0x18);

    if (val0 > 0) {
        s32 temp;
        s16 val;
        u16 a, b;
        u32 flags;

        guess_ApplyAccelAndVelocity(a0);

        temp = ((Unkstruct_801202A0 *)a0)->unk20.p;
        a = CAST_WIDTH(u16, a0, 0xDC);
        b = ((Unkstruct_8001C9D0 *)temp)->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)temp)->head.unk18.w.unk18.u = (s16)(b - a);

        temp = ((Unkstruct_801202A0 *)a0)->unk20.p;
        a = *(u16 *)(a0 + 0xDE);
        b = ((Unkstruct_8001C9D0 *)temp)->head.unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)temp)->head.unk18.w.unk1A.u = (s16)(b - a);

        temp = ((Unkstruct_801202A0 *)a0)->unk20.p;
        val = CAST_SIGN(s16, temp, 0x18);

        if (val == 0) {
            flags = CAST_WIDTH(u32, temp, 0x04);
            flags |= 0x80000000;
            CAST_WIDTH(u32, temp, 0x04) = flags;
        }
    } else {
        func_801824B8((void *)a0);
    }

    ((void (*)(s32))func_80178970)(a0);
}

void func_80182CE0(void *a0) {
    s32 s0 = (s32)a0;
    if (*(u16 *)(s0 + 0x34) != 0) return;
    if (func_80178970() == 0) return;
    if (D_801C17D8 != 0) return;
    ((void (*)(s32))func_80178D18)(s0);
    *(u16 *)(s0 + 0x34) += 1;
    func_80029514(0x44C);
}

#define SHARED_FN func_80182D54
#include "../shared/ov/cls_df850af5e2b2.h"
#undef SHARED_FN

void func_80182DA4(a0)
s32 a0;
{
    u8 *s0;
    s32 *s1;
    s32 *v1;
    s32 *a0_ptr;
    s8 pad[32];  

    s1 = (s32 *)a0;
    s0 = (u8 *)&D_801C135C;

    
    guess_InitObjectKind6(s1[8], (s32 *)s0);  

    
    guess_BuildCircle12Points(s0, 0x80);

    
    *(CVECTOR *)s0 = D_801BFD90;

    
    D_801C1360 = D_801BFD90;

    
    v1 = s1[8];
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.s = 0x800;

    
    v1 = s1[8];
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.s = 0x1000;

    
    a0_ptr = s1[8];
    ((Unkstruct_800B5BD8 *)a0_ptr)->head.unk4.s |= 0x50000000;

    
    ((Unkstruct_8011DB30 *)s1)->unk2.s = 1;

    (void)pad;  
}

void func_80182E60(void) {
    u8 *p = &D_801C135C;
    if (*p < 0x60) {
        *p += 4;
    }
    if (D_801C135D < 0xC0) {
        D_801C135D += 4;
    }
    if (D_801C135E < 0x60) {
        D_801C135E += 4;
    }
}

    void func_80182EC8(void) {
        func_80182844();
    }


void func_80182EE8(int param_1)
{
    s32 ptr;
    ptr = *(s32 *)(param_1 + 0x20);
    if (((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.s < 0x3000) {
        ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.s = ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.s + 0x800;
    }
    if (((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.s < 0x3000) {
        ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.s = ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.s + 0x800;
    }
    func_80182844();
}

void func_80182F48(void *arg0) {
    s16 *p;
    u8 *q;

    p = *(s16 **)((s32)arg0 + 0x20);
    if (((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s > 0x800) {
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s - 0x200;
    }
    if (((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s > 0x800) {
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s - 0x200;
    }
    q = &D_801C135D;
    if (*q > 0xC0) {
        *q = *q - 4;
        D_801C135C = D_801C135C - 6;
        D_801C135E = D_801C135E - 6;
    }
}

void func_80182FE0(void *a0) {
    s16 *p;
    s32 t;
    u8 v;
    p = *(s16 **)((s32)a0 + 0x20);
    if (((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s > 0x800) {
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s - 0x200;
    }
    if (((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s > 0x800) {
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s - 0x200;
    }
    t = ((Unkstruct_8011DB30 *)a0)->unk1C.s + 1;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = t;
    if (t & 0x10) {
        v = ((t & 0xF) >> 1) + 9;
    } else {
        v = 0x10 - ((t & 0xF) >> 1);
    }
    D_801C135C = v * 6;
    D_801C135D = v * 12;
    D_801C135E = v * 6;
}

void func_80183094(void) {
    D_801C13A0 = 1;
}
