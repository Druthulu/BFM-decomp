#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_118.h"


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
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017FB84 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017FB84(s32 arg0)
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
    Prim_SC03_118_8017FB84 *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017FB84 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017FB84_2 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017FB84 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_118_8017FB84 *)part->unk10.v0.prim;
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





void func_80180A64(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    /* vy UNSIGNED: the `+=` reads it with lhu, not lh. */

    extern u8 *D_800A5E60;

    DVECTOR2 tmpxy[4];                                      /* sp+0x10 */
    SVECTOR2 box[8];                                        /* sp+0x20 */
    SVECTOR2 sxy[8];                                        /* sp+0x60 */
    SVec_80180A64 v[3];                                              /* sp+0xA0 */
    SVec_80180A64 vdv;                                               /* sp+0xB8 */
    MATRIX2 mtx;                                            /* sp+0xC0 */
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;  /* sp+0xE0 */

    s32 lim;        /* spill 0x100 */
    u32 ot;         /* spill 0x108 */
    s32 nparts;     /* spill 0x110 */
    s32 j;
    u32 nprim;
    u32 i;
    Part *part;     /* spill 0x118 */
    SVec_80180A64 *vp;
    Prim_80180A64 *prim;
    u8 *pkt;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w;
    u32 m24;
    s32 code;   /* SIGNED: the switch tree uses slti, not sltiu */
    u32 wx, wy, wz;
    s32 rot;
    s32 zoff;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    if (*(s32 *)arg0 == 0) {
        lim = func_800491EC() + *(s32 *)(arg0 + 0x64);
        func_800547D8(arg0 + 0x10, &mtx);
        func_80052E38(&mtx);
        pkt = D_800A5E60;

        nparts = *(s32 *)(arg1 + 8);
        ot = (u32)&D_800A6610[(aD800B9A02) << 14];
        rot = arg2;
        zoff = arg3;
        vtx = *(u8 **)(arg1 + 0x10);
        part = (Part *)(arg1 + 0x14);

        for (j = 0; j < nparts; j++, part++) {
            wx = part->xx;
            mn = wx;
            mx = wx >> 16;
            wy = part->yy;
            mny = wy + zoff;
            my = (wy >> 16) + zoff;
            wz = part->zz;
            box[0].vx = mn; box[0].vy = mny; box[0].vz = wz;
            box[1].vx = mx; box[1].vy = mny; box[1].vz = wz;
            box[2].vx = mn; box[2].vy = mny; box[2].vz = wz >> 16;
            box[3].vx = mx; box[3].vy = mny; box[3].vz = wz >> 16;

            gte_ldv3c(&box[0]);
            gte_rtpt();
            gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
            gte_ldv0(&box[3]);
            gte_rtps();

            box[4].vx = mn; box[4].vy = my; box[4].vz = wz;
            box[5].vx = mx; box[5].vy = my; box[5].vz = wz;
            box[6].vx = mn; box[6].vy = my; box[6].vz = wz >> 16;
            box[7].vx = mx; box[7].vy = my; box[7].vz = wz >> 16;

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
                        prim = (Prim_80180A64 *)part->unk10.v0.prim;
                        nprim = part->nprim;
                        for (i = 0; i < nprim; i++, prim++) {
                            m24 = 0xFFFFFF;
                            vp = &vdv;
                            w = prim->b;
                            va = vtx + (w & 0xFFFF);
                            vb = vtx + (w >> 16);
                            w = prim->c;
                            vc = vtx + (w & 0xFFFF);
                            v[0] = *(SVec_80180A64 *)va;
                            v[1] = *(SVec_80180A64 *)vb;
                            v[2] = *(SVec_80180A64 *)vc;
                            w = w >> 16;
                            v[0].vy += D_8018DAB4[(v[0].vz + rot) & 0xFF] + zoff;
                            v[1].vy += D_8018DAB4[(v[1].vz + rot) & 0xFF] + zoff;
                            v[2].vy += D_8018DAB4[(v[2].vz + rot) & 0xFF] + zoff;
                            gte_ldv3c(&v[0]);
                            gte_rtpt();
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_nclip();
                                code = w & 7;
                                vd = vtx + (w & 0xFFF8);
                                gte_stopz(&g.opz);
                                if (g.opz > 0) {
                                    switch (code) {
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
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za;
                                                u32 *otp;
                                                u32 *tp;
                                                if (g.sz0 > g.sz1) {
                                                    za = g.sz0;
                                                    if (za < g.sz2) za = g.sz2;
                                                    g.opz = za;
                                                } else {
                                                    za = g.sz1;
                                                    if (za < g.sz2) za = g.sz2;
                                                    g.opz = za;
                                                }
                                                if (code == 7) g.opz = za + 0x200;
                                                tp = (u32 *)prim->unk0.v0.a;
                                                ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0] | 0x2000000;
                                                ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                                ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                                ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                                otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & m24) | 0x7000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & m24);
                                                pkt += 0x28;
                                            }
                                        }
                                        break;
                                    case 2:
                                    case 3:
                                        gte_stsxy3c(&tmpxy[0]);
                                        vdv = *(SVec_80180A64 *)vd;
                                        vdv.vy += D_8018DAB4[(vdv.vz + rot) & 0xFF] + zoff;
                                        gte_ldv0(vp);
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
                                                if (my >= -0x6E && mny < 0x6F) {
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
                                                    LOWU(((POLY_FT4 *)pkt)->r0) = tp[0] | 0x2000000;
                                                    LOWU(((POLY_FT4 *)pkt)->u0) = tp[1];
                                                    LOWU(((POLY_FT4 *)pkt)->u1) = tp[2];
                                                    uvw = tp[3];
                                                    LOHU(((POLY_FT4 *)pkt)->u2) = uvw;
                                                    LOHU(((POLY_FT4 *)pkt)->u3) = uvw >> 16;
                                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                    *(u32 *)pkt = (*otp & m24) | 0x9000000;
                                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & m24);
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
}

