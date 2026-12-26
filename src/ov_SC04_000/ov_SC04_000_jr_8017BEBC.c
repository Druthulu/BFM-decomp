#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_000.h"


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
extern s32 func_80013328(s32 a0, s32 a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern s32 func_800D0F4C(s32 a0);
extern void func_800D0C48(s32 a0);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern int func_800D0F8C(int a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);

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
    Prim_SC04_000_8017BEBC *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017BEBC_18 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017BEBC_18 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017BEBC_18 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC04_000_8017BEBC *)part->unk10.v0.prim;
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



/* func_8017CD9C — ov_SC02_027_jr_8017AE2C (76 ins)
 * Decls copied VERBATIM from the TU:
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:168  ApplyMatrixSV
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:1698 RotMatrixYXZ
 * D_801A9A68..D_801A9A90 are NOT declared anywhere in the TU (grepped whole file).
 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017CD9C(Unkstruct_801202A0 *param_1, s32 param_2)
{

    /* 8-byte short-only vector (SVECTOR); 32-byte MATRIX_L48 (t[] at +0x14) */

    SV4_L_8017CD9C vec;                              /* sp+0x10 */
    MTX_L_8017CD9C mtx;                              /* sp+0x18 */
    s32 obj = param_1->unkCC.val;
    s32 prim = param_1->unk20.val;
    s32 mode;
    s32 val;
    s32 hi;
    s32 code;
    s32 t;

    if ((s16)param_2 != 0) {
        mode = 0x40000000;
        val = 0x1000;
    } else {
        mode = 0x50000000;
        val = 0x1333;
    }
    code = *(s32 *)(prim + 4) & 0xCFFFFFFF;
    hi = 0x40000000;
    *(s32 *)(prim + 4) = code | (mode | hi);

    if (*(u16 *)(param_1->unkCC.val) != 0) {
        *(s16 *)(obj + 0x1A) = val;
        *(s16 *)(obj + 0x18) = val;
    }

    t = param_1->unkFC.u + 0x80;
    param_1->unkFC.u = t;
    vec.vx = t;
    t = param_1->unkFE.u + 0x100;
    param_1->unkFE.u = t;
    vec.vy = t;
    vec.vz = 0;
    RotMatrixYXZ(&vec, &mtx);

    vec.vy = 0;
    vec.vx = 0;
    vec.vz = 0x100;
    ApplyMatrixSV(&mtx, &vec, &vec);

    D_801A9A88 = vec.vx;
    D_801A9A78 = vec.vx;
    D_801A9A68 = vec.vx;
    D_801A9A8C = vec.vy;
    D_801A9A7C = vec.vy;
    D_801A9A6C = vec.vy;
    D_801A9A90 = vec.vz;
    D_801A9A80 = vec.vz;
    D_801A9A70 = vec.vz;
}



/* func_8017CECC — ov_SC02_027_jr_8017AE2C (227 ins).  MATCH (match_one, 227/227).
 *
 * RETRY-WAVE RE-VERIFICATION (§136b — the ledgered DIFF describes an OBSOLETE draft).
 * The s8 gate ran 14:53; THIS file was written 15:22, 28 min AFTER it.  The gate never saw it.
 * Four independent checks on the file as it stands:
 *   1. match_one              -> MATCH (227 ins)
 *   2. rtu_match (whole TU)   -> MATCH (227 ins); CC1 clean, the only warning is the TU's
 *                                pre-existing `memcpy' builtin one at TU:1530 (baseline too)
 *   3. FULL RELOCATION RESOLVE (the byte-gate's view, which match_one's mask cannot see):
 *      every R_MIPS_26 / HI16 / LO16 resolved from the D_<addr>/func_<addr> symbol values and
 *      compared word-for-word against the target .s -> 0/227 diffs.  Every jal target, every
 *      %hi/%lo symbol AND addend is right.
 *   4. COLLATERAL: TU compiled with and without the splice; all 53 other functions emit
 *      IDENTICAL words.  The only deltas are .text-relative `j' addends, every one shifted by
 *      exactly 0x38C == this function's size, which the linker resolves identically.
 * No codegen work was needed; the previous agent's tbl/tbl2 split + load-before-store lever
 * (documented below) had already closed it.
 *
 * Declarations reconciled against the WHOLE TU (grepped in one pass, D2):
 *   guess_GetGameVarByte  TU:59/3422   extern s32 guess_GetGameVarByte(s32 arg);     -> `& 0xFF` at the call
 *   func_8001C810  TU:1548      extern void func_8001C810(s32 a0, s32 a1);
 *   func_8001CD50  TU:1564/3518 extern void func_8001CD50(s32, s32);
 *   guess_BuildCircle12Points  TU:1565/3519 extern void guess_BuildCircle12Points(void *, unsigned short);
 *   func_8001D074  TU:124/129/3517 declared VOID -> s32 return taken through a cast (idiom 9)
 *   guess_StartActorSequence  TU:3730      extern void ((void (*)(s32, void *))guess_StartActorSequence)(s32 a0, void *a1);
 *   D_801152BA     TU:3657      extern u16 D_801152BA;   (the SIGNED uses need an (s16) cast:
 *                               combine folds (s16)(u16 mem) back to a plain `lh`)
 *   D_80115214     TU:3432/3658 extern s16 D_80115214;
 *   D_801A9A68     TU:3333      extern s32 D_801A9A68;
 * guess_FreeActorDuringSpawn / guess_InitActorModel are absent from the TU; the canonical engine_core.h forms
 * are reused verbatim (DEFINE_func_8012CAE4 @15355 `void guess_FreeActorDuringSpawn(void *a0)`,
 * DEFINE_func_8012C354 @15748 `s32 guess_InitActorModel(s32 a0, s32 a1)`).
 * D_80186C98 / D_80186CD4 / D_8019DF90 / every D_801D9E9x-ECx / D_801A9B18 appear nowhere
 * in the TU or engine_core.h (only D_801A9A68..EB8 and D_801D9F00..F06 are declared there).
 * D_8019DFB8 is declared BLOCK-SCOPE here on purpose: the TU's only other declaration
 * (TU:3587, `extern Rec_8017C738 D_8019DFB8[];`) is itself block-scope inside func_8017C738,
 * so neither is a file-scope decl the other can collide with.
 *
 * THE 0x6C-BYTE TABLE COPY.  9 x 12-byte records = 108 bytes at alignment 2, so
 * gcc-2.7.2's mips.c:expand_block_move takes the align < UNITS_PER_WORD path and emits the
 * runtime `or / andi 3 / beq` alignment probe, an unaligned lwl/lwr loop, an aligned lw/sw
 * loop, and an unaligned 12-byte tail.  The join label after the two loops resets cse, which
 * is why the target RE-COMPUTES 108*D_801152BA for the *(a0+0xD8) store.
 *
 * WHAT CLOSED THE LAST 7 (sched.md §1.7 / §S2 — THE BIRTHING BOOST).  Two independent levers,
 * both required; neither is statement-order:
 *
 *  1. `idx = (s16)D_801152BA;` must be read BEFORE the `*(s16*)(s1+0x10) = 0x400` store.
 *     Store-then-load is a true dependence (both MEMs non-struct: the store's address varies,
 *     the load's is constant, so true_dependence's MEM_IN_STRUCT_P escape does not apply) and
 *     it pins `sh 0x10(s1)` ABOVE the `lh`.  Load-first makes it an ANTI dep, whose cost is
 *     still +1 in 2.7.2 (insn_cost is dep-kind-blind, sched.md [A23]), lifting pri(sh) to 2 so
 *     the store is picked first by the backward scheduler and lands LAST, at index 93.
 *
 *  2. `tbl` and `tbl2` MUST BE TWO SEPARATE LOCALS.  One shared `tbl` gives the D_801A9B18
 *     address pseudo REG_N_SETS==2, which KILLS the birthing boost (birthing_insn_p,
 *     sched.c:2469/2490): the unboosted `la $a0` then floats to the front of the pri-1 group
 *     and lands at index 86, shoving `la $a2,D_8019DFB8` to 88 (this was the entire 7-insn
 *     residual: 86..92 rotated).  Splitting the two uses makes each pseudo single-set, the
 *     boost raises `la $a0` to its consumer's priority so it sinks to 91, and `la $a2` — whose
 *     pseudo IS genuinely multi-set (expand_block_move increments it in both copy loops, so it
 *     can never be boosted) — falls to the front at 86, exactly as the target has it.
 *     Verified invariant: with a shared `tbl`, ALL 8 legal orderings of the 4 head statements
 *     x 2 store forms (INDIRECT_REF and ARRAY_REF) give the SAME wrong order — proof the
 *     residual was priority/boost-driven, not LUID/statement-order-driven.
 */

