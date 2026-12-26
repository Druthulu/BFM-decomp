#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_117.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_800D23D0(void *a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017BEBC(s32 arg0)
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
    Prim_SC03_117_8017BEBC *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017BEBC_11 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017BEBC_11 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017BEBC_11 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_117_8017BEBC *)part->unk10.v0.prim;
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

#define SHARED_FN func_8017CD9C
#include "../shared/ov/cls_da21ad69be2a.h"
#undef SHARED_FN

void func_8017CDD8(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_801882A8);
    func_80171990((u8 *)a0);
}

void func_8017CE18(s32 param) {
    if (((Unkstruct_80126B58 *)param)->unkB8.u & 0x4000) {
        ((Unkstruct_80126B58 *)param)->unk44.s = ((Unkstruct_80126B58 *)param)->unk44.s | 0x20000;
        guess_SpawnObject(0x16, param, 0, -0x80, -0x10, 0, 0, 0);
        guess_PlaySoundUnlessSkipped(0x7BC);
        func_80171990((u8 *)param);
    }
}

#define SHARED_FN func_8017CE94
#include "../shared/ov/cls_2c53c4c55e5d.h"
#undef SHARED_FN


void func_8017CEF4(s32 arg0) {
}

void func_8017CEFC(void) {

    extern s32 D_80188350(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188350, 0x1000000);
}




















s32 func_8017CF24(void)
{

    extern s32 D_80188350;
  int new_var;
  ;
  new_var++;
  new_var = (double) 1;
  new_var--;
  return ((u32) (D_80126D54 ^ ((u32) (&D_80188350)))) == new_var;
}


s16 func_8017CF40(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    return D_80126B0C;
}

    void func_8017CF50(void *a0) {
        D_801883A0[((Ent_80164930_80164930 *)a0)->unk2.u]();
        if (((Ent_80164930_80164930 *)a0)->unk20.val != 0) {
            ((void (*)(void *))func_80162D28)(a0);
        }
    }

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017CFB0(s32 a0) {

    extern s16 D_8018839C;
    extern s16 D_8018839A;
    extern s16 D_80188398;
    s32 iVar1;
    s32 iVar2;

    iVar1 = *(s32 *)(a0 + 0x4C);
    iVar2 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = iVar2;
    if (iVar2 != 0) {
        guess_InitModelObject(iVar2, (s32)&D_801CA794);
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = 0x800;
        ((Unkstruct_80126B58 *)a0)->unk60.u = 0;
        guess_TransformPosByObjMatrix(iVar1, a0 + 4);
        func_80146DE8((s32 *)a0, 0, 0xFFC00000, 0);
        D_8018839C = 0x80;
        D_8018839A = 0x80;
        D_80188398 = 0x80;
        guess_NextStep((void *)a0);
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u | 0x10;
        }
    }
}

void func_8017D07C(s32 a0) {

    s32 iVar1;
    s32 iVar2;
    s16 sVar1;

    iVar1 = *(s32 *)(a0 + 0x4c);
    iVar2 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    func_8016325C(a0, 0, 0x20000, 0);
    guess_AddVelocityToPos_2((s32 *)a0);
    if ((CAST_SIGN(s16, a0, 0x60) == 0) && (0 < ((Unkstruct_80126B58 *)a0)->unk28)) {
        u16 uVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = 0;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        ((Unkstruct_80126B58 *)a0)->unk60.u = uVar1 + 1;
    }
    sVar1 = ((Unkstruct_80126B58 *)iVar1)->unk8.i.hi.s;
    if (sVar1 < ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s) {
        u16 uVar1;
        s32 uVar2;
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = sVar1;
        func_8013C9C4(D_801883B0);
        ((Unkstruct_80126B58 *)a0)->unk60.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u;
        func_8001C810(iVar2, (s32)&D_801CADEC);
        CAST_WIDTH(s32 *, iVar2, 0x80) = &D_80188368;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u | 0xA0;
        CAST_WIDTH(u32, iVar2, 4) = CAST_WIDTH(u32, iVar2, 4) | 0x50000000;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        CAST_WIDTH(u16, iVar2, 0x1c) = uVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = uVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = uVar1;
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u | 0x10;
            func_801466B4(0x1B, a0, 0, 0, 1);
            func_801466B4(0x1B, a0, 1, 0, 1);
            func_801466B4(0x1B, a0, 2, 0, 1);
            func_801466B4(0x1B, a0, 3, 0, 1);
            uVar2 = 0x81D;
        } else {
            uVar2 = 0xC5E;
        }
        guess_PlaySoundUnlessSkipped(uVar2);
        guess_NextStep((void *)a0);
    } else if (CAST_SIGN(s16, a0, 0x60) != 0) {
        s16 sVar2;
        sVar2 = CAST_WIDTH(u16, iVar2, 0x1c) + 0x100;
        CAST_WIDTH(s16, iVar2, 0x1c) = sVar2;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = sVar2;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = sVar2;
    }
}

