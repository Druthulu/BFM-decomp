#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_031.h"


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
extern s32  RotMatrixX(s32 a0, void *a1);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017DB5C — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017DB5C(s32 arg0)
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
    Prim_SC03_031_8017DB5C *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017DB5C *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017DB5C *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017DB5C *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC03_031_8017DB5C *)part->unk10.v0.prim;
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

#define SHARED_FN func_8017EA3C
#define SHARED_SLOT D_80185F78
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EA78
#define SHARED_SLOT func_8017ECC8
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EABC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017EAE0
#define SHARED_SLOT D_80185F80
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EB1C
#define SHARED_SLOT func_8017ECF0
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EB5C
#include "../shared/ov/cls_f57f984e069f.h"
#undef SHARED_FN

#define SHARED_FN func_8017EBF8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017EC18
#define SHARED_SLOT D_80185F8C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EC54
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017ECC8
#define SHARED_SLOT D_80185F98
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017ECF0
#define SHARED_SLOT D_80185FA4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017ED18(void) {
    D_80126954 = 0x12C;
    D_80126950 = 0x12C;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x2AA;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0x100;
    guess_SetMainCameraHandler((s32) func_8017EDBC, 0);
    func_8012A094((s32) ((u8 *)guess_g_MainCamera));
    func_8017EDBC((void *) ((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017EDBC
#define SHARED_SLOT D_80185FB8
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

extern u16 D_80126942;

void func_8017EDF8(s32 param_1) {
    s16 buf[3];
    s16 x;
    s16 y;
    s16 z;

    x = guess_g_CameraFollowPos;
    if (x < -0xA0) {
        buf[0] = -0xA0;
    } else if (x > 0xA00) {
        buf[0] = 0xA00;
    } else {
        buf[0] = x;
    }

    z = D_80126944;
    if (z < -0x8B0) {
        buf[2] = -0x8B0;
    } else if (z > 0x800) {
        buf[2] = 0x800;
    } else {
        buf[2] = z;
    }

    y = D_80126942;
    buf[1] = y;

    func_8017EE98(param_1, buf);
}



/* Local address-suffixed clones of the PSX MATRIX/SVECTOR layouts (cookbook: match_one's isolated
 * compile only has -Iinclude, so "../shared/engine_core.h" can't resolve from its scratch dir --
 * the host TU (src/ov_SC02_015/ov_SC02_015_jr_8017AE2C.c) already includes engine_core.h and
 * therefore already has the real MATRIX/SVECTOR in scope; these local names exist ONLY to let this
 * file compile standalone under match_one and carry zero risk of colliding with the host's globals
 * at integration time). Layout: m[3][3] (18B) + 2B pad + t[3] s32 (12B) = 0x20; vx/vy/vz/pad s16 = 8B. */

void func_8017EE98(s32 param_1, s16 *param_2) {

    MATRIX_8017D5C8_8017EE98 m1;
    SVECTOR_8017D5C8_8017EE98 svec_in;
    SVECTOR_8017D5C8_8017EE98 svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0x14) = engData_80181CEC[t];
    }

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_2[2];
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(param_1 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)svec_out.vz;
}

#define SHARED_FN func_8017F074
#define SHARED_SLOT D_80186150
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017F0B0(s32 param_1) {
    extern void (*D_801860AC[])(void);
    extern s32 guess_TestGameFlag(s32 arg);
    s32 idx;
    s32 v;

    if (guess_InitActorModel(param_1, (s32)&D_80186000[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 0x34]) == 0) {
        return;
    }
    idx = CAST_SIGN(u16, param_1, 0x70) >> 12;
    if ((u8)guess_TestGameFlag((s32)D_801860AC[idx]) == 0) {
        v = 1;
    } else if (idx == 5) {
        v = 7;
    } else {
        u16 *base = D_801860C4;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 8;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = base[idx * 4];
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = base[idx * 4 + 1];
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = base[idx * 4 + 2];
        goto end;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2 = v;
end:
    ((Unkstruct_801202A0 *)param_1)->unk75 = 1;
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)param_1, (s32)engData_8017EF34);
    guess_UpdateActorModelMatrix(param_1);
}

void func_8017F1B4(s32 param_1) {
    s32 mask;

    if (func_8012E778(param_1, 0x8200AA) != 1) {
        return;
    }
    mask = func_8014CB2C() & 0x7FFFFFFF;
    if (mask != 2) {
        return;
    }
    if ((CAST_SIGN(u16, param_1, 0x70) & 0xF) == mask) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 6;
        ((Unkstruct_801202A0 *)param_1)->unk1C = 3;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 2;
    }
}

void func_8017F23C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    func_8012B200(a0);
    guess_SetForwardVelocity((s32)a0, 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x41;
    guess_RequestSound(0x5C2, 0);
}

void func_8017F28C(void *arg0)
{
    u8 *s0 = arg0;
    s32 v1;
    s16 *s2;
    s32 i;

    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u += 0x10;

    guess_ApplyAccelAndVelocity((s32) s0);

    if (guess_TickWaitTimer((s32) s0) != 0) {
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_801202A0 *)s0)->unk2 = 4;
        s2 = (s16 *)(D_80186174 + ((CAST_SIGN(u16, s0, 0x70) & 0xF) << 3));
        for (i = 0; i < 5; i++) {
            func_8017BEBC((s32) s0, s2, 0);
        }
    }

    if (((Unkstruct_801202A0 *)s0)->unk1C == 0x38) {
        func_8013C9C4(D_80186114);
    }
}

    void func_8017F35C(u8 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x5;
        ((void (*)(s32 *))func_8012B200)((s32 *)a0);
        func_8017F860(a0);
    }