void func_8017CECC(s32 a0) {

    extern u16 D_801152BA;
    extern s16 D_80115214;
    /* 9 x 12-byte records = 0x6C bytes, alignment 2 */
    extern Blk027_8017CECC D_8019DFB8;

    u8 *v1;
    s32 s1;
    u8 *p;
    s32 t;
    s16 i;
    Blk027_8017CECC *dst;
    Blk027_8017CECC *tbl2;
    s32 idx;
    Blk027_8017CECC *tbl;
    s32 u;
    s32 w;

    v1 = CAST_SIGN(u8 *, a0, 0xDC);
    if ((guess_GetGameVarByte(v1[0] + 0x3A) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        if (guess_InitActorModel(a0, (s32)D_80186C98) == 0) {
            return;
        }
        func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_8019DF90);
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&D_80186CD4[(s16)D_801152BA * 16]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x20;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)&D_801A9A68;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_011_8017CF54.unkAE = -3;
    }

    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s1 == 0) {
        return;
    }

    p = &D_801A9A98;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;
    func_8001CD50(s1, (s32)p);

    D_801A9A9A = 0x80;
    *p = 0x80;
    D_801A9A99 = 0xE0;
    D_801A9A9D = 0;
    D_801A9A9C = 0;
    D_801A9A9E = 0;
    guess_BuildCircle12Points(p, 0x38);

    tbl = D_801A9B18;
    idx = (s16)D_801152BA;
    dst = &tbl[idx];
    *(s16 *)(s1 + 0x10) = 0x400;
    *(s16 *)(s1 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t;
    *(s16 *)(s1 + 0xA) = t;
    *(s16 *)(s1 + 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(s32 *)(s1 + 0x4) |= 0x50000000;

    D_801A9A96 = 0xFF;
    D_801A9AA4 = 0xFF;
    D_801A9A86 = 0xFF;
    D_801A9A84 = 0xFF;
    D_801A9A76 = 0xFF;
    D_801A9A74 = 0xFF;
    D_801A9A95 = 0x80;
    D_801A9A85 = 0x80;
    D_801A9A75 = 0x80;

    *dst = D_8019DFB8;

    i = 5;
    tbl2 = D_801A9B18;
    ((Unkstruct_801202A0 *)a0)->unkD8.val = (s32)&tbl2[(s16)D_801152BA];

    while (i < 0x28) {
        if ((guess_GetGameVarByte(i + 0x3B) & 0xFF) != 0) {
            break;
        }
        i++;
    }
    if (i != 0x28) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    }

    w = D_801152BA + 1;
    u = CAST_SIGN(u16, a0, 0x2) + 1;
    D_80115214 = 0;
    D_801152BA = w;
    ((Unkstruct_801202A0 *)a0)->unk2.s = u;
}



/* Declarations copied VERBATIM from the TU (ov_SC02_027_jr_8017AE2C.c):
 *   guess_GetGameVarByte  TU:59
 *   currentLocationId TU:349
 *   D_80126B5C     TU:361  (scalar u8 -> pass (s32)&D_80126B5C)
 *   guess_g_ObjectTable     TU:385
 *   func_80013328  TU:520
 *   guess_g_FrameCounter     TU:615
 *   rand           TU:957/1092/3543
 *   guess_g_PlayerPosY     TU:1793/2740/3068
 *   func_801746A4  TU:2397
 *   func_80178B18  TU:2539/3653
 *   func_8017CD9C  TU:3465/3542 (void return)
 *   D_80115214     TU:3547
 * func_8012BD14 / D_80186CCC / D_80186D30 appear nowhere in the TU; the
 * canonical engine_core.h form of func_8012BD14 is `void func_8012BD14(s32)`
 * (DEFINE_func_8012BD14), so it is declared void and the s32 return is taken
 * through a cast at the call site (idiom 9). */
extern s32 func_80013328(s32 a0, s32 a1);

void func_8017D258(s32 a0) {

    extern u8 D_80126B5C;
    extern s16 D_80115214;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 s0 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    s16 found;
    s32 lvl;
    s16 i;
    s16 j;
    s32 rand_val;

    if ((guess_g_FrameCounter & 0xF) == 0) {
        u8 *p;
        u8 *end;
        for (p = guess_g_ObjectTable, end = p + 0x6480; p < end; p += 0x10C) {
            if (*(u16 *)p == 0x128) {
                found = ((s32)p == a0);
                break;
            }
        }
        lvl = func_80013328(a0 + 4, (s32)&D_80126B5C);
        if (lvl < 0x800) {
            lvl = 0x44 - ((lvl >> 5) & 0x38);
        } else {
            lvl = 4;
        }
        if (found != 0 || D_80115214 < lvl) {
            D_80115214 = lvl;
        }
    }

    *(u16 *)(s0 + 0x12) += 0x20;
    rand_val = rand();
    func_8017CD9C(a0, rand_val & 0xF);

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u != 0) {
        for (i = 0; (u16)i < 8; i++) {
            if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == D_80186CCC[i]) {
                func_801746A4();
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        return;
    }

    j = 5;
    do {
        if ((guess_GetGameVarByte(j + 0x3B) & 0xFF) != 0) {
            break;
        }
        j++;
    } while (j < 0x28);

    if (j != 0x28) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    } else if (((s32 (*)(s32))func_8012BD14)(a0) < 0x2A40) {
        if (currentLocationId == 0x3028) {
            if ((u16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - guess_g_PlayerPosY + 4) < 4) {
                CAST_SIGN(u16, a0, 0x106) += 1;
            }
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 < 2) {
                return;
            }
        }
        func_80178B18(a0, (s32)D_80186D30);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0xA;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 = 0;
    }
}