void func_8017D248(s32 a0) {
    extern u16 D_8018839C;
    extern u16 D_8018839A;
    extern u16 D_80188398;
    u16 uVar1;

    uVar1 = D_8018839C + 8;
    D_8018839C = uVar1;
    D_8018839A = uVar1;
    D_80188398 = uVar1;
    if ((s16)uVar1 > 0x100) {
        guess_NextStep((void *)a0);
    }
}


#include "common.h"

void func_8017D2A4(void) {
    extern s16 D_8018839C;
    extern s16 D_8018839A;
    extern s16 D_80188398;
    s16 sVar1;

    sVar1 = D_8018839C - 8;
    D_8018839C = sVar1;
    D_8018839A = sVar1;
    D_80188398 = sVar1;
    if (sVar1 < -0x80) {
        KR_AS(void, guess_ClearObjectAndSubObject)();
    }
}

    void func_8017D300(int param_1)
    {
        KR_AS(void, func_8017D598)();
        D_801883E4[*(unsigned short *)(param_1 + 2)](param_1);
        if (((Ent_80164930_80164930 *)param_1)->unk20.val != 0) {
            ((void (*)(int))func_80162D28)(param_1);
        }
    }

void func_8017D364(int param_1) {

    s32 iVar1;
    iVar1 = ((s32 (*)(void))func_8014659C)();
    ((Ent_80164930_80164930 *)param_1)->unk20.val = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32, void *))func_8001C810)(iVar1, &D_800DF2E0);
        *(s32 **)(iVar1 + 0x80) = &D_80188368;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u | 0x50000000;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u | 0xb0;
        ((Ent_80164930_80164930 *)param_1)->unk58.step = &D_801883C4[((Ent_80164930_80164930 *)param_1)->f50.val];
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1C.u = 0;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk18.u = 0;
        ((void (*)(s32))guess_NextStep)(param_1);
    } else {
        ((void (*)(s32))guess_ClearObjectAndSubObject)(param_1);
    }
}



/* func_8017D414 — per-frame spin + clamp handler (ov_SC03_014, reach x8).
 *
 * Byte-proven shape notes:
 *  - obj->0x1C/0x1A are read u16 / written s16 (this file's house idiom), so
 *    "+= 0x800" is lhu+addiu+sh and the compare re-derives the s16 (sll/sra).
 *  - each clamp needs TWO pseudos: `limN` (s32, the compare operand — it must be
 *    SINGLE-BLOCK so local-alloc TIES the `slt` dest into it, giving the target's
 *    `slt $v1,$v1,$v0`) and `lvN` (s16, the store value — it crosses the branch,
 *    so it is a GLOBAL allocno, global.c never coalesces, and the target's
 *    `addu $aN,$v1,$zero` copy survives).  Sharing one variable per role across
 *    the two blocks makes both global, kills the tie and loses both copies
 *    (regalloc map K8).  `lvN` must be s16: an s32 copy folds away (-2 ins).
 *  - `o` (9 refs / 28 insns, density 9642) out-prioritises lv1 (3 refs / 7,
 *    4285) in global.c's allocno_compare and grabs $a0 first; the target has
 *    $a0 = lv, $a1 = o.  The zero-byte read-modify-write asm below gives lv1 two
 *    extra refs (5 refs / 8 insns -> 12500) so it allocates first and takes $a0,
 *    pushing `o` to $a1.  It emits nothing.  (Byte-identical alternatives:
 *    `register s32 o __asm__("$5");`, or pinning lv1/lv2 to "$4".)
 *    NB gcc-2.7.2 rejects "+r" constraints — use "=r"(x) : "0"(x).
 *  - the 0x10 phantom frame slot is an address-taken pad (cookbook S17/S36#3).
 */

#define SHARED_FN func_8017D414
#include "../shared/ov/cls_ac421feceed8.h"
#undef SHARED_FN

#define SHARED_FN func_8017D4D8
#include "../shared/ov/cls_80233732c744.h"
#undef SHARED_FN




#define SHARED_FN func_8017D598
#include "../shared/ov/cls_71b73fe196bb.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017D5DC
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN



extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