void func_8017F394(void *a0) {
    extern u8 D_801860AC[];

    s32 s0 = (s32)a0;
    s32 ret;
    s32 pad[2];

    ret = func_8012CC40((s32)a0, (((u16)((Unkstruct_801202A0 *)s0)->unk70 & 0xF) << 3) + (s32)D_8018609C);
    if (ret & 0x2000) {
        ((Unkstruct_801202A0 *)s0)->unk2 = 8;
        ((Unkstruct_801202A0 *)s0)->unk1C = 3;
        func_8013C9C4(D_80186100);
        guess_SetGameFlag(*(u32 *)((char *)D_801860AC + (((u16)((Unkstruct_801202A0 *)s0)->unk70 >> 12) << 2)), 1);
        guess_RequestSound(0x5C3, 0);
    }
}

void func_8017F428(s32 self) {

    extern void (*D_801860AC[])(void);
    V3_F428 sp18;
    V3_F428 sp20;
    s32 *temp;
    s32 w;
    s32 b;
    s32 b2;
    s32 d;
    s32 d2;
    s32 v;
    s32 i;

    ((Unkstruct_801202A0 *)self)->blkDC.f.unkDC.val += 0x40000;
    temp = CAST_SIGN(s32 *, self, 0x20);
    w = CAST_SIGN(u16, temp, 4) + *(u16 *)(self + 0xDE);
    CAST_ALIAS(u16, temp, 4) = w;
    if ((s16)w >= 0x500) {
        *(u16 *)&sp18.vx = guess_g_PlayerPosX;
        *(u16 *)&sp18.vy = guess_g_PlayerPosY;
        *(u16 *)&sp18.vz = guess_g_PlayerPosZ;
        sp20 = sp18;
        sp20.vy -= 0x50;
        if (func_80135888(CAST_SIGN(s32 *, self, 0x20), ((Unkstruct_801202A0 *)self)->unk58, (s32)&sp18, (s32)&sp20) != 0) {
            guess_SetPlayerHit(1, 0x4002, 0, 0xA, (s32)&sp20, (s32)&guess_g_BoxHitNormalX);
        }
        CAST_ALIAS(u16, temp, 4) = 0x500;
        ((Unkstruct_801202A0 *)self)->blkDC.f.unkDC.val = -(((Unkstruct_801202A0 *)self)->blkDC.f.unkDC.val >> 2);
        guess_RotTransSVWithObjMatrix(self, (s32)D_80186184, (s32)&sp18);
        sp20 = sp18;
        for (i = 0; i < 5; i++) {
            d = rand() % 96;
            b = sp18.vx;
            sp20.vx = (rand() & 1) ? b + d : b - d;
            d2 = rand() % 5;
            b2 = sp18.vz;
            sp20.vz = (rand() & 1) ? b2 + d2 : b2 - d2;
            func_801290DC(0x31, (u8 *)&sp20);
        }
        guess_RequestSound(0x651, 0);
        v = ((Unkstruct_801202A0 *)self)->unk1C - 1;
        ((Unkstruct_801202A0 *)self)->unk1C = v;
        if (v == 0) {
            ((Unkstruct_801202A0 *)self)->unk2 = 8;
            ((Unkstruct_801202A0 *)self)->unk58 = (s32)&(*(char *)D_80185FF0) | 0x40000000 | 0x20000000;
            ((Unkstruct_8001C9D0 *)*(s32 *)(self + 0x20))->head.unk20.s = (s32)&(*(char *)&D_801860F4);
            func_8017F95C(self);
            func_8012B260(self);
            guess_SetGameFlag((s32)D_801860AC[CAST_SIGN(u16, self, 0x70) >> 12], 1);
        }
    }
}


#include "common.h"

void func_8017F6B8(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 8;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x500;
    ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_80185FF0 | 0x40000000 | 0x20000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801860F4;
    func_8017F95C(a0);
    guess_UpdateActorModelMatrix(a0);
}

void func_8017F728(void *a0) {
    s16 v[3];
    s32 i;
    s32 b1, b2;
    s32 r1, r2;
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        v[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + D_8018609E[(u16)((Unkstruct_801202A0 *)a0)->unk70 & 0xF][0];
        for (i = 0; i < 10; i++) {
            r1 = rand() % 160;
            b1 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
            if (rand() & 1)
                t = b1 + r1;
            else
                t = b1 - r1;
            v[0] = t;
            r2 = rand() % 160;
            b2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;
            if (rand() & 1)
                t = b2 + r2;
            else
                t = b2 - r2;
            v[2] = t;
            func_801290DC(0x31, v);
        }
        (((Unkstruct_801202A0 *)a0)->unk1C)--;
    }
}

extern s32 D_800AE620[];