extern void func_800D23D0(void *a0);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are D_801A9CDC/108/10C, with $s0 = D_801A9CDC - 0x14. */

void func_8017D4D0(s32 a0) {

    s32 v0;
    u8 *p;
    s16 sp[8];

    v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (v0 == 0) {
        return;
    }

    p = &D_801A9AD8;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v0;
    func_8001CD50(v0, (s32)p);

    D_801A9AD9 = 0xFF;
    D_801A9ADA = 0xFF;
    *p = 0xFF;
    D_801A9ADE = 8;
    D_801A9ADC = 8;
    D_801A9ADD = 0x18;
    guess_BuildCircle12Points(p, 0x100);

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 5);

    D_801A9CDC[0] = sp[0];
    D_801A9CDC[1] = sp[1];
    D_801A9CDC[2] = sp[2];
    func_800D23D0(&sp[4]);
    RotMatrixYXZ(&sp[4], &D_801A9CDC[-5]);

    ((Unkstruct_800B5BD8 *)v0)->unk34.s = (s32)&D_801A9CDC[-5];
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk4.s |= 0x50000000;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

void func_8017D618(s32 a0) {
    extern Rec_8017C738_8017D618 D_8019DFB8[];

    Rec_8017C738_8017D618 *q = D_8019DFB8;
    Rec_8017C738_8017D618 *p = *(Rec_8017C738_8017D618 **)(a0 + 0xD8);
    u8 *v1 = *(u8 **)(a0 + 0xDC);
    s32 s1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s32 s4 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    s16 val;
    s32 t;
    s16 i;

    if (v1[1] != 0) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 = func_80128CFC(*(u16 *)(v1 + 2));
        }
    }

    val = *(u16 *)(s1 + 0x1A) + 0x80;
    *(s16 *)(s1 + 0x1A) = val;
    *(s16 *)(s1 + 0x18) = val;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t != -1) {
        func_8017CD9C(a0, 0);
        for (i = 0; i < 9; ) {
            p->f0 += (s16)q->f0 >> 1;
            if (i != 0) {
                p->f2 += (q->f2 + 0x30) >> 1;
                p->f4 += (s16)q->f4 >> 1;
                p->f6 += 0x40;
                p->f8 += 0x80;
                p->fA += 0x100;
            }
            i++;
            q++;
            p++;
        }
    } else {
        *(s16 *)s4 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }
}

void func_8017D798(void *a0) {
    D_80186D80[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017D7D4
#include "../shared/ov/cls_c080143662be.h"
#undef SHARED_FN

#include "../shared/ov/func_8017D820__695b63f3.h"

#define SHARED_FN func_8017D914
#include "../shared/ov/cls_0dc7d970a3a5.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_800D23D0(void *a0);

void func_8017D994(s32 a0) {
    s32 v0;
    s32 *s0_ptr;
    u16 sp[8];

    s0_ptr = *(s32 **)(a0 + 0xDC);
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }

    guess_InitModelObject(v0, s0_ptr[1]);
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)s0_ptr[2]);

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk58.s = 0;

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    func_800D20C0(&sp[0], &sp[4], 0);
    func_800D23D0(&sp[4]);

    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s = sp[5] + 0x800;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

void func_8017DA48(s32 a0) {
    s32 ptr1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s32 ptr2 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    s16 val = ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u - 0xC0;

    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u = val;
    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk18.s = val;

    if (val < 0) {
        ((Unkstruct_800B5BD8 *)ptr1)->head.unk0.s = 0;
        func_80178B18(a0, *(s32 *)(ptr2 + 0xC));
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    }
}

#define SHARED_FN func_8017DAB4
#include "../shared/ov/cls_6f36e2136074.h"
#undef SHARED_FN

#define SHARED_FN func_8017DB40
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN




#include "../shared/ov/func_8017DB60__dcca8f8f.h"


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017DBB4
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

void func_8017DBF0(void *a0) {
    D_80186DD8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017DC2C
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

#include "../shared/ov/func_8017DC7C__674c410a.h"



/* Entity record touched by func_8017DCD8 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

#include "../shared/ov/func_8017DCD8__b2ff7ffd.h"




/* func_8017DD5C — entity tick with a two-mode "hit/shake" arm.
 *   +0x1C s32  frame counter (lw / sw), signed compare against 0x20
 *   +0x34 ptr  sub-object read up-front (lives in $s0 across the jals)
 *   +0x30 s32  mode flag (0 = direct sub-object, else the +0x20 sub-sub-object)
 *   +0x02 u16  state word bumped in the timeout arm
 *
 * §71 sibling-first: func_8017C69C in this same TU is the identical shape —
 * counter @0x1C, sub-object @0x34, the 0x60/0x62/0x64 halfword triple and the
 * `do { guess_SpawnSmallObject(0x1B, obj, ...); } while (++i < 3);` s16 loop.
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8017DD5C__3551370f.h"

#include "../shared/ov/func_8017DEC4__b128b825.h"




/* func_8017DF10 — 4-point primitive sweep driven by the 44-byte curve table
 * D_80186DAC.  Builds a rotation matrix from the entity's angle @0x12, then a
 * translation from the sub-object @0x34, then walks the table three times
 * (10 x stride-4, 20 x stride-2, 20 x stride-2 guarded by the s16 @0x2A).
 */



           /* 0x34 */

            /* 0x20 */

extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);

void func_8017DF10(Unkstruct_8011D030 *param_1)
{

    SVec8_8017C218_8017DF10 rot;
    s32   pad0[2];
    Prim_8017C218_8017DF10  prim;
    s32   pad1[1];
    Mtx_8017C218_8017DF10   mtx;
    s32   pad2[8];
    s32   obj;
    u8   *p;
    s16   i;
    s32   c;

    obj = param_1->unk34.val;
    rot.vx = rot.vy = rot.vz = param_1->unk10.i.hi.u;
    func_80017DC4(&rot, &mtx);

    prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[1].vy = prim.unk0.v1.unk0.v1.unk0[1].vz = 0;
    prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[2].vy = prim.unk0.v1.unk0.v1.unk0[3].vy = 0;
    prim.unk20.v2.unk0.v1.unk0[1].r = prim.unk20.v2.unk0.v1.unk0[1].g = prim.unk20.v2.unk0.v1.unk0[1].b = 0;

    c = ((s32)(s16)param_1->unk10.i.hi.u >> 5) + 0x20;
    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b =
    prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[2].g = prim.unk20.v2.unk0.v1.unk0[2].b =
    prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].g = prim.unk20.v2.unk0.v1.unk0[3].b = c;
    if (guess_g_FrameCounter & 1) {
        prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].r >> 1;
    }

    prim.flags.s = 0x50000000;
    rot.vx = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u;
    rot.vy = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u - 8;
    rot.vz = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;
    func_80017E68(&rot, &mtx);

    p = D_80186DAC;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[0].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 10);

    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b = 0;
    p = D_80186DAC;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz << 1;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 0x14);

    if (param_1->unk24.w.unk2A.s != 0) {
        p = D_80186DAC;
        i = 0;
        do {
            prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
            prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[1].vy = param_1->unk24.w.unk2A.u;
            guess_AddPolyG4(&prim, &mtx);
            i++;
        } while (i < 0x14);
    }
}

