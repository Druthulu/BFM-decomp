#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_017.h"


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
extern SVECTOR D_80126BE0[];
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_80013294(void *a0, void *a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern u16 D_801270C0;
extern s32 func_800D0F4C(s32 a0);
extern void func_800D0C48(s32 a0);
extern int func_800D0F8C(int a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017DF34 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017DF34(s32 arg0)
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
    Prim_SC02_017_8017DF34 *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017DF34 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017DF34_2 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017DF34 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC02_017_8017DF34 *)part->unk10.v0.prim;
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

void func_8017EE14(void *a0) {
    D_8018E10C[((Dst *)a0)->unk15]();
}

s32 func_8017EE50(s32 a0) {
    func_8017F254();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017EE94
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017EEB8(void *a0) {
    D_8018E114[((Dst *)a0)->unk15]();
}

s32 func_8017EEF4(s32 a0) {
    func_8017F27C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

void func_8017EF38(void *a0) {
    D_8018E11C[((Dst *)a0)->unk15]();
}

s32 func_8017EF74(s32 a0) {
    func_8017F2A4();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017EFB4
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017F030
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017F050(void *a0) {
    D_8018E128[((Dst *)a0)->unk15]();
}

s32 func_8017F08C(s32 a0) {
    func_8017F2CC();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017F0CC
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017F140
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017F160(void *a0) {
    D_8018E134[((Dst *)a0)->unk15]();
}


#define SHARED_FN func_8017F19C
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017F1B8
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017F234
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017F254(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E148, 0x1000000);
}

void func_8017F27C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E154, 0x1000000);
}

void func_8017F2A4(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E158, 0x1000000);
}

void func_8017F2CC(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E16C, 0x1000000);
}