/* $v0 at exit: result of 0x800484EC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xE4, ov_SC03_031 objdump */
s32 func_8017F860(void* a0)
{
    Mat32 mat;
    s16 vec[4];
    s32 rot[4];
    s16 in[8];
    s32 ang;
    u16 *base;
    s32 idx;
    s32 t;

    base = D_801860C4;
    idx = (u16)((Unkstruct_801202A0 *)a0)->unk70 >> 12;
    in[1] = base[idx * 4 + 0];
    in[3] = base[idx * 4 + 1];
    in[5] = base[idx * 4 + 2];
    func_8012B77C((s32)&ang, (s32)(a0 + 4), (s32)in);
    t = ang;
    mat = *(Mat32 *)&D_800AE620;
    vec[2] = 0;
    vec[0] = t;
    vec[1] = t >> 16;
    RotMatrixZYX((s32)vec, (s32)&mat);
    rot[1] = 0;
    rot[0] = 0;
    rot[2] = 0xFFFE8000;
    ApplyMatrixLV((s32)&mat, (s32)rot, (s32)(a0 + 0x44));
}




extern s32 RotMatrixX(s32 a0, void *a1);
extern s32 D_800AE620[];

void func_8017F95C(s32 a0) {
    Mat32 mat;
    u16 buf[3];

    mat = *(Mat32 *)&D_800AE620;
    RotMatrixX(-0x300, &mat);
    gte_SetRotMatrix(&mat);
    gte_ldv0(&D_8018618C); gte_rtv0();
    gte_stsv(buf);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u  += buf[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += buf[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += buf[2];
}

#define SHARED_FN func_8017FA7C
#define SHARED_SLOT D_801861E0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FAB8(void *a0) {
    s32 s0;
    s32 r;
    s32 t;

    s0 = *(s32 *)((s32)a0 + 0x20);
    ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk28.s = 0x340;
    ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk2A.u = 0x100;
    ((Unkstruct_800B5BD8 *)s0)->head.unk20.s = (s32)&D_80186194;
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x65;
    CAST_WIDTH(s32, (s32)s0, 4) |= 0x70000000;
    if (*(s32 *)((s32)a0 + 0x2C) == 0) {
        t = 0x3000;
    } else {
        r = rand();
        t = (r % 4 + 2) * 0x1000;
    }
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = t;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = t;
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk10.u = 0x400;
    guess_StartPairSequence((s32)s0, (s32)((s32)a0 + 0x24), (s32)&D_801861A0);
    *(s16 *)((s32)a0 + 2) = 1;
}

void func_8017FB84(void *a0) {
    s32 v0;

    v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
    if (v0 == 0) {
        guess_AddVelocityToPos((S800D22E4 *)a0);
        v0 = guess_StepPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, (s32 *)((s32)a0 + 0x24));
        if (v0 != 0) {
            func_801292C8((u8 *)a0);
        }
    } else {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = v0 - 1;
    }
}

#define SHARED_FN func_8017FBE8
#define SHARED_SLOT D_80186298
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FC24(void *a0) {
    s32 v0;
    s32 ptr;

    ptr = (s32)&D_80186218[(CAST_SIGN(u16, (s32)a0, 0x70) & 1) * 0x34];
    ((Unkstruct_801202A0 *)a0)->unk78 = ptr;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = *(u16 *)(ptr + 2);
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        func_8001C810(v0, *(s32 *)(ptr + 4));
        ((Unkstruct_801202A0 *)a0)->unk58 = *(s32 *)(ptr + 8) | 0x50000000;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8040;
        ((Unkstruct_801202A0 *)a0)->unk75 = 1;
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x280, 0x1E0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)engData_8017EF34);
    }
}

void func_8017FD00(int param_1)
{
  short v1 = ((Unkstruct_801202A0 *)param_1)->unkFC.h;
  if (v1 == 1) {
    ((Unkstruct_801202A0 *)param_1)->unk2 = 2;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0;
  } else if (v1 == 2) {
    ((Unkstruct_801202A0 *)param_1)->unk2 = 4;
    guess_SetLocalVelocity(param_1, (u32)(CAST_SIGN(u16, param_1, 0x70) & 1) * 12 + (u32)&D_80186280);
    CAST_WIDTH(int, param_1, 4) += CAST_WIDTH(int, param_1, 0x10) * 0x40;
    CAST_WIDTH(int, param_1, 8) += ((Unkstruct_801202A0 *)param_1)->unk14.val * 0x40;
    CAST_WIDTH(int, param_1, 0xc) += CAST_WIDTH(int, param_1, 0x18) * 0x40;
    if (((Unkstruct_801202A0 *)param_1)->unk70 == 0) {
      ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0x800;
      ((Unkstruct_801202A0 *)param_1)->unk58 = (u32)&D_80186208 | 0x40000000 | 0x10000000;
    } else {
      ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0;
    }
  }
}


#include "common.h"

void func_8017FDE4(void *a0) {
    s32 s0 = (s32)a0;

    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    func_8012B200(a0);
    guess_SetLocalVelocity(s0, (s32)&D_80186280[(CAST_SIGN(u16, (s32)a0, 0x70) & 1) * 3]);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x40;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    guess_RequestSound(0x5C4, 0);
}

void func_8017FE54(void *arg)
{
    u8 *s1 = arg;

    guess_ApplyAccelAndVelocity((s32) s1);
    if (guess_TickWaitTimer((s32) s1)) {
        ((Unkstruct_801202A0 *)s1)->unk2 = 4;
    }
    if (((Unkstruct_801202A0 *)s1)->unk1C & 7) {
        return;
    }
    {
        s32 v = CAST_SIGN(s16, s1, 6);
        s16 buf[3];
        s32 s0;
        s32 one;
        u8 *r;
        buf[0] = (CAST_SIGN(u16, s1, 0x70) & 1) ? v + 0x80 : v - 0x80;
        s0 = -0x280;
        buf[1] = -0x202;
        buf[2] = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u;
        one = 1;
        do {
            r = func_801290DC(0x31, (u8 *) buf);
            if (r) {
                *(s32 *)(r + 0x2C) = one;
                *(u16 *)(r + 0xE) += s0;
            }
            s0 += 0x80;
        } while (s0 < 0x300);
    }
}