void func_8017E21C(void *a0) {
    D_80186DEC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017E258
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN



/* func_8017E298 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8017DF10)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8017DF10's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

#include "../shared/ov/func_8017E298__8909e8bd.h"



/* func_8017E308 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

#include "../shared/ov/func_8017E308.h"



extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8017E394__d086119e.h"

#include "../shared/ov/func_8017E468.h"

void func_8017E4BC(void *a0) {
    D_80186E00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_8017E4F8 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
 * MATCH (45 ins), match_one + rtu_match. Four levers, in the order they were found:
 *
 * 1. §71 sibling-first — same entity shape as func_8017C610 / func_8017C69C in this
 *    TU: sub-object pointer @0x34 read BEFORE the call (it lives in $s1 across the
 *    jal), state word @0x2 bumped last. §3-T4: `beqz $v1,else` => `if (p->f2C) {..}`.
 *    ONE rand() feeds three fields; the raw low 6 bits use a bare `andi` (no extend)
 *    while the >>12 / >>6 uses share one `sll $x,16` — that shared sign-extend is
 *    what forces `r` to be a `short` local rather than an int.
 *
 * 2. §5a CROSS-JUMP — both arms end in `sh ?,0xA($s0)`; gcc tail-merged them (23 off).
 *    They only stay separate because the loaded halfword lands in a DIFFERENT hard
 *    reg per arm, which needs (a) the load to be its own statement at the TOP of each
 *    arm and (b) a SEPARATE temp per arm (t / t2) — one shared temp is one pseudo,
 *    gets one register in both arms, and re-merges. 23 -> 10 -> 6.
 *
 * 3. +0x16 is SIGNED: the target materialises -0x20 as `addiu $v0,$zero,-0x20`, not
 *    `ori 0xffe0`, so that store must go through an s16.
 *
 * 4. §49 BIRTHING BOOST (the last 6 -> 2 -> 0). Residual was two ALU insns swapped
 *    with identical registers; source statement order does NOT flip it, because
 *    sched1's `adjust_priority`/`birthing_insn_p` hands every SET(REG,..) whose dest
 *    has REG_N_SETS==1 a 0x7f000001 priority, so it sinks to just before its consumer
 *    and fixes the .greg LUID order that sched2's tie-break then reads.
 *    THE DIAL: give the offending insn's dest a SECOND set so it loses the boost —
 *    here one `u16 d` reused by both tail statements. It must be a THIRD temp, not
 *    `c` itself: writing `c = c + 1;` also un-boosts c's LOAD, which then starves to
 *    the front of the block and swaps the two `lhu`s instead. Boost the loads, starve
 *    the arithmetic. */

#include "../shared/ov/func_8017E4F8__d8145911.h"

#include "../shared/ov/func_8017E5AC__b35f08b0.h"




#include "../shared/ov/func_8017E608__66356b87.h"

void func_8017E778(void *a0) {
    D_80186F94[((Dst *)a0)->unk15]();
}

s32 func_8017E7B4(s32 param_1) {
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xC7, 1);
    func_800291F0(4, 0xC7);
    guess_RequestSound(6, 0);
    func_8017EB0C();
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

#define SHARED_FN func_8017E82C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017E850(void *a0) {
    D_80186F9C[((Dst *)a0)->unk15]();
}

s32 func_8017E88C(s32 a0) {
    func_8017EB34();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017E8CC
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E948
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017E968(void *a0) {
    D_80186FA8[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017E9A4
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017EA18(void *a0) {
    D_80186FB4[((Dst *)a0)->unk15]();
}

s32 func_8017EA54(s32 param_1) {
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xC7, 1);
    func_800291F0(4, 0xC7);
    guess_RequestSound(6, 0);
    func_8017ECA0();
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_8017EACC
#include "../shared/ov/cls_0af86c3955a3.h"
#undef SHARED_FN

void func_8017EB0C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186FBC, 0x1000000);
}

void func_8017EB34(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186FC0, 0x1000000);
}

void func_8017EB5C(void *a0) {
    D_80186FD4[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017EB98(s32 a0) {
    ((void (*)(s32))func_80171990)(a0);
    ((void (*)(s32))func_8014708C)(a0);
    ((s32 (*)(s32))func_801472C8)(a0);
    ((void (*)(s32))func_8014706C)(a0);
    ((void (*)(void *))func_8017EBE0)((void *)a0);
}


void func_8017EBE0(void) {
}

void func_8017EBE8(s32 param_1) {
    s32 i;
    s32 j;
    u8 *s0;

    i = 0;
    j = 0x3AF;
    s0 = guess_g_ObjectTable;
    do {
        if (((Unkstruct_801202A0 *)s0)->unk0 == j) {
            func_8012AD50((s32)s0);
        }
        s0 += 0x10C;
        i++;
    } while (i < 0x60);

    ((void (*)(u8 *))func_80171990)(param_1);
}

    void func_8017EC64(void *a0) {
        if (!func_8012E544(0x3AF)) {
            ((void (*)(void *))func_80171928)(a0);
        }
    }

void func_8017ECA0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186FCC, 0x1000000);
}


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC04_000/nonmatchings/ov_SC04_000_jr_8017BEBC/func_8017ECC8.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017ECC8(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017EE20, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017EE20)(&guess_g_MainCamera);
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017ED64(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017EE20, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017EE20)(&guess_g_MainCamera);
    D_8012694D = 1;
    D_80126958 = 0x12C;
    D_8012695C = 0x12C;
}

void func_8017EE20(void *a0) {
    D_80186FE4[((Unkstruct_80126948 *)a0)->unk4]();
}