#define SHARED_FN func_8018165C
#define SHARED_SLOT D_8018DD98
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181698
#define SHARED_SLOT func_801819C4
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801816DC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_80181700
#define SHARED_SLOT D_8018DDA0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8018173C
#define SHARED_SLOT func_801819EC
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181780
#define SHARED_SLOT D_8018DDA8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801817BC
#define SHARED_SLOT func_80181A14
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_801817FC
#include "../shared/ov/cls_eb4731f85540.h"
#undef SHARED_FN

#define SHARED_FN func_8018188C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_801818AC
#define SHARED_SLOT D_8018DDB4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801818E8
#define SHARED_SLOT func_80181A3C
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181928
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_801819A4
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


#define SHARED_FN func_801819C4
#define SHARED_SLOT D_8018DDC0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801819EC
#define SHARED_SLOT D_8018DDCC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80181A14
#define SHARED_SLOT D_8018DDD0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80181A3C
#define SHARED_SLOT D_8018DDE4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_80181A64(void) {
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80181B08, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80181B08((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_80181B08
#define SHARED_SLOT D_8018DDF0
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80181B44(s32 a0) {
    extern Blk8_80126940_80181B44 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_80181B44 sp10a;
    Blk8_80126940_80181B44 sp10b;
    u8 t;

    if (guess_GetPadPressed((s32 *)&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_8018DDF4[t];
    }

    if (guess_g_CameraFollowPos.vx < -0x120) {
        guess_g_CameraFollowPos.vx = -0x120;
    }
    if (D_80126942 < -0x300) {
        D_80126942 = -0x300;
    }
    if (D_80126944 < -0x560) {
        D_80126944 = -0x560;
    }

    sp10a = guess_g_CameraFollowPos;
    sp10b = guess_g_CameraFollowPos;

    if (sp10a.vz >= -0x2DF) {
        sp10a.vz = -0x2E0;
    }

    func_80181C78(a0, &sp10a.vx, &sp10b.vx);
}


   /* 8 bytes */
 /* 32 bytes */

#define SHARED_FN func_80181C78
#include "../shared/ov/cls_dbe73d6718d6.h"
#undef SHARED_FN

#define SHARED_FN func_80181E1C
#define SHARED_SLOT D_8018DE08
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* Structural sibling of ov_SC03_014:func_80188670 (banked, DEFINE_func_80188670 in
 * src/shared/engine_core.h), and of the TU-local func_8018523C which shares the exact
 * `if ((*(s32*)(a0+0x20) = ((s32(*)(void))guess_AllocModelObject)()) == 0) { guess_FreeActorDuringSpawn(a0); return; }`
 * fold idiom (L4518-4521 of the destination TU) for the guess_AllocModelObject/guess_FreeActorDuringSpawn pair. */

#include "../shared/ov/func_80181E58__beb530ef.h"


#include "common.h"

void func_8018201C(s32 a0) {
    s32 self;
    self = a0;
    if (((Unkstruct_801202A0 *)self)->unk1C == 0x30) {
        func_8013CABC();
    } else if (((Unkstruct_801202A0 *)self)->unk1C == 0x10) {
        func_80182904((void *)((Unkstruct_801202A0 *)self)->unkD0.val);
    }
    if (CAST_SIGN(u16, self, 0x102) & 1) {
        ((Unkstruct_801202A0 *)self)->unk64->unkC.i.hi.u =
            ((Unkstruct_801202A0 *)self)->unk64->unkC.i.hi.u - 3;
        *(u16 *)(((Unkstruct_801202A0 *)self)->unk64->unk20.p + 0xC) =
            *(u16 *)(((Unkstruct_801202A0 *)self)->unk64->unk20.p + 0xC) - 3;
        ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = ((Unkstruct_801202A0 *)self)->unkC.i.hi.u - 3;
    } else {
        ((Unkstruct_801202A0 *)self)->unk64->unkC.i.hi.u =
            ((Unkstruct_801202A0 *)self)->unk64->unkC.i.hi.u + 3;
        *(u16 *)(((Unkstruct_801202A0 *)self)->unk64->unk20.p + 0xC) =
            *(u16 *)(((Unkstruct_801202A0 *)self)->unk64->unk20.p + 0xC) + 3;
        ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = ((Unkstruct_801202A0 *)self)->unkC.i.hi.u + 3;
    }
    {
        s32 t;
        t = D_801D4300;
        ((Unkstruct_801202A0 *)self)->extD.kSC03_118_801825B0.unk102 = CAST_SIGN(u16, self, 0x102) + 1;
        if (t == 0) {
            D_801D4300 = func_80183178();
        }
    }
    if (guess_TickWaitTimer(self) && D_801D4300) {
        func_8018226C(self);
    } else {
        if (((Unkstruct_801202A0 *)self)->unk1C < 0x48) {
            if ((((Unkstruct_801202A0 *)self)->unk1C & 3) == 0) {
                func_8018219C(self);
            }
        }
    }
    func_80178970(self);
}

void func_8018219C(s32 arg0)
{
    s32 owner;
    s32 i;
    Unkstruct_8011DB30 *obj;
    s32 d1;
    s32 d2;
    s32 d3;
    u16 a;
    u16 b;

    owner = arg0;
    i = 0;
    do {
        obj = func_80132EF4(owner, 0x22);
        if (obj != 0) {
            a = obj->unk4.i.hi.u - 0x28;
            { u16 *q = &obj->unk4.i.hi.u; *q = a; }
            b = obj->unk8.i.hi.u - 0x20;
            { u16 *q = &obj->unk8.i.hi.u; *q = b; }
            d1 = (i + (D_800B99D8 & 4) * 3) - 0x2A;
            obj->unkC.i.hi.u = obj->unkC.i.hi.u + d1;
            d2 = (s16)d1;
            if (d2 >= 0) {
                d3 = d2 << 7;
            } else {
                d3 = -(d2 << 7);
            }
            obj->unk34.i.lo.u = d3 + 0x1000;
            obj->unk14.val.s = 0xFFFE0000;
            obj->unk10.val.s = 0xFFFD0000;
        }
        i += 0x18;
    } while (i < 0x49);
}


#include "common.h"

/* Same skeleton family as ov_SC02_011:func_80186070 (seed_sim 1.0) — mirrors its structure,
   with symbols/offsets/constants taken from this target's own .s (wave law 1). */

extern s32 func_80143970(s32 a0);

void func_8018226C(s32 a0) {

    s32 obj;            /* $s0 */
    s32 self = a0;
    s32 t0;
    s32 t1;
    s32 t2;

    obj = ((Unkstruct_801202A0 *)self)->unk20.p;
    guess_InitModelObjectKind3(obj, (s32)D_8018DE80);

    ((Unkstruct_801202A0 *)self)->unk4.i.hi.u = ((Unkstruct_801202A0 *)self)->unk4.i.hi.u - 0x10;
    ((Unkstruct_801202A0 *)self)->unk8.i.hi.u = ((Unkstruct_801202A0 *)self)->unk8.i.hi.u - 0xA0;
    ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk18.u = 0x2C00;
    ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1A.u = 0x1C00;
    do { CAST_WIDTH(u32, obj, 4) = CAST_WIDTH(u32, obj, 4) | 0x1000000; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)

    t0 = ((Unkstruct_801202A0 *)self)->unkCC.val;
    *(u16 *)(t0) = 0;
    ((Unkstruct_801202A0 *)self)->unkCC.val = func_80143970(self);

    ((Unkstruct_801202A0 *)self)->unk14.val = 0xFFF80000;
    ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C = 0;
    ((Unkstruct_801202A0 *)self)->unk1C = 8;
    func_8012AD44((s32 *)self, 3);

    obj = ((Unkstruct_801202A0 *)self)->unk64;
    t1 = ((Unkstruct_801202A0 *)obj)->unk20.p;
    CAST_WIDTH(u32, t1, 4) = CAST_WIDTH(u32, t1, 4) | 0x80000000;
    func_801851C8(obj);

    ((Unkstruct_801202A0 *)obj)->unk5C.h.unk5C = 0;
    func_8012AD44((s32 *)obj, 2);

    t2 = ((Unkstruct_801202A0 *)self)->unkD0.val;
    if (t2 != 0) {
        *(u16 *)(t2 + 0x2C) = 0;
        func_80182910((void *)t2);
    }

    func_80185C08();
    func_80185C2C(self + 4);

    guess_RequestSound(0x74C, 0);
}

void func_80182380(s32 a0)
{
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2C00;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3800;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, ((void (**)(void*))&D_8018DF4C));
    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x10;
    func_8012AD44((s32 *)a0, 4);
    if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
        func_8018295C((void *)((Unkstruct_801202A0 *)a0)->unkD0.val);
    }
}

void func_801823F8(void *arg0)
{
    void *a0;

    ((Unkstruct_801202A0 *)arg0)->unk1C = 4;
    ((void (*)(void *))func_8012B200)(arg0);
    func_8012AD44((s32 *)arg0, 5);
    a0 = CAST_SIGN(void *, (s32)arg0, 0xD0);
    if (a0 != NULL) {
        ((void (*)(void *))func_80182988)(a0);
    }
}




void func_8018244C(s32 arg0) {
    extern s8 D_8018DE60[];

    ((Unkstruct_801202A0 *)arg0)->unk58 = (s32)&D_8018DE60;
    func_80182704((s32 *)arg0);
    func_8012AD44((s32 *)arg0, 6);
}


#define SHARED_FN func_8018248C
#include "../shared/ov/cls_7dae7530ad8d.h"
#undef SHARED_FN

void func_801824A0(int a0)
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

    guess_RequestSound(0x74e, 0);
}