#define SHARED_FN func_8017FF18
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017FF20(void *a0) {
    u8 *p = guess_g_ObjectTable;
    s32 i;

    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0xE5) {
            ((Unkstruct_801202A0 *)p)->unkFC.h = (s32)a0 + 1;
        }
        p += 0x10C;
    }

    if (a0 == NULL) {
        func_8013C9C4(&D_801862AC);
    }
}

#define SHARED_FN func_8017FF88
#define SHARED_SLOT D_80186434
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FFC4(void *a0) {
    (*(u16 *)((s32)a0 + 0xFC))++;
    D_80186498[*(u16 *)((s32)a0 + 2)]();
}

void func_80180008(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unkFC.h = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h + 1;
    D_801864FC[((Unkstruct_801202A0 *)a0)->unk2]();
}

void func_8018004C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unkFC.h = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h + 1;
    D_80186560[((Unkstruct_801202A0 *)a0)->unk2]();
}

void func_80180090(a0)
void *a0;
{
    (*(u16 *)((s32)a0 + 0xFC))++;
    D_801865C4[*(u16 *)((s32)a0 + 2)]();
}

#define SHARED_FN func_801800D4
#define SHARED_SLOT D_80186618
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80180110
#include "../shared/ov/cls_eaa319ab663c.h"
#undef SHARED_FN

void func_8018011C(void *a0) {
    s32 v;

    v = guess_GetStoryProgress();
    if (v == 0x96) {
        func_8012C51C(D_801862FC, (s32)a0);
        func_8012C51C(&D_80186310, (s32)a0);
        func_8012C51C(&D_80186324, (s32)a0);
        func_8012C51C(&D_80186338, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
    } else {
        v = guess_GetStoryProgress();
        if ((u32)v >= 0xA0) {
            func_8017FF20((void *)1);
        }
        guess_FreeActor(a0);
    }
}

void func_801801C0(s32 param_1)
{
    if ((*(s16 *)&guess_g_PlayerPosZ) >= 0x800) {
        *(s16 *)(param_1 + 2) = 3;
        func_80178B18(param_1, &D_8018634C);
        func_801746DC();
    }
}

void func_80180204(void *arg0) {
    switch (((Unkstruct_801202A0 *)arg0)->unkF8.val) {
    case 1:
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val ^= 1;
        break;
    case 2:
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kcls_9e05b01e804c.unkE0 ^= 1;
        break;
    case 3:
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kcls_9e05b01e804c.unkE4 ^= 1;
        break;
    case 4:
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kcls_9e05b01e804c.unkE8 ^= 1;
        break;
    case 5:
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = 2;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kcls_9e05b01e804c.unkE0 = 2;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kcls_9e05b01e804c.unkE4 = 2;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kcls_9e05b01e804c.unkE8 = 2;
        break;
    }
    ((Unkstruct_801202A0 *)arg0)->unkF8.val = 0;

    if (func_801789AC(arg0) == 1) {
        func_80029514(0xA0);
        ((void (*)(void *))func_80178D18)(arg0);
        guess_FreeActor(arg0);
    }
}

void func_801802E4(a0)
void *a0;
{
    void *s0;
    s32 v0;
    s32 v1;

    s0 = a0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        v1 = 0x4000;

        guess_InitModelObjectKind3(v0, (s32)&D_80186444);
        guess_StartActorSequence((s32 *)s0, (s32)&D_80186450);
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unkC1 = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk18.u = v1;
        do { ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk1A.u = v1; } while (0);
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = v1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 4) = (s32)(0x1000000 >> 16) << 16;
        ((Unkstruct_801202A0 *)s0)->unk1C = 0x20;
        ((Unkstruct_801202A0 *)s0)->unkFC.h = 0;
    }
}

void func_801803AC(param_1)
s32 param_1;
{
    u16 idx;

    idx = ((u16)((Unkstruct_801202A0 *)param_1)->unkFC.h >> 1) % 6;
    guess_AllocRenderWorkRecord((s32)D_80186460[idx]);

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + -8;
    if (--((Unkstruct_801202A0 *)param_1)->unk1C == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 2;
    }
}

void func_8018043C(void *a0)
{
    s32 v1;
    u16 h;

    v1 = ((Unkstruct_801202A0 *)*(u32 *)((u8 *)a0 + 0x64))->blkDC.f.unkDC.val;
    switch (v1) {
    case 0:
        guess_AllocRenderWorkRecord((s32)&D_801A46CC);
        break;
    case 1:
        h = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h;
        guess_AllocRenderWorkRecord(*(s32 *)((u8 *)D_80186478 + ((h << 1) & 0x1C)));
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        ((Unkstruct_801202A0 *)*(u32 *)((u8 *)a0 + 0x64))->blkDC.f.unkDC.val = 0;
        break;
    }
}


#include "common.h"