void func_8017EE5C(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0 sp10, sp18;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_80186FE8[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp18 = guess_g_CameraFollowPos;

    if (sp10.vx < -0x140) sp10.vx = -0x140;
    if (sp10.vx >= 0x141) sp10.vx = 0x140;
    if (sp10.vy < -0x260) sp10.vy = -0x260;
    if (sp10.vz >= 0x301) sp10.vz = 0x300;
    if (sp10.vz < -0x100) sp10.vz = -0x380;
    else sp10.vz = sp10.vz - 0x280;

    if (sp18.vx < -0x2B0) sp18.vx = -0x2B0;
    if (sp18.vx >= 0x2B1) sp18.vx = 0x2B0;
    if (sp18.vy < -0x1D0) sp18.vy = -0x1D0;
    if (sp18.vz < -0x380) sp18.vz = -0x380;

    func_8017F000(a0, &sp10.vx, &sp18.vx);
}



   /* 8 bytes */
 /* 32 bytes */

#define SHARED_FN func_8017F000
#include "../shared/ov/cls_dbe73d6718d6.h"
#undef SHARED_FN

void func_8017F1A4(a0)
void *a0;
{
    if (CAST_SIGN(u16, (s32)a0, 0x2) != 0) {
        guess_UpdateActorModelMatrix((s32)a0);
    }
    D_801870E0[CAST_SIGN(u16, (s32)a0, 0x2)](a0);
}


extern s32 func_800D0F8C(s32 arg);
    s32 func_8017F204(void) {
        return func_800D0F8C(0x60) != 0;
    }


extern s32 guess_TestGameFlag(s32 arg);
extern u8 D_801835B0[];

void func_8017F224(s32 a0) {

    extern u8 D_801835B0[];

    if (guess_InitActorModel(a0, (s32)&D_80186FFC) == 0) {
        return;
    }

    if ((guess_TestGameFlag(0xDA) & 0xFF) != 0) {
        guess_FreeActor((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;
    ((Unkstruct_801202A0 *)a0)->extE.kSC04_000_8017F1A4.unkAE = -1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 3;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801835B0);
    ((Unkstruct_801202A0 *)a0)->unk6C = func_801788B8(a0, (s32)func_8017F3F4);
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x1000000;
}


void func_8017F2E4(void) {
}

void func_8017F2EC(void *arg0) {

    ((void (*)(void *, void *))func_80178CBC)(arg0, &D_80187040);
    *(s16 *)((u8 *)arg0 + 0x2) = 0x3;
}

void func_8017F324(s32 arg0) {
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)(arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
            guess_SetGameFlag(0xDA, 1);
            guess_FreeActor(CAST_SIGN(void *, arg0, 0x6C));
            guess_FreeActor((void *)arg0);
            return;
        }
    }
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u -= 2;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u ^= 2;
        if (CAST_SIGN(s16, arg0, 0x8A) - CAST_SIGN(s16, arg0, 0xA) >= 0xE1) {
            ((Unkstruct_801202A0 *)arg0)->unk10A.s = 0;
            *(u32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) |= 0x80000000;
            guess_RequestSound(4, 0xB1D);
        }
    }
}

extern void func_80178BF8();

s32 func_8017F3F4(void *a0)
{
    if (func_8012BE54(((Unkstruct_801202A0 *)a0)->unk64) >= 0x2401) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.s = 2;
    func_80178BF8();
    return (s32)func_80172710;
}




















s32 func_8017F450(s32 arg0)
{
  s32 ret;
 ret = 0x55; if (0x2f8 > arg0) { ret = 0x54;
  }
  else
  {
  }
  return ret;
}

#define SHARED_FN func_8017F468
#include "../shared/ov/cls_b565f5541ab2.h"
#undef SHARED_FN

#define SHARED_FN func_8017F4A4
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

