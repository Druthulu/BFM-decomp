#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_029.h"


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
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017DC70 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017DC70(s32 arg0)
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
    Prim_SC03_029_8017DC70 *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017DC70_2 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017DC70_3 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017DC70_2 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_029_8017DC70 *)part->unk10.v0.prim;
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

#define SHARED_FN func_8017EB50
#define SHARED_SLOT D_8018B568
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EB8C
#define SHARED_SLOT func_8017F0C8
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EBD0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017EBF4
#define SHARED_SLOT D_8018B570
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EC30
#define SHARED_SLOT func_8017F0F0
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EC74
#define SHARED_SLOT D_8018B578
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017ECB0
#define SHARED_SLOT func_8017F118
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017ECF0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017ED6C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017ED8C
#define SHARED_SLOT D_8018B584
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EDC8
#define SHARED_SLOT func_8017F140
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EE08
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017EE7C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017EE9C
#define SHARED_SLOT D_8018B590
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EED8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017EF4C
#define SHARED_SLOT D_8018B59C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017EF88
#include "../shared/ov/cls_f57f984e069f.h"
#undef SHARED_FN

#define SHARED_FN func_8017F024
#define SHARED_SLOT D_8018B5A8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F060
#define SHARED_SLOT func_8017F49C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F0A4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017F0C8
#define SHARED_SLOT D_8018B5B8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F0F0
#define SHARED_SLOT D_8018B5C4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F118
#define SHARED_SLOT D_8018B5C8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F140
#define SHARED_SLOT D_8018B5DC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F168
#define SHARED_SLOT D_8018B614
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F1A4(u8 *a0) {
    ((Unkstruct_80126B58 *)a0)->unkB0.u = (u32)D_801C8570;
    ((Unkstruct_80126B58 *)a0)->unkCC.u = (u32)D_801C8610;
    ((Unkstruct_80126B58 *)a0)->unk20C.u = 0;
    ((Unkstruct_80126B58 *)a0)->unk20E.u = 0;
    ((Unkstruct_80126B58 *)a0)->unk210.u = 0;
    func_80171990(a0);
}

void func_8017F1E4(s32 param_1) {
    s16 v0;

    guess_StartPadVibration(&D_8018B5B0);
    func_8017F3AC(param_1);
    if (func_8017F378(param_1) != 0) {
        v0 = ((Unkstruct_80126B58 *)param_1)->unk210.s;
        if (D_8018B602[v0 << 2] != 0) {
            ((Unkstruct_80126B58 *)param_1)->unkB0.s = (u32)&D_800D6078;
            ((Unkstruct_80126B58 *)param_1)->unkCC.u = (u32)&D_800D6118;
            ((Unkstruct_80126B58 *)param_1)->unk12E = 0;
            func_8014BF48();
            func_801722CC((s32 *)param_1);
            func_80171990((u8 *)param_1);
        } else {
            v0++;
            ((Unkstruct_80126B58 *)param_1)->unk210.s = v0;
            func_8017F378(param_1);
        }
    }
}

void func_8017F298(void *arg0) {
    Blk8 buffer;

    buffer = D_801D8018;

    if (((s32 (*)(u32, void *))func_80171CC4)(arg0, &buffer)) {
        func_801818EC();
        ((void (*)(u32))func_80171990)(arg0);
    }
    ((void (*)(void *))func_80172304)(arg0);
}

void func_8017F310(u32 arg0) {
    Blk8 buffer;

    buffer = D_801D8020;

    if (((s32 (*)(u32, void *))func_80171CC4)(arg0, &buffer)) {
        ((void (*)(u32))func_80171928)(arg0);
    }
}

s32 func_8017F378(param_1)
s32 param_1;
{
    return func_80171E08(param_1, (s32)&D_8018B5FC + (((Unkstruct_80126B58 *)param_1)->unk210.s << 3), 0xA);
}



// func_8017F3AC — MATCH (60 ins), match_one + rtu_match. Two levers:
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

#define SHARED_FN func_8017F3AC
#include "../shared/ov/cls_751e9d6e22f9.h"
#undef SHARED_FN