void func_801804EC(void *a0)
{
    u16 h;

    guess_AllocRenderWorkRecord(*(s32 *)((u8 *)D_80186478 + (((u16)((Unkstruct_801202A0 *)a0)->unkFC.h << 1) & 0x1C)));
    h = (u16)((Unkstruct_801202A0 *)a0)->unkFE.h + 0x40;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = h;
    if ((s16)h >= 0x201 || (s16)h < 0x600) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 8;
    }
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 2;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = -0x32B - ((rsin(CAST_SIGN(s16, (u8 *)a0, 0xFE)) << 6) >> 12);
    if (CAST_SIGN(s16, (u8 *)a0, 0xFE) == 0x800) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        func_8017FF20((void *)0);
        guess_RequestSound(0x63F, 0);
    }
}

void func_801805B8(void *a0)
{
    void *s0;
    s32 v0;
    s32 v1;


    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        v1 = 0x4000;

        guess_InitModelObjectKind3(v0, (s32)&D_801864A8);
        guess_StartActorSequence((s32 *)a0, (s32)&D_801864B4);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = v1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = v1;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = v1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) = (s32)(0x1000000 >> 16) << 16;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
    }
}

void func_80180680(param_1)
s32 param_1;
{
    u16 idx;

    idx = ((u16)((Unkstruct_801202A0 *)param_1)->unkFC.h >> 1) % 6;
    guess_AllocRenderWorkRecord((s32)D_801864C4[idx]);

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + -8;
    if (--((Unkstruct_801202A0 *)param_1)->unk1C == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 2;
    }
}

void func_80180710(a0)
void *a0;
{
    s32 v1;
    u16 h;

    v1 = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xE0);
    switch (v1) {
    case 0:
        guess_AllocRenderWorkRecord((s32)&D_801AA18C);
        break;
    case 1:
        h = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h;
        guess_AllocRenderWorkRecord(*(s32 *)((u8 *)D_801864DC + ((h << 1) & 0x1C)));
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xE0) = 0;
        break;
    }
}

void func_801807C0(void *a0)
{
    u16 h;

    guess_AllocRenderWorkRecord(*(s32 *)((u8 *)D_801864DC + (((u16)((Unkstruct_801202A0 *)a0)->unkFC.h << 1) & 0x1C)));
    h = (u16)((Unkstruct_801202A0 *)a0)->unkFE.h + 0x40;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = h;
    if ((s16)h >= 0x201 || (s16)h < 0x600) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 8;
    }
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 2;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = -0x32B - ((rsin(CAST_SIGN(s16, (u8 *)a0, 0xFE)) << 6) >> 12);
    if (CAST_SIGN(s16, (u8 *)a0, 0xFE) == 0x800) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
    }
}


#include "common.h"

void func_80180878(void *a0)
{
    void *s0;
    s32 v0;
    s32 v1;


    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        v1 = 0x4000;

        guess_InitModelObjectKind3(v0, (s32)&D_8018650C);
        guess_StartActorSequence((s32 *)a0, (s32)&D_80186518);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = v1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = v1;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = v1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) = (s32)(0x1000000 >> 16) << 16;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
    }
}

void func_80180940(param_1)
s32 param_1;
{
    u16 idx;

    idx = ((u16)((Unkstruct_801202A0 *)param_1)->unkFC.h >> 1) % 6;
    guess_AllocRenderWorkRecord((s32)D_80186528[idx]);

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + 8;
    if (--((Unkstruct_801202A0 *)param_1)->unk1C == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 2;
    }
}

void func_801809D0(a0)
void *a0;
{
    s32 v1;
    u16 h;

    v1 = ((Unkstruct_801202A0 *)*(u32 *)((u8 *)a0 + 0x64))->blkDC.f.extC.kcls_9e05b01e804c.unkE4;
    switch (v1) {
    case 0:
        guess_AllocRenderWorkRecord((s32)&D_801AFC4C);
        break;
    case 1:
        h = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h;
        guess_AllocRenderWorkRecord(*(s32 *)((u8 *)D_80186540 + ((h << 1) & 0x1C)));
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        ((Unkstruct_801202A0 *)*(u32 *)((u8 *)a0 + 0x64))->blkDC.f.extC.kcls_9e05b01e804c.unkE4 = 0;
        break;
    }
}

void func_80180A80(void *a0)
{
    u16 h;

    guess_AllocRenderWorkRecord(*(s32 *)((u8 *)D_80186540 + (((u16)((Unkstruct_801202A0 *)a0)->unkFC.h << 1) & 0x1C)));
    h = (u16)((Unkstruct_801202A0 *)a0)->unkFE.h + 0x40;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = h;
    if ((s16)h >= 0x201 || (s16)h < 0x600) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 8;
    }
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 2;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = -0x32B - ((rsin(CAST_SIGN(s16, (u8 *)a0, 0xFE)) << 6) >> 12);
    if (CAST_SIGN(s16, (u8 *)a0, 0xFE) == 0x800) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
    }
}

void func_80180B38(a0)
void *a0;
{
    void *s0;
    s32 v0;
    s32 v1;

    s0 = a0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        v1 = 0x4000;

        guess_InitModelObjectKind3(v0, (s32)&D_80186570);
        guess_StartActorSequence((s32 *)s0, (s32)&D_8018657C);
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unkC1 = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk18.u = v1;
        do { ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk1A.u = v1; } while (0);
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = v1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 4) = (s32)(0x1000000 >> 16) << 16;
        ((Unkstruct_801202A0 *)s0)->unk1C = 0x20;
        ((Unkstruct_801202A0 *)s0)->unkFC.h = 0;
    }
}