void func_8017F4D8(void *a0)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_8017D6B0_2 *)a0)->unk70.s;

    if (v1 != 0) {
        if (v1 != 1) {
            goto default_case;
        }
    } else {
        v0 = guess_g_PlayerModelPtr->head.unk4.s;
        if (v0 < 0)
            goto end_func;
        if (func_8017267C(&guess_g_PlayerActor) != 0)
            goto end_func;
    }

    func_8017F628(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017F628(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017F628(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017F628(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017F628(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017F628(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}

void func_8017F628(void *a0) {

    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_801870F8[t * 8];
    switch (t) {
    case 0:
        ((void (*)(void *, void *, void *))guess_ObjRotTransSV)(&guess_g_PlayerActor, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    case 1:
        o = func_8012E544(0x245);
        if (o == 0) {
            return;
        }
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)((void *)o, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    default:
        p = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++) {
            if (((Unkstruct_801202A0 *)p)->unk0 == *(s16 *)(r + 6)) {
                ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(p, r, out);
                func_801290DC(0x56, (u8 *)out);
            }
            p += 0x10C;
        }
        break;
    }
}

#define SHARED_FN func_8017F714
#include "../shared/ov/cls_c59f66b0a671.h"
#undef SHARED_FN



/* func_8017F750 — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_80187120 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_8017F750(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_80187120, 0x270, 0x100);
    *(unsigned char *)(p + 0x27) = 0x9c;
    *(unsigned char *)(p + 0x26) = 0x40;
    *(unsigned char *)(p + 0x25) = 0x40;
    *(unsigned char *)(p + 0x24) = 0x40;
    *(unsigned int *)(p + 4) = *(unsigned int *)(p + 4) | 0xd0000000;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s = 0;
    *(unsigned short *)(param_1 + 0x30) = (rand() & 3) + 1;
    r1 = rand();
    r2 = rand();
    *(unsigned short *)(p + 0x12) = (r1 & 3) * 0x400 + (r2 & 0xf) * 0x44;
    ((void (*)(int, int))guess_SetWaitTimer_2)(param_1, rand() & 0xf);
    *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
}

#define SHARED_FN func_8017F834
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_8017F8A0 — per-frame update for the effect entity that func_8017E8CC
 * initialises (its GPU primitive lives at +0x20).  Advance the spin angle at
 * +0x2C by 0x40, take rsin(angle)/256 as the Z component of a stack vector,
 * rotate that vector by the primitive's own angle at p+0x12, then re-derive
 * the draw position words at +6/+0xA/+0xE, grow the size counter at +0x2E
 * (mirrored into the primitive's w/h at p+0x18/p+0x1A), fade the RGB triple
 * at p+0x24..0x26 by 4 per frame, and retire the entity via func_801292C8
 * once the shared lifetime check guess_TickWaitTimer_2 reports done.
 *
 * Matching notes (cookbook §S1/§S4 in gcc-2.7.2-map/sched.md): the three
 * position statements and the +0x2E statement all tie at sched priority 1,
 * so their SOURCE ORDER is the schedule.  The target's order is
 * 0x6, 0xE, 0xA, 0x2E — writing them in field order (0x6, 0xA, 0xE, 0x2E)
 * costs 12 mismatches because the 0x30 load, not the 0x2E load, wins the
 * load-delay filler slot after the first group.  `siz` must be an explicit
 * temporary (a re-read of +0x2E in the p+0x1A statement re-groups the whole
 * block, 26+ mismatches).
 */

extern void func_800139C8(s32 a0, void *a1, void *a2);

#define SHARED_FN func_8017F8A0
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN

extern void func_800D0C48(s32 a0);

void func_8017ECC8(void);

void func_8017F98C(s32 a0) {
    s32 r;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        break;
    case 1:
        r = guess_YawToPoint(a0 + 4, (s32)D_801995A4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u
            + guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), r, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            guess_UpdateActorModelMatrix(a0);
            guess_SetVelocityXZFromLocal(a0, (s32)D_801995AC);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
            guess_StartActorSequence(a0, (s32)D_8019CF08);
        }
        break;
    case 2:
        func_8012CBA4(a0);
        break;
    case 3:
        func_8012CBA4(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            guess_StartActorSequence(a0, (s32)D_8019CF90);
        }
        break;
    case 4:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + func_8012BA10(a0, 4);
        break;
    case 5:
        r = guess_YawToPoint(a0 + 4, (s32)D_801995A4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u
            + guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), r, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            guess_UpdateActorModelMatrix(a0);
            guess_SetVelocityXZFromLocal(a0, (s32)D_801995AC);
            guess_StartActorSequence(a0, (s32)D_8019CF08);
        }
        break;
    case 6:
        func_8012CBA4(a0);
        if (CAST_SIGN(s16, a0, 0xE) < -0x398) {
            CAST_ALIAS(s16, a0, 0xE) = -0x600;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            func_800D0C48(1);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            func_8002AC00(0x17);
        }
        break;
    case 7:
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((int (*)(s32))func_8001AAA0)(0x55);
            CAST_SIGN(u16, a0, 0xFC) |= 1;
        }
        break;
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s < 2 && func_801789AC(a0) != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        func_80029514(0x2F8);
        CAST_SIGN(u16, a0, 0xFC) |= 2;
        func_8012A568(func_8017ECC8);
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 3) {
        guess_FreeActor((void *)a0);
    }
}

void func_8017FC8C(void *a0) {
    D_80199760[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017FCC8(void *a0) {
    D_8019977C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

s32 func_8017FD04(s32 arg0) {
    s32 i;
    s32 *ent;
    s16 *f;
    s32 r3;
    s32 r4;
    s32 t;

    if (*(s16 *)(arg0 + 0xFE) < 0x1F) {
        for (i = 0; i < 6; i++) {
            ent = (s32 *)func_80143C74(arg0, 0);
            if (ent == NULL) {
                continue;
            }
            f = CAST_SIGN(s16 *, (s8 *)ent, 0xCC);
            ((Unkstruct_800B5BD8 *)f)->head.unk18.w.unk18.u = rand() % 0x2000 + 0x3000;
            ((Unkstruct_800B5BD8 *)f)->head.unk18.w.unk1A.u = rand() % 0x2000 + 0x3000;
            r3 = rand();
            ((Unkstruct_801202A0 *)ent)->unkC.i.hi.u -= 0x20;
            ((Unkstruct_801202A0 *)ent)->unk4.i.hi.u += r3 % 0xF0;
            r4 = rand();
            t = ((Unkstruct_801202A0 *)ent)->unk8.i.hi.u - 0xC0;
            *(u16 *)((s8 *)ent + 0x16) -= 8;
            ((Unkstruct_801202A0 *)ent)->unk8.i.hi.u = t + r4 % 0xF0;
        }
        *(u16 *)(arg0 + 0xFE) += 1;
        return 0;
    } else {
        MoveImage(&D_8019976C, 0x300, 0x180);
        MoveImage(&D_80199774, 0x100, 0x1E8);
        func_80029514(0x302);
        return 1;
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

extern u8 D_801835B0[];

void func_8017FEBC(s32 a0) {
    s32 v1;

    if (guess_InitActorModel(a0, (s32)D_801997EC) == 0) {
        return;
    }

    if ((u32)guess_GetStoryProgress() >= 0x30C) {
        guess_FreeActor((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80199820;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;
    ((Unkstruct_801202A0 *)a0)->extE.kSC04_000_801803BC.unkAE = -5;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    CAST_SIGN(u32, a0, 0xC4) |= 3;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801835B0);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(u32, v1, 4) |= 0x1000000;

    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80199468);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u += 0x100;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk6C = func_801788B8(a0, (s32)func_801806B8);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = guess_SpawnActor(0x246, 1, a0);
    }

    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x258, 0xF0);

    if ((u32)guess_GetStoryProgress() >= 0x302) {
        MoveImage(D_8019976C, 0x300, 0x180);
        MoveImage(D_80199774, 0x100, 0x1E8);
    }
}

extern s32 func_800D0F4C(s32 a0);

void func_80180020(s32 a0) {
    u8 *p;
    s32 pad[2];

    switch (((Unkstruct_801202A0 *)a0)->unk10A.s) {
    case 0:
        break;
    case 1:
        p = func_8012913C(0x6D);
        if (p == NULL) {
            break;
        }
        {
        u8 *q = &D_801A9CE8;
        ((Unkstruct_801202A0 *)a0)->unkD0.val = (s32)p;
        *(u16 *)(p + 0x6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 0x80;
        *(u16 *)(p + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
        *(u16 *)(p + 0xE) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - 0x28;
        func_8001CD50(*(s32 *)(p + 0x20), (s32)q);
        D_801A9CE9 = 0;
        D_801A9CEA = 0;
        D_801A9CEC = 0;
        D_801A9CE9 = 0;
        D_801A9CEA = 0;
        *q = 0xFF;
        guess_BuildCircle12Points(q, 0x40);
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 2;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x20;
        break;
    case 2:
        if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s -= 1;
            break;
        }
        p = func_8012913C(0x6D);
        if (p == NULL) {
            break;
        }
        {
        u8 *q = &D_801A9D68;
        ((Unkstruct_801202A0 *)a0)->unkD8.val = (s32)p;
        *(u16 *)(p + 0x6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 0x68;
        *(u16 *)(p + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
        *(u16 *)(p + 0xE) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - 0x28;
        func_8001CD50(*(s32 *)(p + 0x20), (s32)q);
        D_801A9D69 = 0;
        D_801A9D6A = 0;
        D_801A9D6C = 0;
        *q = 0;
        D_801A9D69 = 0;
        D_801A9D6A = 0xFF;
        guess_BuildCircle12Points(q, 0x40);
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x20;
        break;
    case 3:
        if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s -= 1;
            break;
        }
        p = func_8012913C(0x6D);
        if (p == NULL) {
            break;
        }
        {
        u8 *q = &D_801A9D28;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = (s32)p;
        *(u16 *)(p + 0x6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 0x9C;
        *(u16 *)(p + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
        *(u16 *)(p + 0xE) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - 0x28;
        func_8001CD50(*(s32 *)(p + 0x20), (s32)q);
        D_801A9D29 = 0;
        D_801A9D2A = 0;
        D_801A9D2C = 0;
        *q = 0;
        D_801A9D2A = 0;
        D_801A9D29 = 0xFF;
        guess_BuildCircle12Points(q, 0x40);
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 4;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x20;
        break;
    case 4:
        if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s -= 1;
            break;
        }
        p = CAST_SIGN(u8 *, a0, 0xD0);
        *(u16 *)(p + 0x2) += 1;
        p = CAST_SIGN(u8 *, a0, 0xD4);
        *(u16 *)(p + 0x2) += 1;
        p = CAST_SIGN(u8 *, a0, 0xD8);
        *(u16 *)(p + 0x2) += 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 5;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x20;
        break;
    case 5:
        if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s -= 1;
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
        guess_RequestSound(0xC1F, 0);
        break;
    case 6:
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u -= 2;
        {
        u8 *e = CAST_SIGN(u8 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u ^= 2;
        *(u16 *)(e + 0x6) += 2;
        *(u16 *)(e + 0xA) ^= 2;
        }
        if (CAST_SIGN(s16, a0, 0x88) - CAST_SIGN(s16, a0, 0x6) >= 0x81) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
            guess_RequestSound(4, 0xC1F);
        }
        break;
    }

    if (((int (*)(s32))func_80178970)(a0) != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
            func_80029514(0x30C);
            guess_FreeActor(CAST_SIGN(void *, a0, 0xCC));
            guess_FreeActor(CAST_SIGN(void *, a0, 0x6C));
            guess_FreeActor((void *)a0);
            func_800D0F4C(0x60);
            func_800D0F4C(0x61);
            func_800D0F4C(0x62);
        }
    }
}

void func_801803BC(s32 a0) {
    s16 *p = (s16 *)&guess_g_PlayerPosZ;

    if (*p >= 0x4FD) {
        *p = 0x4FD;
    }
    D_801998F8[*(u16 *)(a0 + 2)](a0);
}

void func_80180418(s32 a0) {
    s32 v1;

    if (guess_InitActorModel(a0, (s32)D_80199570) == 0) {
        return;
    }

    if ((u32)guess_GetStoryProgress() >= 0x2F8) {
        guess_FreeActor((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
    func_80143970(a0);
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_8019CF90);
    v1 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
    guess_ClearVelocityAndSetGravity(v1);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
}

void func_801804B4(s32 a0) {
    s32 t;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
        func_80178B18(a0, (s32)D_80199618);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 5;
    }
}


void func_8018050C(void *a0) {
        s32 *p = *(s32 **)((s32)a0 + 0x20);
        p[1] = p[1] | 0x50000000;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1E.s = 0;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s = 0;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s = 0;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1C.s = 0;
        ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
    }

void func_80180548(int param_1)
{
    int cnt;
    int p;

    cnt = ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s;
    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    cnt = cnt + 0x20;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s = cnt;
    if (cnt >= 0x400) {
        *(unsigned short *)(param_1 + 2) += 1;
    }
    cnt = rsin(((Unkstruct_8011DB30 *)param_1)->unk2C.val.s);
    *(unsigned short *)(p + 0x1a) = cnt;
    *(unsigned short *)(p + 0x18) = cnt;
}


void func_801805A8(void *arg0) {
}

void func_801805B0(s32 param_1)
{
    s32 v0;
    s32 p;

    v0 = ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s - 0x20;
    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s = v0;
    if (v0 <= 0) {
        ((void (*)(s32))func_801292C8)(param_1);
    } else {
        v0 = rsin(v0);
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v0;
    }
}

void func_80180604(int param_1)
{
    int v1;

    v1 = *(unsigned char *)(param_1 + 0x5E);
    *(unsigned short *)(param_1 + 0x5C) = 0x8800;
    *(unsigned char *)(param_1 + 0xC1) = 0;
    if (v1 == 0x24 && (unsigned int)guess_GetStoryProgress() < 0x302) {
        func_80178B18(param_1, (s32)D_8019979C);
        *(short *)(param_1 + 2) = 3;
    }
}


s32 func_8018066C(void) {
    extern s32 func_800D0F8C(s32 arg);

    if (func_800D0F8C(0x60) != 0) {
        if (func_800D0F8C(0x61) != 0) {
            if (func_800D0F8C(0x62) != 0) {
                return 1;
            }
        }
    }
    return 0;
}


extern void func_80178BF8();

s32 func_801806B8(void *a0)
{
    if ((s16)((Unkstruct_801202A0 *)a0)->unkC.i.hi.s - (s16)guess_g_PlayerPosZ >= 0x50) {
        return 0;
    }
    if ((u32)((s16)guess_g_PlayerPosX - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s) >= 0x101) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk64->unk2.s = 2;
    func_80178BF8();
    return (s32)func_80172710;
}


void func_80180730(int arg0) {
}

void func_80180738(void *a0)
{
    s32 v0;

    if ((u32)guess_GetStoryProgress() >= 0x302) {
        func_80178CBC((s32 *)a0, &D_80199868);
        v0 = 4;
    } else {
        func_80178CBC((s32 *)a0, &D_80199830);
        v0 = 3;
    }
    *(s16 *)(a0 + 2) = v0;
}

#define SHARED_FN func_8018079C
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

void func_801807DC(void *a0) {
    D_8019D328[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_80180818(void *a0) {

    extern u8 D_801835B0[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_8019D018);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_8019D080[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80180EC4);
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
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801835B0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_801808EC
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_80180914(s32 arg0) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_8018091C(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_8019D264 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_8019D24C = 0;
                D_8019D250 = D_8019D1C8[v0];
            } else {
                D_8019D250 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_8019D1C8[v0], 1);
                D_8019D24C = 2;
            }
        } else {
            D_8019D264 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_8019D24C = 0;
            D_8019D250 = D_8019D144[v0];
        }

        ((void (*)(s32, s32))func_80178CBC)((s32)a0, (s32)&D_8019D278);
    } else {
        p = &D_8019D2E4;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        ((void (*)(s32, s32))func_80178CBC)((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    ((Unkstruct_801202A0 *)a0)->unk70.u |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 guess_TestGameFlag(s32 arg);

void func_80180A68(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_8019D080[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_8019D080[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80180C6C() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

    void func_80180B88(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((void (*)(s32))guess_FreeActor)(((Unkstruct_801202A0 *)a0)->unkCC.val);
    }


#define SHARED_FN func_80180BB4
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80180BC4
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_80180BD4(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_8019D080[idx], 1);
}

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    void func_80180C14(s32 arg0) {
        s32 temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
        ((void (*)(void *, s32))func_8014ADA8)((void *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
    }

#define SHARED_FN func_80180C48
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_80180C6C(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_8019D080[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_80180CD0(void *a0) {
    D_8019D350[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80180D0C(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_8019D04C) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019DA10);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D7F0);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_80180D94(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D800);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D908);
        CAST_ALIAS(u16, (s32)a0, 0x5C) = 0x8C00;
    }
}



/* func_80180E54 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_8019DA10, else
 * D_8019D7F0), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `((void (*)(s32, void *))guess_StartActorSequence)(entity, D_8019DA10 / D_8019D7F0)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_80180E54(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019DA10);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D7F0);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}

extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_80180EC4");

s32 aF8018A224(param_1)
    void *param_1;
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_8017E520_4 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_8019D340, sv0, &flag);
    RotTransSV(D_8019D340 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_8017E520_2 *)obj)->unk20.val, ((Unkstruct_8017E520_2 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_8017E520_2 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}

void func_80180FBC(void *a0) {
    D_801A1380[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_80180FF8(s32 param_1) {
    if (guess_InitActorModel(param_1, (s32)&D_801A12E4) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_801A1318;
    ((Unkstruct_801202A0 *)param_1)->unkB4.s = -0x2021;
    *(s16 *)(param_1 + 0xDE) = 0;
    ((Unkstruct_801202A0 *)param_1)->unkC4 |= 1;
    guess_StartActorSequence(param_1, (s32)&D_801A69B8);

    if ((CAST_SIGN(u16, param_1, 0x70) & 1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x4) |= 0x80000000;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = ((s32 (*)(s32))func_80143970)(param_1);
    }
}


void func_801810B0(s32 arg0)
{
    s32 v;
    u16 *p;

    if (((s32 (*)(s32))func_8012BD14)(arg0) <= 0x18FFF) {
        return;
    }

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk2C.s |= 0x10;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.s =
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.s =
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1C.s = 1;

    v = ((s32 (*)(s32))func_80143970)(arg0);
    p = (u16 *)((Unkstruct_801202A0 *)arg0)->unk78;
    ((Unkstruct_801202A0 *)arg0)->unkCC.val = v;
    ((Unkstruct_801202A0 *)arg0)->unk76.u = *p;
}

void func_80181154(s32 s0) {
    s32 v0;
    s32 v1;
    s32 a0;

    if (guess_TickWaitTimer(s0) != 0) {
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u;
        v0 &= 0xFFEF;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = v0;
        CAST_ALIAS(s16, s0, 0x2) = 3;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = D_801A12E6;
    } else {
        a0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
        a0 = (a0 << 10) >> 4;
        v0 = rcos(a0);
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        CAST_WIDTH(s16, v1, 0x1C) = v0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = v0;
    }
}

    void func_801811DC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        guess_StartActorSequence((int)arg0, (int)&D_801A69B8);
    }

#define SHARED_FN func_80181208
#include "../shared/ov/cls_ba50f1648f56.h"
#undef SHARED_FN

void func_80181248(a0)
s32 a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    guess_StartActorSequence(a0, &D_801A69C8);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x17;
}

#define SHARED_FN func_80181288
#include "../shared/ov/cls_c3dd816e7740.h"
#undef SHARED_FN

void func_801812BC(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
    guess_ClearVelocityAndSetGravity(s0);
    func_801816DC(s0);
    ((void (*)(s32, void *))guess_StartActorSequence)(s0, (void *)&D_801A6A90);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x23;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_000_80180FBC.unkE0 = 0;
}

void func_80181310(void *a0) {
    s32 s0 = (s32)a0;
    s32 s1;
    s32 v1_addr;
    u16 v0_val, v0_val2;

    
    v1_addr = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0_val = ((Unkstruct_8001C9D0 *)v1_addr)->head.unk10.w.unk12.u;
    ((Unkstruct_8001C9D0 *)v1_addr)->head.unk10.w.unk12.u = (u16)(v0_val - 0x71);

    
    func_8018175C(a0);

    
    v0_val2 = ((Unkstruct_801202A0 *)s0)->unk72;
    if (v0_val2 & 0x4000) {
        if (func_8012E778(s0, 0x8C00B4) == 1) {
            guess_RequestSound(0x662, 0);
        }
    }

    
    s1 = func_8018159C(s0);

    
    if (s1 != -1) {
        
        if (guess_TickWaitTimer(s0) != 0) {
            
            if (s1 != 0) {
                func_801816DC(s0);
            }
            
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x23;
        }
    }
}

void func_801813CC(a0)
void *a0;
{
    s16 in[4];
    s16 out[4];
    s32 x;
    s32 z;

    ((Unkstruct_801813CC *)a0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801813CC *)a0)->unk1C.s = 0x37;
    *(s16 *)(((Unkstruct_801813CC *)a0)->unk20.val + 0x10) = 0;
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801A6C50);
    ((Unkstruct_801813CC *)a0)->unk34.s = 0;

    in[0] = ((Unkstruct_801813CC *)a0)->unk4.i.hi.u;
    in[1] = ((Unkstruct_801813CC *)a0)->unk8.i.hi.u;
    in[2] = ((Unkstruct_801813CC *)a0)->unkC.i.hi.u;
    ((s32 (*)(void *, void *))guess_WorldToScreenFlag)(in, out);

    x = out[0];
    if (x >= 0) {
        if (x < 0xB5) {
            goto zcheck;
        }
    } else {
        if (-x < 0xB5) {
            goto zcheck;
        }
    }
    return;
zcheck:
    z = out[1];
    if (z < 0) {
        goto negarm;
    }
    if (z < 0xA1) {
        goto docall;
    }
    goto end;
negarm:
    if (-z >= 0xA1) {
        goto end;
    }
docall:
    guess_RequestSound(0x98A, 0);
end:;
}

void func_801814A8(s32 a0) {
    s32 v0;
    s32 v1;
    s32 p;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0xC) {
        s32 mask;
        s32 ptr;
        s32 val;

        mask = 0x80000000;
        ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
        val = CAST_WIDTH(s32, ptr, 0x4);
        val ^= mask;
        CAST_WIDTH(s32, ptr, 0x4) = val;
    }
    if (guess_TickWaitTimer(a0)) {
        v0 = rand();
        if ((v0 & 3) == 0) {
            func_80130D48(a0);
        }
        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
        CAST_WIDTH(s32, p, 4) = 0x80000000;
        ((void (*)(s32))func_80181ABC)(a0);
    }
}




#define SHARED_FN func_80181540
#include "../shared/ov/cls_eedc35192e5f.h"
#undef SHARED_FN


void func_80181554(void) {
}

void func_8018155C(s32 param_1) {
    s16 buf[3];
    if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E.u == 0x24) {
        buf[2] = 0;
        buf[0] = 0;
        buf[1] = -8;
        func_80182290(param_1, buf, 0xb);
    }
}

s32 func_8018159C(s32 a0) {
    s32 obj;
    s32 state;
    s32 flags;
    u8 *p;
    s32 i;

    obj = a0;
    state = 1;

    flags = ((s32 (*)(s32))func_8012CBA4)(a0);

    if (flags == 0) {
        goto call_ade4;
    }
    if ((flags & 0xFF) == 2) {
        ((void (*)(s32, s32))func_80131E00)(obj, 0x12);
        return -1;
    }
    if ((flags & 0xFF) == 0x1A) {
        ((void (*)(s32))func_80181ABC)(obj);
        return -1;
    }
    if ((flags & 0x8000) != 0) {
        if ((flags & 0x2000) == 0) {
            func_8012ADE4((u8 *)obj);
        }
        ((void (*)(s32, s32))func_801818E8)(obj, 5);
    } else {
        if ((flags & 0x4000) == 0) {
            goto walk;
        }
    call_ade4:
        func_8012ADE4((u8 *)obj);
        ((void (*)(s32, s32))func_801818E8)(obj, 2);
    }
    state = 0;

walk:
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (*(u16 *)p != 0 && ((Unkstruct_801202A0 *)obj)->unk0 == *(u16 *)p && obj != (s32)p) {
            if (((s32 (*)(s32, s32))func_8012AF0C)(obj, (s32)p) != 0) {
                if (state != 0) {
                    ((void (*)(s32, s32))func_801818E8)(obj, 2);
                }
                return state;
            }
        }
    }
    return state;
}

s32 func_801816DC(a0)
s32 a0;
{
    s32 s0 = a0;

    if (((Unkstruct_801202A0 *)s0)->unkAA > 0) {
        func_801818E8(s0, 4);
        return 0;
    }
    if (guess_DistSqToPlayer(s0) > 0x24000 || func_80181BA4(s0) == 0) {
        func_801818E8(s0, 3);
        return 0;
    }
    func_801818E8(s0, 0);
    return 1;
}

extern void guess_SetPlayerHit(s32 a0, s32 a1, s16 a2, s32 a3, void *a4, void *a5);

#define SHARED_FN func_8018175C
#include "../shared/ov/cls_bb092e2ab9f0.h"
#undef SHARED_FN