#define SHARED_FN func_80182550
#include "../shared/ov/cls_71090d436f9f.h"
#undef SHARED_FN

void func_80182570(void) {
    func_801831D0();
}

#define SHARED_FN func_80182590
#include "../shared/ov/cls_4b5c19698d34.h"
#undef SHARED_FN

#define SHARED_FN func_801825B0
#define SHARED_SLOT D_8018E0E4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* Banked twin (skeleton sim 1.0): ov_SC03_014:func_80188E00 in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c -- same guard/body/tail shape,
 * different field offsets, table, and constants for this overlay's context.
 * TU-neighbor func_80183D68 (this file) confirms the house style: object
 * pointers are `s32 a0` accessed via `*(u16 *)(a0 + off)` casts, and callees
 * whose declared prototype doesn't match the call site go through a
 * function-pointer cast rather than redeclaring the symbol.
 */

void func_801825EC(s32 a0) {
    u32 i;
    s32 ptr;
    s16 val;
    s32 obj;
    s16 val2;

    for (i = 0; i < 8; i++) {
        if (CAST_WIDTH(u16, a0, 0x5E) == D_8018E10C[i]) {
            ptr = ((Unkstruct_801202A0 *)a0)->unk64;
            val = *(u16 *)(ptr + 0xE);
            D_801D4300 = 0;
            val = val + 1;
            *(u16 *)(ptr + 0xE) = val;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x50;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_118_801825EC.unk102 = 0;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + 1;
            func_8012AD44((s32 *)a0, 2);

            obj = (s32)func_80132EF4(a0, 0x42);
            ((Unkstruct_801202A0 *)a0)->unkD0.val = obj;
            if (obj != 0) {
                *(u16 *)(obj + 6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                *(u16 *)(obj + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                val2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                *(s16 *)(obj + 0x2C) = -0xA0;
                *(s32 *)(obj + 0x34) = a0;
                *(u16 *)(obj + 0xE) = val2;
            }

            func_80178B18(a0, D_8018E014);

            ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            guess_RequestSound(0x74B, 0);
            ((s32 (*)(s32))func_8001AAA0)(0x4D);
            break;
        }
    }

    CAST_WIDTH(u16, a0, 0x5E) = 0;
    guess_RequestSound(0x426, 0);
}


#define SHARED_FN func_80182704
#include "../shared/ov/cls_1a763dd04ffe.h"
#undef SHARED_FN

#define SHARED_FN func_80182714
#include "../shared/ov/cls_bb3564308720.h"
#undef SHARED_FN


#include "common.h"

void func_8018276C(s32 a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    ((RenderHead *)v1)->unk8.w.unk8.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 8;
    ((RenderHead *)v1)->unk8.w.unkA.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0xE8;
    ((RenderHead *)v1)->unk8.w.unkC.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + 2;
}

s32 func_801827A0(s32 a0, void *a1) {
    s16 b1[4]; /* sp+0x10 */
    s16 b2[4]; /* sp+0x18 */

    b1[0] = *(u16 *)((s32)a1 + 4);
    b2[0] = *(u16 *)((s32)a1 + 6);
    b2[1] = *(u16 *)((s32)a1 + 0xA);
    b1[1] = b2[1];
    b2[2] = *(u16 *)((s32)a1 + 0xC);
    b1[2] = b2[2];
    if (func_8018283C(a0, (s32)b1, (s32)b2) == 0) {
        b2[2] = *(u16 *)((s32)a1 + 0xE);
        b1[2] = b2[2];
        return func_8018283C(a0, (s32)b1, (s32)b2) != 0;
    }
    return 1;
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

#define SHARED_FN func_8018283C
#include "../shared/ov/cls_528ec07e7704.h"
#undef SHARED_FN

#define SHARED_FN func_801828A4
#include "../shared/ov/cls_bf5a11ea814e.h"
#undef SHARED_FN

#define SHARED_FN func_801828C4
#include "../shared/ov/cls_44c3d3f71117.h"
#undef SHARED_FN

#define SHARED_FN func_801828E4
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN


#define SHARED_FN func_80182904
#include "../shared/ov/cls_7c97457dadac.h"
#undef SHARED_FN

#define SHARED_FN func_80182910
#include "../shared/ov/cls_8917e2f1a95a.h"
#undef SHARED_FN

void func_8018291C(s32 arg0) {
    u8 *p;
    u8 *q;
    u8 *r;

    p = &D_801D4306;
    do { q = p - 2; r = p - 1; } while (0);  // !FAKE: do-while — its NOTE_INSN_LOOP_END ends cse1's block before the uses (cse.c:8054-8056, ignored after_loop), so cse2 not cse1 rewrites *q/*r to p-relative (find_best_addr cse.c:2711-2721) (P36 S104 e12 minimum-lever)
    if (*p < 0xF8) {
        *p += 4;
        *q += 6;
        *r += 6;
    }
}

    void func_8018295C(void *a0) {
        *(s16 *)((s32)a0 + 0x2) = 0x4;
        guess_RequestSound(0x74D, 0);
    }


#define SHARED_FN func_80182988
#include "../shared/ov/cls_ce25fd3e4ebd.h"
#undef SHARED_FN


// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold

void func_80182998(int param_1)
{
    ((void (*)(void))func_801829E4)();
    D_8018E134[*(unsigned short *)(param_1 + 2)](param_1);
}

#define SHARED_FN func_801829E4
#include "../shared/ov/cls_1a8a4f21da67.h"
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 arg);

void func_80182A34(a0)
void *a0;
{
    s32 v0;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0 ||
        (guess_TestGameFlag(0x17) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_801C5E24);
    if (((s32 (*)(s32, s32))guess_SpawnActorNoArg)(0x18D, a0) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_8018DDF8 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    ((Unkstruct_801202A0 *)a0)->unk72 |= 0x1000;
    func_8012AD50(a0);
}


#define SHARED_FN func_80182ADC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80182AE4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_80182AEC(void *arg0) {
        ((void (*)(s32 *, s32))guess_StepPairSequence)(*(s32 *)((s32)arg0 + 0xCC), &D_801D42F8);
    }

void func_80182B18(s32 *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        guess_ApplyAccelAndVelocity((s32)a0);
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_118_801825B0.unk100 = 0x80;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x30;
            (((Unkstruct_801202A0 *)a0)->unk34)++;
            ((void (*)(s32 *))func_80182704)(a0);
        }
    } else {
        if (guess_TickWaitTimer((s32)a0) != 0) {
            func_80182380((s32)a0);
        } else {
            func_80182714((s32)a0);
        }
    }
    func_80178970(a0);
    func_80185FD4();
}