void func_80180C00(s32 param_1)
{
    u16 idx;

    idx = ((u16)((Unkstruct_80180C00 *)param_1)->unkFC.h >> 1) % 6;
    guess_AllocRenderWorkRecord((s32)D_8018658C[idx]);

    ((Unkstruct_80180C00 *)param_1)->unk4.i.hi.u = ((Unkstruct_80180C00 *)param_1)->unk4.i.hi.u + 8;
    if (--((Unkstruct_80180C00 *)param_1)->unk1C == 0) {
        ((Unkstruct_80180C00 *)param_1)->unk2 = 2;
    }
}

void func_80180C90(void *a0)
{
    s32 v1;
    u16 h;

    v1 = ((Unkstruct_801202A0 *)*(u32 *)((u8 *)a0 + 0x64))->blkDC.f.extC.kcls_9e05b01e804c.unkE8;
    switch (v1) {
    case 0:
        guess_AllocRenderWorkRecord((s32)&D_801B570C);
        break;
    case 1:
        h = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h;
        guess_AllocRenderWorkRecord(*(s32 *)((u8 *)D_801865A4 + ((h << 1) & 0x1C)));
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        ((Unkstruct_801202A0 *)*(u32 *)((u8 *)a0 + 0x64))->blkDC.f.extC.kcls_9e05b01e804c.unkE8 = 0;
        break;
    }
}

void func_80180D40(void *a0)
{
    u16 h;

    guess_AllocRenderWorkRecord(*(s32 *)((u8 *)D_801865A4 + (((u16)((Unkstruct_801202A0 *)a0)->unkFC.h << 1) & 0x1C)));
    h = (u16)((Unkstruct_801202A0 *)a0)->unkFE.h + 0x40;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = h;
    if ((s16)h >= 0x201 || (s16)h < 0x600) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 8;
    }
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 2;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = -0x32B - ((rsin(CAST_SIGN(s16, (u8 *)a0, 0xFE)) << 6) >> 12);
    if (CAST_SIGN(s16, (u8 *)a0, 0xFE) == 0x800) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
    }
}

void func_80180DF8(s32 a0) {

    s32 s0 = a0;

    if (guess_InitActorModel(a0, (s32)D_801865E4)) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4 = 1;
        guess_StartActorSequence((s32 *)s0, (s32)engData_8017EF34);
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
    }
}


#define SHARED_FN func_80180E54
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80180E5C
#include "../shared/ov/cls_9dbe668f97c6.h"
#undef SHARED_FN


u8 func_80180E7C(u32 arg0) {
    u8 ret;

    ret = 0x21;
    if ((u32)(arg0 - 0x96) >= 0x32) {
        ret = 0x18;
    }
    return ret;
}

#define SHARED_FN func_80180E98
#include "../shared/ov/cls_01aff3bded90.h"
#undef SHARED_FN

void func_80180F0C(s32 a0) {
    SV_ in;
    SV_ out;
    s32 v0;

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
        ((Unkstruct_801202A0 *)a0)->unk2 = 8;
        ((Unkstruct_801202A0 *)a0)->unk98 = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unkC4 & 4) {
        func_80180FE4(a0);
    } else {
        func_80181030(a0);
    }
}

void func_80180FE4(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 5;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xAA10;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801BF57C);
    guess_ClearVelocityAndSetGravity(a0);
}


#include "common.h"

void func_80181030(s32 param_1) {
    s32 d[3];
    void *target = (void *)(param_1 + 0x88);

    ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0xAA10;
    ((Unkstruct_801202A0 *)param_1)->unk1C = (rand() & 0x1F) + 0x24;

    d[0] = CAST_SIGN(s16, param_1, 0x6) - *(s16 *)target;
    d[1] = 0;
    d[2] = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
    Square0(d, d);

    if (d[0] + d[2] > 0x8FFFF) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = guess_YawToPoint((void *)(param_1 + 0x4), target);
    } else {
        s32 t = rand() & 0x3FF;
        s32 v1 = t - 0x200;

        if (v1 < 0) {
            v1 = t - 0x500;
        } else {
            v1 = t + 0x100;
        }
        ((Unkstruct_801202A0 *)param_1)->unkFC.h =
            (((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + v1) & 0xFFF;
    }

    guess_ClearVelocityAndSetGravity(param_1);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)param_1, (s32)&D_801BF164);
}

    void func_80181138(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        guess_StartActorSequence((s32 *)a0, (s32)&D_801BF01C);
    }

void func_80181168(void *a0) {

    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    if (((Unkstruct_801202A0 *)a0)->unk86 & 2) {
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x28;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801BF20C);
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801BF294);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x19;
        ((Unkstruct_801202A0 *)a0)->unk86 |= 2;
    }
}


#include "common.h"

void func_801811EC(void *a0)
{
    s32 v;
    unsigned short *p;
    s16 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        v = guess_TurnStepToTarget((s32)a0, 4);
        p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
        *p = (unsigned short)(*p + v);

        if (((Unkstruct_801202A0 *)a0)->unk1C == 0xF) {
            func_80142414((s32)a0, -0x78);
            guess_RequestSound(0x6A9, 0);
        }

        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
            if ((((Unkstruct_801202A0 *)a0)->unk86 & 0x2) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk34 = 1;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x28;
                ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801BF20C);
                ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34 = 0;
                ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801BF294);
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x19;
                ((Unkstruct_801202A0 *)a0)->unk86 = ((Unkstruct_801202A0 *)a0)->unk86 | 0x2;
            }
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk1C >= 0x16) {
            v = guess_TurnStepToTarget((s32)a0, 6);
            p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
            *p = (unsigned short)(*p + v);
        }

        guess_SetForwardVelocity((s32)a0, D_801B6E34);

        if (((s32 (*)(s32))func_8012CBA4)((s32)a0) != 0x2000) {
            func_8012ADE4((u8 *)a0);
        }

        t = CAST_SIGN(u16, (s32)a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = t;
        if (t <= 0) {
            guess_SpawnActorType1C((s32)a0, 0);
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 8;
        }

        if (guess_TickWaitTimer((s32)a0) != 0) {
            func_80181030((s32)a0);
        }

        if (func_8012BD3C((s32)a0, 0x200, 0x1000) != 0) {
            func_801813B4((s32)a0);
        }
        break;
    }
}