void func_8017F2F4(void *a0) {
    D_8018E1B4[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017F330(u8 *arg0)
{
    s32 *out;
    s16 *outs;
    s32 i;

    out = (s32 *)arg0;
    outs = (s16 *)arg0;
    out[44] = (s32)D_801EA648;
    out[51] = (s32)D_801EA6E8;
    outs[262] = 0;
    outs[263] = 0;
    outs[264] = 0;
    func_8014BF18(4);
    for (i = 0; i < 4; i++) {
        func_80182844((s16)i);
    }
    func_80171990(arg0);
}

void func_8017F3B0(s32 param_1) {
    s16 v0;

    guess_StartPadVibration(&D_8018E140);
    func_8017F4AC(param_1);
    if (func_8017F474(param_1) != 0) {
        v0 = ((Unkstruct_80126B58 *)param_1)->unk210.s;
        switch (D_8018E19A[v0 << 2]) {
        case 0:
            break;
        case 1:
            func_800D1724(&D_8018E0B8);
            break;
        case 2:
            func_80171928(param_1);
            return;
        }
        ((Unkstruct_80126B58 *)param_1)->unk210.s = CAST_SIGN(u16, param_1, 0x210) + 1;
        func_8017F474(param_1);
    }
}


s32 func_8017F474(void *a0)
{
    extern struct { void *f0; void *f1; } D_8018E194[];
    return func_8017209C(a0, &D_8018E194[((Unkstruct_80126B58 *)a0)->unk210.s], 0x80, 0xA);
}



// func_8017F4AC — MATCH (60 ins), match_one + rtu_match. Two levers:
//  1) §20 pointer-var-to-the-global: `u16 *p = &guess_g_FrameCounter;` and read `*p`
//     twice. The bare global would fold %lo into each access independently
//     (two lui/lhu pairs, no $s1); the pointer var force_regs the address so
//     CSE hoists it into the callee-saved $s1 across both calls.
//  2) SEPARATE temps `t` and `u` for the two call results (NOT one reused
//     `t`). gcc-2.7.2 expand_divmod emits `move temp,op0; bgez temp; temp+=d-1`
//     for a signed /2^k; cse.c make_regs_eqv only makes `temp` the canonical
//     reg of the quantity when temp's REGNO_LAST_UID outlives op0's. Reusing
//     one `t` across both calls stretches op0's last-use past temp's, so op0
//     stays canonical and cse rewrites the pair to `bgez $v0` + `addiu
//     $v1,$v0,3` — the copy then fills the delay slot and the function comes
//     out 1 instruction short. Split temps ⇒ op0 dies immediately ⇒ target's
//     `addu $v1,$v0,$zero; bgez $v1; nop; addiu $v1,$v1,3`.
// (The 2nd division still coalesces temp/u into $v0, matching `bgez $v0`.)

#define SHARED_FN func_8017F4AC
#include "../shared/ov/cls_751e9d6e22f9.h"
#undef SHARED_FN

void func_8017F59C(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018E17C, 0x1000000);
}

void func_8017F5C4(void *a0) {
    D_8018E1C4[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017F600(a0)
void *a0;
{
    func_80147060(a0);
    guess_SetGameFlag(151, 0x1);
    func_80171990(a0);
}


void func_8017F63C(void *arg0) {
}

void func_8017F644(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E1BC, 0x1000000);
}


void func_8017F66C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x10;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    D_801EF9F0 = 0;
    guess_SetMainCameraHandler((s32)func_8017F72C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F72C((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801EF9F0 = D_801274EA;
}

void func_8017F72C(void *a0) {
    D_8018E1CC[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

/* decl_prior: exact TU/def signatures for callees this function references.
   All five externs below are copied verbatim from the destination TU
   (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c lines 55/246/266/496/1543).
   func_8017F92C and func_801898A4 are DEFINED later in the same TU
   (lines 3506 / 6304) with exactly these signatures; forward-declared here. */
extern s32 func_80013294(void *a0, void *a1);

/* TU already declares guess_g_PlayerActor as scalar s32 (used elsewhere as &guess_g_PlayerActor) */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* Not declared anywhere in the destination TU; typed by access width (law 2). */
extern s16 guess_g_CameraFollowPos[]; /* Names ledger: config/names.tsv guess_g_CameraFollowPos */ /* lhu/lh/sh at +0 and +4 off ONE $s3 base: must be an
                             array so +4 rides guess_g_CameraFollowPos's own relocation and
                             emits no second lui. */

void func_8017F768(s32 a0) {
    s16 dir;
    s16 dist;
    s32 angle;
    s32 ret;
    s16 pt[4];

    if (guess_GetPadPressed((s32 *)&guess_g_PlayerActor) & 3) {
        u8 t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_8018E1E0[t];
    }

    pt[0] = guess_g_CameraFollowPos[0];
    pt[1] = 0;
    pt[2] = guess_g_CameraFollowPos[2];

    dist = func_80013294((void *)&D_8018E1D0, (void *)pt);

    if (dist < 0x200) {
        dir = 0x800;
        *(s16 *)(a0 + 0x20) = 0x71;
        *(s16 *)(a0 + 0x22) = 0;
        *(s16 *)(a0 + 0x24) = 0;
        *(s16 *)(a0 + 0x2E) = 0;
        *(s16 *)(a0 + 0x30) = -0xC0;
        *(s16 *)(a0 + 0x32) = 0;
    } else {
        *(s16 *)(a0 + 0x22) = 0;

        angle = ratan2((s32)guess_g_CameraFollowPos[0] << 16, (s32)guess_g_CameraFollowPos[2] << 16) & 0xFFF;
        dir = angle;

        *(s16 *)(a0 + 0x20) = 0x1C7;
        *(s16 *)(a0 + 0x30) = -0x10;
        *(s16 *)(a0 + 0x22) = 0;
        *(s16 *)(a0 + 0x24) = 0;
        *(s16 *)(a0 + 0x2E) = 0;
        /* +0x32 is stored ONCE PER ARM and, in this arm, ABOVE the inner if
           (§194-M: it lands in the bnez delay slot, so it dominates the branch
           and is NOT executed on the dist >= 0x801 path). Writing it once after
           the outer if/else is what cross_jump then folds to 112 instructions. */
        *(s16 *)(a0 + 0x32) = 0;

        if (dist >= 0x801) {
            u16 tmp[4];
            tmp[0] = 0;
            tmp[1] = D_80126942;
            tmp[2] = 0x800;

            func_801898A4(angle, tmp, tmp);

            guess_g_CameraFollowPos[0] = (s16)tmp[0] >> 3;
            D_80126942 = (s16)tmp[1] >> 3;
            guess_g_CameraFollowPos[2] = (s16)tmp[2] >> 3;
        }
    }

    D_801274EA = dir;
    ret = func_80012DBC((s32)D_801EF9F0, dir, 0x14, 1);
    D_801EF9F0 = (s16)ret;
    func_8017F92C(a0, (s16)ret, guess_g_CameraFollowPos);
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017F92C(s32 param_1, s32 param_2, s16 *param_3) {
    s32 m1[8];
    u16 svec_in[4];
    u16 svec_out[4];
    u16 rot[4];

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_3[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_3[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_3[2];

    rot[0] = *(u16 *)(param_1 + 0x18);
    rot[1] = *(u16 *)(param_1 + 0x1A) + param_2;
    rot[2] = *(u16 *)(param_1 + 0x1C);
    func_80189A68(rot, m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}


s32 func_8017FAF8(void) {
        return 0x18;
    }


#include "common.h"

void func_8017FB00(void *a0) {
    D_8018E234[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8017FCFC(a0);
    }
}


#include "common.h"

/* Declarations conform to the TU's existing spellings for these callees
 * (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c lines 3806-3808, 2530, 61,
 * and the func_80188BB0/5651-5693 twin for guess_FreeActorDuringSpawn/guess_StartActorSequence). */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* Not declared anywhere in this TU -- typed by access width (§ law 2 fallback). */
/* DATA-SYMBOL ALIAS (§37/§124, applied P31 S55 recovery). The destination TU spells D_8018A800 as
 * extern s32 D_8018A800;, which this function cannot use (the TU declares it a scalar s32 and reconcile_slate's array fix broke the match). A cast at the use site cannot
 * recover the bytes here, so the draft binds its OWN identifier to the same link name: same
 * symbol, same relocation, same bytes, and no declaration for the slate to disagree about. */
extern u8 D_8018A800[];

void func_8017FB60(void *a0) {
    s32 v0;
    Unkstruct_801202A0 *res2;
    s32 s1;
    u16 idx;

    ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
    v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C81C8);

    idx = CAST_SIGN(u16, (s32)a0, 0x70) & 0xF;
    v0 = guess_GetGameVarByte(D_8018E204[idx]);
    s1 = v0 & 0xFF;

    if (s1 != 3) {
        res2 = guess_SpawnActor(0xAF, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = res2;
        if (res2 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        if (s1 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E1E4 | 0x40000000 | 0x20000000;
            goto common;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E1F4 | 0x40000000 | 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u | 0x400;

common:
    ((Unkstruct_801202A0 *)a0)->unk75 = 4;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->extE.kSC02_017_8017FB00.unkAE = -4;
    guess_StartActorSequence((s32)a0, D_8018A800);
}


void func_8017FC84(void) {
}

    void func_8017FC8C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        func_80178CBC((int)arg0, (int)&D_8018E214);
    }


void func_8017FCB8(void *arg0)
{

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(u16 *)((s32)arg0 + 2) = 1;
        *(s32 *)((s32)arg0 + 0xDC) = 0;
    }
}

extern void func_80178BF8();

void func_8017FCFC(void *a0) {
    s32 k;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s -= 1;
        return;
    }
    k = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u;
    if ((k & 1) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = k & 0xFFFE;
    if ((guess_GetGameVarByte(D_8018E204[((Unkstruct_801202A0 *)a0)->unk70.u & 0xF]) & 0xFF) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        return;
    }
    k = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (k == 0xC) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E1F4 | 0x40000000 | 0x20000000;
        func_800291A0(D_8018E204[((Unkstruct_801202A0 *)a0)->unk70.u & 0xF], 1);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        if (k != 0x1D && ((Unkstruct_801202A0 *)a0)->blkDC.w[0] == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.w[0] = 1;
            func_801746DC();
            ((void (*)(void))func_80178BF8)();
            ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
            guess_RequestSound(0x59D, 0);
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
            return;
        }
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
}

void func_8017FE3C(void *a0) {
    D_8018E310[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* Not declared anywhere in this TU -- typed by access width (law 2 fallback). */

void func_8017FE78(void *a0) {
    s32 s0;
    s32 s1;
    s32 v0;
    s32 v1;
    void *a02;
    a02 = a0;

    s0 = (s32)a02;
    s1 = 1;
    ((Unkstruct_801202A0 *)s0)->unk76.s = s1;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C8558);
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u - 0x42;
    guess_SpawnActor(0x101, 0, s0);
    guess_SpawnActor(0x101, 1, s0);
    v1 = ((Unkstruct_801202A0 *)s0)->unk64;
    ((Unkstruct_801202A0 *)s0)->unk75 = 4;
    ((Unkstruct_801202A0 *)s0)->unk2.s = s1;
    v1 = *(u16 *)(v1 + 0x36);
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_017_8017FE78.unkE4 = s0 + 0xFC;
    CAST_WIDTH(s16, s0, 0xE8) = s1;
    CAST_WIDTH(s32, s0, 0xEC) = 0;
    CAST_WIDTH(s16, s0, 0xF0) = -2;
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_017_8017FE78.unk108 = v1;
    guess_StartActorSequence(s0, (void *)(s0 + 0xE4));
    guess_UpdateActorModelMatrix(s0);
}


#include "common.h"

void func_8017FF48(int param_1) {
    s32 v0;

    if (func_801805D4(param_1) != 1) {
        v0 = guess_GetGameVarByte(D_8018E204[(CAST_SIGN(u16, param_1, 0x70)) & 0xF]) & 0xFF;
        if (v0 == 1) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            func_80180398((void *)param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)D_8018E264);
            guess_RequestSound(0x59E, 0);
            guess_RequestSound(0x5C1, 0);
        } else if (v0 == 2) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 0x42;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0x400;
            ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)D_8018E254 | 0x40000000 | 0x20000000;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0x8C00;
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_801788B8(param_1, (s32)func_8018183C);
            guess_UpdateActorModelMatrix(param_1);
        }
    }
}

    void func_80180064(void) {
        KR_AS(s32, func_801805D4)();
    }


#include "common.h"

/* Declarations conform to src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c:
 *   line 3590: extern s32 func_801805D4();
 *   line 2532: extern void guess_UpdateActorModelMatrix(s32 a0);
 *   line 2533: extern s32 func_801788B8(s32 arg0, s32 arg1);
 *   line   59: extern void guess_RequestSound(s32 a0, s32 a1);
 *   line   62: extern void func_800291A0(s32, s32);
 * func_8012CC40 is fleet-canonical 'void'; $v0 is used -> cast at the call site. */

/* not declared anywhere in the TU */

void func_80180084(s32 p) {

    s32 spA[2];   /* sp+0x10 */
    s32 spB[2];   /* sp+0x18 */
    s32 e;        /* p + 0xEC */
    s32 f;        /* p + 0xF4 */

    if (func_801805D4(p) == 1) {
        return;
    }

    if (((Unkstruct_801202A0 *)p)->unk34.u == 0) {
        e = p + 0xEC;
        f = p + 0xF4;
        func_80180410(p, e, f);

        if (*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x10) == 0) {
            guess_RequestSound(0x5C1, 0);
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u =
            (((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u + 0x100) & 0xFFF;

        if (((s32 (*)(s32, s32))func_8012CC40)(p, (s32)&D_8018E28C) & 0x2000) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 2;
            return;
        }

        guess_UpdateActorModelMatrix(p);
        func_80180410(p, (s32)spA, (s32)spB);
        if (func_801804A8(p, e, (s32)spA) != 1) {
            if (func_801804A8(p, f, (s32)spB) != 1) {
                return;
            }
        }
        guess_RequestSound(0x5A6, 0);
        ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
    } else {
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 + 0x40000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u + *(u16 *)(p + 0xE2);

        if (*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x10) < 0x400) {
            return;
        }
        guess_RequestSound(0x5A7, 0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u = 0x400;

        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 = -(((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 >> 1);
        ((Unkstruct_801202A0 *)p)->unk1C.s = ((Unkstruct_801202A0 *)p)->unk1C.s - 1;
        if (((Unkstruct_801202A0 *)p)->unk1C.s != 0) {
            return;
        }

        ((Unkstruct_801202A0 *)p)->unk2.s = 2;
        ((Unkstruct_801202A0 *)p)->unkCC.val = func_801788B8(p, (s32)func_8018183C);
        func_800291A0(D_8018E204[CAST_SIGN(u16, p, 0x70) & 0xF], 2);
    }
}

void func_80180270(void *arg0) {
    if (func_801805D4(arg0) != 1) {
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 5;
        D_8018E2B8 = D_8018E294[((Unkstruct_801202A0 *)arg0)->unk70.u & 0xF];
        D_8018E2C0 = CAST_SIGN(s16, (s32)arg0, 0x70);
        D_8018E2CC = D_8018E2A4[func_80180610()];
        func_80178CBC((s32)arg0, (s32)D_8018E2E0);
    }
}

void func_80180304(int param_1) {
    s32 v0;

    if (func_801805D4(param_1) != 1) {
        if (func_801789AC(param_1) != 0) {
            ((void (*)(s32))func_80178D18)(param_1);
            v0 = guess_GetGameVarByte(D_8018E204[CAST_SIGN(u16, param_1, 0x70) & 0xF]) & 0xFF;
            if (v0 == 3) {
                func_80180590((void *)param_1);
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
            }
        }
    }
}

void func_80180398(void *a0)
{
    s32 s0;
    s32 x, y, z;

    s0 = (s32)a0;
    ((Unkstruct_801202A0 *)s0)->unkFE.s = 0x83;
    ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_017_8017FE3C.unk100 = 0;
    x = CAST_SIGN(s16, s0, 0x6);
    y = CAST_SIGN(s16, s0, 0xA);
    z = CAST_SIGN(s16, s0, 0xE);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = x;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = y - 0x83;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = z;
    func_8012B260((u8 *)s0);
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x8C00;
    ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_8018E244 | 0x40000000 | 0x20000000;
}


#include "common.h"

extern void RotTransSV(void *a0, void *a1, void *a2);

/* not declared anywhere in src/ or include/ */

void func_80180410(s32 a0, s32 a1, s32 a2)
{
    s32 *m;
    s32 sv[2];      /* sp+0x10 */

    m = (s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_8018E27C, (void *)a1, sv);
    RotTransSV(D_8018E27C + 8, (void *)a2, sv);
}

s32 func_801804A8(s32 a0, s32 a1, s32 a2) {
    s32 s0;

    s0 = a0;
    if (func_8012CEB0(a1, a2, 1) & 0x2000) {
        ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_8018E254 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + 0x83;
        func_8012B260((u8 *)s0);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 3;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 = 0;
        return 1;
    }
    return 0;
}

#define SHARED_FN func_80180530
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN

void func_80180554(void *arg0) {
    func_800291A0(D_8018E204[*(u16 *)(arg0 + 0x70) & 0xF], 3);
}

void func_80180590(void *arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unkCC.val != 0) {
        guess_FreeActor(CAST_SIGN(void *, (s32)arg0, 0xCC));
    }
    guess_FreeActor(arg0);
}

#define SHARED_FN func_801805D4
#include "../shared/ov/cls_8ffd14aea243.h"
#undef SHARED_FN

s32 func_80180610(void) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if ((guess_GetGameVarByte(D_8018E204[i]) & 0xFF) == 3) {
            count++;
        }
    }
    return count;
}

void func_8018068C(void *a0) {
    D_8018E368[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* 12-byte record, three s32 fields, declared align-1/packed so gcc-2.7.2's
 * emit_block_move takes the unaligned lwl/lwr + swl/swr path on BOTH the
 * table read and the write into a0+0xFC (matching the target even though
 * a0+0xFC is actually 4-aligned at runtime -- codegen goes off the type's
 * declared alignment, not the runtime address; cookbook §48-C2). Same
 * pattern as ov_SC03_029:func_80182744's Rec80182744. */

void func_801806C8(void *a0) {
    s32 ret;
    u16 t;
    u16 t2;
    void *q;

    ret = ((s32 (*)(s32))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    t = CAST_SIGN(u16, (u8 *)a0, 0x70);
    t &= 0xF;
    guess_InitModelObject(ret, D_8018E338[t]);

    t2 = CAST_SIGN(u16, (u8 *)a0, 0x70);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    t2 &= 0xF;
    CAST_WIDTH(Rec801806C8, (u8 *)a0, 0xFC) = D_8018E344[t2];

    q = CAST_SIGN(void *, (u8 *)a0, 0x64);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)((u8 *)a0 + 0xFC);
    CAST_WIDTH(u16, (u8 *)a0, 0xD0) = 1;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = 0;
    CAST_WIDTH(s16, (u8 *)a0, 0xD8) = -2;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_017_8018068C.unk108 = *(u16 *)((u8 *)q + 0x36);
    guess_StartActorSequence((s32)a0, (void *)((u8 *)a0 + 0xCC));
}


#include "common.h"

void func_801807DC(int param_1)
{
    s32 sub;
    u16 idx;
    u8 *entry;

    sub = (s32)((Unkstruct_801202A0 *)param_1)->unk64;
    if (((s32 (*)(void *a0))func_8018096C)(param_1) != 1) {
        if (((Unkstruct_801202A0 *)sub)->unk2.u == 2) {
            ((RenderHead *)((Unkstruct_801202A0 *)param_1)->unk20.val)->unk10.m =
                ((Unkstruct_801202A0 *)sub)->unk20.h->unk10.m;
            ((Unkstruct_801202A0 *)param_1)->unk4.val = ((Unkstruct_801202A0 *)sub)->unk4.val;
            ((Unkstruct_801202A0 *)param_1)->unk8.val = ((Unkstruct_801202A0 *)sub)->unk8.val;
            {
                s32 t = ((Unkstruct_801202A0 *)sub)->unkC.val;
                ((Unkstruct_801202A0 *)param_1)->unk34.s = 2;
                ((Unkstruct_801202A0 *)param_1)->unkC.val = t;
            }
        }
        if (((Unkstruct_801202A0 *)sub)->unk2.u == 3) {
            ((RenderHead *)((Unkstruct_801202A0 *)param_1)->unk20.val)->unk10.m =
                ((Unkstruct_801202A0 *)sub)->unk20.h->unk10.m;
            ((Unkstruct_801202A0 *)param_1)->unk4.val = ((Unkstruct_801202A0 *)sub)->unk4.val;
            ((Unkstruct_801202A0 *)param_1)->unk8.val = ((Unkstruct_801202A0 *)sub)->unk8.val;

            idx = (((Unkstruct_801202A0 *)param_1)->unk70.u) & 0xF;
            entry = ((u8 *)D_8018E344) + idx * 12;

            ((Unkstruct_801202A0 *)param_1)->unkC.val = ((Unkstruct_801202A0 *)sub)->unkC.val;

            ((Unkstruct_801202A0 *)param_1)->unkFC.s =
                *(u16 *)(entry + 0) + ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unkFC.u;
            ((Unkstruct_801202A0 *)param_1)->unkFE.s =
                *(u16 *)(entry + 2) + ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unkFE.s;
            {
                s32 self = param_1;
                ((Unkstruct_801202A0 *)self)->extD.kSC02_017_8018068C.unk100 =
                    *(u16 *)(entry + 4) + ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->extD.kSC02_017_8017DF34.unk100;
                guess_UpdateActorModelMatrix(self);
            }
        }
    }
}

    void func_8018094C(void) {
        KR_AS(s32, func_8018096C)();
    }

#define SHARED_FN func_8018096C
#include "../shared/ov/cls_8ffd14aea243.h"
#undef SHARED_FN

void func_801809A8(void *arg0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;

    fn = (FuncPtr)D_8018E39C[CAST_SIGN(u16, (char *)arg0, 2)];
    fn();

    if (((Unkstruct_801202A0 *)arg0)->unkFC.s != ((Unkstruct_801202A0 *)arg0)->unk64->unk36.s) {
        guess_FreeActor(arg0);
    }
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* Not declared anywhere in this TU -- typed by access width (law 2 fallback). */

void func_80180A10(void *a0) {
    s32 v0;
    s32 v1;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801CA2D0);

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E374 | 0x40000000 | 0x20000000;
    v1 = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)a0)->unk75 = 4;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v1;
    guess_StartActorSequence((s32)a0, D_8018E38C);
    guess_HideObjectModel((u8 *)a0);
}

void func_80180AB8(s32 param_1) {
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        guess_ShowObjectModel((u8 *)param_1);
        func_80180C90(param_1);
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80180B00(s32 param_1) {
    s32 cnt;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (func_80180CEC(param_1, 0) & 0x2000) {
            break;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        func_80180CCC((void *)param_1);
        break;
    case 1:
        cnt = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = cnt;
        if (cnt >= 300) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            func_80180C44(param_1);
        } else {
            if (func_80180CEC(param_1, 1) & 0x2000) {
                guess_SpawnSmallObject(0x10, (void *)param_1, CAST_SIGN(s16, param_1, 6),
                              (s16)(((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x50),
                              CAST_SIGN(s16, param_1, 0xE), 0, 0);
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 30;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            }
        }
        break;
    case 2:
        guess_ApplyAccelAndVelocity(param_1);
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            func_80180C44(param_1);
        }
        break;
    }

    func_80180D8C(param_1);
}

void func_80180C44(s32 param_1)
{
    u16 v0 = ((Unkstruct_801202A0 *)param_1)->unk88.u;
    u16 v1 = ((Unkstruct_801202A0 *)param_1)->unk8A.u;
    u16 v2 = ((Unkstruct_801202A0 *)param_1)->unk8C.u;

    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = v0;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = v1;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = v2;

    guess_HideObjectModel((u8 *)param_1);
    func_80180C90(param_1);
}

void func_80180C90(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
    ((void (*)(s32 *))func_8012B260)((s32 *)var_v0);
    ((s32 (*)(s32))func_80180CCC)(var_v0);
    guess_SetForwardVelocity(var_v0, 0x20000);
}


void func_80180CCC(void *a0) {
        CAST_WIDTH(s32, (s32)a0, 0x18) = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
        CAST_WIDTH(s32, (s32)a0, 0x10) = 0;
        ((Unkstruct_801202A0 *)a0)->unk4C = 0;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = 0;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x1000;
    }


#include "common.h"

s32 func_80180CEC(s32 param_1, s32 param_2) {
    s16 in[3];
    s16 out[3];
    s32 v0;

    in[0] = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk3A.u;
    in[1] = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk3E.u;
    in[2] = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk42.u;
    guess_ApplyAccelAndVelocity(param_1);
    out[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    out[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
    out[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    v0 = func_80133784((s16)param_2, in, (s32)out);
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out[1];
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = out[2];
    return v0;
}


#include "common.h"

/* func_80180D8C -- ov_SC02_017 / ov_SC02_017_jr_8017DF34   [target: 73 ins]
 *
 * Near-identical relative of ov_SC02_011:func_80185548 (banked, 77 ins, sim 0.9733):
 * same "save camera vector, run the collision probe, restore on hit" body over the
 * func_8012F0BC / guess_UpdateActorModelMatrix / func_8012F1A4 triad and the D_80126B5C/60/64 vector.
 * Differences from the twin: this one has NO leading guess_ApplyAccelAndVelocity(param_1) call and
 * NO trailing `return guess_TickWaitTimer(param_1) != 0` -- it is a void function that is just
 * the conditional block.
 */

extern s32 gVecX __asm__("D_80126B5C");
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80180D8C(s32 param_1) {
    s32 in[4];
    s32 out[4];
    s32 tmp[4];
    u8 buf[8];
    u8 *base = (u8 *)&guess_g_PlayerActor;

    if (((Unkstruct_801202A0 *)param_1)->unk74 != 0) {
        in[0] = gVecX;
        in[1] = D_80126B60;
        in[2] = D_80126B64;
        func_8012F0BC((s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), in, tmp);
        guess_UpdateActorModelMatrix(param_1);
        func_8012F1A4((s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), (s32)tmp, out);
        gVecX = out[0];
        D_80126B60 = out[1];
        D_80126B64 = out[2];
        *(s16 *)(buf + 0) = *((u16 *)&gVecX + 1);
        *(s16 *)(buf + 2) = *((u16 *)&D_80126B60 + 1);
        *(s16 *)(buf + 4) = *((u16 *)&D_80126B64 + 1);
        if ((func_80133784(1, base + 0x88, (s32)buf) & 0x8000) != 0) {
            gVecX = in[0];
            D_80126B60 = in[1];
            D_80126B64 = in[2];
        }
    }
}


#include "common.h"

void func_80180EB0(void *a0) {
    D_8018E3D8[((Unkstruct_801202A0 *)a0)->unk2.u]();
    func_801842E0();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180EF4(void *arg0) {
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) goto cae4;
    guess_InitModelObject(v0, 0);
    v0 = func_8012C51C(D_8018E3B0, (s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unkCC.val = v0;
    if (v0 == 0) goto cae4;
    v1 = func_8012C51C(D_8018E3B0 + 0x14, (s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unkD0.val = v1;
    if (v1 != 0) goto set;
    guess_FreeActor((void *)((Unkstruct_801202A0 *)arg0)->unkCC.val);
cae4:
    guess_FreeActorDuringSpawn(arg0);
    goto end;
set:
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
end:;
}

void func_80180F8C(s32 param_1) {
    s32 a0 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    s32 v1 = ((Unkstruct_801202A0 *)param_1)->unkD0.val;

    if ((((Unkstruct_801202A0 *)a0)->blkDC.w[0] == 0) && (((Unkstruct_801202A0 *)v1)->blkDC.w[0] == 0)) {
        if (CAST_SIGN(s16, param_1, 0xFC) == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.w[0] = 1;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u += 1;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        } else {
            ((Unkstruct_801202A0 *)v1)->blkDC.w[0] = 1;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = rand() % 5 + 16;
    }
}


#include "common.h"

void func_8018104C(s32 param_1) {
    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0xD0))->blkDC.f.unkDC.val = 1;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    }
}

void func_80181090(void *a0) {
    if (guess_TickWaitTimer((s32)a0)) {
        ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->blkDC.f.unkDC.val = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_801810D4(void *a0) {
    D_8018E450[((Unkstruct_801202A0 *)a0)->unk2.u]();
    func_801842E0();
}


/* Declarations conform to the TU's existing spellings
 * (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c lines 3754-3759, 65). */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 arg);

/* Not declared anywhere in this TU -- typed by access width / fleet spelling. */
/* DATA-SYMBOL ALIAS (§37/§124): TU spells D_8018A800 as scalar extern s32; bind own name. */
extern u8 D_8018A800[];

void func_80181118(s32 a0) {
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801CAAA8);
    /* §162c: keep BOTH ors -- never fold to a single literal. */
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E3E8 | 0x40000000 | 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk75 = 1;
    if ((guess_TestGameFlag(0xA0) & 0xFF) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        CAST_ALIAS(s16, a0, 0xA) = -0xB73;
    }
    guess_StartActorSequence(a0, D_8018A800);
}

void func_801811D0(s32 arg0) {
    s32 s0;

    s0 = arg0;
    if (func_8012E778(s0, 0x8200AA) == 1 && (func_8014CB2C() & 0x7FFFFFFF) == 2) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)s0)->unkFC.s = 1;
        func_80178B18(s0, (s32)D_8018E410);
    }
}

void func_80181250(void *arg0) {
    if (func_80178970() == 1) {
        ((void (*)(void *))func_80178D18)(arg0);
        *(s16 *)((s32)arg0 + 2) = 3;
    }
}


/* func_80181294 -- ov_SC02_017 / ov_SC02_017_jr_8017DF34, 192 ins, MATCH.
 *
 * Wobble/spawn tick for the entity at arg0 (its display object is *(s32*)(arg0+0x20)).
 *   - coin-flip: nudge disp->rot.z (e+0x14) by (arg0->0xFC) * (rand()%8 + 1)
 *   - clamp disp->rot.z to [-0x38,0x38], flipping the 0xFC direction on each hit
 *   - every 10th tick of the 0x1C counter: 5x func_8017DC70 spatter + SFX 0xBA0,
 *     then 10x func_80143BDC spawns jittered around (arg0->6, arg0->A, arg0->E+0x50)
 *   - finally guess_TickWaitTimer -> zero rot.z, guess_ClearVelocityAndSetGravity, return 1 / else 0.
 *
 * Levers that were load-bearing (all byte-verified by flipping them back):
 *  1) The stored value of each `+/- jitter` if/else MUST be its own local `v`
 *     pinned to $v0 (`register s32 v __asm__("$2")`).  As a plain local it is a
 *     global_alloc allocno and lands in $v1, which cascades the rand()%16 copy
 *     from $v1 to $a1 (cookbook: local_alloc/global_alloc split, sec 186c + the
 *     find_reg pass-0 `regs_someone_prefers` filter in global.c:952).
 *  2) Each modulo result needs its OWN local (t for %80, t2 for %16/%56) and each
 *     `lh` base its own local (base1 @0x6, base2 @0xA).  Sharing one `t` / one
 *     `base` across the two sites in a loop body perturbs sched1's LUID tie-break
 *     (rank_for_schedule falls through to INSN_LUID) and moves `lh $s1,0x6($s3)`
 *     one slot ahead of `sra $v1,$v0,31`; it also shifts the global allocno set
 *     enough to steal $v1 from the rand()%16 copy.
 *  3) The +0x40 must be written INSIDE both arms (target duplicates the addiu and
 *     cross_jumps only the `sh`), and the two `% 10 == 0` tests are two separate
 *     re-loads of *(s32*)(arg0+0x1C) (the intervening calls kill the CSE).
 *  4) 0x6/0xA/0xE read as u16 (lhu) for the plain 16-bit copies into sp10, but as
 *     s16 (lh) where the value feeds 32-bit arithmetic (base1/base2).
 */
#include "common.h"

s32 func_80181294(s32 arg0) {
    s32 e;      /* *(s32 *)(arg0 + 0x20) -- the owned effect/entity */
    s16 *rot;   /* (s16 *)(e + 0x10) : rot[0]=0x10 rot[1]=0x12 rot[2]=0x14 */
    s32 i;
    s32 t;
    s32 t2;
    s32 base1;
    s32 base2;
    u16 sp10[3];

    e = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    rot = (s16 *)(e + 0x10);

    if (rand() & 1) {
        CAST_WIDTH(u16, e, 0x14) += ((Unkstruct_801202A0 *)arg0)->unkFC.s * (rand() % 8 + 1);
    }

    if (rot[2] > 0x38) {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = -1;
        rot[2] = 0x38;
    } else if (rot[2] < -0x38) {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = 1;
        rot[2] = -0x38;
    }

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s % 10 == 0) {
        sp10[1] = D_8018E40A;
        for (i = 0; i < 5; i++) {
            t = rand() % 80;
            sp10[0] = ((rand() & 1) == 0) ? -t : t;
            t2 = rand() % 16;
            sp10[2] = ((rand() & 1) == 0) ? -t2 + 0x40 : t2 + 0x40;
            ((void (*)(s32, void *, s32))func_8017DC70)(arg0, sp10, 1);
        }
        guess_RequestSound(0xBA0, 0);
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s % 10 == 0) {
            sp10[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            sp10[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            sp10[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + 0x50;
            for (i = 0; i < 10; i++) {
                s32 v;
                t = rand() % 80;
                base1 = CAST_SIGN(s16, arg0, 0x6);
                if ((rand() & 1) == 0) {
                    v = base1 - t;
                } else {
                    v = base1 + t;
                }
                sp10[0] = v;
                t = rand() % 56;
                base2 = CAST_SIGN(s16, arg0, 0xA);
                if ((rand() & 1) == 0) {
                    v = base2 - t;
                } else {
                    v = base2 + t;
                }
                sp10[1] = v;
                func_80143BDC(sp10);
            }
        }
    }

    if (guess_TickWaitTimer(arg0)) {
        rot[2] = 0;
        guess_ClearVelocityAndSetGravity(arg0);
        return 1;
    }
    return 0;
}


#include "common.h"

s32 func_80181594(s32 param_1)
{
    if ((((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_8018E408) & 0x2000) != 0) {
        *(s32 *)(param_1 + 0x1C) = 4;
        func_8013C9C4((void *)&D_8018E3F8);
        guess_SetGameFlag(0xA0, 1);
        guess_RequestSound(0xBA1, 0);
        return 1;
    }
    return 0;
}


#include "common.h"

/* func_80181604 -- ov_SC02_017 / ov_SC02_017_jr_8017DF34   [target: 142 ins]
 *
 * Two independent halves:
 *  (1) if (e->x1C != 0): 10 iterations of "jitter a point +/- (rand()%112) on X and Z
 *      around the entity's own position, then hand it to func_80143BDC" (a spawn/FX
 *      scatter loop), then decrement the counter.
 *  (2) the engine "save camera vector, run the collision probe, restore on hit" body,
 *      identical to the banked twin ov_SC02_011:func_80185548.
 *
 * Twin's key finding reused verbatim: guess_g_PlayerPosX/62/66 are the HIGH HALFWORDS of the
 * 16.16 words D_80126B5C/60/64, so they must be written as *((u16 *)&gVecX + 1) off the
 * SAME symbol -- three separate `extern u16` symbols give sched1 no memory dependency
 * and it hoists all three lhu above the sw block.
 * The __asm__ aliases are required because this TU already carries a block-scope
 * `extern u8 D_80126B5C;` (func_80187AB0), which makes a plain `extern s32 D_80126B5C;`
 * a conflicting-types hard error.
 *
 * Two scheduling keys found here (both byte-verified, each worth the last mismatches):
 *  - `t` (the 0xE halfword read) MUST be a named temp taken BEFORE the `in[1] + D_8018E40A`
 *    RMW: gcc cannot hoist the lhu past the sp-based stores on its own (memrefs_conflict_p is
 *    conservative for sp-base vs pointer-base), so the target's early `lhu $a0,0xE($s2)` /
 *    late `sh $a0,0x14($sp)` split is a SOURCE fact, not a sched1 artifact.  (16 -> 2)
 *  - the two jittered axes need TWO DISTINCT locals (`c` and `c2`).  Reusing one local makes
 *    both `lh` share a pseudo; the anti-dependence on the reused pseudo raises the first
 *    `lh $s1,0x10($sp)`'s rank in sched.c's reverse list scheduler and it swaps ahead of
 *    `sra $a0,$v0,31`.  Distinct locals reproduce the target order exactly.  (2 -> 0)
 */

extern SVECTOR D_80126BE0[];

void func_80181604(s32 param_1) {
    /* asm-label aliases per the banked twin ov_SC02_011:func_80185548: this TU already
     * carries `extern u8 D_80126B5C;` (block scope, func_80187AB0), so a plain
     * `extern s32 D_80126B5C;` is a conflicting-types hard error, and the cast-at-use
     * `*(s32 *)&D_80126B5C` form makes gcc force_reg the address. The alias gives a real
     * s32 object at the same assembler symbol, so every access stays a direct lw/sw. */
    extern s32 gVecX __asm__("D_80126B5C");
    s16 in[3];      /* sp+0x10 -- doubles as the func_80133784 probe point buffer */
    s16 out[3];     /* sp+0x18 */
    s32 vin[3];     /* sp+0x20 */
    s32 vout[3];    /* sp+0x30 */
    s32 tmp[3];     /* sp+0x40 */
    s32 i;
    s32 r;
    s32 c;      /* X axis base -- see header: MUST be distinct from c2 */
    s32 c2;     /* Z axis base */
    s32 v;
    s32 t;      /* the 0xE read, hoisted above the in[1] RMW -- see header */

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        in[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        in[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        in[1] = in[1] + D_8018E40A;
        out[1] = in[1];
        in[2] = t;
        for (i = 0; i < 10; i++) {
            r = rand() % 112;
            c = in[0];
            if ((rand() & 1) != 0) {
                v = c + r;
            } else {
                v = c - r;
            }
            out[0] = v;
            r = rand() % 112;
            c2 = in[2];
            if ((rand() & 1) != 0) {
                v = c2 + r;
            } else {
                v = c2 - r;
            }
            out[2] = v;
            func_80143BDC((u16 *)out);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk74 != 0) {
        vin[0] = gVecX;
        vin[1] = D_80126B60;
        vin[2] = D_80126B64;
        func_8012F0BC((s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), vin, tmp);
        guess_UpdateActorModelMatrix(param_1);
        func_8012F1A4((s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), (s32)tmp, vout);
        gVecX = vout[0];
        D_80126B60 = vout[1];
        D_80126B64 = vout[2];
        in[0] = *((u16 *)&gVecX + 1);
        in[1] = *((u16 *)&D_80126B60 + 1);
        in[2] = *((u16 *)&D_80126B64 + 1);
        if ((func_80133784(1, D_80126BE0, (s32)in) & 0x8000) != 0) {
            gVecX = vin[0];
            D_80126B60 = vin[1];
            D_80126B64 = vin[2];
        }
    }
}


#include "common.h"

/* Declarations copied VERBATIM from this same TU (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c),
 * where the sibling func_8018925C (aF8018A224) already declares the identical set
 * (guess_g_PlayerModelPtr, RotTransSV, func_80135888, func_80172710, func_80178BF8, the SRM/STM
 * ctc2 macros). This function is that same GTE idiom but copies the 8 matrix words
 * into a local array first (func_8018E208's idiom in ov_SC02_011), and has only ONE
 * gate (no func_8012BDBC), storing the literal 4 instead of 3. */

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);




/* DEF-SIDE ALIAS (§37/§124, applied P31 S55 recovery). The TU declares this
 * `extern void func_8018183C(void);` because its only in-TU use TAKES ITS ADDRESS as a callback
 * (`func_801788B8(param_1, (s32)func_8018183C)`), where the declared type is erased by the cast
 * anyway. The real definition takes an argument and returns a value, and a definition's own
 * signature has no cast escape, so it binds a private identifier to the link name and the TU's
 * address-taking call site keeps compiling unchanged. */

s32 func_8018183C(void *a0)
{
    u8 *p;
    s32 matrix[8];
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;
    s32 result;

    p = (u8 *)guess_g_PlayerModelPtr;
    *(Blk16 *)&matrix[0] = *(Blk16 *)(p + 0x34);
    *(Blk16 *)&matrix[4] = *(Blk16 *)(p + 0x44);

    gte_SetRotMatrix(matrix);
    gte_SetTransMatrix(matrix);

    RotTransSV(D_8018E328, sv0, &flag);
    RotTransSV(D_8018E328 + 8, sv1, &flag);

    result = func_80135888(*(s32 *)(*(s32 *)((s32)a0 + 0x64) + 0x20),
                            *(s32 *)(*(s32 *)((s32)a0 + 0x64) + 0x58),
                            (s32)sv0, (s32)sv1);
    if (result != 0) {
        *(s16 *)(*(s32 *)((s32)a0 + 0x64) + 0x2) = 4;
        func_80178BF8();
        return (s32)func_80172710;
    }
    return 0;
}

#define SHARED_FN func_80181974
#include "../shared/ov/cls_8a8d9d453989.h"
#undef SHARED_FN

extern u8 D_8018A800[];

void func_801819B0(s32 s0)
{
    if (guess_InitActorModel(s0, (s32)&D_8018E490) == 0) {
        return;
    }
    if (guess_SpawnActorNoArg(0xB4, s0) == 0 || guess_SpawnActor(0xB5, ((Unkstruct_801202A0 *)s0)->unk70.s, s0) == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
    func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x1E0, 0x168);
    guess_StartActorSequence(s0, (void *)D_8018A800);
    ((Unkstruct_801202A0 *)s0)->unk75 = 2;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u -= 0x70;
}


void func_80181A54(void) {
}

void func_80181A5C(void *a0) {
    D_8018E534[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern u8 D_8018A800[];

void func_80181A98(s32 s0)
{
    u16 uVar1;

    if (guess_InitActorModel(s0, (s32)D_8018E4C4) == 0) {
        return;
    }
    func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x1E0, 0x168);
    guess_StartActorSequence(s0, (void *)D_8018A800);
    uVar1 = ((Unkstruct_801202A0 *)s0)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)s0)->unk75 = 2;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)s0)->unkFC.s = uVar1;
}




void func_80181B0C(s32 a0)
{
    s32 iVar1;
    Blk8 *dst;
    Blk8 *src;

    iVar1 = ((Unkstruct_801202A0 *)a0)->unk64;
    dst = (Blk8 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x10);
    src = (Blk8 *)(*(s32 *)(iVar1 + 0x20) + 0x10);
    *dst = *src;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}

    void func_80181B48(s32 arg0) {
        s32 v0;
        if (((Unkstruct_801202A0 *)arg0)->unkFC.s != ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unk36.s) {
            ((void (*)(void))func_8012C098)();
        }
    }

void func_80181B80(void *a0) {
    D_8018E54C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181BBC(s32 a0)
{
    u16 uVar1;

    if (func_8012C438(a0, (s32)D_8018E4F8) == 0) {
        return;
    }
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x1E0, 0x168);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)D_8018E540;
    uVar1 = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)a0)->unk75 = 4;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = uVar1;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000;
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x1E0, 0x168);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += 0x36;
}


void func_80181C58(s32 arg0) {
    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)arg0)->unk64;
    v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    v0 = ((Unkstruct_801202A0 *)v0)->unk20.val;
    *(Blk8 *)((u8 *)v1 + 0x10) = *(Blk8 *)((u8 *)v0 + 0x10);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = rand() % 30 + 0x2D;
}


#include "common.h"

void func_80181CF0(void *a0)
{
    s32 s0 = (s32)a0;

    if (func_80181E5C(a0) == 1) {
        return;
    }
    if (guess_TickWaitTimer(s0) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
    CAST_WIDTH(u16, s0, 0xDC) = D_8018E55C[((Unkstruct_801202A0 *)s0)->unkFC.s];
    ((Unkstruct_801202A0 *)s0)->unkFC.s = CAST_SIGN(u16, s0, 0xFC) ^ 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = D_8018E560[CAST_SIGN(u16, s0, 0x70) & 1];
    func_8018209C(a0);
}

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80181D80(s32 s0) {
    s32 pad[11];

    if (func_80181E5C((void *)s0) == 1) {
        return;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u += CAST_WIDTH(u16, s0, 0xDC);
    if (((Unkstruct_801202A0 *)s0)->unk74 != 0) {
        guess_g_PlayerModelPtr->head.unk10.w.unk12.u += CAST_WIDTH(u16, s0, 0xDC);
        func_8012E014(s0);
    }
    if (--((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = rand() % 30 + 0x2D;
        func_80181E98((u8 *)s0);
    }
}

s32 func_80181E5C(void *a0) {
    u8 *a0_byte = (u8 *)a0;
    s32 *v0 = *(s32 **)(a0_byte + 0x64);
    s16 v1 = *(s16 *)(a0_byte + 0xfe);
    s16 v2 = *(s16 *)((u8 *)v0 + 0x36);

    if (v1 == v2) {
        return 0;
    }
    ((s32 (*)(void))func_8012C098)();
    return 1;
}



/* TU RECONCILE (ov_SC02_017_jr_8017DF34.c:5281): the file's authoritative forward declaration is
   `extern void func_80181E98(u8 *a0);` -- a stale guess from before this function was matched (the
   sole call site at :5298 discards the result as a bare statement). The real body is load-bearing
   s32 (four `$v0`-setting return paths, byte-proven below); a `void` header on this identifier
   silently drops every one of those return-value instructions (gcc has no consumer for them, so DCE
   removes them under a matching void declaration -- confirmed by direct cc1 probe). Since the TU
   cannot be edited from here, keep the true s32(void*) type under a private C name and bind it to
   the required assembler symbol with a GNU asm-label -- this sidesteps the frontend's
   conflicting-types check entirely (a different C identifier is never compared against the TU's
   `func_80181E98` declaration) while emitting byte-identical code under the exact symbol the TU and
   the .s call for. */
s32 func_80181E98_impl(void *arg) __asm__("func_80181E98");

s32 func_80181E98_impl(void *arg)
{
    extern s32 func_80013478(s32 a0, s32 a1);
    extern u8 D_80126B5C;

    struct {
        s16 in0[4];
        s16 in1[4];
        s16 sxy[2];
        s32 flag;
    } w;
    s32 t;
    s32 r;
    s32 k;

    guess_RotTransSVWithObjMatrix((s32)arg, (s32)&D_8018E564, (s32)w.in0);
    gte_SetRotMatrix(&guess_g_CameraWsMatrix);
    gte_SetTransMatrix(&guess_g_CameraWsMatrix);
    gte_ldv0(w.in0);
    gte_rtps();
    gte_stsxy(w.sxy);
    gte_stflg(&w.flag);
    if (w.flag & 0xFFFFEFFF) {
        return 0;
    }
    t = w.sxy[0];
    if (t < 0) {
        t = -t;
    }
    if (t >= 0xAB || (w.sxy[1] >= 0 ? w.sxy[1] >= 0x83 : -w.sxy[1] >= 0x83)) {
        w.in1[0] = CAST_NONSTRUCT(s16, (s32)arg, 6);
        w.in1[1] = CAST_NONSTRUCT(s16, (s32)arg, 10);
        w.in1[2] = CAST_NONSTRUCT(s16, (s32)arg, 14);
        gte_ldv0(w.in1);
        gte_rtps();
        gte_stsxy(w.sxy);
        gte_stflg(&w.flag);
        if (w.flag & 0xFFFFEFFF) {
            return 0;
        }
        t = w.sxy[0];
        if (t < 0) {
            t = -t;
        }
        if (t >= 0x105 || (w.sxy[1] >= 0 ? w.sxy[1] >= 0x8D : -w.sxy[1] >= 0x8D)) {
            return 0;
        }
    }
    r = func_80013478((s32)&D_80126B5C, (s32)w.in0);
    k = 0x5A0;
    if (r <= 0x41010) {
        k = 0x59F;
    }
    guess_RequestSound(k, 0);
    return 1;
}

extern s32 func_80013478(s32 a0, s32 a1);
extern u8 D_80126B5C;

s32 func_8018209C_impl(void *arg0) __asm__("func_8018209C");

s32 func_8018209C_impl(void *arg0)
{
    SV_8018209C vin;
    SV_8018209C w;
    Gte_8018209C res;
    s32 t;

    guess_RotTransSVWithObjMatrix((s32)arg0, (s32)D_8018E56C, (s32)&vin);
    gte_SetRotMatrix(&guess_g_CameraWsMatrix);
    gte_SetTransMatrix(&guess_g_CameraWsMatrix);
    gte_ldv0(&vin);
    gte_rtps();
    gte_stsxy(&res.sxy);
    gte_stflg(&res.flag);
    if (res.flag & 0xFFFFEFFF) {
        return 0;
    }
    t = res.sxy.vx;
    if (t < 0) {
        t = -t;
    }
    if (t >= 0xAB || (res.sxy.vy >= 0 ? res.sxy.vy >= 0x83 : -res.sxy.vy >= 0x83)) {
        w.vx = CAST_NONSTRUCT(u16, (s32)arg0, 6);
        w.vy = CAST_NONSTRUCT(u16, (s32)arg0, 0xA);
        w.vz = CAST_NONSTRUCT(u16, (s32)arg0, 0xE);
        gte_ldv0(&w);
        gte_rtps();
        gte_stsxy(&res.sxy);
        gte_stflg(&res.flag);
        if (res.flag & 0xFFFFEFFF) {
            return 0;
        }
        t = res.sxy.vx;
        if (t < 0) {
            t = -t;
        }
        if (t >= 0x105 || (res.sxy.vy >= 0 ? res.sxy.vy >= 0x8D : -res.sxy.vy >= 0x8D)) {
            return 0;
        }
    }
    if (func_80013478((s32)&D_80126B5C, (s32)&vin) <= 0x41010) {
        guess_RequestSound(0xB67, 0);
    }
    return 1;
}

void func_801822A0(void *a0) {
    D_8018E5C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801822DC(s32 arg0) {
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0x40;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = ((u32)&D_8018E574 + (((((Unkstruct_801202A0 *)arg0)->unk70.u) & 0xF) << 4));
    }
}


void func_80182354(void) {
}

void func_8018235C(void *a0) {
    D_8018E5DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182398(s32 arg0) {
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (u32)&D_8018E5CC | 0x40000000;
        *(s16*)((u8*)(((Unkstruct_801202A0 *)arg0)->unk20.val) + 0x12) = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    }
}


void func_80182414(void *arg0) {
}


// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");

void func_8018241C(int param_1)
{
    if (aD801270C0_s != 3) {
        D_8018E5FC[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    }
}


#include "common.h"

void func_80182468(s32 arg0) {
    Blk8 buffer;
    s32 v0;
    s32 s0;
    u8 i;

    buffer = D_801EE3EC;

    v0 = ((Unkstruct_801202A0 *)arg0)->unk72 | 0x1000;
    ((Unkstruct_801202A0 *)arg0)->unk72 = (u16)v0;
    v0 = guess_GetStoryProgress();

    if ((u32)v0 >= 0xC8) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = s0;
    if (s0 == 0) {
        return;
    }

    func_8001C2C4(s0);
    CAST_WIDTH(Blk8, (u8 *)s0, 0x10) = buffer;

    for (i = 0; i < 4; i++) {
        guess_SpawnActor(0x118, i, arg0);
    }

    func_8012AD50((void *)arg0);
}


extern s32 guess_TestGameFlag(s32 arg);

void func_80182558(void *arg0) {
    if ((u8)guess_TestGameFlag(0x96) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_8018E5EC;
        ((Unkstruct_801202A0 *)arg0)->unk75 = 0x18;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u |= 0xC00;

        if (((u8)guess_TestGameFlag(0x97) != 0) && (((Unkstruct_801202A0 *)arg0)->unk74 != 0)) {
            guess_PlaySoundUnlessSkipped(0x433);
            func_80174784();
            guess_SetWaitTimer((s32 *)arg0, 0x10);
            func_8012AD50((void *)arg0);
        }
    }
}

void func_801825F4(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk74 == 0) {
        func_801747AC(arg0);
        func_8012AD44((s32 *)arg0, 1);
    } else if (guess_TickWaitTimer(arg0) != 0) {
        func_8017F59C();
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u & 0xF3FF;
        func_8012AD50((void *)arg0);
    }
}


void func_80182670(void *arg0) {
}


// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0;

void func_80182678(int param_1)
{
    if (aD801270C0_s != 3) {
        D_8018E60C[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    }
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* not declared anywhere in this TU -- typed by access width */

void func_801826C4(s32 a0) {
    s32 s1 = a0;
    s32 s0;
    u16 v0;

    v0 = ((Unkstruct_801202A0 *)s1)->unk72;
    v0 = v0 | 0x1000;
    ((Unkstruct_801202A0 *)s1)->unk72 = v0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();

    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;

    if (s0 != 0) {
        guess_InitModelObject(s0, (s32)D_801EAB44);
        ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = (s32)D_8118E5E4;
        CAST_WIDTH(s32, s0, 0x4) = CAST_WIDTH(s32, s0, 0x4) | 0x80000000;
        func_8012AD50((void *)s1);
    }
}


extern s32 guess_TestGameFlag(s32 arg);

void func_80182744(void *arg0) {
    s32 *v1;

    if ((u8)guess_TestGameFlag(0x96) != 0) {
        ((s32 (*)(void *))func_8018287C)(arg0);
        v1 = CAST_SIGN(s32 *, (s32)arg0, 0x20);
        CAST_WIDTH(s32, (s32)v1, 4) = CAST_WIDTH(s32, (s32)v1, 4) & 0x7FFFFFFF;
        func_8012AD50(arg0);
    }
}

    void func_801827A4(void) {
        KR_AS(s32, func_8018287C)();
    }

void func_801827C4(void *arg0) {
    Unkstruct_8013B83C buffer;

    buffer = D_801EE3F4;
    func_80182938(arg0);

    if ((guess_g_FrameCounter & 3) == 0) {
        ((void (*)(void *, void *))func_801829F4)(arg0, &buffer);
    }
}

void func_80182844(s32 a0) {
    s32 shift_temp;
    s32 v1;

    shift_temp = ((a0 << 16) >> 16);
    v1 = func_8012E57C(0x118, shift_temp);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->unk2.s = 3;
    }
}

/* $v0 at exit: result of func_8012B260; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA8, ov_SC02_017 objdump */
s32 func_8018287C(void *param_1)
{
    s32 s0 = (s32)param_1;
    s32 s1 = ((Unkstruct_801202A0 *)s0)->unk64;
    s32 dst = ((Unkstruct_801202A0 *)s0)->unk20.p;
    Vec3s out;

    CAST_WIDTH(MATRIX, dst, 0x34) = *(MATRIX *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x34);

    guess_RotTransSVWithObjMatrix(s0, (s32)(D_8018E61C + ((Unkstruct_801202A0 *)s0)->unk70.s * 8), (s32)&out);

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = out.x;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = out.y;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = out.z;

    func_8012B260((u8 *)s0);
}



extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80182938(void* param_1)
{
    u8 *obj;
    Vec3s out;

    obj = CAST_SIGN(u8 *, param_1, 0x20);

    CAST_WIDTH(Mtx32_80182938, obj, 0x34) = *(Mtx32_80182938 *)((u8 *)guess_g_PlayerModelPtr + 0x34);

    guess_RotTransSVWithObjMatrix((s32)param_1, (s32)(D_8018E61C + ((Unkstruct_801202A0 *)param_1)->unk70.s * 8), (s32)&out);

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = out.z;

    func_8012B260(param_1);
}


#define SHARED_FN func_801829F4
#include "../shared/ov/cls_7e8d03210460.h"
#undef SHARED_FN

void func_80182A54(void *a0) {
    D_8018E780[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182A90(s32 a0) {
    s32 idx;
    s32 *entry;

    idx = ((Unkstruct_8011DB30 *)a0)->unk2C.val.s;
    entry = &D_8018E768[idx * 3];

    if (((Unkstruct_8017F1B8_2 *)entry)->unk6 != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = rand() % ((Unkstruct_8017F1B8_2 *)entry)->unk6;
    } else {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0;
    }

    ((Unkstruct_8011DB30 *)a0)->unk2.u += 1;
}

void func_80182B44(s32 a0) {

    s32 effect;
    s32 count;
    s32 idx;
    s32 *entry;
    Quad_8018797C_80182B44 tmp;
    s32 off[3];
    u16 reload;

    effect = *(s32 *)(a0 + 0x20);
    count = *(s32 *)(a0 + 0x1c) - 1;
    *(s32 *)(a0 + 0x1c) = count;
    if (count == -1) {
        func_8001CC3C(effect, (s32)D_8018E63C, 0, 0);
        ((Unkstruct_800B5BD8 *)effect)->head.unk24.b.unk27.u = 0x9c;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk1A.u = 0x4000;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk18.u = 0x4000;
        CAST_WIDTH(u32, effect, 4) = CAST_WIDTH(u32, effect, 4) | 0x50000040;

        idx = *(s32 *)(a0 + 0x2c);
        entry = &D_8018E768[idx * 3];
        guess_StartPairSequence(effect, a0 + 0x24, entry[0]);

        {
            s32 rnd;
            u32 sign;
            tmp = *(Quad_8018797C_80182B44 *)(entry[2] + 0x10);
            rnd = rand();
            off[0] = rnd % (tmp.a + 1);
            sign = rnd & 1;
            if (sign != 0) {
                off[0] = -off[0];
            }
            off[1] = rnd % (tmp.b + 1);
            if (sign != 0) {
                off[1] = -off[1];
            }
            off[2] = rnd % (tmp.c + 1);
            if (sign != 0) {
                off[2] = -off[2];
            }
        }

        *(s32 *)(a0 + 0x10) = *(s32 *)(entry[2] + 0) + off[0];
        *(s32 *)(a0 + 0x14) = *(s32 *)(entry[2] + 4) + off[1];
        *(s32 *)(a0 + 0x18) = *(s32 *)(entry[2] + 8) + off[2];

        {
            s32 rnd;
            u32 sign;
            tmp = *(Quad_8018797C_80182B44 *)(entry[2] + 0x30);
            rnd = rand();
            off[0] = rnd % (tmp.a + 1);
            sign = rnd & 1;
            if (sign != 0) {
                off[0] = -off[0];
            }
            off[1] = rnd % (tmp.b + 1);
            if (sign != 0) {
                off[1] = -off[1];
            }
            off[2] = rnd % (tmp.c + 1);
            if (sign != 0) {
                off[2] = -off[2];
            }
        }

        *(s32 *)(a0 + 0x2c) = *(s32 *)(entry[2] + 0x20) + off[0];
        *(s32 *)(a0 + 0x30) = *(s32 *)(entry[2] + 0x24) + off[1];
        *(s32 *)(a0 + 0x34) = *(s32 *)(entry[2] + 0x28) + off[2];

        reload = *(u16 *)((s32)entry + 4);
        *(u16 *)(a0 + 2) = *(u16 *)(a0 + 2) + 1;
        *(u32 *)(a0 + 0x1c) = reload;
    }
}

#define SHARED_FN func_80182EB0
#include "../shared/ov/cls_60540aa768e1.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0;

void func_80182F58(int param_1)
{
    if (aD801270C0_s != 3) {
        D_8018E90C[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    }
}

#define SHARED_FN func_80182FA4
#include "../shared/ov/cls_837ec18b7546.h"
#undef SHARED_FN


/* func_80182FD0 — ov_SC02_017 / jr_8017DF34, 102 ins, MATCH.
 *
 * Shape: GTE setup (SetRotMatrix/SetTransMatrix from guess_g_CameraWsMatrix), guess_CopyVec3HighHalves
 * to fetch the world vector, rtps, then a screen-bounds reject on
 * (guess_g_ScreenWidth>>1)+0x20 / (guess_g_ScreenHeight>>1)+0x20 and the GTE flag, then the
 * per-entry walk over D_8018E8DC[idx] terminated by *(s16*)(p+6)==0xFF.
 *
 * LEVER (the whole residual — REGALLOC-PERM $v1>$v0, 4 ins):
 *   `x` must live in $v1 (a plain pseudo lands it in $a0 and swaps it with
 *   `lim`), so it is pinned with `register int x __asm__("$3")`.  But a HARD
 *   register that DIES in an insn becomes local-alloc's suggestion for that
 *   insn's destination quantity, so the second `slt` of each pair — the one in
 *   the delay slot, where x's last use is — was emitted as `slt $v1,$v1,$a0`
 *   instead of the target's `slt $v0,$v1,$a0`.  The first `slt` was already
 *   right precisely because x is used again there and so does not die.
 *   Fix: keep $v1 alive one insn longer with a zero-byte `__asm__ volatile
 *   ("" : : "r"(x))` placed after each pair.  $v1 is then not free at the slt,
 *   the suggestion disappears, and the dest falls back to the lowest free
 *   register, $v0.  Emits nothing (nins stays 102).  Cookbook §3-A / §72.
 *
 * guess_g_CameraWsMatrix is deliberately NOT declared here: it is referenced only from the
 * inline-asm text (the assembler emits the %hi/%lo relocation itself), and the
 * TU already carries `extern u8 guess_g_CameraWsMatrix;` at file scope — an array/u32
 * respelling would be a conflicting-types error inside the TU.
 */

void func_80182FD0(int param)
{
    struct {
        s16 v[4];
        s32 flag;
    } w;
    u8 *s0;
    u8 *m = &guess_g_CameraWsMatrix;
    s32 lim;
    s32 lim2;

    s0 = ((u8 **)D_8018E8DC)[((Unkstruct_801202A0 *)param)->unkFC.s];

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    guess_CopyVec3HighHalves(param + 4, (s32 *)w.v);
    gte_ldv0(w.v);
    gte_rtps();
    gte_stsxy(w.v);
    gte_stflg(&w.flag);

    lim = (guess_g_ScreenWidth >> 1) + 0x20;
    if (w.v[0] > -lim && w.v[0] < lim) {
        lim2 = (guess_g_ScreenHeight >> 1) + 0x20;
        if (w.v[1] > -lim2 && w.v[1] < lim2 && w.flag >= 0) {
            if (((Unkstruct_801202A0 *)param)->unk1C.s == 0) {
                while (*(s16 *)(s0 + 6) != 0xFF) {
                    func_80183168((u8 *)param, s0);
                    s0 += 8;
                }
                ((Unkstruct_801202A0 *)param)->unk1C.s = ((Unkstruct_801202A0 *)param)->blkDC.f.unkDC.val;
            }
            ((Unkstruct_801202A0 *)param)->unk1C.s -= 1;
        }
    }
    func_801831FC(param);
}

void func_80183168(u8 *a0, u8 *a1) {
    u16 temp[3];
    u16 v1_load;
    u8 *result;

    v1_load = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    temp[0] = v1_load;

    temp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    temp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    temp[0] += ((Rec8_8018A390_8018523C *)a1)->x.u;
    temp[1] += ((Rec8_8018A390_8018523C *)a1)->y;
    temp[2] += ((Rec8_8018A390_8018523C *)a1)->z;

    result = func_801290DC(0x3F, (u8 *)temp);

    if (result) {
        CAST_WIDTH(s32, result, 0x2C) = ((Rec8_8018A390_8018523C *)a1)->w;
    }
}

extern s32 func_80013294(void *a0, void *a1);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_801831FC(s32 arg0) {
    s16 buf[4];
    s32 base;
    s32 s1;
    s16 dist;
    s32 q;
    s16 vol;

    base = (s32)&guess_g_PlayerActor;
    s1 = (s32)D_8018E8EC + (((Unkstruct_801202A0 *)arg0)->unkFC.s) * 8;
    if (((Rec8_8018A390_8018523C *)s1)->w == 0) {
        return;
    }
    guess_CopyVec3HighHalves(base + 4, (s32 *)buf);
    if (((Unkstruct_801202A0 *)arg0)->unkFC.s == 3) {
        if (buf[1] < -0xB00) {
            return;
        }
        buf[1] = ((Rec8_8018A390_8018523C *)s1)->y;
    }
    dist = func_80013294((void *)buf, (void *)s1);
    if (dist >= 0x800) {
        return;
    }
    q = (0x800 - dist) * 127 / 0x800;
    if (q < 0) {
        vol = 0;
    } else {
        vol = q;
    }
    if (vol >= 0x80) {
        vol = 0x7F;
    }
    guess_RequestSound(CAST_SIGN(u16, s1, 0x6), (u16)(vol | 0x1000));
}

void func_801832F4(void *a0) {
    D_8018E914[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183330(s32 *a0) {
    if (guess_GetStoryProgress() >= 0x104) {
        ((void (*)(s32 *))func_8012AD50)(a0);
        return;
    }
    ((void (*)(s32 *))guess_FreeActorDuringSpawn)(a0);
}

void func_8018337C(s32 arg0)
{
    s32 s1;

    s1 = guess_GetStoryProgress();
    if (((s32 (*)(s32 *, s32, s32))func_8018347C)((s32 *)arg0, 0x190, 0x200) == 0) {
        return;
    }
    if (s1 >= 0x10E) {
        func_80178B18(arg0, (s32)&D_8018EAA0);
    } else {
        func_80178B18(arg0, (s32)D_8018E9E4);
    }
    func_8012AD50((void *)arg0);
}

void func_801833FC(s32 arg0) {
    s32 var_s1;

    var_s1 = guess_GetStoryProgress();
    ((s32 (*)(s32 *, s32, s32))func_8018347C)((s32 *)arg0, 0x190, 0);
    if (((s32 (*)(s32))func_80178970)(arg0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)(arg0);
    if (var_s1 < 0x10E) {
        func_80029514(0x10E);
    }
    *(u16 *)((s32)arg0 + 0x2) -= 1;
}

extern s32 func_80013294(void *a0, void *a1);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_8018347C(s32 *arg0, s32 arg1, s32 arg2) {
    s16 buf[4];
    s32 base;
    s32 t;
    s16 ret;

    base = (s32)&guess_g_PlayerActor;
    if (((Unkstruct_80126B58 *)base)->unk0 == 0x19) {
        return 0;
    }
    guess_CopyVec3HighHalves(base + 4, (s32 *)buf);
    buf[1] = 0;
    t = func_80013294((void *)&D_8018E920, (void *)buf);
    ret = t;
    if (((s16)arg1 != 0) && ((s16)t < (s16)arg1)) {
        func_800139C8((s16)func_8012B8A4((s16 *)arg0), (void *)D_8018E928, (void *)buf);
        guess_g_PlayerPosX = buf[0];
        guess_g_PlayerPosZ = buf[2];
    }
    if ((((Unkstruct_80126B58 *)base)->unk8.i.hi.s < -0xD00) && (((Unkstruct_80126B58 *)base)->unkC.i.hi.s < 0)) {
        if (((Unkstruct_80126B58 *)base)->unk4.i.hi.s >= 0) {
            if (((Unkstruct_80126B58 *)base)->unk4.i.hi.s < 0x160) {
                ((Unkstruct_80126B58 *)base)->unk4.i.hi.s = 0x160;
            }
        } else if (((Unkstruct_80126B58 *)base)->unk4.i.hi.s >= -0x15F) {
            ((Unkstruct_80126B58 *)base)->unk4.i.hi.s = -0x160;
        }
    }
    if ((s16)arg2 != 0) {
        if (ret < (s16)arg2) {
            if (guess_GetPlayerControlScript() == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void func_801835F4(void) {
    if ((s16) guess_g_PlayerPosX < 0) {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0xFE40;
    } else {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0x1C0;
    }
}

void func_80183628(void) {
    if ((s16) guess_g_PlayerPosX < 0) {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0xFE70;
    } else {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0x190;
    }
}

void func_8018365C(void) {
    if ((s16) guess_g_PlayerPosX < 0) {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0xFD80;
    } else {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0x280;
    }
}





s32 func_80183690(void) {

    return !(D_801EFBDC ^ 1);
}


#include "common.h"

void func_801836A8(void *a0) {
    s32 s0 = (s32)a0;

    *(u16 *)(s0 + 2) = 1;
    guess_SetObjectPosAndYaw(s0, (s32)&D_8018ECA8);
    guess_StartActorSequence(s0, (void *)&D_8018EAF0);
}

void func_801836F0(void *a0) {
    D_8018EE88[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_8018372C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_ShowObjectModel((u8 *)a0);
    guess_UpdateActorModelMatrix((s32)a0);
    guess_ClearVelocityAndSetGravity((s32)a0);
    guess_SetLocalVelocity((s32)a0, (s32)D_8018EEB4);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x16;
    guess_RequestSound(0x5D8, 0);
}

void func_80183790(s32 param_1)
{
    s32 v0;
    s16 v1;

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
    guess_SetObjectPosAndYaw(param_1, (s32)&D_8018EEA4);
    guess_HideObjectModel((u8 *)param_1);
    v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    CAST_WIDTH(u16, v0, 0x14) = 0;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u = 0;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk10.u = 0;
    guess_UpdateActorModelMatrix(param_1);
    v1 = D_8018EE98;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    D_8018EE98 = v1 + 1;
}


#include "common.h"
#include "../shared/engine_prelude.h"

/* neighbour func_80187D80 (same TU) uses SV3 in/out + guess_RotTransSVWithObjMatrix with the
   same call convention; house style adopted here (§tu_ref). */

extern s32 D_801EF9FC;

void func_80183800(s32 param_1)
{
    Vec3s in;
    Vec3s out;
    s32 t;

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    guess_SetObjectPosAndYaw(param_1, (s32)&D_8018EEA4);
    guess_ShowObjectModel((u8 *)param_1);
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity(param_1);

    t = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    CAST_WIDTH(s32, param_1, 0x10) = D_8018EEC8;
    CAST_ALIAS(s32, param_1, 0x14) = D_8018EECC;
    CAST_WIDTH(s32, param_1, 0x18) = D_8018EED0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;

    if (t != 0) {
        in.x = t << 4;
        in.y = 0;
        in.z = 0;
        guess_RotTransSVWithObjMatrix(D_801EF9FC, (s32)&in, (s32)&out);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = out.z;

        *(SVECTOR *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) =
            *(SVECTOR *)(((Unkstruct_801202A0 *)D_801EF9FC)->unk20.p + 0x10);
    }
}

void func_80183904(void *a0) {
    D_8018EEE0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80183940(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
    func_80178CBC(a0, (s32)&D_8018EE50);
    D_801EF9F8 = 0;
    guess_RequestSound(0x12, 0);
}


extern int guess_TestGameFlag(int arg);
int func_80183984(void) {
    return (guess_TestGameFlag(232) & 0xFF) != 0;
}

extern s32 func_800D0F4C(s32 a0);

void func_801839A8(void *arg0) {
    guess_SpawnActor(0x121, 0, (s32)arg0);
    guess_SpawnActor(0x121, 1, (s32)arg0);
    guess_SpawnActor(0x121, 2, (s32)arg0);
    guess_SpawnActor(0x121, 3, (s32)arg0);
    func_800D0F4C(0x4E);
    func_800D0F4C(0x50);
    func_800D0F4C(0x51);
    func_800D0F4C(0x52);
    func_80029514(0x50);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x5A;
}

s32 func_80183A3C(s32 arg0) {
    if (guess_TickWaitTimer(arg0) != 0) {
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u = 0x806;
        return 1;
    }
    if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) >= 4) {
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u +
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x12), 0x5E0, 2);
    } else {
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u +
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x12), 0x9E0, 2);
    }
    return 0;
}

    void func_80183AD0(void) {
        guess_SetGameFlag(0x96, 1);
        ((void (*)(s32))func_801472F0)(0x430);
    }


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80183AFC(void) {
    guess_g_PlayerModelPtr->head.unk10.w.unk12.s = 0xC00;
}

    s32 func_80183B10(void) {
        return func_8001AAA0(0x2C) != 0;
    }


extern int func_800D0F8C(int a0);

s32 func_80183B30(void) {
    if (func_800D0F8C(0x4E) == 0) {
        return 0;
    }
    if (func_800D0F8C(0x50) == 0) {
        return 0;
    }
    if (func_800D0F8C(0x51) == 0) {
        return 0;
    }
    if (func_800D0F8C(0x52) == 0) {
        return 0;
    }
    D_801EF9F8 = 1;
    return 1;
}


void func_80183B9C(u8 *arg0) {

    D_801270C8 = 1;
    if (CAST_ALIAS(u16, arg0, 0x34) == 0) {
        if (((s32 (*)(u8 *))func_80178970)(arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            if (D_801EF9F8 != 0) {
                func_8017F644();
            }
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
    } else {
        guess_RequestSound(0x13, 0);
        ((s32 (*)(u8 *))func_801836A8)(arg0);
    }
}


void func_80183C30(void)
{

    D_801270C8 = 0;
    if (((s32 (*)(void))func_8012BD14)() < 0x5100) {
        func_8014CB68();
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* Not declared anywhere in this TU -- typed by access width (law 2 fallback). */

void func_80183C6C(s32 a0) {
    s32 s0;
    s32 s1;
    s32 v0;
    s32 v1;

    s1 = a0;
    v0 = guess_GetStoryProgress();
    if (((u32)v0 >= 0x50) ||
        ((v0 = ((s32 (*)(void))guess_AllocModelObject)()), (((Unkstruct_801202A0 *)s1)->unk20.p = v0), v0 == 0)) {
        guess_FreeActorDuringSpawn((void *)s1);
        return;
    }

    guess_InitModelObject(v0, (s32)D_80192280);
    s0 = (s32)&D_8018EAF0;
    v1 = ((Unkstruct_801202A0 *)s1)->unk68;
    *(u16 *)(v1 + 0xC) = 0x7FFF;
    guess_StartActorSequence(s1, (void *)s0);
    ((Unkstruct_801202A0 *)s1)->unkD4.p = func_801788B8(s1, (s32)func_80184084);
    ((Unkstruct_801202A0 *)s1)->unk2.s = 1;
    guess_SetObjectPosAndYaw(s1, (s32)&D_8018ECA8);
    guess_StartActorSequence(s1, (void *)s0);
}

    void func_80183D30(s32 arg0) {
        if (guess_TickWaitTimer(arg0)) {
            func_8018372C(arg0);
        }
    }

void func_80183D68(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u += D_8018EEC0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += D_8018EEC2;
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += D_8018EEC4;
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        func_80183790(param_1);
    }
}


void func_80183DFC(s32 param_1)
{

    if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
        if (D_8018EE98 == 4) {
            u16 t = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = D_8018EEDC;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = t + 1;
        }
    } else {
        if (guess_TickWaitTimer(param_1) != 0) {
            func_80183800(param_1);
        }
    }
}


#include "common.h"

/* local copies of shared-header types (match_one's isolated compile can't reach
 * src/shared/engine_types.h via the TU's "../shared/..." relative include); shapes copied
 * verbatim from engine_types.h:612 (SV3) and :497 (Blk8) which the real TU already sees. */



/* decl_prior: destination TU spellings (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c), adopted verbatim */

/* not declared anywhere else in the fleet (fresh symbols): type by access width */
/* DATA-SYMBOL ALIAS (§37/§124, applied P31 S55 recovery). The destination TU spells D_801EF9FC as
 * extern s32 D_801EF9FC;, which this function cannot use (the TU declares it a plain s32 while this function dereferences it). A cast at the use site cannot
 * recover the bytes here, so the draft binds its OWN identifier to the same link name: same
 * symbol, same relocation, same bytes, and no declaration for the slate to disagree about. */
extern void *aD801EF9FC __asm__("D_801EF9FC");   /* lw-loaded 32-bit slot; single .word 0 in data */

void func_80183E70(s32 param_1) {
    s32 v0;
    Vec3s in;
    Vec3s out;

    if (guess_TickWaitTimer(param_1) != 0) {
        guess_RequestSound(0x5D7, 0);
        guess_FreeActor((void *)param_1);
    } else {
        v0 = ((Unkstruct_801202A0 *)param_1)->unk70.s;
        if (v0 != 0) {
            in.x = v0 << 4;
            in.y = 0;
            in.z = 0;
            ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)((s32)aD801EF9FC, &in, &out);
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = out.z;

            *(Blk8 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) =
                *(Blk8 *)(*(s32 *)((s32)aD801EF9FC + 0x20) + 0x10);
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u += D_8018EED4;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += D_8018EED6;
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += D_8018EED8;
            guess_ApplyAccelAndVelocity(param_1);
            guess_UpdateActorModelMatrix(param_1);
        }
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183FA8(int param_1) {
    extern s32 D_801EF9FC;
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(v0, (s32)D_801EAB44);
        guess_SetObjectPosAndYaw(param_1, (s32)D_8018EE9C);
        guess_HideObjectModel((u8 *)param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_SetObjectPosAndYaw(param_1, (s32)D_8018EE9C);
        guess_HideObjectModel((u8 *)param_1);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = D_8018EEAC[((Unkstruct_801202A0 *)param_1)->unk70.s];
        v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        CAST_WIDTH(u16, v1, 0x14) = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
            D_8018EE98 = 0;
            D_801EF9FC = param_1;
        }
    }
}

extern void func_80178BF8();

s32 func_80184084(void *a0)
{
    s32 ptr;
    u16 st;

    ptr = *(s32 *)((s32)a0 + 0x64);
    st = ((Unkstruct_801202A0 *)ptr)->unk2.u;
    if (st != 1) {
        return 0;
    }

    if (((s32 (*)(void))func_8012BD14)() >= 0x5100) {
        return 0;
    }

    {
        s32 p;
        u16 st2;
        p = *(s32 *)((s32)a0 + 0x64);
        st2 = ((Unkstruct_801202A0 *)p)->unk2.u;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk2.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}


#include "common.h"

extern s32 func_800132BC(s32 a0, s32 a1);

s32 func_801840F8(s32 a0) {
    s32 t = func_800132BC((s32)&D_80126CAC, a0);
    return (u32)(t - 0x64001) <= 0x14FFE;
}

extern s32 func_80013478(s32 a0, s32 a1);

s32 func_8018413C(s32 a0) {
    s32 r = func_80013478(a0 + 4, (s32)&D_80126CAC);
    return 0xA8FFF < r;
}


#include "common.h"

void func_8018416C(void) {
    s32 v0;
    s32 v1;

    func_8013CB84();
    func_80184208();

    v1 = D_801EFCB0;

    if (v1 == 1) goto L_handle_v0_1;

    if (v1 >= 2) {
        return;
    }

    if (v1 != 0) {
        return;
    }

    // v1 == 0
    guess_RequestSound(0x618, 0);
    v0 = D_801EFCB0;
    v0++;
    D_801EFCB0 = v0;
    return;

L_handle_v0_1:
    v0 = D_801EFCAC;
    v0++;
    D_801EFCAC = v0;

    if (v0 < 0x97) {
        return;
    }

    guess_RequestSound(0xD, 0x618);
    v0 = D_801EFCB0;
    v0++;
    D_801EFCB0 = v0;
}

void func_80184208(void) {
    u32 i;
    u32 t;

    t = (u32)D_801EFA00 >> 8;
    for (i = 0; i < 0x20; i++) {
        D_801EFA04[i] = D_8018EF14[(t + i) & 0x1F] | 0x8000;
    }

    t = (u32)D_801EFA00 >> 8;
    for (i = 0; i < 0x10; i++) {
        D_801EFA44[i] = D_8018EEF4[(t + i) & 0xF] | 0x8000;
    }

    guess_AllocRenderWorkRecord((s32)D_8018EF54);

    D_801EFA00 += 0x100;
}


#include "common.h"

extern s32 func_800132BC(s32 a0, s32 a1);

void func_801842E0(void) {
    s32 t;
    s32 y;

    t = guess_g_FrameCounter;
    if (t != D_8018EF88) {
        y = (s16)guess_g_PlayerPosY;
        D_8018EF88 = t;

        if (y >= -0x7FF) {
            t = D_8018EF84;
        } else if (y < -0xC00) {
            t = D_8018EF84;
        } else {
            SV3_8012CC88 sp10;
            SV3_8012CC88 sp18;

            sp10.vx = guess_g_PlayerPosX;
            sp10.vy = 0;
            sp10.vz = guess_g_PlayerPosZ;
            sp18.vx = 0x11;
            sp18.vz = -0x3AA;
            sp18.vy = 0;

            t = func_800132BC((s32)&sp10, (s32)&sp18);
        }

        if (t >= D_8018EF84) {
            guess_RequestSound(4, 0x5E5);
        } else {
            t = D_8018EF84 - t - 0x10000;
            if (t < 0) {
                t = -t;
            }
            t = t * 127 / D_8018EF84;

            if (t <= 0) {
                t = 0;
            } else if (t >= 0x80) {
                t = 0x7F;
            }

            if (D_801270C8 != 0) {
                t /= 2;
            }

            guess_RequestSound(0x5E5, (u16)(t | 0x1000));
        }
    }
}

void func_80184438(void *a0) {
    D_801CC350[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184474(s32 param_1)
{
    if (guess_InitActorModel(param_1, (s32)&D_801CC310) == 0) {
        return;
    }
    if (guess_SpawnActorNoArg(0xF3, param_1) == 0 || guess_SpawnActor(0xFC, 0, param_1) == 0 ||
        guess_SpawnActor(0xFC, 1, param_1) == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        guess_StartActorSequence(param_1, (void *)&D_801D0BB4);
    }
}


void func_80184510(void) {
}

#include "common.h"

void func_80184518(void *arg0)
{
    s32 s0;
    s32 v0;

    s0 = (s32)arg0;
    guess_ClearVelocityAndSetGravity(s0);
    guess_SetLocalVelocity(s0, (s32)&D_801CC344);
    guess_StartActorSequence(s0, (void *)&D_801D0BB4);
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_ALIAS(s16, v0, 0x10) = -0x400;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x28;
}

void func_8018457C(s32 param_1) {
    s32 v0;
    s32 p1;
    s32 v1;
    u16 a1;
    u16 a2;
    s32 a3;

    v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk10.u += 0x40;
    p1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (CAST_SIGN(s16, p1, 0x10) >= 0x401) {
        ((Unkstruct_8001C9D0 *)p1)->head.unk10.w.unk10.u = 0x400;
    }
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        v1 = ((Unkstruct_801202A0 *)param_1)->unk88.u;
        a1 = ((Unkstruct_801202A0 *)param_1)->unk8A.u;
        a2 = ((Unkstruct_801202A0 *)param_1)->unk8C.u;
        a3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = v1;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = a1;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = a2;
        ((Unkstruct_8001C9D0 *)a3)->head.unk10.w.unk10.u = 0;
        guess_UpdateActorModelMatrix(param_1);
    }
}


void func_8018461C(void *a0) {
        *(s16 *)((s32)a0 + 0x2) = 0x5;
        *(s32 *)((s32)a0 + 0x1c) = 0x10;
    }

void func_80184630(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += 0x80;
    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    }
}

void func_8018467C(void *a0) {
    D_801CC3AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* DATA-SYMBOL ALIAS (§37/§124): TU spells D_8018A800 as scalar extern s32; bind own name. */
extern u8 D_8018A800[];

void func_801846B8(void *arg0)
{
    s32 s1 = (s32)arg0;
    s32 *p;
    s32 v0;

    do { v0 = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    ((Unkstruct_801202A0 *)s1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(s1);
    } else {
        p = &D_801CCE84;
        ((void (*)(s32, s32))guess_InitModelObject)(v0, (s32)p);
        ((Unkstruct_801202A0 *)s1)->unkFC.u = ((Unkstruct_801202A0 *)s1)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)s1)->unk2.u = 1;
        ((void (*)(s32, void *))guess_StartActorSequence)(s1, D_8018A800);
        ((void (*)(s32 *, s32 *, s32))func_80132288)(&D_801EFA68, &D_801CC38C, *p);
    }
}


#include "common.h"

/* House-style + decl_prior lifted from func_801805D4 (same TU) and the banked twin
 * ov_SC03_089:func_80184E54 (0.6883 sim) which uses the identical
 * `{s16 a,b,c,d;}` 8-byte struct-copy idiom for the lwl/lwr blocks. */

void func_80184754(void *a0)
{
    s32 s1;

    s1 = ((Unkstruct_801202A0 *)a0)->unk64;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != *(s16 *)(s1 + 0x36)) {
        guess_FreeActor(a0);
        return;
    }

    if (*(s32 *)(s1 + 0x1C) == 0) {
        func_80132288(&D_801EFA68, &D_801CC38C, D_801CCE84);
    } else {
        CAST_WIDTH(s32, (s32)a0, 0x4) = *(s32 *)(s1 + 0x4);
        CAST_WIDTH(s32, (s32)a0, 0x8) = *(s32 *)(s1 + 0x8);
        CAST_WIDTH(s32, (s32)a0, 0xC) = *(s32 *)(s1 + 0xC);
        *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) = *(SVECTOR *)(*(s32 *)(s1 + 0x20) + 0x10);
        *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) = *(SVECTOR *)(*(s32 *)(s1 + 0x20) + 0x18);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u = *(u16 *)(*(s32 *)(s1 + 0x20) + 0x2C);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x4);
        func_8013240C((s32)&D_801EFA68);
    }
}

void func_80184878(void *a0) {
    D_801CC3CC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801848B4(s32 param_1) {
    s32 s0;
    s32 a0;
    s32 v0;
    s32 v1;

    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    /* DATA-SYMBOL ALIAS (§37/§124): TU spells D_8018A800 as scalar extern s32; bind own name. */
    extern u8 D_8018A800[];

    s0 = param_1;
    a0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = a0;
    if (a0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
    guess_InitModelObject(a0, D_801CC3B4[CAST_SIGN(u16, s0, 0x70) & 1]);
    v1 = ((Unkstruct_801202A0 *)s0)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)s0)->unkFC.s = v1;
    guess_StartActorSequence(s0, D_8018A800);
    v0 = CAST_SIGN(u16, s0, 0x70) & 1;
    if (v0 != 0) {
        v0 = 1000;
    } else {
        v0 = -250;
    }
    ((Unkstruct_801202A0 *)s0)->unkFE.s = v0;
}


#include "common.h"

void func_8018495C(void *a0)
{
    s32 s0 = (s32)a0;
    s32 s1 = ((Unkstruct_801202A0 *)s0)->unk64;
    Vec3s out;
    s32 t;

    if (((Unkstruct_801202A0 *)s0)->unkFC.s != *(s16 *)(s1 + 0x36)) {
        guess_FreeActor((void *)s0);
        return;
    }

    *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x10) =
        *(Unkstruct_8013B83C *)(*(s32 *)(s1 + 0x20) + 0x10);

    if (CAST_SIGN(u16, s0, 0x70) & 1) {
        t = *(s32 *)(s1 + 0x1C);
        if (t != 0) {
            t = t - 0x18;
        } else {
            ((Unkstruct_801202A0 *)s0)->unkFE.s = 0x400;
            t = *(s32 *)(s1 + 0x1C) - 0x18;
        }
        if ((u32)t < 0x11) {
            ((Unkstruct_801202A0 *)s0)->unkFE.s = CAST_SIGN(u16, s0, 0xFE) - 0x40;
        }
    } else {
        t = *(s32 *)(s1 + 0x1C);
        if (t != 0) {
            t = t - 0x18;
        } else {
            ((Unkstruct_801202A0 *)s0)->unkFE.s = -0xFA;
            t = *(s32 *)(s1 + 0x1C) - 0x18;
        }
        if ((u32)t < 0xB) {
            ((Unkstruct_801202A0 *)s0)->unkFE.s = CAST_SIGN(u16, s0, 0xFE) + 0x19;
        }
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, s0, 0xFE);

    guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)s0)->unk64,
        (s32)D_801CC3BC + ((CAST_SIGN(u16, s0, 0x70) & 1) << 3),
        (s32)&out);

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = out.x;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = out.y;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = out.z;

    *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) =
        *(Unkstruct_8013B83C *)(*(s32 *)(s1 + 0x20) + 0x18);

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u =
        *(u16 *)(*(s32 *)(s1 + 0x20) + 0x2C);

    *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x4) =
        *(s32 *)(*(s32 *)(s1 + 0x20) + 0x4);
}

void func_80184B18(s32 a0) {
    s32 *s0 = (s32 *)a0;
    u32 v0;
    u32 v1;
    u32 (*func_ptr)(void);

    v0 = CAST_SIGN(u16, (u8 *)s0, 2);
    v0 = v0 * 4;
    func_ptr = (u32 (*)(void))D_801D0D78[v0 / 4];
    func_ptr();

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (v0 == 0) {
        return;
    }

    v0 = CAST_SIGN(u32, (u8 *)s0, 0x20);
    v1 = *(u16 *)((u8 *)v0 + 0x2C);
    v1 = v1 | 0x10;
    *(u16 *)((u8 *)v0 + 0x2C) = v1;

    v0 = func_8012C044(a0);
    v1 = 1;
    if (v0 != v1) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_017_80184B18.unk102 = (v0 = 1);
    func_80185EE4(a0);
}


#include "common.h"

void func_80184BA4(s32 param_1) {
    if (guess_InitActorModel(param_1, (s32)&D_801D0C6C) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_801D0CA0;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0xFFFBDFD9;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC02_017_80184B18.unk100.s = 0x1000;
        ((Unkstruct_801202A0 *)param_1)->unkC4 |= 1;
        func_80143970(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_UpdateActorModelMatrix(param_1);
    }
}

    void func_80184C28(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801D58EC);
    }


#include "common.h"

// @class: straight-derive
// @unstuck(P36): none — MATCH (52 ins) on iteration 1, confirmed by rtu_match.
//
// Two things that could have been mis-read off the target asm:
//
// 1. RELOAD_CSE DELETES A REDUNDANT ARG MOVE — do not read "no arg setup" as
//    "zero-arg call". `jal guess_DistSqToPlayer` at 0x80184C7C has a bare `nop` delay
//    slot and NO `addu $a0,$s0,$zero` before it, which looks like `f()`. It is
//    `f(a0)`: the incoming param is still live in $a0 in that fall-through
//    block, so gcc-2.7.2's reload_cse_regs (reload1.c) deletes the redundant
//    `move $a0,$s0`. The SAME move survives at .L80184CD0 (0x80184CD0) because
//    reload_cse's value tracking resets at a CODE_LABEL. So: an arg move that
//    is present on the labelled arm and absent on the fall-through arm is ONE
//    source-level call shape, not two.
//
// 2. `lui $v1,1 / slt $v1,$v1,$v0` is `ret <= 0x10000`, not `ret < 0x10001`.
//    gcc lowers `a <= C` to `!(C < a)` and puts the CONSTANT in the first slt
//    operand; writing `< 0x10001` would have materialised 0x10001 instead.
//
// Statement order in the then-arm is the Ghidra order (0x1C store, then the
// 0x34 increment): memrefs_conflict_p disambiguates `+0x1C`/4 from `+0x34`/2
// off the same base, so sched2 legally hoists the `lhu 0x34` above the `sw`
// to cover its load delay — which is exactly the target's interleave.
void func_80184C58(s32 a0) {
    s32 v;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_DistSqToPlayer(a0) <= 0x10000) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, (void *)&D_801D29A8);
            guess_StartActorSequence(a0, (void *)&(*(u8 *)D_801D5AD4));
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
    } else {
        v = guess_TurnStepToTarget(a0, 0xA);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
        if (guess_TickWaitTimer(a0) != 0 || v == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        }
    }
}

void func_80184D28(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    guess_StartActorSequence(a0, (void *)&(*(u8 *)D_801D5AD4));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 17 + 0x28;
    *(u16 *)(a0 + 0x52) = 0;
}

#define SHARED_FN func_80184D9C
#include "../shared/ov/cls_4242396421c0.h"
#undef SHARED_FN

void func_80184DD0(void *a0) {
    s32 s0 = (s32)a0;
    s32 v0;

    guess_ClearVelocityAndSetGravity(s0);
    guess_SetForwardVelocity(s0, 0xFFFE0000);
    guess_StartActorSequence(s0, D_801D5BC4);
    CAST_ALIAS(s32, s0, 0x1C) = 0x96;
    v0 = D_80078EAE;
    if (v0 != 0) {
        v0 = 6;
    } else {
        v0 = 7;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = (s16)v0;
}




void func_80184E38(s32 a0) {
    s32 s0 = a0;
    if (func_8012BD3C(s0, 0x400, 0x10000) == 1) {
        if (guess_DistSqToPlayer(s0) < 0x3001) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 8;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
            guess_TurnStepToTarget(s0, (s16)(rand() % 11 + 10)) + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u;
        guess_SetForwardVelocity(s0, 0xFFFE0000);
        if (func_80185D10(s0) == 0) {
            return;
        }
    } else {
        if (func_80185D10(s0) == 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val |= 0x40;
            return;
        }
    }
    if (guess_TickWaitTimer(s0) != 0) {
        func_80185C68(s0);
    }
}

void func_80184F4C(s0)
s32 s0;
{
    s32 v0;
    s32 v1;

    if ((func_8012BDBC(s0, 0x400)) == 1) {
        if ((guess_DistSqToPlayer(s0)) >= 0x3001) {
            v0 = rand();
            v0 = guess_TurnStepToTarget(s0, (s16)(v0 - v0 / 5 * 5 + 4));
            v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
            ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = (s16)(((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u + v0);
            guess_SetForwardVelocity(s0, 0xFFFC0000);
            func_80185D10(s0);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 8;
        }
    } else {
        if (func_80185D10(s0) == 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 0xA;
        }
    }
}

void func_8018501C(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
    guess_StartActorSequence(a0, &D_801D5C84);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    func_80185CA4(a0);
}


#include "common.h"

extern s32 func_80185B5C(s32 a0);   /* RETYPED P31 S54: the asm reads $a0 and sets $v0 on every exit;
                              * unspecified params keep every existing call site legal (C89 6.5.4.3). */

void func_80185064(s32 a0) {
    s32 v;
    s32 flags;

    v = guess_TurnStepToTarget(a0, 0xA);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x20) != 0) {
        if ((u32)(((Unkstruct_801202A0 *)a0)->unk1C.s - 10) < 0xD) {
            func_80185AF0(a0);
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0x16) {
            func_801859C4(a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x10) {
            ((void (*)(s32))func_80185B5C)(a0);
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (flags & 1) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags & 0xFFFFFFFE;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        } else if (flags & 0x10) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags & 0xFFFFFFEF;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        } else if (func_8012BD3C(a0, 0x400, 0x4000) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            func_80185CA4(a0);
        }
    }
}


#include "common.h"

/* func_8018518C — entity state-kick #0xB.
 * Sets the state word at 0x02 to 0xB, hands the entity to the script runner
 * guess_StartActorSequence with table D_801D5AD4, clears bit 3 of the flag word at 0xDC,
 * then picks the timer at 0x1C: a fixed 30 when bit 6 was set (also clearing
 * bit 6), otherwise rand() % 16 + 15. Finally, if func_8012BD3C(e,0x400,0x8000)
 * returns 0, bit 3 at 0xDC is set again.
 *
 * §71 sibling-first: func_80184D28 (same TU, same D_801D5AD4 script table) is
 * the same `sh 0x2 / jal guess_StartActorSequence / jal rand / sw 0x1C` skeleton and pins
 * the widths: `sh` at 0x02, `sw` at 0x1C/0xDC, and the s16 store scheduled into
 * the jal delay slot.
 */

void func_8018518C(void *a0) {
    s32 flags;
    s32 cleared;
    s32 timer;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    guess_StartActorSequence((s32)a0, D_801D5AD4);
    flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    cleared = flags & ~8;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = cleared;
    if (flags & 0x40) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = cleared & ~0x40;
        timer = 30;
    } else {
        timer = rand() % 16 + 15;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = timer;
    if (func_8012BD3C((s32)a0, 0x400, 0x8000) == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 8;
    }
}

void func_80185244(s32 a0) {
    s32 v;

    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 8) != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x44;
    } else {
        v = guess_TurnStepToTarget(a0, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
        if (v == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            return;
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    }
}

    void func_801852D4(s32 *a0) {
        *(s32 *)((s32)a0 + 0xdc) &= ~0x10;
        ((void (*)(void))func_801859C4)();
    }


extern s32 func_80185B5C(s32 a0);   /* RETYPED P31 S54: the asm reads $a0 and sets $v0 on every exit;
                              * unspecified params keep every existing call site legal (C89 6.5.4.3). */
    void func_80185300(void) {
        KR_AS(s32, func_80185B5C)();
    }


















#define SHARED_FN func_80185320
#include "../shared/ov/cls_5734eb27ae2e.h"
#undef SHARED_FN



#define SHARED_FN func_80185338
#include "../shared/ov/cls_3a235d6268e8.h"
#undef SHARED_FN

void func_80185364(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == ((Unkstruct_801202A0 *)a0)->unk1C.s / 5 * 5) {
        func_801859C4(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0xB) {
        ((void (*)(s32))func_80185B5C)(a0);
    }
}


#include "common.h"

void func_801853DC(s32 param_1) {
    s32 temp_a0;
    s32 v1;
    u16 sp10[3];

    temp_a0 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    if (((Unkstruct_8001C9D0 *)temp_a0)->head.unk24.w == (s32)&D_801D29B8) {
        func_8001C924(temp_a0, &D_801D29A8);
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x18;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val &= ~0x10;
    v1 = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E.u;
    if (v1 == 0x23) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 1;
        guess_RequestSound(0xAA1, 0);
    } else if (v1 == 0x24) {
        sp10[0] = 0;
        sp10[1] = 0x10;
        sp10[2] = 0;
        func_8018A428(param_1, sp10, 0);
    }
}

void func_80185494(s32 a0) {
    s32 p;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0xE) {
        func_801859C4(a0);
    }
    if ((u32)(((Unkstruct_801202A0 *)a0)->unk1C.s - 4) < 8) {
        ((void (*)(s32))func_80185B5C)(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u += 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u += 0x40;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0x40;
        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        if (CAST_SIGN(s16, p, 0x18) >= 0x1800) {
            CAST_WIDTH(s16, p, 0x1C) = 0x1800;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u = 0x1800;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = 0x1800;
        }
    }
}


void func_80185574(s32 arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
    if (((Unkstruct_801202A0 *)arg0)->unkAA == 0) {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_017_80184B18.unk100.s = *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x18);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val &= ~0x80;
    } else {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_017_80184B18.unk104.s = *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x18);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val |= 0x80;
    }
}



// @class: structural (STRENGTH/mflo!=lw -> MATCH)
// @unstuck(P36): none - MATCH (41 ins), match_one + rtu_match.
// Three levers, in the order they mattered:
//  1) The `mult` sitting in BOTH branch arms is a dbr DELAY-SLOT STEAL from the
//     join block, not two multiplies in the source. The C selects the
//     MULTIPLICAND in the arms (`m`), and multiplies ONCE after the join.
//     That also makes the product a LOCAL allocno, so local-alloc coalesces
//     expand_divmod's `copy_to_mode_reg` temp away -> no `move v0,a0`, and the
//     bgez/addiu/shift all run in-place on $v0 (this was the whole 8-22 residual).
//  2) `srl` (not `sra`) for the /0x1000: the quotient's ONLY use must be a
//     narrowing store, i.e. hold it in an `s16 t`. combine's force_to_mode then
//     rewrites ASHIFTRT->LSHIFTRT because the high bits are discarded. Storing
//     `v / 0x1000` inline (2 SImode uses) keeps `sra`.
//  3) `m` must be `s32`, not `s16` - a narrow local costs lhu+sll+sra (loose
//     typing); the s32 local keeps the plain `lh`.
//  4) `p` and `q` are two SEPARATE variables so the reloaded 0x20 pointer lands
//     in $a0 rather than re-using $v1.

void func_801855CC(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC02_017_80184B18.unk100.s;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC02_017_80184B18.unk104.s;
    }
    p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    t = (v * m) / 0x1000;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1C.s = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.s = t;
    q = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s <= 0) {
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1C.s = 1;
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s = 1;
    }
}



#define SHARED_FN func_80185670
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN


#include "common.h"

// @class: regalloc (WIDTH/li!=addu -> MATCH)
// @unstuck(P36): none — MATCH (58 ins), match_one + rtu_match. PIN-FREE (no register __asm__).
// Three levers, in the order they mattered:
//
//  1) The join block indexes every field off $a0, not $s0: the target COPIES the entity into $a0
//     at the TOP of the join block (`addu $a0,$s0,$zero`) and reads 0x5C/0x5E/0x60/0x62/0x20 off
//     that copy.  A naive `e = param_1;` at the join is deleted — cse.c's make_regs_eqv keeps the
//     PARAMETER as qty_first_reg, so canon_reg rewrites every use of `e` back to param_1 and the
//     copy dies.  Writing the copy at the end of the ARMS instead is worse (2 mismatches worse):
//     gcc hoists it above the inner `if` into the beqz delay slot and the arms then read off $a0.
//
//  2) THE LEVER: make the copy's variable ALSO the 0x20 pointer of the /4 arm.  make_regs_eqv only
//     lets the new pseudo take over the quantity when its live range escapes the cse basic block
//     AND outlives the param's last use.  Reusing `a` in the /4 arm (which sits *after* the join in
//     the insn stream, and whose last mention `sh $v0,0x18($a0)` comes after param_1's last mention
//     `lh $v0,0x100($s0)`) satisfies both clauses at once, so `a` becomes canonical, the copy
//     survives, and the block addresses off it.  The same reuse is what puts `lw $a0,0x20($s0)` /
//     `lh $v1,0x18($a0)` in the /4 arm in the target's register order — two separate locals there
//     give the mirrored $v1/$a0 pair (6 extra mismatches; verified).  The reuse must be paired with
//     the join-top copy: `a` shared but copied in the arm instead makes it a plain global allocno,
//     global.c hands it a callee-saved reg and the function grows an $s1 save/restore (60 ins).
//     A `register s32 a __asm__("$4")` pin also reaches 0 here (canon_reg bails on hard regs), but
//     the pin is unnecessary and would trip the §42e/§86 pin guard on the ×6 family remap.
//
//  3) Tail statement order is 0x5C, 0x60, 0x62, 0x5E — the 0x5E store must be LAST.  sched2 works
//     the ready list LIFO, so a 0x5E written third floats to the front of the block as
//     `li $v0,1 / sh $v0,0x5E` and steals $v0 from the 0x5C load-modify-store (9 mismatches).
//     Written last it sinks past `lhu $v0,0x12($v1)`, reuses the now-dead $v1 for its constant and
//     lands where the target has it.  (All 24 orderings byte-swept: only 5C-60-62-5E and
//     60-5C-62-5E reach 0.)
//
//  Widths: 0x100 is read at TWO widths on purpose — `u16` in the flag arm (target `lhu`) and `s16`
//  in the /4 arm (target `lh`); combine folds the extend into the load, so the cast at the use site
//  picks the opcode.  Ditto `|= 1` on the s16 0x5C field giving `lhu`.  §3-T4: both `beqz`es mean
//  the NON-zero arm falls through, i.e. `guess_TickWaitTimer(..) != 0` and `flags & 0x80` are the
//  fall-through arms (Ghidra's seed for this address was a different function entirely).

void func_80185680(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 0x80) {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            CAST_WIDTH(s16, p, 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = 0x1000;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val &= ~0x80;
        } else {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            h = CAST_SIGN(u16, param_1, 0x100);
            CAST_WIDTH(s16, p, 0x1C) = h;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = h;
        }
        a = param_1;
        *(s16 *)(a + 0x5C) |= 1;
        *(s16 *)(a + 0x60) = 0;
        q = *(s32 *)(a + 0x20);
        *(s16 *)(a + 0x62) = *(u16 *)(q + 0x12) + 0x800;
        *(s16 *)(a + 0x5E) = 1;
        ((void (*)(s32, s32))func_80131E00)(a, 1);
    } else {
        a = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        x = *(s16 *)(a + 0x18);
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC02_017_80184B18.unk100.s - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}

void func_80185768(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801D4358);
    guess_StartActorSequence(param_1, &D_801D5FBC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
}

void func_801857C4(s32 a0)
{
    s32 v0;
    s32 v1;

    if ((((Unkstruct_801202A0 *)a0)->unk1C.s) < 0x11) {
        v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        v1 = CAST_WIDTH(s32, v0, 0x4);
        v1 = v1 ^ 0x80000000;
        CAST_WIDTH(s32, v0, 0x4) = v1;
    }

    if (guess_TickWaitTimer(a0) != 0) {
        func_8002AC00(0xB);
        func_80130D48(a0);
        func_80185EE4(a0);
    }
}


#include "common.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (52 ins), iteration 1. Keys: (1) §3-T4 — Ghidra inverted the arms; the
//   target's `beqz $v0,.L8018589C` means the (flags&2)!=0 arm FALLS THROUGH, so write
//   `if (*(s32*)(p+0xDC) & 2) {A} else {B}`; (2) the 0x5C zero-store is unconditional (it sits in
//   the beqz delay slot), so it is the FIRST statement, above the if; (3) both `*(s32*)(p+0x20)`
//   reads in arm A are written as separate expressions — the intervening `sh` to 0x10 blocks CSE,
//   which is why the target reloads 0x20 twice; (4) the tail compare is `iVar1 <= 0x8FFF`, NOT
//   Ghidra's `< 0x9000`: 0x9000 does not fit the signed 16-bit `slti` immediate, so gcc
//   materialises the bound with `ori $v1,$zero,0x8FFF` and emits the operand-reversed
//   `slt $v1,$v1,$v0` + `bnez` over the 0x51F assignment (write the constant as 0x8FFF).

void func_8018583C(s32 param_1) {
    s32 iVar1;
    s32 uVar2;

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 2) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x2D;
        guess_StartActorSequence(param_1, &D_801D609C);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62 + 0x800) & 0xFFF;
        *(s16 *)(param_1 + 0x52) = 0;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
        func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801D4358);
        guess_StartActorSequence(param_1, &D_801D5FBC);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
    }
    iVar1 = guess_DistSqToPlayer(param_1);
    uVar2 = 0x520;
    if (iVar1 <= 0x8FFF) {
        uVar2 = 0x51F;
    }
    guess_RequestSound(uVar2, 0);
}