void func_801823F8(void *arg0);

void func_80182BC4(s32 *a0) {
    if (guess_TickWaitTimer((s32)a0) == 0) {
        if ((((Unkstruct_801202A0 *)a0)->unk1C & 3) == 0) {
            guess_SpawnActor(0x18D, 1, (s32)a0);
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        func_801823F8(a0);
    }
    func_80178970(a0);
}

    void func_80182C34(s32 arg0) {
        u16 val_34;
        s16 val_fe, val_a;
        val_34 = ((Unkstruct_801202A0 *)arg0)->unk34;
        if (val_34 == 0) {
            if (guess_TickWaitTimer(arg0) != 0) {
                ((Unkstruct_801202A0 *)arg0)->unk14.val = 0x10000;
                ((Unkstruct_801202A0 *)arg0)->unk34 = ((Unkstruct_801202A0 *)arg0)->unk34 + 1;
            }
        } else {
            val_fe = ((Unkstruct_801202A0 *)arg0)->unkFE.h;
            val_a = CAST_SIGN(s16, arg0, 0xA);
            if (val_a < (val_fe - 0xA0)) {
                guess_ApplyAccelAndVelocity(arg0);
            } else {
                func_8018244C(arg0);
            }
        }
        func_80178970(arg0);
    }

    extern char D_8018DE60[];
    void func_80182CC4(int param_1)
    {
        func_80178970(param_1);
        func_80182714(param_1);
        if (func_801827A0(param_1, (void *)&D_8018DE60) != 0) {
            func_801824A0(param_1);
        }
    }

void func_80182D14(s32 a0) {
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
        func_80182550(a0);
    }

    func_80178970(a0);
}