void func_801813B4(param_1)
int param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk2 = 4;
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    guess_StartActorSequence(param_1, &D_801BF364);
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x14;
}


void func_801813F8(void *a0) {
    s32 base = (s32)a0;
    s32 ptr;
    s32 ret;

    switch (((Unkstruct_801202A0 *)base)->unk34) {
    case 0:
        if (((Unkstruct_801202A0 *)base)->unk1C == 7) {
            func_8012D5E4(base, (s32)D_801B6EC4, (s32)D_801B6EC4 + 8, 0xB);
        }
        break;
    case 1:
        ret = guess_TurnStepToTarget(base, 6);
        ptr = ((Unkstruct_801202A0 *)base)->unk20.p;
        ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u += ret;
        break;
    case 2:
        if (((Unkstruct_801202A0 *)base)->unk1C == 0xA) {
            func_8012D5E4(base, (s32)D_801B6EC4, (s32)D_801B6EC4 + 8, 0xB);
        }
        break;
    }

    if (guess_TickWaitTimer(base) == 0) {
        return;
    }

    switch (((Unkstruct_801202A0 *)base)->unk34) {
    case 0:
        if (func_8012BD3C(base, 0x400, 0x4000) == 0) {
            goto state_off;
        }
        ((Unkstruct_801202A0 *)base)->unk34 = 1;
        guess_StartActorSequence((s32 *)base, (s32)D_801BEF74);
        ((Unkstruct_801202A0 *)base)->unk1C = 0xA;
        break;
    case 1:
        ((Unkstruct_801202A0 *)base)->unk34 = 2;
        ((Unkstruct_801202A0 *)base)->unk1C = 0x18;
        guess_StartActorSequence((s32 *)base, (s32)D_801BF42C);
        break;
    case 2:
    state_off:
        ((Unkstruct_801202A0 *)base)->unk2 = 2;
        ((Unkstruct_801202A0 *)base)->unk34 = 0;
        guess_StartActorSequence((s32 *)base, (s32)&D_801BF01C);
        break;
    }
}


void func_8018156C(void *a0) {
    s32 *tbl;

    tbl = (s32 *)D_801B6ED8;
    if ((CAST_SIGN(u16, (s32)a0, 0x70) & 0x2000) == 0) {
        tbl = (s32 *)((s32)tbl + 0xC);
    }
    ((Unkstruct_801202A0 *)a0)->unk2 = 7;

    guess_StartActorSequence((s32 *)a0, tbl[0]);
    guess_UpdateActorModelMatrix((s32)a0);
    func_8012B200((u8 *)a0);
    guess_SetForwardVelocity((s32)a0, tbl[1]);
    ((Unkstruct_801202A0 *)a0)->unk1C = tbl[2];
}


#include "common.h"

void func_801815EC(s32 arg0) {
    void (*handler)(s32);
    s32 val;

    /* Load dispatch function from table indexed by field at +0x2 */
    handler = (void (*)(s32))D_801B6EF0[((Unkstruct_801202A0 *)arg0)->unk2];
    handler(arg0);

    /* Check field at +0x0 */
    if (((Unkstruct_801202A0 *)arg0)->unk0 == 0)
        return;

    if (func_8012C044(arg0)) {
        /* Read field at +0xC1, set field at +0x100 */
        val = ((Unkstruct_801202A0 *)arg0)->unkC1;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_031_801815EC.unk100 = 1;
        if (val == 5 || val == 0xD || val == 0xB || val == 0xE) {
            func_8002AC00(0x7);
        }
        ((void (*)(s32))func_8012C098)(arg0);
    }
}

#define SHARED_FN func_80181690
#include "../shared/ov/cls_4e9c3afddc2b.h"
#undef SHARED_FN

#define SHARED_FN func_801816B4
#include "../shared/ov/cls_32c6b6a7019d.h"
#undef SHARED_FN

void func_801816E4(s32 a0)
{
    func_8012CBF4(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        func_80181030(a0);
    }
}