void func_8018590C(s32 a0)
{
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x2) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x15) {
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u - 0x28;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) ^= 0x80000000;
    }

    if (guess_TickWaitTimer(a0) != 0) {
        func_8002AC00(0xB);
        func_80130D48(a0);
        func_80185EE4(a0);
    }
}


#include "common.h"

#define SHARED_FN func_801859C4
#include "../shared/ov/cls_e739d38ce0f8.h"
#undef SHARED_FN

s32 func_80185AF0(s32 arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val & 1) {
        return 0;
    }
    if (func_8012D5E4(arg0, (s32)&D_801D0DA8, (s32)&D_801D0DA8 + 8, 0xB) != 1) {
        return 0;
    }
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val |= 1;
    return 1;
}


#include "common.h"

s32 func_80185B5C(s32 a0) {
    s16 diff[3];
    s16 pointA[3];
    s32 flags;

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == 0x1E) {
        return 0;
    }
    if (func_8014CB0C() != 0) {
        return 0;
    }
    if ((((Unkstruct_801202A0 *)a0)->blkDC.w[0] & 0x10) != 0) {
        return 0;
    }
    if (((s32 (*)(s32))func_8012BD14)(a0) < 0x2401) {
        pointA[0] = guess_g_PlayerPosX;
        pointA[1] = guess_g_PlayerPosY;
        pointA[2] = guess_g_PlayerPosZ;

        diff[0] = pointA[0] - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        diff[1] = pointA[1] - ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        diff[2] = pointA[2] - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

        VectorNormalSS(diff, diff);

        pointA[1] -= 0x20;
        guess_SetPlayerHit(1, 6, 0, 0, (s32)pointA, (s32)diff);

        flags = ((Unkstruct_801202A0 *)a0)->blkDC.w[0];
        flags |= 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.w[0] = flags;
        return 1;
    }
    return 0;
}