void func_80182DC4(arg0)
void *arg0;
{
    if (((Unkstruct_801202A0 *)arg0)->unk34 != 0) {
        return;
    }
    if (func_80178970(arg0) == 0) {
        return;
    }
    if (engData_801A5870 != 0) {
        return;
    }
    ((void (*)(void *))func_80178D18)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34 = ((Unkstruct_801202A0 *)arg0)->unk34 + 1;
    func_80029514(0x1CC);
}

#define SHARED_FN func_80182E38
#include "../shared/ov/cls_df850af5e2b2.h"
#undef SHARED_FN

/* $v0 at exit: 1 (`li v0,1` for unk2); no byte-neutral return: `return 1;` and `return ->unk2 = 1;` both insert `li v0,1` at +0xA4 (+1 insn), ov_SC03_118 objdump */
s32 func_80182E88(a0)
s32 a0;
{
    u8 *s0;
    s32 *s1;
    s32 *v1;
    s32 *a0_ptr;
    s8 pad[32];  

    s1 = (s32 *)a0;
    s0 = (u8 *)&D_801D4304;

    
    guess_InitObjectKind6(s1[8], (s32 *)s0);  

    
    guess_BuildCircle12Points(s0, 0x80);

    
    *(CVECTOR *)s0 = D_801D2E50;

    
    D_801D4308 = D_801D2E50;

    
    v1 = s1[8];
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.s = 0x800;

    
    v1 = s1[8];
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.s = 0x1000;

    
    a0_ptr = s1[8];
    ((Unkstruct_800B5BD8 *)a0_ptr)->head.unk4.s |= 0x50000000;

    
    ((Unkstruct_8011DB30 *)s1)->unk2.s = 1;

    (void)pad;  
}