#define SHARED_FN func_8017F49C
#define SHARED_SLOT D_8018B5EC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F4C4(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x2D8;
    guess_g_MainCameraYawTarget = 0xE00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F724, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    *(UShortBlk_F4C4 *)&D_801274E8 = *(UShortBlk_F4C4 *)&guess_g_CameraFollowPos;
    func_8017F724((void *)((u8 *)guess_g_MainCamera));
}


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F590(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x38E;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F724, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    *(UnalignedShortBlock *)&D_801274E8 = *(UnalignedShortBlock *)&guess_g_CameraFollowPos;
    func_8017F724((void *)((u8 *)guess_g_MainCamera));
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017F658() {
    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x38E;
    guess_g_MainCameraYawTarget = 0xE00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F724, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    *(UShortBlk_F4C4 *)&D_801274E8 = *(UShortBlk_F4C4 *)&guess_g_CameraFollowPos;
    func_8017F724((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017F724
#define SHARED_SLOT D_8018B624
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017F760(s32 a0)
{
    UShortBlk_F760 sp10;
    UShortBlk_F760 sp18;
    s32 ang;
    s16 r;
    s16 *p;
    s16 d;

    sp18 = *(UShortBlk_F760 *)&D_801D8028;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        *(u8 *)(a0 + 5) = (*(u8 *)(a0 + 5) + 1) & 1;
    }
    *(s32 *)(a0 + 0x14) = D_8018B62C[*(u8 *)(a0 + 5)];

    sp10 = *(UShortBlk_F760 *)&guess_g_CameraFollowPos;
    ang = ratan2(sp10.vx, sp10.vz) & 0xFFF;

    if ((sp10.vx >= 0x601 && sp10.vx <= 0x8FF) && (sp10.vz >= -0x23F && sp10.vz <= 0x11F)) {
        *(s16 *)(a0 + 0x20) = 0x38E;
    } else if (sp10.vx < 0 || sp10.vz < -0x500) {
        *(s16 *)(a0 + 0x20) = 0x155;
        if (sp10.vy < -0x1C4) {
            sp10.vy = -0x1C4;
        }
        sp18.vy = sp10.vy;
        r = func_80013294(&sp10, &sp18);
        d = ang;
        if (d < 0xA00 && r > 0xAE0) {
            sp10.vx = 0;
            sp10.vz = 0xAE0;
            func_801872B4(d, &sp10, &sp10);
            sp10.vx >>= 3;
            sp10.vy >>= 3;
            sp10.vz >>= 3;
        }
    } else {
        if (*(s32 *)(a0 + 0x14) == 0x2BC) {
            *(s32 *)(a0 + 0x14) = 0x384;
        }
        *(s16 *)(a0 + 0x20) = 0x2D8;
    }

    sp18.vy = sp10.vy;
    r = func_80013294(&sp10, &sp18);
    if (r < 0x780) {
        sp10.vx = 0;
        sp10.vz = 0x780;
        func_801872B4(ang, &sp10, &sp10);
        sp10.vx >>= 3;
        sp10.vy >>= 3;
        sp10.vz >>= 3;
    }

    p = &D_801274E8;
    *p = guess_EaseToward(*p, sp10.vx, 4);
    D_801274EA = guess_EaseToward(D_801274EA, sp10.vy, 4);
    D_801274EC = guess_EaseToward(D_801274EC, sp10.vz, 4);
    func_8017FA84(a0, p, ang);
}

void func_8017FA2C(s32 a0)
{
    s16 *p = &guess_g_CameraFollowPos;

    func_8017FA84(a0, p, ratan2(*p, D_80126944) & 0xFFF);
}

extern s32 func_80012ABC(s16 a0, s16 a1, s32 a2);
extern void ApplyMatrixSV(void *m, void *vin, void *vout);

void func_8017FA84(s32 a0, s16* a1, u32 a2)
{
    s32 sp10[8];
    s16 sp30[3];
    u16 sp38[3];
    u16 sp40[3];

    *(s32 *)((s32)a0 + 0x08) = ((s16 (*)(s16, s16, s32))guess_EaseToward)(*(s16 *)((s32)a0 + 0x08), *(s16 *)((s32)a0 + 0x0C), 4);
    *(s32 *)((s32)a0 + 0x10) = ((s16 (*)(s16, s16, s32))guess_EaseToward)(*(s16 *)((s32)a0 + 0x10), *(s16 *)((s32)a0 + 0x14), 4);
    *(s16 *)((s32)a0 + 0x18) = func_80012ABC(*(s16 *)((s32)a0 + 0x18), *(s16 *)((s32)a0 + 0x20), 4);
    *(s16 *)((s32)a0 + 0x1A) = func_80012ABC(*(s16 *)((s32)a0 + 0x1A), *(s16 *)((s32)a0 + 0x22), 4);
    *(s16 *)((s32)a0 + 0x1C) = func_80012ABC(*(s16 *)((s32)a0 + 0x1C), *(s16 *)((s32)a0 + 0x24), 4);
    *(s16 *)((s32)a0 + 0x28) = ((s16 (*)(s16, s16, s32))guess_EaseToward)(*(s16 *)((s32)a0 + 0x28), *(s16 *)((s32)a0 + 0x2E), 0x10);
    *(s16 *)((s32)a0 + 0x2A) = ((s16 (*)(s16, s16, s32))guess_EaseToward)(*(s16 *)((s32)a0 + 0x2A), *(s16 *)((s32)a0 + 0x30), 0x10);
    *(s16 *)((s32)a0 + 0x2C) = ((s16 (*)(s16, s16, s32))guess_EaseToward)(*(s16 *)((s32)a0 + 0x2C), *(s16 *)((s32)a0 + 0x32), 0x10);

    *(s32 *)((s32)a0 + 0x48) = *(s16 *)((s32)a0 + 0x28) + ((SVECTOR *)a1)->vx;
    *(s32 *)((s32)a0 + 0x4C) = *(s16 *)((s32)a0 + 0x2A) + ((SVECTOR *)a1)->vy;
    *(s32 *)((s32)a0 + 0x50) = *(s16 *)((s32)a0 + 0x2C) + ((SVECTOR *)a1)->vz;

    sp40[0] = *(u16 *)((s32)a0 + 0x18);
    sp40[1] = *(u16 *)((s32)a0 + 0x1A) + a2;
    sp40[2] = *(u16 *)((s32)a0 + 0x1C);
    ((void (*)(u16 *, void *))func_80187478)(sp40, sp10);

    sp30[0] = 0;
    sp30[1] = 0;
    sp30[2] = *(s32 *)((s32)a0 + 0x10);
    ApplyMatrixSV(sp10, sp30, sp38);

    *(s32 *)((s32)a0 + 0x3C) = ((s16)sp38[0] >> 3) + *(s16 *)((s32)a0 + 0x28) + ((SVECTOR *)a1)->vx;
    *(s32 *)((s32)a0 + 0x40) = ((s16)sp38[1] >> 3) + *(s16 *)((s32)a0 + 0x2A) + ((SVECTOR *)a1)->vy;
    *(s32 *)((s32)a0 + 0x44) = ((s16)sp38[2] >> 3) + *(s16 *)((s32)a0 + 0x2C) + ((SVECTOR *)a1)->vz;
}

void func_8017FC50(void *param_1) {

    if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C & 1) {
        KR_AS(void, func_8017FF7C)();
    }
    func_801800D0(param_1);
    if (((Unkstruct_801202A0 *)param_1)->unk34 == 0) {
        D_8018B754[((Unkstruct_801202A0 *)param_1)->unk2](param_1);
    } else {
        D_8018B768[((Unkstruct_801202A0 *)param_1)->unk34](param_1);
    }
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);


void func_8017FCE0(void *a0) {
    if ((func_8012E504((s32)a0, 0x95) != 0) || ((guess_TestGameFlag(0x9D) & 0xFF) != 0)) {
        guess_FreeActorDuringSpawn(a0);
    } else if (guess_InitActorModel((s32)a0, (s32)D_8018B720) != 0) {
        func_80143970((s32)a0);
        guess_StartActorSequence((s32)a0, engData_8017EF34);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    }
}

void func_8017FD74(s32 a0) {
    *(s16 *)(a0 + 2) = 2;
    func_80132288(&D_801D9740, (s32 *)&D_8018B690, D_801ADB78);
}

void func_8017FDB4(s32 a0) {
    s32 v0 = guess_DistSqToPlayer(a0);
    if (v0 <= 0x11000) {
        *(s16 *)(a0 + 0x2) = 3;
    } else {
        func_8013240C((s32)&D_801D9740);
    }
}

void func_8017FE08(s32 a0) {
    CAST_ALIAS(s16, a0, 0x2) = 4;
    func_80132288(&D_801D9740, &D_8018B6E8, D_801ADB78);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
}

void func_8017FE60(s32 a0) {
    s32 v0;
    s32 v1;
    s32 base;
    s32 tbl;
    s32 tbl2;
    s32 i;

    if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
        if (((Unkstruct_801202A0 *)a0)->unk1C < 0xB) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val == 0) {
                i = 0;
                base = (s32)&D_8018B774;
                tbl2 = base + 8;
                tbl = base;
                for (; i < 0xC; i += 2) {
                    func_8012D5E4(a0, tbl, tbl2, 0x21);
                    tbl2 += 0x10;
                    tbl += 0x10;
                }
                ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val ^= 1;
            }
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C == 0xC) {
        guess_RequestSound(0xAD3, 0);
    }
    if (guess_TickWaitTimer(a0) != 0) {
        v1 = guess_DistSqToPlayer(a0);
        if (v1 < 0x7001) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            return;
        }
    }
    func_8013240C((s32)&D_801D9740);
}