#define SHARED_FN func_80185C68
#include "../shared/ov/cls_04438baedb1f.h"
#undef SHARED_FN


#include "common.h"

void func_80185CA4(s32 a0) {
    if (func_8014CB0C() != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
    } else {
        if ((rand() & 1) != 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x20;
        }
    }
}


#include "common.h"

s32 func_80185D10(s32 a0) {
    s32 raw;
    s32 ret;
    u8 *p;
    s32 i;
    u16 kind;
    s16 buf1[3];
    s16 buf2[3];

    ret = 1;
    raw = ((s32 (*)(s32))func_8012CBA4)(a0);
    if ((raw & 0xFF) == 2) {
        ((void (*)(s32, s32))func_80131E00)(a0, 0x12);
        return 0;
    }
    if (raw & 0x8000) {
        if (!(raw & 0x2000)) {
            func_8012ADE4((u8 *)a0);
        }
        ret = 0;
    }
    if ((raw & 0x6000) != 0x2000) {
        func_8012ADE4((u8 *)a0);
        ret = 0;
    }

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x40;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        kind = ((Unkstruct_801202A0 *)p)->unk0;
        if (kind == 0xAF || kind == 0x6F || kind == 0x100) {
            if (((Unkstruct_801202A0 *)p)->unk58.s != 0 && a0 != (s32)p) {
                buf1[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
                buf1[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
                buf1[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
                buf2[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                buf2[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                buf2[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                if (func_80135A4C(((Unkstruct_801202A0 *)p)->unk20.p, ((Unkstruct_801202A0 *)p)->unk58.s,
                                   (s32 *)buf1, (s32)buf2) != 0) {
                    if ((func_8012CEB0(buf1, buf2, 0) & 0x2000) == 0) {
                        func_8012ADE4((u8 *)a0);
                        return ret;
                    }
                    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = buf2[0];
                    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = buf2[1];
                    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = buf2[2];
                    break;
                }
            }
        }
    }
    return ret;
}

#define SHARED_FN func_80185EE4
#include "../shared/ov/cls_8dd04c3ce13b.h"
#undef SHARED_FN


#include "common.h"

/* func_80185F88 — neighbour push-away over the 0x60-entry / 0x10C-stride entity
 * table guess_g_ObjectTable. Banked twin ov_SC06_018:func_80187320 minus its 0x2F4 clamp
 * case; same-function copy banked as ov_SC02_011:func_80188250.
 *
 * Load-bearing constructs (do NOT "clean up"):
 *  1. NO SECOND WALKED POINTER: +0x6/+0xA/+0xE all off the single biv `p`
 *     (gcc makes $s3 = $s0 + 0xE in the prologue, walks it with 0x10C).
 *  2. `self4`/`sc` are REAL pre-loop locals, decl order p,i,self4,sc ->
 *     $s2/$s4/$s5/$s6 in the target's prologue emission order.
 *  3. do-while with `i++` BEFORE `p += 0x10C`.
 *  4. guard operand order: `*(u16 *)a0 == *(u16 *)p` FIRST (loads $s2 before
 *     $s0), then `(u8 *)a0 != p` ($s2/$s0 compare) — swapping the operands
 *     swaps both lhu's registers.
 *  5. §5a cross-jump barrier before the second `return 1`: the target keeps
 *     TWO [j .epi][addiu $v0,$zero,1] tails; without the barrier gcc merges
 *     them into one shared li (93 ins, all forward branch offsets off by 1).
 */

s32 func_80185F88(s32 a0)
{
    u8 *p;
    s16 *self4;
    u32 *sc;
    s32 i;
    s32 ang;
    s16 v10[4];  /* sp+0x10 */
    s16 v18[4];  /* sp+0x18 */
    s32 sp20[2]; /* sp+0x20 - func_8012B0B4 output */

    p = guess_g_ObjectTable;
    i = 0;
    self4 = (s16 *)(a0 + 4);
    sc = (u32 *)sp20;
    do {
        if (((Unkstruct_801202A0 *)a0)->unk0 == ((Unkstruct_801202A0 *)p)->unk0 && (u8 *)a0 != p) {
            if (func_8012BC60(self4, (s16 *)(p + 4)) < 0x1000) {
                ang = func_8012B6D4(self4, (s16 *)(p + 4));
                func_8012B0B4(sc, ang, 0x41);
                v18[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                v18[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                v18[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                v18[0] += sp20[0];
                v18[2] += sp20[0] >> 16;
                v10[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
                v10[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
                v10[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
                if ((func_8012CEB0(&v10[0], &v18[0], 0) & 0x2000) == 0) {
                    func_8012ADE4((u8 *)a0);
                    return 1;
                }
                ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v18[0];
                ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v18[1];
                do { ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v18[2]; } while (0);
                return 1;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
    return 0;
}

#define SHARED_FN func_80186100
#include "../shared/ov/cls_4e9c3afddc2b.h"
#undef SHARED_FN

void func_80186124(a0)
u8 *a0;
{
    if (*(s16 *)(a0 + 0x100) == 0) {
        ((void (*)(s32))func_8002A04C)((s32)a0);
    }

    ((void (*)(s32))func_8012C098)((s32)a0);
}


#include "common.h"
#include "../shared/engine_prelude.h"

void func_80186168(s32 a0) {
    SVECTOR in;
    SVECTOR out;
    s32 v0;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFFEF;
    {
        s16 *p = (s16 *)((Unkstruct_801202A0 *)a0)->unk20.p;
        p[0xE] = 0x1000;
        p[0xD] = 0x1000;
        p[0xC] = 0x1000;
    }

    in.vx = CAST_SIGN(s16, a0, 0x6);
    in.vy = CAST_SIGN(s16, a0, 0xA);
    in.vz = CAST_SIGN(s16, a0, 0xE);
    out = in;
    out.vy += 8;

    if ((func_80133784(1, &in, (s32)&out) & 0x6000) != 0) {
        v0 = 1;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        v0 = 0;
    }

    if (v0 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unkC4 & 4) {
        func_8018626C(a0);
    } else {
        func_801862B8(a0);
    }
}


#include "common.h"

void func_8018626C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    guess_StartActorSequence(a0, &D_801E154C);
    guess_ClearVelocityAndSetGravity(a0);
}


#include "common.h"
#include "../shared/engine_prelude.h"

void func_801862B8(s32 a0) {
    LVec1CDC d;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x1F) + 0x28;

    {
        void *target = (void *)(a0 + 0x88);

        d.a = CAST_SIGN(s16, a0, 0x6) - *(s16 *)target;
        d.b = 0;
        d.c = CAST_SIGN(s16, a0, 0xE) - CAST_SIGN(s16, a0, 0x8C);
        Square0(&d.a, &d.a);

        if (d.a + d.c > 0x8FFFF) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s =
                guess_YawToPoint((void *)(a0 + 0x4), target);
        } else {
            s32 t = rand() & 0x3FF;
            s32 v1 = t - 0x200;

            if (v1 < 0) {
                v1 = t - 0x500;
            } else {
                v1 = t + 0x100;
            }
            ((Unkstruct_801202A0 *)a0)->unkFC.s =
                (((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + v1) & 0xFFF;
        }
    }

    guess_StartActorSequence(a0, (void *)&D_801E1134);
}


#include "common.h"

void func_801863B8(s32 a0) {
    struct { s32 vx, vy, vz, pad; } vec;
    s32 v0;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s > 7) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +=
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          ((Unkstruct_801202A0 *)a0)->unkFC.s, 8);
    }

    vec.vx = CAST_SIGN(s16, a0, 0x6) - CAST_SIGN(s16, a0, 0x88);
    vec.vy = 0;
    vec.vz = CAST_SIGN(s16, a0, 0xE) - CAST_SIGN(s16, a0, 0x8C);
    Square0(&vec.vx, &vec.vx);

    if (vec.vx + vec.vz <= 0x8FFFF && func_8012BD3C(a0, 0x300, 0x24000) != 0) {
        func_801866C8(a0);
    } else {
        guess_SetForwardVelocity(a0, D_801D6198);
        v0 = ((s32 (*)(s32))func_8012CBA4)(a0);
        if ((v0 & 0x1000) != 0) {
            func_80131E00(a0, 0x12);
        } else if (v0 != 0x2000) {
            func_8012ADE4((u8 *)a0);
        }
        func_80185F88(a0);
        if (guess_TickWaitTimer(a0) != 0) {
            ((void (*)(s32))func_80186500)(a0);
        }
    }
}

    void func_80186500(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801E0FEC);
    }

void func_80186530(s32 param_1)
{
    LVec1CDC d;
    LVec1CDC *p;
    s32 v0;
    s32 v1;
    s32 r;
    s32 dx;
    s32 dz;
    void *s1_ptr;
    s32 tmp0;

    if ((((Unkstruct_801202A0 *)param_1)->unk34.u == 0) && ((((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) != 0)) {
        d.a = CAST_SIGN(s16, param_1, 0x6) - CAST_SIGN(s16, param_1, 0x88);
        d.b = 0;
        d.c = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
        Square0(&d.a, &d.a);

        if (d.a + d.c > 0x8FFFF) {
            v0 = 1;
        } else if (func_8012BD3C(param_1, 0x600, 0x24000) == 0) {
            v0 = 1;
        } else {
            func_801866C8(param_1);
            return;
        }

        ((Unkstruct_801202A0 *)param_1)->unk2.s = v0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA10;
        r = rand();
        p = &d;
        r = r & 0x1F;
        dx = CAST_SIGN(s16, param_1, 0x6);
        tmp0 = param_1 + 0x88;
        dz = *(s16 *)tmp0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = r + 0x28;

        p->b = 0;
        p->a = dx - dz;
        p->c = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
        Square0(&p->a, &p->a);

        s1_ptr = (void *)(param_1 + 0x88);
        if (d.a + d.c > 0x8FFFF) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = guess_YawToPoint((void *)(param_1 + 4), s1_ptr);
        } else {
            v0 = rand() & 0x3FF;
            v1 = v0 - 0x200;
            if (v1 >= 0) {
                v1 = v0 + 0x100;
            } else {
                v1 = v0 - 0x500;
            }
            v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = (v0 + v1) & 0xFFF;
        }

        guess_StartActorSequence(param_1, &D_801E1134);
    }
}

void func_801866C8(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    if (((Unkstruct_801202A0 *)a0)->unk86.u & 2) {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
        if (CAST_SIGN(u16, a0, 0x70) & 0x200) {
            guess_StartActorSequence(a0, &D_801E1AFC);
        } else {
            guess_StartActorSequence(a0, &D_801E11DC);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_StartActorSequence(a0, &D_801E1264);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
        ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
    }
}


#include "common.h"

void func_80186770(s32 param_1)
{
    struct { s32 vx, vy, vz, pad; } vec;
    s32 v;
    s32 d;
    void *target;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        v = guess_TurnStepToTarget(param_1, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += v;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0xF) {
            func_80142414(param_1, -0x78);
            guess_RequestSound(0x6A9, 0);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
            if ((((Unkstruct_801202A0 *)param_1)->unk86.u & 2) != 0) {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x28;
                if ((CAST_SIGN(u16, param_1, 0x70) & 0x200) != 0) {
                    guess_StartActorSequence(param_1, &D_801E1AFC);
                } else {
                    guess_StartActorSequence(param_1, &D_801E11DC);
                }
                ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                guess_StartActorSequence(param_1, &D_801E1264);
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x19;
                ((Unkstruct_801202A0 *)param_1)->unk86.u |= 2;
            }
        }
        break;
    case 1:
        v = guess_TurnStepToTarget(param_1, 6);
        (CAST_SIGN(u16 *, param_1, 0x20))[9] += v;
        guess_SetForwardVelocity(param_1, D_801D619C);
        d = ((s32 (*)(s32))func_8012CBA4)(param_1);
        if ((d & 0x1000) != 0) {
            func_80131E00(param_1, 0x12);
        } else if (d != 0x2000) {
            func_8012ADE4((u8 *)param_1);
        }
        func_80185F88(param_1);
        v = CAST_SIGN(u16, param_1, 0xFE) - 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = v;
        if ((v << 16) <= 0) {
            guess_SpawnActorType1C(param_1, 0);
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = 8;
        }
        if ((CAST_SIGN(u16, param_1, 0x70) & 0x200) != 0) {
            func_80186C38(param_1, 0x11);
        }
        target = (void *)(param_1 + 0x88);
        vec.vx = CAST_SIGN(s16, param_1, 6) - CAST_SIGN(s16, param_1, 0x88);
        vec.vy = 0;
        vec.vz = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
        Square0(&vec.vx, &vec.vx);
        if (vec.vx + vec.vz > 0x8FFFF || (d = guess_DistSqToPlayer(param_1), d > 0x24000)) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA10;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1F) + 0x28;
            vec.vx = CAST_SIGN(s16, param_1, 6) - CAST_SIGN(s16, param_1, 0x88);
            vec.vy = 0;
            vec.vz = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
            Square0(&vec.vx, &vec.vx);
            if (vec.vx + vec.vz > 0x8FFFF) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.s = guess_YawToPoint((void *)(param_1 + 4), target);
            } else {
                s32 t = rand() & 0x3FF;
                s32 off = t - 0x200;

                if (off < 0) {
                    off = t - 0x500;
                } else {
                    off = t + 0x100;
                }
                ((Unkstruct_801202A0 *)param_1)->unkFC.s =
                    (((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + off) & 0xFFF;
            }
            guess_StartActorSequence(param_1, &D_801E1134);
        }
        if ((CAST_SIGN(u16, param_1, 0x70) & 0x100) == 0) {
            if (func_8012BD3C(param_1, 0x400, 0x1000) != 0) {
                if ((CAST_SIGN(u16, param_1, 0x70) & 0xF00) == 0) {
                    ((void (*)(s32))func_80186B08)(param_1);
                } else {
                    func_80186B34(param_1);
                }
            }
        } else {
            if (func_8012BD3C(param_1, 0x400, 0x40000) != 0) {
                func_80186B7C(param_1);
            }
        }
        break;
    }
}

void func_80186B08(s32 arg0)
{
  unsigned char new_var2;
  int new_var4;
  s32 *new_var3;
  int new_var;
  new_var4 = new_var;
  new_var = 0x180000;
  ;
  ;
  func_80186BF0(new_var4, 0, (float) 0x14, &D_801E1334);
}

void func_80186B34(s32 a0) {

    func_80186BF0(a0, 3, 0x28, (s32)D_801E1C4C);
    D_801EFA78 = D_801D619C;
    guess_RequestSound(0x660, 0);
}

void func_80186B7C(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_017_801876AC.unk100 == 0) {
        func_80186BC4(a0);
    } else {
        func_80186BF0(a0, 5, 30, (s32)D_801E190C);
    }
}

    void func_80186BC4(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801E1A04);
    }

void func_80186BF0(s32 a0, s32 a1, s32 a2, s32 a3) {
    ((Unkstruct_801202A0 *)a0)->unk34.u = a1;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    guess_StartActorSequence(a0, (void *)a3);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = a2;
}

void func_80186C38(int param_1, int param_2) {
    ((int (*)(int, int *, int *, int))func_8012D5E4)(param_1, &D_801D61B0, &D_801D61B0 + 8, param_2);
}