void func_8017D6A8(s32 a0) {
    s16 sp10[4];
    s16 sp18[16];
    s32 s0;
    s32 s2;
    s32 s3;
    u16 r;
    s32 scale;
    s32 c;

    s2 = *(s32 *)(a0 + 0x34);
    s0 = func_800D21C4(a0, D_801883F0, 0x2A);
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

#define SHARED_FN func_8017D804
#include "../shared/ov/cls_0500d8944650.h"
#undef SHARED_FN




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

void func_8017D840(void *a0)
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

void func_8017D8A0(void *a0) {
    D_8018841C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017D8DC(s32 param_1) {

    s32 obj = *(s32 *)(param_1 + 0x34);
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8017) */
    s32 dead[8]; /* T21.c16: reserved frame tail, unaccessed */
    short i;
    Unkstruct_8011D030 *e;
    s32 node;

    guess_SpawnSmallObject(0x11, (void *)param_1, *(s16 *)(param_1 + 6),
                  (s16)(*(u16 *)(param_1 + 0xA) - 0x10),
                  *(s16 *)(param_1 + 0xE), 0, 0);

    w[0].vx = *(u16 *)(param_1 + 6);
    w[0].vy = *(u16 *)(param_1 + 0xA);
    w[0].vz = *(u16 *)(param_1 + 0xE);
    func_800D20C0(&w[0].vx, &w[1].vx, 10);
    *(s16 *)(param_1 + 6) = w[0].vx;
    *(s16 *)(param_1 + 0xE) = w[0].vz;
    w[1].vy = 0;
    func_800D23D0(&w[1].vx);

    i = 0;
    do {
        e = guess_SpawnSmallObject(0x12, (void *)param_1, *(s16 *)(obj + 6),
                          *(s16 *)(obj + 0xA), *(s16 *)(obj + 0xE), i, 0);
        if (e != 0) {
            e->unk10.i.hi.s = w[1].vx;
            e->unk14.i.hi.s = w[1].vy;
            e->unk18.i.hi.s = 0;
        }
        i = i + 1;
    } while (i < 3);

    node = func_800D222C(param_1, &D_80188404, 0xFD);
    if (node != 0) {
        *(s32 *)(param_1 + 0x20) = node;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x5D000100;
        ((void (*)(void *))func_8001CF30)((void *)node);
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x200;
        *(s16 *)(param_1 + 0x16) = 0x200;
        *(s16 *)(param_1 + 0x14) = 0x1000;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk28.s = 0x240;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x180;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk10.u = w[1].vx;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk12.u = w[1].vy;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

void func_8017DAA0(u8 *p) {
    u8 *q;
    s32 t;
    s32 b;
    q = *(u8 **)(p + 0x20);
    ((Unkstruct_8011D030 *)p)->unk14.i.hi.u = ((Unkstruct_8011D030 *)p)->unk14.i.hi.u + ((Unkstruct_8011D030 *)p)->unk14.i.lo;
    if (((Unkstruct_8011D030 *)p)->unk1C.s < 8) {
        ((Unkstruct_8011D030 *)p)->unk14.i.lo = ((Unkstruct_8011D030 *)p)->unk14.i.lo - 0x200;
    } else {
        ((Unkstruct_8011D030 *)p)->unk14.i.lo = ((Unkstruct_8011D030 *)p)->unk14.i.lo - 0x51;
    }
    b = ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk26 - 2;
    ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.s = ((Unkstruct_8011D030 *)p)->unk14.i.hi.u;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk26 = b;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk25.s = b;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk24.s = b;
    t = ((Unkstruct_8011D030 *)p)->unk1C.s;
    ((Unkstruct_8011D030 *)p)->unk1C.s = t + 1;
    if (t >= 0x1E) {
        ((void (*)(u8 *))guess_FreeSmallObject)(p);
    }
}

#define SHARED_FN func_8017DB34
#include "../shared/ov/cls_e63d72d5e20c.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017DB70(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80188410, 0x18);
    if (r != 0) {
        *(s32 *)(a0 + 0x20) = r;
        CAST_WIDTH(u32, r, 4) = CAST_WIDTH(u32, r, 4) | 0x5C000140;
        func_8001CF30((void *)r);
        ((Unkstruct_800B5BD8 *)r)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk28.s = 0x248;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk2A.u = 0x180;
        *(s16 *)(a0 + 2) = *(s16 *)(a0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}

void func_8017DC14(int a0) {
    int v0 = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    unsigned char *p;
    do { p = *(unsigned char **)(a0 + 0x20); } while (0);
    ((Unkstruct_8011D030 *)a0)->unk1C.s = v0 + 1;
    if (v0 >= 0x1F) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        unsigned short hv = *(unsigned short *)(p + 0x1A) + 0x1E0;
        signed char bv = *(unsigned char *)(p + 0x26) - 3;
        *(unsigned short *)(p + 0x1A) = hv;
        *(unsigned short *)(p + 0x18) = hv;
        *(signed char *)(p + 0x26) = bv;
        *(signed char *)(p + 0x25) = bv;
        *(signed char *)(p + 0x24) = bv;
    }
}

void func_8017DC78(void *a0) {
    D_8018847C[((Dst *)a0)->unk15]();
}

s32 func_8017DCB4(s32 a0) {
    func_8017DFC0();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017DCF8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017DD1C(void *a0) {
    D_80188484[((Dst *)a0)->unk15]();
}

s32 func_8017DD58(s32 a0) {
    func_8017E0A0();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

s32 func_8017DD9C(s32 a0) {
    func_8017E0C8();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017DDDC
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017DE58
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017DE78(void *a0) {
    D_80188498[((Dst *)a0)->unk15]();
}


#define SHARED_FN func_8017DEB4
#include "../shared/ov/cls_eb4731f85540.h"
#undef SHARED_FN

void func_8017DF44(void *a0) {
    D_801884A4[((Dst *)a0)->unk15]();
}

s32 func_8017DF80(s32 a0) {
    func_8017E0F0();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

void func_8017DFC0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801884B0, 0x1000000);
}

void func_8017DFE8(void *a0) {
    D_801884C4[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017E024(s32 *a0) {
    ((void (*)(s32 *, s16))func_80171A80)(a0, 90);
    ((void (*)(void *))func_80171990)(a0);
}


void func_8017E058(void *a0) {
    if (func_80172658((s32 *)a0) || func_80171A88((s32)a0)) {
        func_80171928(a0);
    }
}

void func_8017E0A0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801884BC, 0x1000000);
}

void func_8017E0C8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801884CC, 0x1000000);
}

void func_8017E0F0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801884E0, 0x1000000);
}


#include "common.h"

void func_8017E118(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E1DC, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E1DC(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_80126962 = guess_g_MainCameraYawTarget;
    func_8017E1DC(((u8 *)guess_g_MainCamera));
}

void func_8017E1DC(void *a0) {
    D_801884EC[((Unkstruct_80126948 *)a0)->unk4]();
}

void func_8017E218(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017E218 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E218 sp10;
    u8 t;
    s32 v;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801884F0[t];
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vz < 0x100) {
        sp10.vz = 0x100;
    }
    if (sp10.vz >= 0x1341) {
        ((Unkstruct_80126948 *)a0)->unk20.s = 0x155;
        v = 0x600;
    } else {
        ((Unkstruct_80126948 *)a0)->unk20.s = 0xE3;
        v = 0x400;
    }
    ((Unkstruct_80126948 *)a0)->unk22.s = v;
    func_8017E300(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017E300
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
/* §200 alias: earlier block-scope decls in this TU spell D_80188350 as s32 / as a
   function; the asm label keeps the relocation identical while dodging the clash. */
extern u8 D_80188350[];
extern s32 guess_TestGameFlag(s32 arg);
extern void func_800D0C48(s32 a0);

void func_8017E498(s32 a0) {
    u16 *mode = (u16 *)&guess_g_PlayerActor;   /* §20: address force_reg'd into $s1 at entry */
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_8012BE54(a0) < 0x1900) {
            if ((u32)(*mode - 2) >= 2) {
                if ((guess_TestGameFlag(0x8C) & 0xFF) == 0) {
                    func_80178B18(a0, (s32)D_8018865C);
                    /* LOAD-BEARING (§5a cross-jump barrier, zero bytes): without it
                       jump2 tail-merges the two identical [set $a0][jal] arms into one
                       shared call site and the function comes out 2 instructions short. */
                    ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
                } else {
                    func_80178B18(a0, (s32)D_8018866C);
                    ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
                }
            }
        }
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            if ((guess_TestGameFlag(0x8C) & 0xFF) == 0) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            }
        }
        break;
    case 3:
        if (func_8012BE54(a0) < 0x1900) {
            if ((u32)(*mode - 2) >= 2) {
                if (func_8014CB58() == 4) {
                    func_8014B598(4, (s32)D_80188350);
                    if (func_8017CF24() != 0) {
                        ((Unkstruct_801202A0 *)a0)->unk84.s = 0x5A;
                        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
                    }
                }
            }
        }
        break;
    case 4: {
        /* §167-10 — the guard read and the arm's re-read of this ONE signed-narrow
           lvalue are what mint the `addu $v1,$v0,$zero` copy AND the orphan 8 bytes of
           frame (0x28, not 0x20). Hoisting it into a local deletes both. */
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
            if (((Unkstruct_801202A0 *)a0)->unk84.s == 0) {
                func_800D0C48(0);
            }
        }
        if (((s32 (*)(void))func_8017CF40)() != 0) {
            s32 obj = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            if (obj != 0) {
                func_80180A70(obj);
                ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
                func_8017EA1C(a0);
            }
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
        break;
    }
    case 5:
        if (func_8014CB2C() < 0) {
            func_8016F0AC();
            func_8017E6A0(a0);
        }
        break;
    }
}

void func_8017E6A0(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
    KR_AS(void, func_8017EBCC)();
    func_80178B18(param_1, &D_8018868C);
    func_8012AD44((s32 *)param_1, 2);
}