void func_80181728(s32 a0) {
    s32 ret;
    s32 v0;

    if (((Unkstruct_801202A0 *)a0)->unk1C >= 4) {
        v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ret = guess_GetAngleStepToward(CAST_SIGN(s16, v0, 0x12), ((Unkstruct_801202A0 *)a0)->unkFC.h, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += ret;
    }
    guess_SetForwardVelocity(a0, D_801B6E30);
    if (((s32 (*)(s32))func_8012CBA4)(a0) != 0x2000) {
        func_8012ADE4((u8 *)a0);
    }
    if (guess_TickWaitTimer(a0) != 0) {
        func_80181138((short *)a0);
    }
}

void func_801817D0(a0)
s32 a0;
{
    s32 s0 = a0;
    s32 d[3];

    if (((Unkstruct_801202A0 *)s0)->unk34 == 0 && (((Unkstruct_801202A0 *)s0)->unk72 & 0x4000)) {
        d[0] = CAST_SIGN(s16, s0, 0x6) - CAST_SIGN(s16, s0, 0x88);
        d[1] = 0;
        d[2] = CAST_SIGN(s16, s0, 0xE) - CAST_SIGN(s16, s0, 0x8C);
        Square0(d, d);
        if (d[0] + d[2] <= 0x8FFFF && guess_DistSqToPlayer(s0) <= 0x10000) {
            ((void (*)(s32))func_80181168)(s0);
        } else {
            func_80181030(s0);
        }
    }
}

void func_80181894(void *a0) {
    s32 s0 = (s32)a0;
    s32 v0 = guess_DistSqToPlayer(s0);
    if (v0 < D_801B6ED4) {
        guess_ShowObjectModel(s0);
        func_8018156C(s0);
    }
}

void func_801818E4(s32 a0) {
    s32 v0;

    guess_ApplyAccelAndVelocity(a0);
    if (CAST_SIGN(u16, a0, 0x70) & 0x2000) {
        v0 = CAST_SIGN(u16, a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = v0;
        if ((s16)v0 <= 0) {
            guess_SpawnActorType1C(a0, 0);
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 8;
        }
    }
    if (guess_TickWaitTimer(a0)) {
        ((Unkstruct_801202A0 *)a0)->unk86 |= 2;
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        if (((Unkstruct_801202A0 *)a0)->unk86 & 2) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 1;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x28;
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, &(*(s16 *)D_801BF20C));
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk34 = 0;
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, &(*(s16 *)D_801BF294));
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x19;
            ((Unkstruct_801202A0 *)a0)->unk86 |= 2;
        }
    }
}

void func_801819D0(s32 a0) {
    u8 val;
    s16 field_a;
    s16 field_100;
    s32 result;

    field_a = CAST_SIGN(s16, a0, 0xA);
    if (field_a >= 0x10) {
        field_100 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_031_801815EC.unk100;
        if (field_100 == 0) {
            func_8002A04C(a0);
        }
        val = ((u8 *)a0)[0xC1];
        if (val == 5 || val == 0xD || val == 0xB || val == 0xE) {
            func_8002AC00(0x7);
        }
        ((void (*)(s32))func_8012C098)(a0);
    } else {
        result = ((s32 (*)(s32))func_8012CBF4)(a0);
        if ((result & 0x2000) != 0) {
            if ((result & 0x1000) != 0) {
                func_80131E00((Unkstruct_801202A0 *)a0, 0x12);
            } else {
                func_80181030(a0);
            }
        }
    }
}


void func_80181A98(void *a0) {

    if (guess_InitActorModel((s32)a0, (s32)D_801B6E48) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = -1;
        ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801B6E7C;
        func_80143970((s32)a0);
        guess_SnapActorToGround((u8 *)a0);
        if (CAST_SIGN(u16, (s32)a0, 0x70) & 0x6000) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 6;
            guess_StartActorSequence((s32 *)a0, (s32)&D_801BF01C);
            guess_HideObjectModel((u8 *)a0);
        } else {
            func_80181030((s32)a0);
        }
    }
}

#define SHARED_FN func_80181B3C
#define SHARED_SLOT D_801BFB74
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_80181B78(void *a0) {

    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801BF864);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801BF8CC[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80182224);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70 = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, engData_8017EF34);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}




#define SHARED_FN func_80181C4C
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#define SHARED_FN func_80181C74
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_80181C7C(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801BFAB0 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801BFA98 = 0;
                D_801BFA9C = D_801BFA14[v0];
            } else {
                D_801BFA9C = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801BFA14[v0], 1);
                D_801BFA98 = 2;
            }
        } else {
            D_801BFAB0 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801BFA98 = 0;
            D_801BFA9C = D_801BF990[v0];
        }

        func_80178CBC(a0, &D_801BFAC4);
    } else {
        p = &D_801BFB30;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC(a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
    ((Unkstruct_801202A0 *)a0)->unk70 |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 guess_TestGameFlag(s32 arg);

void func_80181DC8(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC(arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801BF8CC[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801BF8CC[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80181FCC() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70 &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
    }
}

#define SHARED_FN func_80181EE8
#include "../shared/ov/cls_d43aa6bd9c33.h"
#undef SHARED_FN


#define SHARED_FN func_80181F14
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80181F24
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_80181F34(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801BF8CC[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_80181F74
#include "../shared/ov/cls_7d0cdae03069.h"
#undef SHARED_FN

#define SHARED_FN func_80181FA8
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_80181FCC(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801BF8CC[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

#define SHARED_FN func_80182030
#define SHARED_SLOT D_801BFB9C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018206C(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801BF898) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801C025C);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801C003C);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_801820F4(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h != (s16)((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801C004C);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801C0154);
        CAST_ALIAS(u16, (s32)a0, 0x5C) = 0x8C00;
    }
}



/* func_801821B4 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801C025C, else
 * D_801C003C), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `((void (*)(s32, void *))guess_StartActorSequence)(entity, D_801C025C / D_801C003C)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_801821B4(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.h == 1) {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801C025C);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801C003C);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8(void);

s32 aF8018A224(void *) __asm__("func_80182224");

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

    RotTransSV(D_801BFB8C, sv0, &flag);
    RotTransSV(D_801BFB8C + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2 = 3;
    func_80178BF8();
    return (s32)func_80172710;
}





