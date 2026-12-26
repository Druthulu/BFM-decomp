#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_111.h"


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
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80013F3C(s32 a0);
extern u8 D_80126B5C;
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_80013294(void *a0, void *a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern u16 D_801270C0;
extern void func_800D0C48(s32 a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017EC58 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017EC58(s32 arg0)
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
    Prim_SC03_111_8017EC58 *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017EC58 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017EC58_2 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017EC58 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_111_8017EC58 *)part->unk10.v0.prim;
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




void func_8017FB38(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    /* vy UNSIGNED: the `+=` reads it with lhu, not lh. */

    extern u8 *D_800A5E60;

    DVECTOR2 tmpxy[4];                                      /* sp+0x10 */
    SVECTOR2 box[8];                                        /* sp+0x20 */
    SVECTOR2 sxy[8];                                        /* sp+0x60 */
    SVECTOR v[3];                                              /* sp+0xA0 */
    SVECTOR vdv;                                               /* sp+0xB8 */
    MATRIX2 mtx;                                            /* sp+0xC0 */
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;  /* sp+0xE0 */

    s32 lim;        /* spill 0x100 */
    u32 ot;         /* spill 0x108 */
    s32 nparts;     /* spill 0x110 */
    s32 j;
    u32 nprim;
    u32 i;
    Part *part;     /* spill 0x118 */
    SVECTOR *vp;
    Blk12 *prim;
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
                        prim = (Blk12 *)part->unk10.v0.prim;
                        nprim = part->nprim;
                        for (i = 0; i < nprim; i++, prim++) {
                            m24 = 0xFFFFFF;
                            vp = &vdv;
                            w = prim->b;
                            va = vtx + (w & 0xFFFF);
                            vb = vtx + (w >> 16);
                            w = prim->c;
                            vc = vtx + (w & 0xFFFF);
                            v[0] = *(SVECTOR *)va;
                            v[1] = *(SVECTOR *)vb;
                            v[2] = *(SVECTOR *)vc;
                            w = w >> 16;
                            v[0].vy += D_801887C4[(v[0].vz + rot) & 0xFF] + zoff;
                            v[1].vy += D_801887C4[(v[1].vz + rot) & 0xFF] + zoff;
                            v[2].vy += D_801887C4[(v[2].vz + rot) & 0xFF] + zoff;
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
                                        vdv = *(SVECTOR *)vd;
                                        vdv.vy += D_801887C4[(vdv.vz + rot) & 0xFF] + zoff;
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

void func_80180730(void *a0) {
    D_80188A14[((Dst *)a0)->unk15]();
}

s32 func_8018076C(s32 a0) {
    func_801808EC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_801807B0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_801807D4(void *a0) {
    D_80188A1C[((Dst *)a0)->unk15]();
}

s32 func_80180810(s32 a0) {
    func_80180914();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_80180850
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_801808CC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_801808EC(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80188A28, 0x1000000);
}

void func_80180914(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80188A34, 0x1000000);
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8018093C(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x38E;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_801809D4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801809D4((void *)((u8 *)guess_g_MainCamera));
}

void func_801809D4(void *a0) {
    D_80188A48[((Unkstruct_80126948 *)a0)->unk4]();
}


/* func_80180A10 -- ov_SC03_111 / ov_SC03_111_jr_8017EC58  (92/92 MATCH)
 *
 * Prelude is the byte-proven near-twin func_8017D20C (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c):
 * the guess_GetPadPressed(&guess_g_PlayerActor)&3 toggle on *(u8*)(a0+5), the `u8 t` index, and the align-2
 * `Blk8_80126940_*` 8-byte record whose whole-struct assign is the lwl/lwr + swl/swr copy (§48-C2).
 * Symbol surface re-read off THIS target's own .s (D_80188A54 / D_80188A4C, not the twin's
 * D_80186EDC), literals re-read too (-0x332 / -0x620 / 0x621 / 0x38E / 0xE3, 683/1568 whose
 * signed-magic is the target's 0x5397829D >> 9).
 *
 * @class: schedule
 * @unstuck(P36): none -- MATCH. The only residual (8 ins, ADDRESSING/lui!=andi) was the `andi $s1,$v0,0xFFF`
 *   scheduling AFTER the two `lhu`s instead of before them, which then cost $v0/$v1 to $v1/$a2 in
 *   the argument block. Statement order is INVARIANT here: all 24 permutations of the four
 *   statements in that window were brute-forced (cookbook-index L25) and every A-first order gave
 *   the same 8 -- a §307 bound. The unlock is *cookbook §393, THE BIRTHING BOOST*: `s1` is a
 *   single-set local, which gets gcc-2.7.2's maximum scheduling priority and therefore (sched2
 *   running BACKWARD) lands LATE. The zero-byte re-tie gives the pseudo a second set and kills the
 *   boost. NOTE: the plain-C form of the same idea (`s1 = ratan2(...); s1 &= 0xFFF;`) does NOT work
 *   -- it made s1/s0 swap in the allocator and went 8 -> 18. The asm re-tie is the one that lands.
 *
 * Decl note (§376/§378): func_80180B80 is DEFINED later in this TU as (S*, s16*, u16). Declaring it
 * no-proto at BLOCK scope is compatible in gcc-2.7.2 -- verified by compiling this body in a file
 * that also carries the TU's `S` typedef and that exact prototype: still MATCH (92 ins). Every other
 * extern here is copied verbatim from the TU (ratan2 :246, guess_GetPadPressed :266, func_80013294 :497,
 * guess_g_PlayerActor :55).
 */

extern s32 func_80013294(void *a0, void *a1);

void func_80180A10(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_80180A10 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_80180A10 sp10;
    u16 sp18[3];
    u16 s1;
    s32 v;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80188A54[t];
    }

    sp10 = guess_g_CameraFollowPos;
    if (sp10.vy < -0x332) {
        sp10.vy = -0x332;
    }
    if (sp10.vz < -0x620) {
        sp10.vz = -0x620;
    }

    s1 = ratan2(sp10.vx, sp10.vz) & 0xFFF;
    sp18[0] = (u16)sp10.vx;
    sp18[1] = 0;
    sp18[2] = (u16)sp10.vz;

    v = (s16)func_80013294(&D_80188A4C, sp18);

    if (v >= 0x621) {
        ((Unkstruct_80126948 *)a0)->unk20.u = 0x38E;
    } else {
        ((Unkstruct_80126948 *)a0)->unk20.u = v * 683 / 1568 + 0xE3;
    }

    func_80180B80(a0, &sp10.vx, s1);
}



void func_80180B80(Unkstruct_80126948* arg0, s16* arg1, u16 arg2) {
    s16 sp0x10[16];
    s16 sp0x30[4];
    u16 sp0x38[4];
    u16 sp0x40[3];
    s16 temp;

    temp = guess_EaseToward(*(s16*)&arg0->unk8.v0.unk8, *(s16*)&arg0->unkC.v0.unkC.val, 4);
    *(s32*)&arg0->unk8.v0.unk8 = temp;
    temp = guess_EaseToward(*(s16*)&arg0->unk10.val, *(s16*)&arg0->unk14.v0.unk14, 4);
    *(s32*)&arg0->unk10.val = temp;
    arg0->unk18.u = func_80012ABC((s16)arg0->unk18.u, (s16)arg0->unk20.u, 4);
    arg0->unk1A.u = func_80012ABC((s16)arg0->unk1A.u, (s16)arg0->unk22.u, 4);
    arg0->unk1C.u = func_80012ABC((s16)arg0->unk1C.u, (s16)arg0->unk24.u, 4);
    arg0->unk28 = guess_EaseToward(arg0->unk28, arg0->unk2E, 0x10);
    arg0->unk2A = guess_EaseToward(arg0->unk2A, arg0->unk30, 0x10);
    arg0->unk2C = guess_EaseToward(arg0->unk2C, arg0->unk32, 0x10);
    arg0->unk3C.w.unk48 = arg0->unk28 + *arg1;
    arg0->unk3C.w.unk4C = arg0->unk2A + arg1[1];
    arg0->unk3C.w.unk50 = arg0->unk2C + arg1[2];
    sp0x40[0] = arg0->unk18.u;
    sp0x40[1] = arg0->unk1A.u + arg2;
    sp0x40[2] = arg0->unk1C.u;
    func_80181998(sp0x40, sp0x10);
    sp0x30[0] = 0;
    sp0x30[1] = 0;
    sp0x30[2] = arg0->unk10.val;
    ApplyMatrixSV(sp0x10, sp0x30, sp0x38);
    arg0->unk3C.w.unk3C = (((s16)sp0x38[0] >> 3) + arg0->unk28) + *arg1;
    arg0->unk3C.w.unk40 = (((s16)sp0x38[1] >> 3) + arg0->unk2A) + arg1[1];
    arg0->unk3C.w.unk44 = (((s16)sp0x38[2] >> 3) + arg0->unk2C) + arg1[2];
}


#include "common.h"

/* Declarations copied VERBATIM from src/ov_SC03_111/ov_SC03_111_jr_8017EC58.c
 * (guess_GetStoryProgress @ 31, func_80029514 @ 52, D_80078EB1 @ 1463, rsin @ 2206,
 *  func_80174774 @ 2402, func_80178970 @ 2538, func_80178CBC @ 2545, func_80178D18 @ 2546).
 * D_80188AB8 / D_80188AF8 are not declared in this TU; spelling taken from the
 * ov_SC05_001 siblings (`extern char D_80188A**[];`).
 * Type mismatches resolved by CASTING AT THE USE, house style (cf. func_80184380):
 *   - func_80178970 / func_80178D18 are declared (void) but the .s passes $a0 = self.
 *   - func_80174774 is declared s16; the .s tests the raw 32-bit return with `beqz`,
 *     so the HImode truncation (`sll $v0,$v0,16`) must not be emitted -> call it s32.
 */

void func_80180D4C(void *a0) {
    s32 s0 = (s32)a0;

    if ((u32)guess_GetStoryProgress() >= 0xE6) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(s0 + 0x20))->head.unk4.s |= 0x80000000;
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = 0x800;
        ((Unkstruct_801202A0 *)s0)->unk2.s = ((Unkstruct_801202A0 *)s0)->unk2.s + 1;
        ((Unkstruct_801202A0 *)s0)->unk10A.s = 2;
    }

    if (D_80078EB1 >= 3 && D_80078EB1 <= 6) {
        if (((Unkstruct_801202A0 *)s0)->unkFC.s < 0x800) {
            ((Unkstruct_801202A0 *)s0)->unkFC.s += 0x40;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_111_80180FB4.unk100 += 0x280;
        }
    } else {
        if (((Unkstruct_801202A0 *)s0)->unkFC.s > 0) {
            ((Unkstruct_801202A0 *)s0)->unkFC.s -= 0x40;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_111_80180FB4.unk100 -= 0x280;
        }
    }

    ((Unkstruct_800B5BD8 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.s =
        ((rsin(((Unkstruct_801202A0 *)s0)->unkFC.s - 0x400) * ((Unkstruct_801202A0 *)s0)->extD.kSC03_111_80180FB4.unk100) >> 14) + 0x1000;
    ((Unkstruct_800B5BD8 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.s =
        0x1000 - (rsin(((Unkstruct_801202A0 *)s0)->unkFC.s - 0x400) >> 2);
    ((Unkstruct_800B5BD8 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1C.s =
        ((rsin(((Unkstruct_801202A0 *)s0)->unkFC.s - 0x400) * ((Unkstruct_801202A0 *)s0)->extD.kSC03_111_80180FB4.unk100) >> 14) + 0x1000;

    switch (((Unkstruct_801202A0 *)s0)->unkFE.s) {
    case 1:
        if (((Unkstruct_801202A0 *)s0)->unkFC.s == 0x800) {
            func_80178CBC(s0, (s32)D_80188AB8);
            ((Unkstruct_801202A0 *)s0)->unkFE.s = 3;
        } else {
            func_80178CBC(s0, (s32)D_80188AF8);
            ((Unkstruct_801202A0 *)s0)->unkFE.s = 2;
        }
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)(s0)) {
            ((void (*)(s32))func_80178D18)(s0);
            ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
        }
        break;
    case 3:
        if (((s32 (*)(s32))func_80178970)(s0)) {
            ((void (*)(s32))func_80178D18)(s0);
            ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
            func_80029514(0xE6);
            ((Unkstruct_801202A0 *)s0)->unk2.s = ((Unkstruct_801202A0 *)s0)->unk2.s + 1;
        }
        if (((Unkstruct_801202A0 *)s0)->unk10A.s == 1) {
            if (((s32 (*)(void))func_80174774)() != 0) {
                ((Unkstruct_800B5BD8 *)*(s32 *)(s0 + 0x20))->head.unk4.s |= 0x80000000;
                ((Unkstruct_801202A0 *)s0)->unk10A.s = 2;
                ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = 0x800;
            }
        }
        break;
    }
}

void func_80180FB4(s32 param_1) {
    u16 *s0;
    u16 *p;

    s0 = (u16 *)param_1;
    D_80188B10[s0[1]]((int *)param_1);

    if (*(s16 *)((s16 *)s0 + 0x85) == 0) {
        p = *(u16 **)(s0 + 0x66);
        p[4] = s0[3];
        p[5] = s0[5];
        p[6] = s0[7];
        p[4] += 8;
        p[5] += 0x88;
        p[6] += 8;
    }
}

void func_80181054(void *a0) {
    D_80188B60[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

extern u8 D_80184C4C[];

void func_80181090(void *a0) {
    s32 r;
    s32 v1;
    u16 v0;

    if (guess_InitActorModel((s32)a0, (s32)D_80188A68) == 0) {
        return;
    }

    r = guess_AllocModelObject();
    if (r == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkCC.val = r;
    guess_InitModelObject(r, (s32)D_801B0D1C);

    v1 = *(s32 *)D_80184C4C;
    ((Unkstruct_8001C9D0 *)r)->head.unk10.w.unk12.u = 0x800;
    ((Unkstruct_8001C9D0 *)r)->head.unk20.s = v1;
    guess_StartActorSequence((s32)a0, D_80184C4C);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0xE;

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
    if ((u32)guess_GetStoryProgress() < 0xE6) {
        func_801788B8((s32)a0, (s32)func_801812B4);
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_111_80180FB4.unk100 = 0x1000;
}


void func_80181170(void) {
}

void func_80181178(void *a0)
{
    extern u8 D_80184C4C[];
    s32 e;

    e = (s32)a0;
    if (guess_InitActorModel(e, (s32)&D_80188B2C) != 0) {
        guess_StartActorSequence(e, D_80184C4C);
        ((Unkstruct_801202A0 *)e)->unk2.s = 1;
        ((Unkstruct_801202A0 *)e)->unk75 = 2;
        guess_SpawnActor(0x1C4, 1, e);
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_801811E0(s32 param_1)
{
    *(u16 *)(*(s32 *)(param_1 + 0x20) + 0x12) =
        *(u16 *)(*(s32 *)(param_1 + 0x20) + 0x12) + *(u16 *)(param_1 + 0xFC);
    *(u16 *)(*(s32 *)(param_1 + 0x20) + 0x12) &= 0xFFF;
    func_8012CBA4(param_1);
    *(s32 *)(param_1 + 0x4) =
        rsin(*(s16 *)(*(s32 *)(param_1 + 0x20) + 0x12)) * *(s32 *)(param_1 + 0xDC) << 4;
    *(s32 *)(param_1 + 0xC) =
        rcos(*(s16 *)(*(s32 *)(param_1 + 0x20) + 0x12)) * *(s32 *)(param_1 + 0xDC) << 4;
    if (*(u8 *)(param_1 + 0x74) != 0) {
        guess_g_PlayerModelPtr->head.unk10.w.unk12.s =
            guess_g_PlayerModelPtr->head.unk10.w.unk12.u + *(u16 *)(param_1 + 0xFC);
        func_8012DFD4((u8 *)param_1);
    }
}

extern void func_80178BF8();

s32 func_801812B4(void *arg0) {
    if (((s32 (*)(s32))func_8012BD14)(((Unkstruct_801202A0 *)arg0)->unk64) > 0x14400) {
        return 0;
    }
    if (*(u16 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 2) != 1) {
        return 0;
    }
    *(s16 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0xFE) = 1;
    func_80178BF8();
    return (s32)func_80172710;
}

    void func_80181324(void) {
        ((void (*)())func_80181344)();
    }


//@EDIT extern s32 func_80181344(void);||extern void func_80181344(void);

void func_80181344(void) {
    s32 temp;
    switch (D_801B9AFC) {
    case 0:
        D_801B9888 = 1;
        D_801B988C = 0;
        D_801B9AFC = 1;
        break;
    case 1:
        if (--D_801B9888 == 0) {
            D_801B9888 = 4;
            temp = D_801B988C * 6;
            func_80181470(D_801B1114, temp);
            func_80181470(D_801B1174, temp);
            func_80181470(D_801B11D4, temp);
            func_80181470(D_801B1234, temp);
            func_80181470(D_801B1294, temp);
            func_80181470(D_801B12F4, temp);
            func_80181470(D_801B1354, temp);
            D_801B988C = (D_801B988C + 1) & 7;
        }
        break;
    }
}



#define SHARED_FN func_80181470
#include "../shared/ov/cls_a769aaf7bf9b.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");

void func_801814D0(int param_1)
{
    if (aD801270C0_s != 3) {
        D_80188B68[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    }
}

void func_8018151C(u8 *a0) {
    ((Unkstruct_801202A0 *)a0)->unkFC.u = 1;
    ((Unkstruct_801202A0 *)a0)->unk72 |= 0x1000;
    ((void (*)(void))func_8012AD50)();
}

    void func_8018154C(void * arg0) {
        func_80181574(arg0, *(s16 *)((char *)arg0 + 0xfc), 0x406040);
    }


#include "common.h"

#ifndef gte_ldv3
#endif
#ifndef gte_rtpt
#endif
#ifndef gte_stsxy3
#endif

       /* 0x48 */
  /* 0x20 */

void func_80181574(s16 *arg0, s32 arg1, s32 arg2)
{
    SXY_80181574 sxy[6];
    MTX_80181574 mtx;
    Src_80017930 desc;
    Src_80017930 *d;
    Unkstruct_801343C4 *p;
    s32 t;
    s32 i;

    desc.unk0.v1.unk0[0].vz = 3;
    desc.unk30.v0.rgb[0] = 0x00100101;
    desc.clut = 0x31;
    desc.unk30.v0.rgb[1] = arg2;
    desc.unk30.v0.rgb[2] = 0;
    desc.unk30.v0.rgb[3] = 0x00101010;
    desc.flags.u = 0x50000000;

    func_80017D98(&mtx);
    mtx.t[0] = arg0[3];
    mtx.t[1] = arg0[5];
    mtx.t[2] = arg0[7];
    func_80017E8C((s32)&mtx);

    t = arg1;
    d = &desc;
    gte_ldv3(D_80188B78, D_80188B80, D_80188B70);
    gte_rtpt();
    gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);

    i = 0;
    arg1 += 0xC40;
    desc.unk0.v1.unk0[0].vz = 3;
    for (; i < 4; i++) {
        p = &D_80188B88[i];
        d->unk0.v1.unk0[0].vx = sxy[1].unk0.v1.unk0;
        d->unk0.v1.unk0[0].vy = sxy[1].unk0.v1.unk2 + p->unk4;
        d->unk0.v1.unk0[1].vx = sxy[0].unk0.v1.unk0;
        d->unk0.v1.unk0[1].vy = sxy[0].unk0.v1.unk2;
        d->unk0.v1.unk0[2].vx = sxy[1].unk0.v1.unk0 + p->unk2;
        d->unk0.v1.unk0[2].vy = sxy[1].unk0.v1.unk2 + p->unk6.u;
        d->unk0.v1.unk0[3].vx = sxy[0].unk0.v1.unk0 + p->unk0;
        d->unk0.v1.unk0[3].vy = sxy[0].unk0.v1.unk2;
        d->unk20.v1.unk0[0].vx = arg1;
        d->unk20.v1.unk0[0].vy = 0x1FF;
        d->unk20.v1.unk0[1].vx = t + 0xC20;
        d->unk20.v1.unk0[1].vy = 0x100;
        d->unk20.v1.unk0[2].vx = p->unk2 + arg1;
        d->unk20.v1.unk0[2].vy = 0x1FF;
        d->unk20.v1.unk0[3].vx = p->unk0 + arg1;
        d->unk20.v1.unk0[3].vy = 0x100;
        func_800178EC((s32)d);
        d->unk0.v1.unk0[2].vx = sxy[1].unk0.v1.unk0 - p->unk2;
        d->unk0.v1.unk0[3].vx = sxy[0].unk0.v1.unk0 - p->unk0;
        d->unk20.v1.unk0[2].vx = arg1 - p->unk2;
        d->unk20.v1.unk0[3].vx = arg1 - p->unk0;
        func_800178EC((s32)d);
    }
}


s32 func_801817CC(void) {
        return 0x4A;
    }



/* func_801817D4 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_80181838((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_801817D4(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_80181838)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_80181838(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_80181C38(s0);
    sin_val = func_80181B7C(s0);

    /* Build rotation matrix on stack */
    v1 = 0x7FF8;
    ((MATRIX *)matrix_stack)->m[0][2] = sin_val;
    ((MATRIX *)matrix_stack)->m[0][0] = cos_val;
    ((MATRIX *)matrix_stack)->m[0][1] = 0;
    ((MATRIX *)matrix_stack)->m[1][0] = 0;
    ((MATRIX *)matrix_stack)->m[1][1] = v1;
    ((MATRIX *)matrix_stack)->m[1][2] = 0;
    ((MATRIX *)matrix_stack)->m[2][0] = -sin_val;
    ((MATRIX *)matrix_stack)->m[2][1] = 0;
    ((MATRIX *)matrix_stack)->m[2][2] = cos_val;

    gte_lwx2_ctc2x2_lwx3_ctc2x3_2c4d(s1, s1);
}



void func_80181998(u16 *r, s16 *m) {
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_80181C38(r[0] & 0xFFF);
    sx = func_80181B7C(r[0] & 0xFFF);
    cy = func_80181C38(r[1] & 0xFFF);
    sy = func_80181B7C(r[1] & 0xFFF);
    cz = func_80181C38(r[2] & 0xFFF);
    sz = func_80181B7C(r[2] & 0xFFF);

    cxsz = (cx * sz) >> 15;
    cxcz = (cx * cz) >> 15;
    sxsy = (sx * sy) >> 15;

    m[0] = (cz * cy) >> 15;
    m[1] = ((sxsy * cz) >> 15) - cxsz;
    m[2] = ((cxcz * sy) >> 15) + ((sx * sz) >> 15);
    m[3] = (sz * cy) >> 15;
    m[4] = ((sxsy * sz) >> 15) + cxcz;
    m[5] = ((cxsz * sy) >> 15) - ((sx * cz) >> 15);
    m[6] = -sy;
    m[7] = (cy * sx) >> 15;
    m[8] = (cy * cx) >> 15;
}



/* func_80181B7C — quadrant-folded sine lookup over a 0x400-entry u16 table.
 *
 * asm evidence:
 *   Q0 (a<0x400)          : lh   tbl[a]
 *   Q1 (a-0x400 < 0x400)  : lh   tbl[0x7FF - a]
 *   Q2 (a-0x800 < 0x400)  : lhu  tbl[a - 0x800], negu, sll/sra 16
 *   Q3 (a-0xC00 < 0x400)  : lhu  tbl[0xFFF - a],  negu, sll/sra 16
 *   else                  : NO value is produced at all (see below)
 *
 * The `lhu` + `negu` + 16-bit sign-extend in Q2/Q3 pins BOTH types:
 *   - the table element is UNSIGNED (zero-extending load feeding the negate), and
 *   - the result is truncated back to 16 bits => the function returns s16.
 * (An s16 table would give `lh`; an s32 return would drop the sll/sra pair.)
 *
 * Q2's base is D_801B03B4 == D_801B13B4 - 0x1000: gcc folded the `- 0x800`
 * element offset into the symbol addend and indexes with the raw parameter
 * (`sll $v0, $a0, 1`). Writing `tbl[a0 - 0x800]` reproduces that exactly.
 *
 * LOAD-BEARING: there is deliberately NO trailing `return 0;`.  The original
 * falls off the end of a non-void function, so the out-of-range path returns
 * whatever `$v0` happens to hold — which is the failing `sltiu` result, i.e. 0.
 * That is why the target's last test is `beqz $v0, .L8018BA04` + a bare `nop`
 * delay slot (gcc may not clobber $v0 on the taken edge) with no `move $v0,
 * $zero` anywhere.  Adding `return 0;` costs 2 instructions AND lets
 * find_cross_jump tail-merge the Q2/Q3 `negu; sll; sra` tails (cookbook §5a):
 * 45 ins / 19 mismatched instead of MATCH.
 */


s16 func_80181B7C(u32 a0)
{

    if (a0 < 0x400) {
        return D_801B13B4[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801B13B4[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801B13B4[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801B13B4[0xFFF - a0];
    }
}



/* func_80181C38 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801B13B4); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801B13B4)[a - 0x400]  ->  base ((s16 *)D_801B13B4)-0x800 = D_801B0BB4, index a*2
 *   ((s16 *)D_801B13B4)[a - 0xC00]  ->  base ((s16 *)D_801B13B4)-0x1800 = D_801AFBB4, index a*2
 * so no extra externs are needed for D_801B0BB4 / D_801AFBB4.
 *
 * Types: the positive quadrants return the `lh` value straight through (already
 * sign-extended, no sll/sra); the negative quadrants take an explicit (s16) cast on
 * the negation, which forces the truncate -> the return's sign-extend becomes the
 * `sll 16 / sra 16` pair, and combine downgrades those loads to `lhu`.  Writing the
 * arms as four flat `return`s (not one shared s16 local) keeps the extension OFF the
 * positive quadrants; cross-jump then merges the two `sll/sra` tails.
 *
 * The tail has NO `return 0`.  A trailing `return 0` costs an extra `move $v0,$zero`
 * block AND lets dbr steal `sll $v0,$a0,1` into the final beqz delay slot (target has
 * a `nop` there).  Falling off the end keeps `expand_function_end`'s `(use $v0)` live
 * over the epilogue, so the delay slot stays empty and the branch lands straight on
 * the shared `jr $ra` with the `sltiu` zero already in $v0 — which IS the 0 the
 * caller observes.  Same shape as the sibling func_8018B950.
 */


s32 func_80181C38(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_801B13B4)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801B13B4)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801B13B4)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801B13B4)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}

void func_80181CE4(void *a0v)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 e;
    s32 r;
    s32 o;
    s32 cc;
    s32 sv;
    u8 *p;
    u8 *q;

    e = (s32)a0v;

    switch (((Unkstruct_801202A0 *)e)->unk70.s) {
    case 0:
        if (guess_InitActorModel(e, (s32)D_801B1BC4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_801B1C98;
        guess_StartActorSequence(e, D_801B2FF4);
        ((Unkstruct_801202A0 *)e)->unk2.s = 1;
        ((Unkstruct_801202A0 *)e)->unk34.u = 1;
        guess_ClearVelocityAndSetGravity(e);
        guess_SetVelocityXZFromLocal(e, (s32)D_801B1C64);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801B9898 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
        o = (s32)guess_SpawnActor(0x1EA, 1, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 1:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801B1BF8);
        guess_StartActorSequence(e, D_801B1C04);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801B1C0C | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801B1C1C;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801B1C20;
        cc = ((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 2, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801B1C24);
        guess_StartActorSequence(e, D_801B1C30);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801B1C38 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801B1C5C;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801B1C60;
        return;

    case 7:
        if (guess_InitActorModel(e, (s32)D_801B1BC4) == 0) {
            return;
        }
        p = &D_801B98D9;
        q = p - 1;
        D_801B98DA = 0xFF;
        *q = 0xFF;
        *p = 0;
        D_801B98DA = 0;
        D_801B98DC = 0;
        guess_BuildCircle12Points(q, 0x20);
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_801B1C98;
        guess_StartActorSequence(e, D_801B2FF4);
        ((Unkstruct_801202A0 *)e)->unk2.s = 8;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xB;
        guess_ClearVelocityAndSetGravity(e);
        sv = ((Unkstruct_801202A0 *)e)->unkFC.s;
        ((Unkstruct_801202A0 *)e)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801B9898 + sv * 8);
        o = (s32)guess_SpawnActor(0x1EA, 8, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 8:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801B1BF8);
        guess_StartActorSequence(e, D_801B1C04);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801B1C0C | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801B1C1C;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801B1C20;
        cc = ((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 9, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801B1C24);
        guess_StartActorSequence(e, D_801B1C30);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801B1C38 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801B1C5C;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801B1C60;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 14:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801B1C48);
        guess_StartActorSequence(e, D_801B1C54);
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xC;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk10.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unk20.p + 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unk20.p + 0x12);
        ((Unkstruct_801202A0 *)e)->unk14.val = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10)) << 9;
        {
            s32 t1 = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x10) = -((t1 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        {
            s32 t2 = rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x18) = -((t2 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        CAST_WIDTH(s32, e, 0x10) = (CAST_WIDTH(s32, e, 0x10) * 2) / 3;
        ((Unkstruct_801202A0 *)e)->unk1C.s = 0x12C;
        ((Unkstruct_801202A0 *)e)->unk14.val = (((Unkstruct_801202A0 *)e)->unk14.val * 2) / 3;
        CAST_WIDTH(s32, e, 0x18) = (CAST_WIDTH(s32, e, 0x18) * 2) / 3;
        return;

    case 15:
        if (guess_InitActorModel(e, (s32)D_801B1BC4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_801B1C98;
        guess_StartActorSequence(e, D_801B2FF4);
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xD;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xD;
        guess_ClearVelocityAndSetGravity(e);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801B9898 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
        o = (s32)guess_SpawnActor(0x1EA, 0x11, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->unkFC.s = 0xA;
        return;

    case 16:
    case 24:
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xE;
        ((Unkstruct_801202A0 *)e)->unk1C.s = 6;
        return;

    case 17:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801B1BF8);
        guess_StartActorSequence(e, D_801B1C04);
        CAST_ALIAS(s16, e, 0x2) = 0x11;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801B1C0C | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801B1C1C;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801B1C20;
        cc = ((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 0x12, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_801B1C24);
        guess_StartActorSequence(e, D_801B1C30);
        CAST_ALIAS(s16, e, 0x2) = 0x10;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_801B1C38 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_801B1C5C;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_801B1C60;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 25:
        ((Unkstruct_801202A0 *)e)->unk2.s = 0x13;
        return;
    }
}

void func_80182490(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if (((Unkstruct_801202A0 *)a0)->unk64->unk36.s != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 1 || ((Unkstruct_801202A0 *)a0)->unk70.s == 8) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    if (((Unkstruct_801202A0 *)a0)->unk64->unk70.s < 8) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_111_801831D0.unk108 = (((Unkstruct_801202A0 *)a0)->extD.kSC03_111_801831D0.unk108 + 0x40) & 0xFFF;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) & 0xFFF;

        flag = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) -
               *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
        if (flag > 0x800) {
            flag = flag - 0x1000;
        }
        if (flag < -0x800) {
            flag = flag + 0x1000;
        }
        if (flag > 0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u - 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else if (flag < -0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + (flag / 16);
        }

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
            (rsin(CAST_SIGN(s16, a0, 0x108)) >> 6);

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        out[1] = out[1] - 0x40;

        pos[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        pos[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x10;
        pos[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        flag = func_8012CEB0(out, pos, 1);
        if (flag & 0x1000) {
            return;
        }
        if (flag != 0) {
            s32 d;
            s32 t = pos[1] - 0x10;
            d = CAST_SIGN(s16, a0, 0xA) - t;
            if (d < 5) {
                return;
            }
            if (d > 0x40) {
                d = 0x40;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + (d << 4);

            RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
            gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

            p = CAST_SIGN(s16 *, a0, 0xD0);
            sv[0] = 0;
            sv[1] = 0;
            sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
            RotTransSV(sv, out, &flag);

            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x80;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u & 0xFFF;
            if ((u32)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x801) < 0x3FF) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
            }
        }
    } else {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_111_801831D0.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 6;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_111_801831D0.unk104 = ang2;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = rcos(ang2) >> 6;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + 0xC00;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}

void func_80182A98(s32 a0)
{

    s16 pos1[4];
    s16 pos2[4];
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
    guess_SetVelocityXZFromLocal(a0, (s32)D_801B1C64);

    {
        s16 *p1 = pos1;
        s16 *p2 = pos2;
        s32 x, y, z;

        x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        p2[0] = x;
        p1[0] = x;
        y = CAST_ALIAS(u16, a0, 0xA);
        p2[1] = y;
        p1[1] = y;
        z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        p2[1] = y + 0x40;
        p2[2] = z;
        p1[2] = z;
        s1 = func_8012CEB0(p1, p2, 1);
    }

    if (s1 & 0x6000) {
        if (!(s1 & 0x1000)) {
            s1 = guess_DistSqToPlayer(a0);
            if (s1 < 0x4001) {
                if (func_8012BDBC(a0, 0x200) == 1) {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
                    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk100 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                }
            }
        }
    }
    if (s1 > 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_801B1C80) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    }
}


#include "common.h"

void func_80182BCC(s32 e) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 func_8012CC64(s32 a0, void *a1);

    s32 p;
    s32 n;
    s32 dir;

    if (--((Unkstruct_801202A0 *)e)->unkFC.s == 0) {
        n = 0;
        p = e;
        do {
            p = *(s32 *)(p + 0x6C);
            n++;
        } while (p != 0);
        if (n < 7) {
            p = e;
            while (p != 0) {
                s32 next = *(s32 *)(p + 0x6C);
                guess_FreeActor((void *)p);
                p = next;
            }
            return;
        }
    }

    {
        s32 f;

        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) += 0x40;
        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) &= 0xFFF;
        f = func_8012CC64(e, &D_801B1C80);

        if (f & 0x1000) {
            ((Unkstruct_801202A0 *)e)->unk2.s = 0x12;
            return;
        }

        n = 0;
        if (f & 0xC000) {
            s16 p1[3];
            s16 p2[3];

            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x - 0x20;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + 0x20;
                p1[2] = z;
                q[0] = x + 0x20;
                q[1] = y;
                q[2] = z;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = -(rand() & 3) - 4;
                    n = 1;
                } else {
                    q[0] = p1[0] + 0x40;
                    q[1] = p1[1];
                    q[2] = p1[2];
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = (rand() & 3) + 4;
                        n = 2;
                    }
                }
            }
            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                p1[2] = z;
                q[0] = x;
                q[1] = y;
                q[2] = z + 0x40;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = -(rand() & 3) - 4;
                    n += 4;
                } else {
                    q[0] = p1[0];
                    q[1] = p1[1];
                    q[2] = p1[2] + 0x40;
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = (rand() & 3) + 4;
                        n += 8;
                    }
                }
            }

            switch (n - 1) {
            case 0:
                dir = 0x800;
                break;
            case 1:
                dir = 0;
                break;
            case 3:
                dir = 0x400;
                break;
            case 4:
                dir = 0x600;
                break;
            case 5:
                dir = 0x200;
                break;
            case 7:
                dir = 0xC00;
                break;
            case 8:
                dir = 0xA00;
                break;
            case 9:
                dir = 0xE00;
                break;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u = dir;
        } else if (f & 0x2000) {
            func_8012E688(e, 0x833, 0);
            if ((rand() & 0xF) == 0) {
                s32 t1;
                s32 t2;
                s32 t3;

                *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) = 0;
                t1 = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                t2 = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u;
                t3 = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                ((Unkstruct_801202A0 *)e)->unk2.s = 1;
                ((Unkstruct_801202A0 *)e)->unk34.u = 1;
                ((Unkstruct_801202A0 *)e)->unk70.s = 0;
                ((Unkstruct_801202A0 *)e)->unk88.u = t1;
                ((Unkstruct_801202A0 *)e)->unk8A.u = t2;
                ((Unkstruct_801202A0 *)e)->unk8C.u = t3;
                guess_ClearVelocityAndSetGravity(e);
                guess_SetVelocityXZFromLocal(e, (s32)&D_801B1C64);
                p = (s32)((Unkstruct_801202A0 *)e)->unk6C;
                if (p != 0) {
                    do {
                        *(s16 *)(p + 0x2) = 2;
                        *(s16 *)(p + 0x70) -= 0x10;
                        *(s16 *)(*(s32 *)(p + 0x20) + 0x14) = 0;
                        p = *(s32 *)(p + 0x6C);
                    } while (p != 0);
                }
                ((Unkstruct_801202A0 *)e)->unkFC.s = 0;
            } else {
                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
            }
        }
    }

    if (CAST_SIGN(s16, e, 0xA) >= 0x65) {
        guess_FreeActor((void *)e);
    }
}

void func_80182F8C(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if (((Unkstruct_801202A0 *)a0)->unk64->unk36.s != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0x11) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x14);

    {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_111_801831D0.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 3;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_111_801831D0.unk104 = ang2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = rcos(ang2) >> 3;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}

    void func_801831D0(void *a0) {
        D_801B1CC8[CAST_SIGN(u16, a0, 2)]();
        if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
            if ((((Unkstruct_801202A0 *)a0)->unk70.s) == 0 || (((Unkstruct_801202A0 *)a0)->unk70.s) == 7) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            if ((((Unkstruct_801202A0 *)a0)->unk70.s) == 0xF) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            func_8012B260((u8 *)a0);
        }
    }

void func_80183280(s32 a0) {
    u32 v0;
    u8 *s1;

    v0 = *(u16 *)(a0 + 0x10A) + 1;
    *(u16 *)(a0 + 0x10A) = v0;

    if ((v0 & 7) == 0) {
        s1 = func_8012913C(0x7B);
        if (s1 != 0) {
            SVECTOR p1;
            SVECTOR q;

            v0 = *(u16 *)(a0 + 0x10A);
            CAST_WIDTH(s32, s1, 0x2C) = (v0 & 0x18) >> 3;

            p1.vx = *(u16 *)(a0 + 0x6);
            p1.vy = *(u16 *)(a0 + 0xA);
            p1.vz = *(u16 *)(a0 + 0xE);
            q.vx = p1.vx;
            q.vy = p1.vy + 0x80;
            q.vz = p1.vz;

            func_80133784(1, &p1, (s32)&q);

            if (LOBU(q.pad)) {
                ((Unkstruct_8011DB30 *)s1)->unk4.i.hi.u = *(u16 *)(a0 + 0x6);
                ((Unkstruct_8011DB30 *)s1)->unk8.i.hi.u = q.vy;
                ((Unkstruct_8011DB30 *)s1)->unkC.i.hi.u = *(u16 *)(a0 + 0xE);
            } else {
                func_801292C8(s1);
            }
        }
    }
}

void func_80183364(void *a0) {
    D_801B1D18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801833A0(a0)
s32 a0;
{
    u8 pad[16];
    u8 *result;

    result = func_8012913C(0x7C);
    if (result != 0) {
        ((Unkstruct_8011DB30 *)result)->unk4.i.hi.u = *(u16 *)(a0 + 0x6);
        ((Unkstruct_8011DB30 *)result)->unk8.i.hi.u = *(u16 *)(a0 + 0xA);
        ((Unkstruct_8011DB30 *)result)->unkC.i.hi.u = *(u16 *)(a0 + 0xE);
        func_8001CD50(((Unkstruct_8011DB30 *)result)->unk20.val, (s32)D_801B98D8);
    }
}


void func_80183404(void *a0) {
    s32 sp10[4];  /* 0x10: the func_8012B77C "to" record — fields at +0x2/+0x6/+0xA */
    s32 sp20[2];  /* 0x20: the 8-byte out buffer */
    s32 t;

    *(s16 *)((s32)sp10 + 0x2) = guess_g_ActiveCamera->unk5C;
    { s32 *q = &guess_g_ActiveCamera->unk60; *(s16 *)((s32)sp10 + 0x6) = *q; }
    { s32 *q = &guess_g_ActiveCamera->unk64; *(s16 *)((s32)sp10 + 0xA) = *q; }
    func_8012B77C((s32)sp20, (s32)a0 + 4, (s32)sp10);
    t = sp20[0];
    *(s16 *)(*(s32 *)((s32)a0 + 0x20) + 0x10) = t;
    *(s16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = t >> 16;
    ((void (*)(void *))D_801B1D20[*(u16 *)((s32)a0 + 2)])(a0);
}

void func_80183498(s32 a0)
{
    u16 out[4];
    u16 pos[4];
    u16 t0, t1, t2;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xA810;
    ((Unkstruct_801202A0 *)a0)->unk2.s = ((Unkstruct_801202A0 *)a0)->unk34.u;

    t0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    pos[0] = t0;
    out[0] = t0;
    t1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    pos[1] = t1;
    out[1] = t1 - 0x18;
    t2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    pos[2] = t2;
    out[2] = t2;
    func_8012CEB0(out, pos, 1);

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = pos[1] - 0x10;

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0xF) {
        s32 c;

        c = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(u16, c, 0x14) = 0;

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk70.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk88.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_801B1C64);

        {
            s32 n = (s32)((Unkstruct_801202A0 *)a0)->unk6C;
            while (n != 0) {
                *(u16 *)(n + 0x2) = 2;
                *(u16 *)(n + 0x70) = *(u16 *)(n + 0x70) - 0x10;
                *(u16 *)(*(s32 *)(n + 0x20) + 0x14) = 0;
                n = *(s32 *)(n + 0x6C);
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_801B1C64);
    }
}

#define SHARED_FN func_801835C0
#include "../shared/ov/cls_1437b04571a0.h"
#undef SHARED_FN

#define SHARED_FN func_801835F0
#include "../shared/ov/cls_394a2665a0bb.h"
#undef SHARED_FN


void func_8018361C(void) {
}


void func_80183624(s32 a0)
{

    s32 anim = a0 + 0x88;

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x4000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x10);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801B1C64);
    } else {
        if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        }
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_801B1C80) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    } else {
        func_8012C0EC(a0);
    }
}