void func_80182F44(void) {
    u8 *a0 = &D_801D4304;

    if (*a0 < 0x60) {
        *a0 += 4;
    }
    if (D_801D4305 < 0x60) {
        D_801D4305 += 4;
    }
    if (D_801D4306 < 0xC0) {
        D_801D4306 += 4;
    }
}

    void func_80182FAC(void) {
        KR_AS(void, func_8018291C)();
    }

void func_80182FCC(arg0)
s32 arg0;
{
    s32 a0 = *(s32 *)(arg0 + 0x20);
    if (((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.s < 0x5000) {
        ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.s = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.s + 0x800;
    }
    if (((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk1A.s < 0x5000) {
        ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk1A.s = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk1A.s + 0x800;
    }
    KR_AS(void, func_8018291C)();
}


void func_8018302C(void *a0) {
    s32 v;
    s32 c;
    s16 tmp;
    u8 *dp;
    s16 *p;
    s32 frame_pad[3];

    (void)&frame_pad;
    p = *(s16 **)((s32)a0 + 0x20);
    v = *(s16 *)(p + 0xC);
    do {
        tmp = (s16)v;
        c = tmp;
    } while (0);  /* !FAKE: do-while */
    if (v >= 0x801) {
        v = c - 0x200;
        *(s16 *)(p + 0xC) = v;
    }
    v = *(s16 *)(p + 0xD);
    do {
        tmp = (s16)v;
        c = tmp;
    } while (0);  /* !FAKE: do-while */
    if (v >= 0x801) {
        v = c - 0x200;
        *(s16 *)(p + 0xD) = v;
    }

    dp = &D_801D4306;
    if (*dp >= 0xC1) {
        *dp -= 4;
        D_801D4304 -= 6;
        D_801D4305 -= 6;
    }
}

void func_801830C4(void *a0) {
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
    D_801D4304 = v * 6;
    D_801D4305 = v * 6;
    D_801D4306 = v * 12;
}