#define SHARED_FN func_80183710
#include "../shared/ov/cls_648a1a392d3c.h"
#undef SHARED_FN

    void func_80183790(s32 a0)
    {
        s32 val;
        ((Unkstruct_801202A0 *)a0)->unk8.val += 0x100000;
        val = rsin(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unk4.val -= val << 8;
        val = rcos(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unkC.val -= val << 8;
        if (--((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            func_8012D5E4(a0, (s32)&D_801B1C70, (s32)&D_801B1C78, 0xF);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        }
    }

void func_80183844(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk8.val -= 0x80000;
    ((Unkstruct_801202A0 *)a0)->unk4.val += rsin(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;
    ((Unkstruct_801202A0 *)a0)->unkC.val += rcos(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;

    if (--((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        if (guess_DistSqToPlayer(a0) < 0x4001) {
            if (func_8012BDBC(a0, 0x200) == 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
                ((void (*)(s32, s32, s32))func_8012E688)(a0, 0x98F, 0);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        }
    }
}


#define SHARED_FN func_80183924
#include "../shared/ov/cls_44425dd55bc2.h"
#undef SHARED_FN

    void func_8018398C(s32 a0) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = v - 1;
        } else if (guess_DistSqToPlayer(a0) <= 0xFFFFF) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
        }
    }


void func_801839EC(void *a0) {
    extern u8 D_80126B5C;
    s32 sp10[2];
    s32 t;
    u16 v;

    func_8012B77C((s32)sp10, (s32)a0 + 4, (s32)&D_80126B5C);
    t = sp10[0];
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk12.s = t >> 16;
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk10.s = t;
    v = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v;
    if (((Unkstruct_801202A0 *)a0)->unk8A.s - (s16)v >= 0x81) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0xA;
        ((Unkstruct_801202A0 *)a0)->unkFC.u = 0xC;
    }
    func_80183280((s32)a0);
}

void func_80183A7C(void *a0) {
    s16 v = CAST_SIGN(u16, (s32)a0, 0xFC) - 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v;
    if (v == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 6) {
        guess_SpawnActor(0x1EA, 0xE, (s32)a0);
        guess_RequestSound(0xC5D, 0);
    }
    ((void (*)(void *))func_80183280)(a0);
}


void func_80183AF0(void *a0) {
    u16 w;

    w = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = w;
    if (((Unkstruct_801202A0 *)a0)->unk8A.s - (s16)w <= 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 8;
        ((Unkstruct_801202A0 *)a0)->unkFC.u = 0x1E;
    }
    func_80183280((s32)a0);
}

void func_80183B40(s32 param_1) {
    s32 v0;

    v0 = func_8012CBF4(param_1);
    if (v0 != 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = func_8012D5E4(param_1, (s32)&D_801B1C88, (s32)&D_801B1C90, 0xF);
    if (v0 == 1) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    } else {
        func_801833A0(param_1);
    }
}

#define SHARED_FN func_80183BC0
#include "../shared/ov/cls_656f07eb4060.h"
#undef SHARED_FN

void func_80183C60(int a0)
{
    short cnt;
    Unkstruct_801202A0 *v1;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 7) {
        v1 = guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            *(unsigned short *)((u8 *)v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 1) << 9;
        }
    }

    cnt = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if (cnt >= 8) {
        if (cnt < 14) {
            v1 = guess_SpawnActor(0x1EA, cnt, a0);
            if (v1 != 0) {
                *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            }
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_80182490(a0);
}

void func_80183D30(int a0)
{
    short cnt;
    int v1;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 0x17) {
        v1 = (s32)guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)(v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            ((Unkstruct_801202A0 *)a0)->unk6C = v1;
            *(unsigned short *)(v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 0x11) << 9;
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_80182F8C(a0);
}

#define SHARED_FN func_80183DC4
#include "../shared/ov/cls_7b85d2ef8e31.h"
#undef SHARED_FN

void func_80183E00(void *a0)
{

    u8 *p;
    s32 cnt;
    s32 i;
    s16 st;
    s32 q;
    s16 t;

    p = guess_g_ObjectTable;
    cnt = 0;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x1EA) {
            st = ((Unkstruct_801202A0 *)p)->unk70.s;
            if (st == 0 || st == 7 || st == 0xF) {
                cnt++;
            }
        }
        p += 0x10C;
    }

    if (cnt < 2) {
        p = (u8 *)guess_SpawnActor(0x1EA, 0, (s32)a0);
        if (p != 0) {
            t = rand() & 0xFFF;
            q = ((Unkstruct_801202A0 *)p)->unk20.p;
            ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = t;
            {
                s32 rr = rand() & 0x7F;
                s32 xx = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - 0x40;
                ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = xx + rr;
            }
            {
                s32 rr = rand() & 0x7F;
                s32 xx = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u - 0x40;
                ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = xx + rr;
            }
        }
    }
}

void func_80183EE8(void *a0)
{

    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_801B9918 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x80);
    p[2] = 0xFF;
    p[1] = 0xFF;
    p[0] = 0xFF;
    p[5] = 0x40;
    p[4] = 0x40;
    p[6] = 0x80;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}




/* Declaration reconciliation with src/ov_SC03_118/ov_SC03_118_jr_8017FB84.c:
 *  - D_801B9918: the TU already declares it at line 4526 as `extern u8 D_801B9918[];`
 *    (used by the banked func_801885D0 just above the splice point). The draft had
 *    `extern s32 D_801B9918[]` -> "conflicting types". Lever (A): conform the decl
 *    VERBATIM and keep the disagreement at the use site, which already casts the
 *    decayed pointer to s32. Zero bytes change.
 *  - func_801292C8: not declared anywhere in this TU, but src/shared/engine_core.h
 *    declares it as `extern void func_801292C8(u8 *a0);` inside four DEFINE_ macros
 *    (6304/8491/13623/13794). None of those macros is expanded in this TU today, but
 *    conforming to that shape now makes the splice conflict-proof if one ever is.
 *    $a0 already holds the incoming pointer, so passing it costs no instruction
 *    (jal + nop delay slot, exactly as in the target).
 */

void func_80183FAC(void *a0) {

    s32 v0;
    s32 v1;
    s32 a1;
    s32 a2;
    u8 *v1ptr;

    v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
    do { v1 = CAST_WIDTH(s32, (s32)a0, 0x2C); } while (0);
    a1 = v0 - 1;
    /* §21 zero-byte re-tie barrier: without it gcc's scheduler hoists the 0x2C load
     * (and its sll) ahead of the 0x1C load + addiu pair -- the 4-slot SCHEDULE-REORDER
     * residual. Folding the shift into the address expression fixes the order but then
     * swaps $v0/$v1 across the sll/lui pair (REGALLOC-PERM). The re-tie keeps the
     * in-place `v1 <<= 6` form (so the shift stays in $v1) AND anchors it after the
     * two loads. Emits no code. */
    v1 = v1 << 6;
    a2 = (s32)D_801B9918 + v1;
    v1ptr = CAST_SIGN(u8 *, (s32)a0, 0x20);

    ((Unkstruct_8011DB30 *)a0)->unk1C.s = a1;

    if (!(a1 == -1)) {
        v0 = 0x10 - a1;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk1A.u = v0 << 8;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk18.u = v0 << 8;

        v1 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
        v0 = (v1 << 8) - v1;
        if (v0 < 0) {
            v0 = v0 + 0xF;
        }
        v0 = (u32)v0 >> 4;

        *(u8 *)(a2 + 0x2) = v0;
        *(u8 *)(a2 + 0x1) = v0;
        *(u8 *)(a2 + 0x0) = v0;

        v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 2;
        *(u8 *)(a2 + 0x5) = v0;
        *(u8 *)(a2 + 0x4) = v0;

        *(u8 *)(a2 + 0x6) = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 3;
    } else {
        func_801292C8((u8 *)a0);
    }
}


#define SHARED_FN func_80184060
#include "../shared/ov/cls_326f37d3013a.h"
#undef SHARED_FN

void func_801840A0(void *a0) {
    s32 *p;
    s32 v0;

    v0 = CAST_WIDTH(s32, (s32)a0, 0x2C) - 0x80;
    p = CAST_SIGN(s32 *, (s32)a0, 0x20);
    CAST_WIDTH(s32, (s32)a0, 0x2C) = v0;
    if (v0 <= 0) {
        func_801292C8((u8 *)a0);
        return;
    }
    v0 = rsin(v0);
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v0;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v0;
}

void func_801840F4(void *a0) {
    D_801B6478[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_80184130(void *a0) {

    extern u8 D_80184C4C[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801B6168);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801B61D0[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_801847DC);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70.s;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70.s = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_StartActorSequence((s32)a0, D_80184C4C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_80184204
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_8018422C(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_80184234(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801B63B4 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801B639C = 0;
                D_801B63A0 = D_801B6318[v0];
            } else {
                D_801B63A0 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801B6318[v0], 1);
                D_801B639C = 2;
            }
        } else {
            D_801B63B4 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801B639C = 0;
            D_801B63A0 = D_801B6294[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801B63C8);
    } else {
        p = &D_801B6434;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    ((Unkstruct_801202A0 *)a0)->unk70.u |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 guess_TestGameFlag(s32 arg);

void func_80184380(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801B61D0[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801B61D0[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80184584() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC03_111 objdump */
    s32 func_801844A0(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_801844CC
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_801844DC
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_801844EC(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801B61D0[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8018452C(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_80184560
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_80184584(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801B61D0[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_801845E8(void *a0) {
    D_801B64A0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184624(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801B619C) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_801B6B60);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801B6940);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_801846AC(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801B6950);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801B6A58);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}



/* func_8018476C — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801B6B60, else
 * D_801B6940), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_801B6B60 / D_801B6940)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_8018476C(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            guess_StartActorSequence((s32)a0, D_801B6B60);
        } else {
            guess_StartActorSequence((s32)a0, D_801B6940);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_801847DC");

s32 aF8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_801202A0 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801B6490, sv0, &flag);
    RotTransSV(D_801B6490 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}





