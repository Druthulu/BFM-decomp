#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_007.h"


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
extern void func_80147364(u16, s32);
extern void func_80013F3C(s32 a0);
extern void func_80147364(u16 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_80013328(s32 a0, s32 a1);
/* canonical TU type (engine_core) — read via *(u16*) cast */
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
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
    Prim_SC04_007_8017BEBC *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017BEBC_9 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017BEBC_9 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017BEBC_9 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC04_007_8017BEBC *)part->unk10.v0.prim;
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
 * D_801B5218..D_801B5240 are NOT declared anywhere in the TU (grepped whole file).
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

    D_801B5238 = vec.vx;
    D_801B5228 = vec.vx;
    D_801B5218 = vec.vx;
    D_801B523C = vec.vy;
    D_801B522C = vec.vy;
    D_801B521C = vec.vy;
    D_801B5240 = vec.vz;
    D_801B5230 = vec.vz;
    D_801B5220 = vec.vz;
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
 *   D_801B5218     TU:3333      extern s32 D_801B5218;
 * guess_FreeActorDuringSpawn / guess_InitActorModel are absent from the TU; the canonical engine_core.h forms
 * are reused verbatim (DEFINE_func_8012CAE4 @15355 `void guess_FreeActorDuringSpawn(void *a0)`,
 * DEFINE_func_8012C354 @15748 `s32 guess_InitActorModel(s32 a0, s32 a1)`).
 * D_801895A0 / D_801895DC / D_801B0044 / every D_801D9E9x-ECx / D_801B52C8 appear nowhere
 * in the TU or engine_core.h (only D_801B5218..EB8 and D_801D9F00..F06 are declared there).
 * D_801B006C is declared BLOCK-SCOPE here on purpose: the TU's only other declaration
 * (TU:3587, `extern Rec_8017C738 D_801B006C[];`) is itself block-scope inside func_8017C738,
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
 *  2. `tbl` and `tbl2` MUST BE TWO SEPARATE LOCALS.  One shared `tbl` gives the D_801B52C8
 *     address pseudo REG_N_SETS==2, which KILLS the birthing boost (birthing_insn_p,
 *     sched.c:2469/2490): the unboosted `la $a0` then floats to the front of the pri-1 group
 *     and lands at index 86, shoving `la $a2,D_801B006C` to 88 (this was the entire 7-insn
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
    extern Blk027_8017CECC D_801B006C;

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
        if (guess_InitActorModel(a0, (s32)D_801895A0) == 0) {
            return;
        }
        func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801B0044);
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&D_801895DC[(s16)D_801152BA * 16]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x20;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)&D_801B5218;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_011_8017CF54.unkAE = -3;
    }

    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s1 == 0) {
        return;
    }

    p = &D_801B5248;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;
    func_8001CD50(s1, (s32)p);

    D_801B524A = 0x80;
    *p = 0x80;
    D_801B5249 = 0xE0;
    D_801B524D = 0;
    D_801B524C = 0;
    D_801B524E = 0;
    guess_BuildCircle12Points(p, 0x38);

    tbl = D_801B52C8;
    idx = (s16)D_801152BA;
    dst = &tbl[idx];
    *(s16 *)(s1 + 0x10) = 0x400;
    *(s16 *)(s1 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t;
    *(s16 *)(s1 + 0xA) = t;
    *(s16 *)(s1 + 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(s32 *)(s1 + 0x4) |= 0x50000000;

    D_801B5246 = 0xFF;
    D_801B5254 = 0xFF;
    D_801B5236 = 0xFF;
    D_801B5234 = 0xFF;
    D_801B5226 = 0xFF;
    D_801B5224 = 0xFF;
    D_801B5245 = 0x80;
    D_801B5235 = 0x80;
    D_801B5225 = 0x80;

    *dst = D_801B006C;

    i = 5;
    tbl2 = D_801B52C8;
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
 * func_8012BD14 / D_801895D4 / D_80189638 appear nowhere in the TU; the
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
            if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == D_801895D4[i]) {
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
        func_80178B18(a0, (s32)D_80189638);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0xA;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 = 0;
    }
}

extern void func_800D23D0(void *a0);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are D_801B548C/108/10C, with $s0 = D_801B548C - 0x14. */

void func_8017D4D0(s32 a0) {

    s32 v0;
    u8 *p;
    s16 sp[8];

    v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (v0 == 0) {
        return;
    }

    p = &D_801B5288;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v0;
    func_8001CD50(v0, (s32)p);

    D_801B5289 = 0xFF;
    D_801B528A = 0xFF;
    *p = 0xFF;
    D_801B528E = 8;
    D_801B528C = 8;
    D_801B528D = 0x18;
    guess_BuildCircle12Points(p, 0x100);

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 5);

    D_801B548C[0] = sp[0];
    D_801B548C[1] = sp[1];
    D_801B548C[2] = sp[2];
    func_800D23D0(&sp[4]);
    RotMatrixYXZ(&sp[4], &D_801B548C[-5]);

    ((Unkstruct_800B5BD8 *)v0)->unk34.s = (s32)&D_801B548C[-5];
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk4.s |= 0x50000000;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

void func_8017D618(s32 a0) {
    extern Rec_8017C738_8017D618 D_801B006C[];

    Rec_8017C738_8017D618 *q = D_801B006C;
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
    D_80189688[((Unkstruct_80126B58 *)a0)->unk2.u]();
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
    D_801896E0[((Unkstruct_80126B58 *)a0)->unk2.u]();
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
 * D_801896B4.  Builds a rotation matrix from the entity's angle @0x12, then a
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

    p = D_801896B4;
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
    p = D_801896B4;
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
        p = D_801896B4;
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
    D_801896F4[((Unkstruct_80126B58 *)a0)->unk2.u]();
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

#define SHARED_FN func_8017E4BC
#include "../shared/ov/cls_874e4bd8bd2c.h"
#undef SHARED_FN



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

/* NOTE: func_8017EEC4 is DEFINED later in this TU as `int func_8017EEC4(int)`.
 * Conform to that signature (byte-neutral: return value unused, $a0 = 0). */

void func_8017E778(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD2, 1);
    func_800291F0(4, 0xD2);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_80189A9C;
    D_801274CC = (void *)&D_80189BB4;
    func_8017EEC4(0);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017E7E8(void)
{
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD3, 1);
    func_800291F0(4, 0xD3);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_80189BF0;
    D_801274CC = (void *)&D_80189CB8;
    ((void (*)(s32))func_8017EEC4)(1);
}

void func_8017E858(void *a0) {
    D_801897B0[((Dst *)a0)->unk15]();
}

#include "../shared/ov/func_8017E894__6ec6dd5b.h"

#define SHARED_FN func_8017E8D8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#include "../shared/ov/func_8017E8FC__3bd480aa.h"

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017E93C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E9B8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017E9D8(void *a0) {
    D_801897C4[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017EA14
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017EA88(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801897D0, 0x1000000);
}

void func_8017EAB0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801897D4, 0x1000000);
}

void func_8017EAD8(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017EC08, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EC08(((u8 *)guess_g_MainCamera));
}

void func_8017EB70(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x2AA;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017EC08, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EC08(((u8 *)guess_g_MainCamera));
}

void func_8017EC08(void *a0) {
    D_801897E0[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8-byte, alignment-1 blob: the target copies it with lwl/lwr + swl/swr,
 * which is gcc's emit_block_move for align < 4. */

void func_8017EC44(s32 a0) {

    extern Blob8_8018A47C_8017EC44 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blob8_8018A47C_8017EC44 tmp;

    tmp = guess_g_CameraFollowPos;
    ((void (*)(s32, Blob8_8018A47C_8017EC44 *))func_8017ED2C)(a0, &tmp);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017EC8C(s32 a0) {

    extern Blk8_80126940_8017EC8C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017EC8C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801897E8[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017ED2C(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017ED2C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC04_007 objdump */
int func_8017EEC4(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_801897EC + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}



#define SHARED_FN func_8017EEF4
#include "../shared/ov/cls_3f9a49591d32.h"
#undef SHARED_FN

#define SHARED_FN func_8017EEFC
#include "../shared/ov/cls_38cba4eaf7bf.h"
#undef SHARED_FN




/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void ((void (*)(s32*, s32))guess_StartActorSequence)(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   D_80185EB8    : TU declares `extern u8 D_80185EB8[];` (block scope, L3467).
 *                   Conformed; `(s32)D_80185EB8` == `(s32)&D_80185EB8`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_80189804, func_8017F01C, func_8017EF38 : no other
 *                   declaration anywhere in the TU (func_8017F01C / func_8017EF38
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_8017EF38(s32 a0) {

    extern u8 D_80185EB8[];
    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_80189804)) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)s0, (s32)D_80185EB8);
        func_801788B8(s0, (s32)func_8017F01C);
    }
}


void func_8017EF9C(void) {
}

void func_8017EFA4(void *arg0) {
    ((void (*)(void *, s32))func_80178CBC)(arg0, &D_80189838);
    *(s16 *)((s32)arg0 + 0x2) = 0x3;
}

#define SHARED_FN func_8017EFDC
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8();

s32 func_8017D698_x(Unkstruct_801202A0 *a0) __asm__("func_8017F01C");

#define SHARED_FN func_8017D698_x
#include "../shared/ov/cls_881ee524b7a4.h"
#undef SHARED_FN

extern s32 func_800132BC(s32 a0, s32 a1);

s32 func_8017F080(u16 *param_1) {
    s32 x = *(u16 *)((s32)param_1 + 6);
    s32 ret;
    if ((u32)(x - 0x31) < 2) {
        return 1;
    }
    if ((x & 0xFFFF) == 0x33 || (x & 0xFFFF) == 0x27B) {
        return 1;
    }
    ret = func_800132BC((s32)&D_80126CAC, (s32)param_1);
    if (D_801274D8 < ret && ret < D_801274DC) {
        return 1;
    }
    return 0;
}

void func_8017F110(void *a0) {
    D_80189860[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017F14C
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

void func_8017F180(void *a0)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_8017D6B0 *)a0)->unk70.s;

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

    func_8017F2D0(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017F2D0(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017F2D0(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017F2D0(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017F2D0(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017F2D0(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}

void func_8017F2D0(void *a0) {

    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_80189868[t * 8];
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

void func_8017F3BC(void *a0) {
    D_8018989C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_8017F3F8 — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_80189890 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_8017F3F8(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_80189890, 0x270, 0x100);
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

#define SHARED_FN func_8017F4DC
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_8017F548 — per-frame update for the effect entity that func_8017E8CC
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

#define SHARED_FN func_8017F548
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN

   /* == the TU's own `SV3` (engine_types.h:612); renamed only because
extern void func_8001CF00(s32 a0);          /* canonical def: src/800.c:6059 void func_8001CF00(s32 a0) */
extern s32  guess_TestGameFlag(s32 arg);         /* already declared this way in this TU */

void func_8017F634(void *a0) {

    void *s1 = a0;
    void *s0;
    void *s2;

    s0 = (void *)((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (s0 == 0) {
        guess_FreeActorDuringSpawn(s1);
        return;
    }

    do { func_8001CF00((s32)s0); } while (0);

    s2 = (void *)D_801B5498;

    ((Unkstruct_801202A0 *)s1)->unkCC.val = (s32)s0;
    *(s16 *)((s32)s0 + 0x28) = 0x300;
    *(s16 *)((s32)s0 + 0x2A) = 0x110;
    *(s32 *)((s32)s0 + 0x20) = (s32)s2;
    *(u8  *)((s32)s0 + 0x27) = 0x78;
    *(s16 *)((s32)s0 + 0x10) = 0x400;
    *(s16 *)((s32)s0 + 0x8) = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    *(s16 *)((s32)s0 + 0xA) = ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u;
    {
        u16 v1 = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u;
        *(s16 *)((s32)s0 + 0x1A) = 0;
        *(s16 *)((s32)s0 + 0x18) = 0;
        *(u16 *)((s32)s0 + 0x2C) = 0xC004;
        *(s16 *)((s32)s0 + 0xC) = v1;
    }

    if (((Unkstruct_801202A0 *)s1)->unk70.s & 0x8000) {
        D_80197F68 = 0x10;
        D_80197F6A = 0x20;
        *(s16 *)((s32)s0 + 0x14) = 0x400;
    } else {
        s32 *ptr = CAST_SIGN(s32 *, (s32)s1, 0xDC);
        s16 idx = *(u16 *)((s32)ptr + 0xA) - 9;
        s32 v0;

        ((Unkstruct_801202A0 *)s1)->extD.kSC04_003_8017E040.unk108 = idx;

        v0 = guess_TestGameFlag(D_80197F70[idx]) & 0xFF;
        if (v0 != 0) {
            func_8017FA90(s1, 0);
            func_8017FCFC();
            guess_FreeActorDuringSpawn(s1);
            return;
        }

        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)s1)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(s1);
            guess_ZeroMemory(s0, 0x38);
            return;
        }

        func_8001C2C4(v0);

        D_80197F5C = 0x20;
        D_80197F5E = 0x20;

        *(s32 *)((s32)s0 + 0x4) |= 0x40000000;

        guess_SpawnActor(0x1F9, ((Unkstruct_801202A0 *)s1)->unk70.s | 0x8000, (s32)s1);
        guess_BuildCircle12Points(s2, 0x80);
    }

    func_8012AD50((s32)s1);
}


void func_8017F7F0(s32 arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk10A.s = 0;
    func_8012AD44((s32 *)arg0, 2);
    guess_SetGameFlag(D_80197F70[CAST_SIGN(s16, (u8 *)arg0, 0x108)], 1);
    D_80197FC4[0] = D_80197FAC[CAST_SIGN(s16, (u8 *)arg0, 0x108)];
    func_80178B18((s32)arg0, (s32)&D_80197FC4 - 0xC);
}

void func_8017F86C(void *arg0) {
    u8 *s2 = D_80197F58;
    void *s1 = CAST_SIGN(void *, (s32)arg0, 0xCC);
    register u16 state __asm__("$4") = ((Unkstruct_801202A0 *)arg0)->unk34.u;  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
    s16 v0;

    switch (state) {
    case 0:
        if (((Unkstruct_801202A0 *)arg0)->unk10A.s != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = state + 1;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x30;
            guess_RequestSound(0x7F5, 0);
        }
        break;
    case 1: {
        s16 ang = *(s16 *)((s32)s1 + 0x18);
        if (ang < 0x800) {
            s16 na = ang + 0x80;
            u16 nb = *(u16 *)((s32)s1 + 0x1A) + 0x80;
            *(s16 *)((s32)s1 + 0x18) = na;
            *(u16 *)((s32)s1 + 0x1A) = nb;
        } else {
            ((void (*)(void *))func_8018084C)(arg0);
            if (guess_TickWaitTimer((s32)arg0) != 0) {
                ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
                func_8017FA90(arg0, 0);
            } else if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 0x20) {
                guess_RequestSound(0x7F6, 0);
            }
        }
        break;
    }
    case 2: {
        s16 ang = *(s16 *)((s32)s1 + 0x18);
        if (ang > 0) {
            s16 na = ang - 0x80;
            u16 nb = *(u16 *)((s32)s1 + 0x1A) - 0x80;
            *(s16 *)((s32)s1 + 0x18) = na;
            *(u16 *)((s32)s1 + 0x1A) = nb;
        } else {
            ((void (*)(void *))func_8017FA20)(arg0);
            return;
        }
        break;
    }
    }

    *(u16 *)((s32)s1 + 0x14) = *(u16 *)((s32)s1 + 0x14) + 4;

    v0 = *(u16 *)(s2 + 4) - 1;
    *(u16 *)(s2 + 4) = v0;
    if (v0 < 0x11) {
        v0 = 0x30;
        *(u16 *)(s2 + 4) = v0;
    }

    func_8017FF08(s1, s2);
    guess_UpdateActorModelMatrix((s32)arg0);
    ((void (*)(void *))func_80178970)(arg0);
}

void func_8017FA20(void)
{
  double new_var2;
  int new_var;
  ((void (*)(s32, s32)) func_8012AD44)(new_var, (double) 3);
 do { new_var = 0x51AB; } while (0 & 0xFFFFFFFFFFFFFFFF); new_var = 0x51AB;
  new_var2 = (double) 3;
}


#define SHARED_FN func_8017FA40
#include "../shared/ov/cls_dc3e37c5bb23.h"
#undef SHARED_FN

void func_8017FA54(void *a0) {
    D_80197FF8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017FA90(void *a0, s32 a1) {
    struct { s16 f0, f2, f4, f6, f8, fA, fC, fE; s32 f10; } s;
    if (a0 != 0 && ((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        s.f0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        s.f2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        s.f4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    } else {
        s.f4 = 0;
        s.f2 = 0;
        s.f0 = 0;
    }
    s.f6 = 0x8E;
    s.fE = 0;
    s.fA = 0;
    s.f8 = 0;
    s.f10 = CAST_SIGN(u32, (u8 *)a0, 0xDC);
    s.fC = (s16)a1;
    func_8012C51C(&s, a0);
}


 /* 0x20 bytes, align 4 */
   /* == the TU's own `SV3` (engine_types.h:612); renamed only because

/* Declarations copied verbatim from the destination TU
 * (src/ov_SC04_005/ov_SC04_005_jr_8017BEBC.c lines 861, 5865(none), 347, 57, 1628, 1630). */
extern s32 func_8017FC8C(void); /* no decl exists in the TU (INCLUDE_ASM only, line 5865);
                                 * both call sites pass no arg (nop delay slots) -> (void) */

/* Actor state machine step. a0 = actor base.
 *   +0x108 (s16) state selector (0/1/2, else no-op)
 *   +0x106 (s16/u16) sub-phase counter
 *   +0x1C  (s32) countdown timer
 *
 * Shape note (S54 §193-C / §186): every "return 0" that the target routes through the
 * SHARED .L80180DBC "move $v0,$zero" block is written here as `break` out of the switch,
 * falling into the single trailing `return 0;`. Writing them as literal `return 0;`
 * statements instead makes gcc-2.7.2 lay the 0-block adjacent to each test, which then
 * trips jump.c's "conditional jump around an unconditional jump" inversion and flips the
 * branch polarity (bnez->epilogue + j tail  =>  beqz->tail + j epilogue). The `break`
 * spelling keeps the 0-block remote, so reorg steals its `move $v0,$zero` into the
 * branch delay slot and redirects to the epilogue -- which is what the target shows.
 */
s32 func_8017FB1C(s32 a0) {
    s16 v1;
    s32 s1;
    s32 t;

    v1 = CAST_SIGN(s16, a0, 0x108);
    switch (v1) {
    case 0:
        if ((u16)func_8017FC8C() != 0) {
            break;
        }
        /* shared tail with case 2 (.L80180D84) -- cross_jump merges the two copies */
        if (guess_GetPlayerControlScript() != 0) {
            break;
        }
        return 1;
    case 1:
        s1 = func_80153CBC();
        if (((Unkstruct_801202A0 *)a0)->extD.kSC04_007_8017FB1C.unk106 != 0) {
            break;
        }
        /* the `&&` short-circuit is what thread_jumps later re-points straight at
         * .L80180D20, skipping the redundant `if (s1 == 0)` re-test below. */
        if ((u16)func_8017FC8C() == 0 && s1 == 0) {
            if (guess_GetPlayerControlScript() == 0) {
                return 1;
            }
        }
        if (s1 == 0) {
            break;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_007_8017FB1C.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
        guess_RequestSound(0xB6B, 0);
        break;
    case 2:
        if (((Unkstruct_801202A0 *)a0)->extD.kSC04_007_8017FB1C.unk106 != 0) {
            t = ((Unkstruct_801202A0 *)a0)->unk1C.s;
            if (t == 0) {
                break;
            }
            t--;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
            if (t == 0) {
                break;
            }
            if (func_801659A8() <= 0) {
                break;
            }
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
            /* shared tail with case 0 (.L80180D84) */
            if (guess_GetPlayerControlScript() != 0) {
                break;
            }
            return 1;
        }
        if (func_801659CC() != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
            ((Unkstruct_801202A0 *)a0)->extD.kSC04_007_8017FB1C.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
        }
        break;
    }
    return 0;
}

s32 func_8017FC8C(void) {
    u16 ret = 0;
    u8 *p = guess_g_ObjectTable;
    s32 i;

    for (i = 0; i < 0x60; i++) {
        s32 t = ((Unkstruct_801202A0 *)p)->unk0;
        if (t == 0x1FC || (t < 0x1FD ? t == 0x1DC : (t == 0x210 || t == 0x219))) {
            ret++;
        }
        p += 0x10C;
    }
    return ret;
}

void func_8017FCFC(void) {
    u8 *p;
    s32 i;
    s32 t;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        t = ((Unkstruct_801202A0 *)p)->unk0;
        if (t == 0x1FC || (t < 0x1FD ? t == 0x1DC : (t == 0x210 || t == 0x219))) {
            guess_FreeActor(p);
        }
        p += 0x10C;
    }
}


void func_8017FDB0(void *a0)
{
    void *s0;
    void *p;
    void *a02;
    a02 = a0;

    s0 = a02;

    if (((Unkstruct_801202A0 *)s0)->unk70.s & 0x8000) {
        p = CAST_SIGN(void *, (s32)s0, 0x64);
        if (*(u16 *)((s32)p + 0x2) == 3) {
            guess_FreeActor(s0);
        } else {
            p = *(void **)((s32)p + 0xCC);
            if (*(s16 *)((s32)p + 0x18) != 0) {
                s16 v1 = *(s16 *)((s32)p + 0x18);
                s0 = CAST_SIGN(void *, (s32)s0, 0xCC);
                ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v1;
                ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = *(u16 *)((s32)p + 0x1A);
                func_8017FF08(s0, D_80197F64);
                CAST_WIDTH(u16, (s32)s0, 0x14) -= 4;
                {
                    s16 v0 = *(u16 *)&D_80197F68 + 1;
                    D_80197F68 = v0;
                    if (v0 >= 0x30) {
                        D_80197F68 = 0x10;
                    }
                }
            }
        }
    } else {
        if (func_8017FB1C((s32)s0) != 0) {
            func_8017F7F0(s0);
        }
    }
}

void func_8017FEAC(s32 arg0) {
    if (*(u16 *)(arg0 + 0x34) == 0) {
        if (func_80178970() != 0) {
            ((void (*)(s32))func_80178D18)(arg0);
            *(u16 *)(arg0 + 0x34) += 1;
        }
    }
}





void func_8017FF08(void *a0, void *a1)
{

    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); /* Names ledger: config/names.tsv guess_g_DoubleBufferIndex */ /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0);
                                * unsigned access forced at the use — §8d sub-class (b) */

    Vec8_80182FD4 base;
    Vec8_80182FD4 v[3];
    u32  buf[19];
    long flag;
    long otz;
    long flag2;

    Poly12Obj *s;
    u32 *ot;
    s32 z;
    s32 i;
    u16 w;

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    s = CAST_SIGN(Poly12Obj *, (s32)a0, 0x20);
    if (s == 0) {
        return;
    }

    if (CAST_WIDTH(s32, (s32)a0, 0x34) != 0) {
        KR_AS(void, func_8001E094)();
    } else {
        func_8001E378(a0);
    }

    base.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->extA.kSC04_007_8017FF08.unk2E;
    base.unk0.v1.unk2 = CAST_WIDTH(u16, (s32)a0, 0x30);
    base.unk0.v1.unk4 = *(u16 *)((s32)a0 + 0x32);

    gte_ldv0(&base);
    gte_rtps();
    gte_stsxy(&buf[0]);
    gte_stflg(&flag);
    gte_stszotz(&otz);

    if (flag & ~0x1000) {
        return;
    }

    w = ((Unkstruct_801202A0 *)a0)->extA.kSC04_007_8017FF08.unk2C;
    z = otz + 1;
    if ((w & 0xC000) != 0) {
        if ((w & 0xC000) == 0xC000) {
            z -= (w & 0xFFF);
            if (z < 0) {
                z = 0;
            }
        } else {
            z += (w & 0xFFF);
        }
    }
    if (z >= 0x1000) {
        return;
    }

    if (*(s16 *)((s32)a0 + 0x1E) & 0x8000) {
        for (i = 0; i < 12; i += 6) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 4].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 4].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 3], &buf[i + 5]);
        }
        for (i = 1; i < 12; i += 2) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv0(&v[0]);
            gte_rtps();
            gte_stsxy(&buf[i + 1]);
            gte_stflg(&flag2);
            gte_stszotz(&otz);
            buf[13 + (i >> 1)] = otz + 1;
        }
        func_80180324(a0, a1, &buf[0], ot);
    } else {
        for (i = 0; i < 12; i += 3) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 1].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 1].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 2], &buf[i + 3]);
        }
        func_80180324(a0, a1, &buf[0], ot + z);
    }
}



#define ADDPRIM_801833F0(o, p)                                                 \
    (((PTag_801833F0 *)(p))->b.addr = ((PTag_801833F0 *)(o))->b.addr,              \
     ((PTag_801833F0 *)(o))->b.addr = (u32)(p))
#define SR3_801833F0(a) (((s32)(*(u16 *)(a) << 16)) >> 19)

void func_80180324(void *ent, void *spr, u32 *q, u32 *ot)
{
    extern u8 *D_800A5E60;
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus8) wall:flow-unused-result

    POLY_FT4 *poly;
    DRM *dm;
    s32 vtx;
    u32 flags;
    s32 tp, abr, code, shift;
    u16 x;
    u32 y;
    s32 tpage, clut, cy;
    s32 su, sv, uu, vv;
    u16 fl;
    s32 i, m;
    u32 b;

    poly = (POLY_FT4 *)D_800A5E60;
    fl = *(u16 *)((s32)ent + 0x1E) & 0x8000;
    flags = CAST_WIDTH(u32, (s32)ent, 4);
    tp = (flags >> 24) & 3;
    shift = 2 - tp;
    x = CAST_SIGN(u16, (s32)ent, 0x28) + (*(s16 *)((s32)spr + 4) >> shift);
    y = ((Unkstruct_801202A0 *)ent)->extA.kSC04_007_80180324.unk2A + *(u16 *)((s32)spr + 6);
    vtx = ((Unkstruct_801202A0 *)ent)->unk20.p;
    D_800A5E60 += 0xF0;
    if (flags & 0x40000000) {
        code = 0x2E;
        abr = (flags >> 28) & 3;
    } else {
        code = 0x2C;
        abr = 1;
    }
    tpage = (tp << 7) | (abr << 5) | ((y & 0x100) >> 4) | ((x & 0x3C0) >> 6) |
            ((y & 0x200) << 2);
    b = ((Unkstruct_801202A0 *)ent)->extA.kSC04_007_80180324.unk27;
    cy = (b + 0x100) << 6;
    if (b < 0xE0) {
        clut = cy | 0x16;
    } else {
        clut = cy | 0x10;
    }
    {
        s32 t = ((x - ((tpage & 0xF) << 6)) << shift) +
                (*(u16 *)((s32)spr + 4) & ((1 << shift) - 1));
        su = t + zr;
        __asm__ __volatile__("" ::"r"(t + *(u8 *)((s32)spr + 2) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus8) wall:flow-unused-result
        __asm__ __volatile__("" ::"r"(t));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus8) wall:flow-unused-result
    }
    y = y & 0xFFFF;
    if (tpage & 0x10) {
        sv = y - 0x100;
    } else {
        sv = y + zr;
    }
    __asm__ __volatile__("" ::"r"(sv + *(u8 *)((s32)spr + 3) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus8) wall:flow-unused-result

    i = 1;
    uu = su;
    vv = sv;
    for (; i < 13; i += 2, poly++) {
        s32 k = (i - 1) * 4;
        __asm__ __volatile__("" ::"r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus8) wall:flow-unused-result
        setlen(poly, 9);
        poly->code = code;
        poly->tpage = tpage;
        poly->u2 = su;
        poly->v2 = sv;
        poly->u0 = SR3_801833F0(vtx + k + 0x10) + uu;
        poly->v0 = SR3_801833F0(vtx + k + 0x12) + vv;
        poly->u1 = SR3_801833F0(vtx + i * 4 + 0x10) + uu;
        poly->v1 = SR3_801833F0(vtx + i * 4 + 0x12) + vv;
        /* k2 is recorded as a giv HERE, AFTER the u1/v1 mem giv - see (1). */
        {
            s32 k2 = (i + 1) * 4;
            poly->u3 = SR3_801833F0(vtx + k2 + 0x10) + uu;
            poly->v3 = SR3_801833F0(vtx + k2 + 0x12) + vv;
        }
        poly->clut = clut;
        __asm__ __volatile__("" ::"r"(i), "r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus8) wall:flow-unused-result
        poly->r0 = ((Unkstruct_801202A0 *)ent)->extA.kSC04_007_80180324.unk24;
        poly->g0 = ((Unkstruct_801202A0 *)ent)->extA.kSC04_007_80180324.unk25;
        poly->b0 = ((Unkstruct_801202A0 *)ent)->extA.kSC04_007_80180324.unk26;
        poly->x0 = ((u16 *)q)[i * 2];
        poly->y0 = ((u16 *)q)[i * 2 + 1];
        poly->x1 = ((u16 *)q)[i * 2 + 2];
        poly->y1 = ((u16 *)q)[i * 2 + 3];
        poly->x2 = ((u16 *)q)[0];
        poly->y2 = ((u16 *)q)[1];
        poly->x3 = ((u16 *)q)[i * 2 + 4];
        poly->y3 = ((u16 *)q)[i * 2 + 5];
        if (fl != 0) {
            ADDPRIM_801833F0(&ot[*(s32 *)((s32)q + 0x34 + (i >> 1) * 4)], poly);
        } else {
            ADDPRIM_801833F0(ot, poly);
        }
    }
    poly[-1].x3 = ((u16 *)q)[2];
    poly[-1].y3 = ((u16 *)q)[3];
    poly[-1].u3 = su + SR3_801833F0(vtx + 0x10);
    poly[-1].v3 = sv + SR3_801833F0(vtx + 0x12);

    if (flags & 0x40000000) {
        dm = (DRM *)poly;
        if (fl != 0) {
            m = 0;
            D_800A5E60 += 0x30;
            do {
                m++;
                setlen(dm, 1);
                dm->code0 = (abr << 5) | 0xE100000A;
                ADDPRIM_801833F0(&ot[*(volatile s32 *)((s32)q + 0x34)], dm);
                q = (u32 *)((s32)q + 4);
                dm++;
            } while (m < 6);
        } else {
            dm->code0 = (abr << 5) | 0xE100000A;
            D_800A5E60 += 8;
            setlen(dm, 1);
            ADDPRIM_801833F0(ot, dm);
            /* Zero-byte live-range stretch: puts vtx's allocno priority at
             * 1232, inside the (1228, 1296) window - see (2).  Placement is
             * load-bearing; do not move this statement. */
            __asm__ __volatile__("" ::"r"(vtx));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus8) wall:flow-unused-result
        }
    }
}


void func_80180844(void) {
}

void func_8018084C(void *arg0, s32 arg1) {
    u16 sp10[3];
    sp10[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    func_80180894(sp10, ((Unkstruct_801202A0 *)arg0)->unk1C.s);
}

void func_80180894(s32 param_1, s32 param_2)
{
    extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s16 quad[4][4];
    u32 buf[2];
    s32 p, flag;
    s32 iVar1;
    s32 iVar2;
    u32 *bufPtr;
    s32 fp;
    s32 ang;
    s32 ang2;
    s32 packed0;
    s32 packed1;
    s32 y0;
    s32 y1;
    s32 otz;
    s32 c0;
    s32 c1;
    u8 *prim;

    if ((u32)(param_2 - 1) < 29) {
        func_8012E32C();
        fp = 0;
        iVar1 = rsin((param_2 << 11) / 30);
        iVar2 = (iVar1 << 8) >> 12;
        ang = param_2 << 4;
        bufPtr = buf;

        for (; fp < 6; ) {
            func_8012B0B4(bufPtr, ang, 0x20);
            packed0 = buf[0];

            quad[0][0] = *(u16 *)(param_1 + 0) + packed0;
            y0 = packed0 >> 16;
            quad[0][1] = *(u16 *)(param_1 + 2);
            quad[0][2] = *(u16 *)(param_1 + 4) + y0;

            quad[2][0] = *(u16 *)(param_1 + 0) + (((s16)packed0 * (iVar1 * 3 + 0x1000)) >> 12);
            quad[2][1] = *(u16 *)(param_1 + 2) - iVar2;
            quad[2][2] = *(u16 *)(param_1 + 4) + ((y0 * (iVar1 * 3 + 0x1000)) >> 12);

            ang2 = ang + 0x2AA;
            func_8012B0B4(bufPtr, ang2, 0x20);

            packed1 = buf[0];

            quad[1][0] = *(u16 *)(param_1 + 0) + packed1;
            y1 = packed1 >> 16;
            quad[1][1] = *(u16 *)(param_1 + 2);
            quad[1][2] = *(u16 *)(param_1 + 4) + y1;

            quad[3][0] = *(u16 *)(param_1 + 0) + (((s16)packed1 * (iVar1 * 3 + 0x1000)) >> 12);
            quad[3][1] = *(u16 *)(param_1 + 2) - iVar2;
            quad[3][2] = *(u16 *)(param_1 + 4) + ((y1 * (iVar1 * 3 + 0x1000)) >> 12);

            prim = (u8 *)func_80010A08(0x24);
            c0 = D_80198008[fp];
            *(s32 *)(prim + 4) = c0;
            c1 = D_80198008[fp + 1];
            *(u8 *)(prim + 7) = 0x3A;
            *(s32 *)(prim + 0x1C) = 0;
            *(s32 *)(prim + 0x14) = 0;
            *(s32 *)prim = 0x8000000;
            *(s32 *)(prim + 0xC) = c1;
            otz = RotTransPers((s32)&quad[0], (s32)(prim + 8), &p, &flag);

            RotTransPers((s32)&quad[1], (s32)(prim + 0x10), &p, &flag);
            RotTransPers((s32)&quad[2], (s32)(prim + 0x18), &p, &flag);
            RotTransPers((s32)&quad[3], (s32)(prim + 0x20), &p, &flag);

            AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + (otz * 4), prim);
            func_8012E28C(otz, 1);
            fp++;
            ang = ang2;
        }
    }
}


#include "common.h"

void func_80180B64(s32 param_1) {
    s32 v1;
    s32 v0;
    s32 rem;

    D_801981D8[CAST_SIGN(u16, param_1, 2)]();
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0) {
        func_80181B98(param_1);
        func_80181D2C(param_1);
        func_80182074(param_1);

        v1 = CAST_WIDTH(s32, param_1, 0xEC) + 1;
        v0 = CAST_WIDTH(s32, param_1, 0xF0);
        rem = v1 % v0;
        CAST_WIDTH(s32, param_1, 0xEC) = v1;
        if (rem == 0 || (rand() & 0xFFF) == 0) {
            func_801821DC(param_1);
            CAST_WIDTH(s32, param_1, 0xF0) = rand() % 32 + 0x10;
        }

        if (CAST_SIGN(s16, param_1, 0xA) >= 0x10) {
            func_80181B68(param_1);
        } else {
            if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) {
                func_8012C0EC(param_1);
            }
        }
    }
}

void func_80180CA0(a0)
s32 a0;
{

    if (guess_InitActorModel(a0, (s32)D_80198034) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80198150;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&(*(s32 *)D_801A0A84));
        func_80143994(a0, 0x2000);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        CAST_WIDTH(s32, a0, 0xEC) = rand();
        CAST_WIDTH(s32, a0, 0xF0) = (rand() % 32) + 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkF4 = 2;
        guess_UpdateActorModelMatrix(a0);
    }
}

void func_80180D50(a0)
void *a0;
{

    guess_StartActorSequence((s32)a0, D_801A0A84);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_ClearVelocityAndSetGravity((s32)a0);
    func_80181F80((s32)a0);
}




void func_80180D98(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
    func_8012CBA4(a0);
    if (guess_DistSqToPlayer(a0) > 0x24000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    } else if (func_80181F80(a0) != 1) {
        if (D_80126B68 != 0 || D_80126B70 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        }
    }
}

void func_80180E34(void *arg0) {
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)arg0, &D_801A0B2C);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 = 0;
}


   /*  8 bytes, align 2 */

void func_80180E78(s32 a0) {

    s16 sp10[4];
    s32 c;

    if (guess_DistSqToPlayer(a0) <= 0x24000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0)) {
            s32 r;
            s32 base;
            s32 v;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            r = rand() % 0x400;
            base = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
            if (rand() & 1) {
                v = base + r;
            } else {
                v = base - r;
            }
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE4 = v;
        }
    } else {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE4, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
        }
    }

    guess_SetForwardVelocity(a0, 0xFFFC0000);
    c = ((s32 (*)(s32))func_8012CBA4)(a0);
    if ((c & 0x8000) && ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 == 0) {
        s32 t1;
        sp10[0] = CAST_WIDTH(s32, a0, 0x10) >> 8;
        sp10[2] = CAST_WIDTH(s32, a0, 0x18) >> 8;
        t1 = func_8012B70C((s16 *)D_800D3918, &D_801152B0);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE4 =
            (t1 * 2 - func_8012B70C(sp10, (s16 *)D_800D3918)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 = 0x10;
    } else if ((c & 0x2000) == 0) {
        func_8012ADE4((u8 *)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 - 1;
    }
}

void func_8018105C(arg0)
void *arg0;
{
    guess_StartActorSequence((s32)arg0, &D_801A0BD4);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unkD0.val = 0;
    func_8012B200((u8 *)arg0);
}



/* func_801810A4 — ov_SC02_041 / ov_SC02_041_jr_8017BEBC.c   MATCH (142 ins)
 *
 * §160g SIBLING-FIRST provenance (nothing derived from the .s that could be copied):
 *   - the `sp10 / sp18 / sp18 = sp10; sp18.y += K; func_80133784(1, &sp10, (s32)&sp18)`
 *     8-byte-vector block is copied VERBATIM from the banked sibling func_80189100
 *     (src/ov_SC02_027/ov_SC02_027_jr_8017D898.c:6330-6360), including the
 *     `{u16 x,y,z,w}` V8 layout (== engine_types.h:4534 V8_80189100).  align-2 + size-8
 *     is what makes gcc emit the ULW/USW block move (lwl/lwr,lwl/lwr,swl/swr,swl/swr)
 *     instead of four lhu/sh pairs, and it is what keeps the two slots at sp+0x10/sp+0x18.
 *   - the `s32 *base = &guess_g_PlayerActor;` INITIALISED LOCAL is copied from the banked
 *     func_8016F1C4 (src/ov_SC06_008/ov_SC06_008_jr_8016AB6C.c:3944).  This is the whole
 *     reason $s1 gets lui/addiu %hi/%lo(guess_g_PlayerActor) in the ENTRY block, ahead of every
 *     branch, and then serves 0x10/0x18/0x34 as base+offset: gcc-2.7.2 has no GCSE, so an
 *     address that is materialised before its first (conditional) use can only come from
 *     a declaration-with-initialiser.  Spelling the three reads as bare D_80126B68/70/8C
 *     globals would give three separate lui/lw pairs instead.
 *   - the `extern void ((void (*)(s32, void *))guess_StartActorSequence)(s32 a0, void *a1);` + bare-array-arg call form is the
 *     TU's own spelling (TU:4571/4585/4602/4631/4783/5041/5075/5116).
 *
 * SHAPE NOTES
 *   - `if (func_8012CBA4(a0) & 0x6000) {...} else {...}` — the 0x6000 arm FALLS THROUGH,
 *     and sched2 fills the beqz delay slot with the `li $v0,2` that the else-arm needs for
 *     its first D_8011F730 compare.  Inverting the test loses that.
 *   - the two `D_8011F730 == 2 / == 1` tests are spelled as two plain global reads; cse
 *     collapses them to ONE `lw $v1` because they sit on the same extended basic block.
 *   - `temp = *(s32*)(a0+0xD0); if (temp) { ((void (*)(s32, void *))guess_StartActorSequence)(a0,(void*)temp); ... }` — the
 *     value is loaded straight into $a1 and survives the beqz into the jal's argument.
 *
 * DECLARATION SURFACE (audited against the WHOLE destination TU, above AND below the
 * splice at TU:5211, plus ../shared/engine_core.h — that TU expands ZERO DEFINE_ macros,
 * so the header contributes no file-scope declaration here):
 *   guess_g_PlayerActor   TU:55  `extern s32 guess_g_PlayerActor;`                  <- AGREES verbatim
 *   D_8011F730   TU:83  `extern s32 D_8011F730;`                  <- AGREES verbatim
 *   guess_StartActorSequence TU:4571 `extern void ((void (*)(s32, void *))guess_StartActorSequence)(s32 a0, void *a1);` <- AGREES verbatim
 *   func_80133784 TU:599/854 `extern s32 func_80133784(s32 a0, void *a1, s32 a2);`
 *                <- CONFORMED (the natural `void *a2` here CONFLICTS with the TU's `s32`);
 *                   the disagreement is pushed to a zero-byte cast at the use site.
 *   func_8012CBA4 / func_8012A8E8 — NOT declared in the TU; the fleet-dominant spellings
 *                (1651x `extern void func_8012CBA4(s32 a0);`, 1457x
 *                `extern void func_8012A8E8(void);`) are used with use-site casts so the
 *                body stays compatible if a DEFINE_ macro or another region is ever spliced.
 *   func_80181DE0 / func_80181F80 / D_801A0C5C / D_801A1094 / D_80126B84 — declared NOWHERE
 *                in the TU or in any src/ TU, so these spellings are free.
 *   V8_80182044_801810A4 — fresh typedef name; no clash in the TU, engine_types.h or engine_core.h.
 *                (It is layout-identical to engine_types.h:4534 V8_80189100, which IS visible
 *                in this TU via engine_core.h; on banking it may be replaced by that name.)
 */

void func_801810A4(s32 a0) {

    V8_80182044_801810A4 sp10;
    V8_80182044_801810A4 sp18;
    s32 *base = &guess_g_PlayerActor;
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0 && D_80126B84 < -0x94000 &&
        ((Unkstruct_801202A0 *)a0)->unk98.s != 0 && CAST_SIGN(u8 *, a0, 0x90) != D_801A1094) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801A0C5C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    }
    func_80181DE0(a0);
    if (((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) {
        if (base[4] == 0 && base[6] == 0) {
            if (func_80181F80(a0) == 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        } else if (CAST_SIGN(u8 *, a0, 0x90) == D_801A1094) {
            temp = ((Unkstruct_801202A0 *)a0)->unkD0.val;
            if (temp != 0) {
                ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)temp);
                ((Unkstruct_801202A0 *)a0)->unkD0.val = 0;
            }
        } else if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            ((void (*)(s32))func_8012A8E8)(a0);
        }
    } else if (D_8011F730 == 2) {
        ((Unkstruct_801202A0 *)a0)->unkD0.val = ((Unkstruct_801202A0 *)a0)->unk90;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801A1094);
    } else if (D_8011F730 == 1) {
        if (((Unkstruct_801202A0 *)a0)->unkD0.val == 0) {
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        }
    } else if (((Unkstruct_801202A0 *)a0)->unk98.s != 0 && base[13] == 0) {
        sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sp18 = sp10;
        sp18.vy += 0x10;
        func_80133784(1, &sp10, (s32)&sp18);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
    }
}

void func_801812DC(s32 a0) {
    func_8012B200((u8 *)a0);
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801A0E6C);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

void func_80181320(s32 a0) {

    s32 state;
    s32 g;
    s32 v0;
    s32 arg0, arg1;

    func_80181DE0(a0);
    state = ((Unkstruct_801202A0 *)a0)->unk34.u;

    switch (state) {
    case 0:
        g = D_8011F730;
        if (g == 2) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801A1094);
            return;
        } else if (g == 3) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801A0CE4);
            return;
        } else if (g == 4) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801A0D4C);
            return;
        }
        goto tail_short;
    case 1:
        v0 = func_80029DB4();
        func_80181C0C(a0, (s32)D_80198078, 7, v0);
        arg0 = 0x1EB;
        arg1 = 0;
        break;
    case 2:
        v0 = func_80029E30();
        func_80181C0C(a0, (s32)D_80198098, 6, v0);
        arg0 = 0x1EB;
        arg1 = 1;
        break;
    case 3:
        goto tail_short;
    default:
        return;
    }

    guess_SpawnActor(arg0, arg1, a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801A0F34);
    }

tail_short:
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_801814A4(a0)
s32 a0;
{
    guess_ClearVelocityAndSetGravity(a0);
    guess_StartActorSequence(a0, &D_801A1254);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
}

#define SHARED_FN func_801814E4
#include "../shared/ov/cls_436dc9659a23.h"
#undef SHARED_FN

void func_8018151C(s32 a0) {

    s32 s0 = a0;
    s32 v0;

    func_8012B200((u8 *)a0);
    v0 = 0xD000;
    ((Unkstruct_801202A0 *)s0)->unk44.w.unk48 = v0;
    guess_SetLocalVelocity(s0, (s32)&D_80198068);
    ((void (*)(s32, void *))guess_StartActorSequence)(s0, &D_801A114C);
    ((Unkstruct_801202A0 *)s0)->unk2.s = 0xC;
}

void func_80181574(void *a0)
{
    s32 v1;
    s32 v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
    v0 = 0xA;
    if (v1 == v0) {
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    } else {
        v0 = 0x12;
        if (v1 == v0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
        }
    }

    if (((((s32 (*)(s32))func_8012CBCC)((s32)a0)) & 0x2000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_801815DC(void *arg0) {
    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801A0CE4);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xe;
}

void func_80181614(s32 a0) {

    s32 v0;

    v0 = func_80029DB4();
    func_80181C0C(a0, (s32)D_80198078, 7, v0);

    if (((Unkstruct_801202A0 *)a0)->unk94.s < 9) {
        guess_SpawnActor(0x1EB, 0, a0);
    }

    if (D_8011F730 == 3) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, &(*(s32 *)D_801A0A84));
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80181F80(a0);
    }
}

void func_801816CC(void *arg0) {
    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801A0D4C);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x10;
}

void func_80181704(s32 a0) {
    s32 v0;

    v0 = func_80029E30();
    func_80181C0C(a0, (s32)D_80198098, 6, v0);

    if ((u32)(((Unkstruct_801202A0 *)a0)->unk94.s - 4) < 10) {
        guess_SpawnActor(0x1EB, 1, a0);
    }

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) && (D_8011F730 != 4)) {
        guess_StartActorSequence(a0, (s32)D_801A0A84);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80181F80(a0);
    }
}

    void func_801817B8(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 18;
        guess_StartActorSequence((int)arg0, (int)&D_801A0E04);
    }



/* Layout-identical to `struct S80190C84` (src/shared/engine_types.h:1337), which IS
 * visible in the destination TU via ../shared/engine_core.h; a fresh tag is used here
 * only so the standalone match_one compile (no engine_core.h on its -I path) works. */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_801817E4(s32 a0) {

    struct S8012C658 s;
    s32 buf[8];
    u16 out[4];
    u16 sv[4];
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 6) {
        sv[1] = 0;
        sv[0] = 0;
        sv[2] = 0x20;
        ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34), sv, sv);
        func_8012EC04(a0, 7, buf);
        ((void (*)(s32 *, u8 *, u16 *))guess_RotTransSVWithMatrix)(buf, D_800D3918, out);
        s.unk0.s = out[0] + sv[0];
        s.unk2.s = out[1];
        s.unk4.s = out[2] + sv[2];
        s.unk6.s = 0x1FA;
        s.unk8.s = 0;
        s.unkA.s = 0;
        s.unkC.s = 0x7FFF;
        s.unkE.s = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        s.unk10 = 0;
        temp = func_8012C51C(&s, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = temp;
        if (temp != 0) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_8019A790);
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_80198140);
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s |= 1;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 1) {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 2) {
            if (func_80013350(a0 + 4, (void *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 4)) < 0x1801) {
                guess_FreeActor(CAST_SIGN(void *, a0, 0xCC));
                func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_8019A758);
                ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801A0E04);
                ((Unkstruct_801202A0 *)a0)->unk94.s = 7;
                ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s &= ~3;
            }
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801A0E04 && (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000)) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801A0A84);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80181F80(a0);
    }
}

void func_801819D4(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 20;
    guess_StartActorSequence(a0, (int)&D_801A13BC);
    guess_ClearVelocityAndSetGravity(a0);
}

void func_80181A14(s32 a0) {
    func_8012CBCC(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, ((u8 *)&(*(s32 *)D_801A0A84)));
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80181F80(a0);
    }
}

void func_80181A78(void *arg0) {
    func_80181AB4((s32)arg0);
    ((void (*)(s32 *, s32 *))guess_StartActorSequence)((s32)arg0, &D_801A0A84);
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
}

void func_80181AB4(a0)
s32 a0;
{
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 1) {
        func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_8019A758);
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_FreeActor((void *)((Unkstruct_801202A0 *)a0)->unkCC.val);
            ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
        }
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s &= ~3;
    }
    func_80181B98(a0);
}


void func_80181B34(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unkC4 & 4) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0x13;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((s32)((Unkstruct_801202A0 *)a0)->unk78 + 2);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.u = 0;
}

#define SHARED_FN func_80181B68
#include "../shared/ov/cls_8c68163eff80.h"
#undef SHARED_FN


 /* 0x20 bytes, align 4 */

void func_80181B98(s32 a0) {
    s32 t = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkF4;
    if (t != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkF4 = t - 1;
        return;
    }
    if ((CAST_SIGN(u32, a0, 0xE0) & 1) == 0) {
        func_80182DD8(a0, (void *)D_80198078, 7);
    }
    func_80183040(a0, (s32)D_80198098, 6);
}



/* Local twin used as the shape reference: func_801862F0 (this very TU, already MATCHED,
 * lines 6969-6988): same guess_g_PlayerModelPtr/D_80126B90/guess_g_BoxHitNormalX globals, same
 * guess_RotTransSVWithMatrix / func_80135888 / guess_SetPlayerHit call chain. */

s32 func_80181C0C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 buf1[8];
    SVec_801861D0_80181C0C vecA;
    SVec_801861D0_80181C0C vecB;
    SVec_801861D0_80181C0C vecC;

    func_8012EC04(arg0, arg2, buf1);
    guess_RotTransSVWithMatrix((s32)buf1, arg1, (s32)&vecA);
    guess_RotTransSVWithMatrix((s32)buf1, arg1 + 8, (s32)&vecB);
    guess_RotTransSVWithMatrix((s32)buf1, arg1 + 0x10, (s32)&vecC);
    CAST_WIDTH(SVec_801861D0_80181C0C, arg0, 0xFC) = vecC;
    CAST_WIDTH(SVec_801861D0_80181C0C, arg0, 0x104) = vecB;
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&vecA, (s32)&vecB) != 0) {
        guess_SetPlayerHit(1, 1, 0, arg3, (s32)&vecB, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}

s32 func_80181D2C(s32 arg0) {

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 buf1[2];
    s32 buf2[2];

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_8019822C, (s32)buf1);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_8019822C + 8), (s32)buf2);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58.s, (s32)buf1, (s32)buf2) != 0) {
        guess_SetPlayerHit(1, 0x18, *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), 0x18, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}




/* func_80181DE0 -- ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c
 * Family reach x4 (zero-crack exemplar): func_80181DE0 (ov_SC02_041) plus siblings in
 * ov_SC04_002 / ov_SC04_005 / ov_SC04_007 (all `*_jr_8017BEBC`, all still INCLUDE_ASM).
 *
 * STEP 0 / cookbook 160g -- all of this is derived from the DESTINATION TU itself:
 *   - `s32 *base = &guess_g_PlayerActor;` computed unconditionally in the entry block, ahead of
 *     every branch -- the SAME idiom documented at TU:5624-5630 (func_80182044) and
 *     TU:5665-5690, where guess_g_PlayerActor's own fields are read at 0x10/0x18/0x20/0x34 via
 *     `base[N]` index arithmetic (N*4 == the byte offset) rather than bare globals.
 *     Confirmed here: base[4] (== +0x10) is the SAME memory as the bare global
 *     `D_80126B68` used at the top of this very function -- the `addiu $a1,$s3,0x10`
 *     relocation (base-relative) is what forces the `base[4]`-style spelling instead of
 *     `&D_80126B68` (a bare symbol reference would emit its own lui/addiu pair, not an
 *     offset off $s3).
 *   - the `t1 = func_8012B70C(D_800D3918, &v); result = (t1*2 - func_8012B70C(&v2,
 *     D_800D3918)) & 0xFFF;` shape is the TU's own idiom at TU:5593-5598
 *     (func_80181E18), reused verbatim (both callee orderings match: first call is
 *     (D_800D3918, X), second is (Y, D_800D3918), and D_800D3918's address is CSE'd into
 *     one saved register across both calls, exactly like the exemplar).
 *   - `RotMatrixZYX((s32)&rot, (s32)&m); ApplyMatrixLV((s32)&m, (s32)&v, a2);` is the
 *     TU's own idiom at TU:3412-3413 (func_8017D7C0): RotMatrixZYX(SVECTOR*, MATRIX*)
 *     builds a rotation matrix from an angle triple; ApplyMatrixLV(MATRIX*, Vec32*,
 *     Vec32*) applies it.  Local SV_/MTX_/V32_ typedefs copied from that function
 *     (TU:3333-3335) since engine_core.h's real SVECTOR/MATRIX/Vec32 are not visible to
 *     match_one's standalone -Iinclude-only compile.
 *   - `func_801726B8(s32 *a0)` is TU:2224's own agreed extern; DEFINE_func_801726B8()
 *     (engine_core.h) shows it as `return *(s32*)(a0+0x1F4) & 0x100;` -- a flag test.
 *
 * DECLARATION SURFACE (audited against the whole destination TU):
 *   guess_g_PlayerActor    TU:55   `extern s32 guess_g_PlayerActor;`                    <- AGREES verbatim
 *   D_800D3918    TU:634  `extern u8 D_800D3918[];`                   <- AGREES verbatim
 *   guess_g_PlayerPosX    TU:1790 `extern u16 guess_g_PlayerPosX;`                    <- AGREES verbatim
 *   guess_g_PlayerPosZ    TU:1792 `extern u16 guess_g_PlayerPosZ;`                    <- AGREES verbatim
 *   VectorNormalSS TU:1848 `extern s32 VectorNormalSS(void *a0, void *a1);` <- AGREES verbatim
 *   func_8012B70C  TU:5546 `extern s32 func_8012B70C(s16 *a0, s16 *a1);` <- AGREES verbatim
 *   guess_IsR1Held  TU:381  `extern s32 guess_IsR1Held(s32 a0);`         <- AGREES verbatim
 *   RotMatrixZYX  TU:2643/3362 `extern void RotMatrixZYX(s32 a0, s32 a1);` <- AGREES verbatim
 *   ApplyMatrixLV  TU:242/3363 `extern void ApplyMatrixLV(s32 a0, s32 a1, s32 a2);` <- AGREES verbatim
 *   func_801726B8  TU:2224 `extern s32 func_801726B8(s32 *a0);`        <- AGREES verbatim
 *   D_80126B68 / D_80126B70 -- not declared anywhere else in the TU; used here as bare
 *     s32 globals (the entry-block gate reads) AND, via `base[4]`/`base[6]`, as offsets
 *     off the same guess_g_PlayerActor struct (see above) -- both spellings needed, no conflict.
 *
 * This host TU is inside the destination TU itself (jr_8017BEBC), where
 * `extern void func_80181DE0(s32 a0);` is already forward-declared (TU:5672) and called
 * (TU:5690) by the already-matched func_80182044 -- confirming the agreed signature.
 */

   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

void func_80181DE0(s32 a0) {

    s32 *base = &guess_g_PlayerActor;
    s32 s1;
    SV_80182D80_80181DE0 v1;   /* also reused below as the angle-delta ("delta") vector */
    SV_80182D80_80181DE0 v2;
    V32_80182D80_80181DE0 ref;
    MTX_80182D80_80181DE0 m;

    if (D_80126B68 != 0 || D_80126B70 != 0) {
        s32 t1;

        v1.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - guess_g_PlayerPosX;
        v1.vy = 0;
        v1.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - guess_g_PlayerPosZ;
        VectorNormalSS(&v1, &v1);

        v2.vy = 0;
        v2.vx = D_80126B68 >> 8;
        v2.vz = D_80126B70 >> 8;

        t1 = func_8012B70C((s16 *)D_800D3918, (s16 *)&v1);
        s1 = (t1 * 2 - func_8012B70C((s16 *)&v2, (s16 *)D_800D3918)) & 0xFFF;
    } else {
        s1 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    }

    if (guess_IsR1Held((s32)base) != 0) {
        v1.vz = 0;
        v1.vx = 0;
        v1.vy = s1;

        ref.b = 0;
        ref.a = 0;
        ref.c = (s32)0xFFFC0000;

        RotMatrixZYX((s32)&v1, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&ref, a0 + 0x10);
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = s1;

        v1.vz = 0;
        v1.vx = 0;
        v1.vy = s1 - *(u16 *)(base[8] + 0x12);

        RotMatrixZYX((s32)&v1, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)(base + 4), a0 + 0x10);
    }

    if (func_801726B8(base)) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk14.val = base[13];
    }
}

s32 func_80181F80(s32 a0) {
    s32 ret;

    ret = 1;
    switch (D_8011F730) {
    case 1:
        func_8012B200((u8 *)a0);
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801A0E6C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        break;
    case 3:
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&D_801A0CE4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
        break;
    case 4:
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&D_801A0D4C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x10;
        break;
    case 5:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&D_801A0E04);
        return ret;
    default:
        ret = 0;
        break;
    }
    return ret;
}

void func_80182074(s32 a0) {
    u8 *p;
    s16 *self4;
    unsigned int *sc;
    s32 i;
    s32 ang;
    s16 v10[4];
    s16 v18[4];
    s32 sp20[2];

    i = 0;
    p = guess_g_ObjectTable;
    self4 = (s16 *)(a0 + 4);
    sc = (unsigned int *)sp20;
    do {
        if ((*(u16 *)p == 0x1DC) && ((u8 *)a0 != p)) {
            if (func_8012BC60((VECTOR *)self4, (VECTOR *)(p + 4)) < 0x900) {
                ang = func_8012B6D4(self4, (s16 *)(p + 4));
                func_8012B0B4(sc, ang, 0x31);
                v18[0] = *(u16 *)(p + 6);
                v18[1] = *(u16 *)(p + 0xA);
                v18[2] = *(u16 *)(p + 0xE);
                v18[0] += sp20[0];
                v18[2] += sp20[0] >> 16;
                v10[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
                v10[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
                v10[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
                if (func_8012CEB0(v10, v18, 0) & 0x2000) {
                    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v18[0];
                    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v18[1];
                    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v18[2];
                    return;
                }
                func_8012ADE4((u8 *)a0);
                return;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}

   /* == the TU's own `SV3` (engine_types.h:612); renamed only because

extern s32 func_80132EF4(void *a0, s32 a1);
extern s32 rand(void);
/* func_80182358 is the NEXT stub in this same TU (INCLUDE_ASM at the line below
 * func_801821DC's).  Its own .s takes TWO args ($a0 = entity-owner, $a1 = id):
 * do NOT adopt the 1-arg `void f(void*)` spelling that the *unrelated* overlay
 * ov_SC03_001 uses for its own different function at the same address. */

/* Spawn a 0x4F entity for `a0`, then jitter its three s16 fields at +0x6/+0xA/+0xE
 * by a random amount (mod 28 / 32 / 28, sign picked by a second rand()), flip the
 * substruct at *(s32*)(entity+0x20) fields 0x18/0x1A/0x1C to +/-0x2000, and notify. */
s32 func_801821DC(s32 a0) {
    s32 s2;

    s2 = (s32)func_80132EF4(a0, 0x4F);
    if (s2 == 0) {
        return 0;
    }

    ((Unkstruct_8011DB30 *)s2)->unk8.i.hi.u = ((Unkstruct_8011DB30 *)s2)->unk8.i.hi.u - 0x28;

    /* NOTE (this is the whole match, do not "tidy" it): each block MUST own its
     * own r/val/base locals.  With one shared `r` across all three blocks, the
     * /32 block's remainder pseudo conflicts with the rand()-result pseudo, so
     * global.c's expand_preferences() cannot merge their preferences (it needs
     * a non-conflicting REG_DEAD copy).  The result pseudo then has NO hard-reg
     * preference of its own, prune_preferences() puts $v1 into its
     * regs_someone_prefers set, and find_reg's pass 0 skips $v1 and lands the
     * value in $a0 instead of the target's $v1 (4 wrong instructions). */
    {
        s32 r, val, base;
        r = rand() % 28;
        base = CAST_SIGN(s16, s2, 0x6);
        val = (rand() & 1) ? (base + r) : (base - r);
        ((Unkstruct_8011DB30 *)s2)->unk4.i.hi.u = val;
    }
    {
        s32 r, val, base;
        r = rand() % 32;
        base = CAST_SIGN(s16, s2, 0xA);
        val = (rand() & 1) ? (base + r) : (base - r);
        ((Unkstruct_8011DB30 *)s2)->unk8.i.hi.u = val;
    }
    {
        s32 r, val, base;
        r = rand() % 28;
        base = CAST_SIGN(s16, s2, 0xE);
        val = (rand() & 1) ? (base + r) : (base - r);
        ((Unkstruct_8011DB30 *)s2)->unkC.i.hi.u = val;
    }

    {
        s32 v0, v1;

        if (rand() & 1) {
            v1 = ((Unkstruct_8011DB30 *)s2)->unk20.val;
            v0 = -0x2000;
            CAST_WIDTH(s16, v1, 0x1C) = v0;
        } else {
            v1 = ((Unkstruct_8011DB30 *)s2)->unk20.val;
            v0 = 0x2000;
            CAST_WIDTH(s16, v1, 0x1C) = v0;
        }
        ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = v0;
        do { ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u = v0; } while (0);
    }

    /* Zero-byte scheduling fence (§190-C).  Without it BOTH sched1 and sched2
     * independently hoist the call's `move $a0,$s3` + `li $a1,0x7F3` above the
     * two trailing `sh` stores (they feed the jal, so they carry the higher
     * INSN_PRIORITY), and reorg then fills the delay slot with `sh 0x18`
     * instead of the target's `addiu $a1`.  -fno-schedule-insns{,2} alone does
     * not reproduce the target order -- only both together do, hence a real
     * barrier rather than a statement reorder. */
    ((s32 (*)())func_80182358)(a0, 0x7F3);
    return s2;
}

extern s32 func_800132BC(s32 a0, s32 a1);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_80182358(s32 a0, u16 a1) {
    s16 sp10[4];
    s16 sp18[4];
    s16 sp20[4];
    s16 sp28[4];
    s16 pan;
    s16 vol;
    s32 v;
    s32 d;
    u16 *p;

    p = (u16 *)&guess_g_PlayerActor;
    pan = 7;
    vol = 0x7F;
    sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    ((void (*)(s16 *, s16 *))guess_WorldToScreenFlag)(sp10, sp18);
    v = sp18[0];
    do { sp18[2] = 0; } while (0);  // !FAKE: do-while — sched1 LOOP-note barrier keeps the sh after the lh so no mem-unit stall pulls vol=0x7F past the jal (sched.c:2058-2074, schedule_select :2616) (P36 S104 d4)
    if (v < 0) v = -v;
    if (v >= 0xA0) return 0;

    if (sp18[1] >= 0 ? sp18[1] >= 0x78 : -sp18[1] >= 0x78) return 0;

    pan += sp18[0] / 20;
    if (pan < 0) pan = 0;
    else if (pan >= 0x10) pan = 0xF;

    sp20[0] = p[3];
    sp20[1] = p[5];
    sp20[2] = p[7];
    ((void (*)(s16 *, s16 *))guess_WorldToScreenFlag)(sp20, sp28);
    sp28[2] = 0;

    d = ((s32 (*)(s16 *, s16 *))func_800132BC)(sp18, sp28) - 0x100;
    if (d > 0) {
        vol -= (d * 127) / 25600;
        if (vol < 0) vol = 0;
    }
    guess_RequestSound(a1, (u16)(vol | ((pan << 8) | 0x3000)));
    return 1;
}

void func_80182514(void *a0) {
    D_8019823C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




#define SHARED_FN func_80182550
#include "../shared/ov/cls_79ccbb764b07.h"
#undef SHARED_FN


/* guess_NextStep_3: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_3 */
void guess_NextStep_3(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    }


 /* 0x20 bytes, align 4 */
   /*  8 bytes, align 2 */

/* func_801825C0 — ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c (132 ins).
 *
 * Family of 4 (zero-crack exemplar): func_801825C0 (ov_SC02_041) / func_80186B84 (ov_SC04_002) /
 * func_80185F54 (ov_SC04_005) / func_801825C0 (ov_SC04_007) — all four `asm/.../jr_8017BEBC`,
 * all 141-line .s, all still INCLUDE_ASM.
 *
 * Per-frame step of an entity's ground marker.  a0+0x64 is the owner entity; the two SVECTORs at
 * +0xFC and +0x104 are copied from it (vx,vy,vz only — the +0x102/+0x10A pad words are NOT copied,
 * which is why this is six scalar assignments and not two struct copies).  The marker's own two
 * SVECTORs at +0xEC and +0xF4 are then set to the midpoints of (+0xFC,+0xDC) and (+0x104,+0xE4);
 * +0xEC -= +0xF4 turns the first into the edge vector, VectorNormalSS normalises it in place, and
 * the result is divided by the speed taken from the 2-entry s16 table D_8019824C (0x0074/0x003C,
 * asm/ov_SC02_041/data/tail.data.s:46622) indexed by the low nibble of the u16 at +0x70, then added
 * back onto +0xF4 to give the advanced position.  +0x1C = 0x10 is the colour/intensity that
 * func_801837B0 (same TU, already matched) reads, and the u16 at +0x2 is the state counter.
 *
 * DECLARATION SURFACE (whole-TU grep of ov_SC02_041_jr_8017BEBC.c, §161c):
 *   * VectorNormalSS — TU line 1848 `extern s32 VectorNormalSS(void *a0, void *a1);`.  The decl
 *     below is CHARACTER-IDENTICAL, so it is a legal repeat, not a conflict.
 *   * D_8019824C — not declared anywhere in ov_SC02_041; the TU's nearest neighbour is
 *     `extern void (*D_801AD37C[])(void);` at line 5604, a DIFFERENT symbol (the func_801834B4
 *     dispatch table).  `extern s16 D_8019824C[]` is new and conflict-free.  It must stay `s16`:
 *     the target reads it with `lh`, and an `s16` LOCAL would instead give lhu+sll+sra (see below).
 *   * func_801825C0 itself has no prototype anywhere in the overlay — only the INCLUDE_ASM at
 *     line 5618 that this definition replaces.
 *
 * CODEGEN NOTES (what the .s pins — every one of these was byte-measured):
 *   * `d` MUST be s32, not s16.  An `s16 d` is HImode: gcc loads the table entry with the movhi
 *     pattern (`lhu`) and then sign-extends at the division with `sll 16; sra 16` — two extra
 *     instructions and 134 ins total.  An s32 local makes the load a plain
 *     `(sign_extend:SI (mem:HI ...))` = the target's single `lh`.
 *   * The owner pointer is re-read from a0+0x64 for EVERY one of the six copies (six `lw`s in the
 *     target).  Caching it in a local collapses them to one load.
 *   * The reads are all `s16`: the `sra $v0,$v0,1` in the averaging block needs the signed sum, and
 *     the `lhu`s elsewhere are combine's own force_to_mode rewrite of a dead-high-half sign_extend
 *     — do NOT chase them with `u16` casts in the source.
 *   * >>> THE WHOLE FUNCTION TURNS ON `(*(s16 *)(a0 + 0x2))++;` <<<  Spelled `+= 1` instead, the
 *     draft is 132/132 instructions with the SAME multiset but 25 mismatched: the three div
 *     quotients come out $a0/$a1/$a2 instead of $a1/$a2/$a3 and the tail block schedules
 *     add/store/add/store instead of add,add,add,store,store,store.  `x += 1` on a memory lvalue
 *     expands to one read-modify-write chain; postincrement expands via an explicit temp
 *     (`t = *p; *p = t + 1;`), which is one more RTL insn on that chain.  That extra insn changes
 *     the dependence depth the pre-RA scheduler ranks by, so the 0x2 load is hoisted above the
 *     `0x1C = 0x10` store, its value and the 0x10 constant become simultaneously live, and the
 *     resulting pressure pushes the whole tail onto the target's registers.  `(*p)++` and
 *     `t = *p + 1; *p = t;` both match; `+= 1`, `*p = *p + 1` and `t = *p; *p = t + 1;` do not.
 */

void func_801825C0(s32 a0) {

    s16 *v;
    s32 d;

    ((Unkstruct_801202A0 *)a0)->unkFC.s  = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkFC.s;
    ((Unkstruct_801202A0 *)a0)->unkFE.s  = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkFE.s;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk100 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk100;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk104 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk104;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk106 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk106;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk108 = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk108;

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = (((Unkstruct_801202A0 *)a0)->unkFC.s  + ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.s) >> 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = (((Unkstruct_801202A0 *)a0)->unkFE.s  + ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.s) >> 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk100 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE0) >> 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4 = (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk104 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE4) >> 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6 = (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk106 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE6) >> 1;
    ((Unkstruct_801202A0 *)a0)->unkF8.i.lo = (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_801834B4.unk108 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE8) >> 1;

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC - ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE - ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 - ((Unkstruct_801202A0 *)a0)->unkF8.i.lo;

    v = (s16 *)(a0 + 0xEC);
    VectorNormalSS(v, v);

    d = D_8019824C[((Unkstruct_801202A0 *)a0)->unk70.u & 0xF];

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
    (((Unkstruct_801202A0 *)a0)->unk2.s)++;

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC / d;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE / d;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = ((Unkstruct_801202A0 *)a0)->unkF8.i.lo + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 / d;
}

void func_801827D0(s32 a0) {
    func_80182810(a0);
    if (guess_TickWaitTimer(a0)) {
        ((void (*)(s32))guess_FreeActor)(a0);
    }
}

void func_80182810(s32 a0)
{

    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */   /* 0x10 */
    s32 flag1;          /* 0x48 */
    s32 flag2;          /* 0x4C */
    s32 otz;            /* 0x50 */
    u8 *base;
    s32 *m;
    s16 c, p, q;
    s32 d;

    c = ((Unkstruct_801202A0 *)a0)->unk1C.s * 15;
    base = ((u8 *)guess_g_RenderWork);
    p = c;
    d = c >> 1;
    q = d;

    if ((CAST_SIGN(u16, a0, 0x70) & 1) == 0) {
        pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = p;
        pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = q;
        c -= 0x10;
        p = c;
        {
            s32 e;          /* block-scoped: one pseudo per arm (§136/L1) */
            e = d - 0x10;
            q = e;
            if (c < 0) {
                p = 0;
            }
            if (e < 0) {
                q = 0;
            }
        }
        pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = p;
        pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = q;
    } else {
        pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = p;
        pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = q;
        c -= 0x10;
        p = c;
        {
            s32 e;          /* block-scoped: one pseudo per arm (§136/L1) */
            e = d - 0x10;
            q = e;
            if (c < 0) {
                p = 0;
            }
            if (e < 0) {
                q = 0;
            }
        }
        pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = p;
        pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = q;
    }

    pkt.flags.u = 0x50000000;

    m = (s32 *)(base + 0x18);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    gte_ldv3((SV_801837B0 *)(a0 + 0xFC), (SV_801837B0 *)(a0 + 0x104),
                      (SV_801837B0 *)(a0 + 0xEC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_801837B0 *)(a0 + 0xF4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if ((flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }

    gte_ldv3((SV_801837B0 *)(a0 + 0xEC), (SV_801837B0 *)(a0 + 0xF4),
                      (SV_801837B0 *)(a0 + 0xDC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_801837B0 *)(a0 + 0xE4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if ((flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }
}

void func_80182B48(void *a0) {
    D_80198250[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        func_80182DD8((s32)a0, D_80198078, 0);
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182BB0(s32 *s0)
{
    s32 iVar2;
    s32 *v1;
    u16 uVar1;
    u16 uVar2;

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = iVar2;

    if (iVar2 == 0) {
        guess_FreeActorDuringSpawn(s0);
    }
    else {
        ((void (*)(s32, void*))guess_InitModelObject)(iVar2, &D_8019A7C4);
        v1 = CAST_SIGN(s32 *, (u8 *)s0, 0x20);
        uVar1 = CAST_SIGN(u16, (u8 *)s0, 0xFC);
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = uVar1;
        guess_UpdateActorModelMatrix(s0);

        uVar2 = CAST_SIGN(u16, (u8 *)s0, 0x2);
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8 = 0xFFE00000;
        uVar2 = uVar2 + 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = uVar2;
    }
}

void func_80182C28(s32 a0)
{

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    s16 sp10[4];
    s32 v0;

    if ((((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 2) == 0) {
        if (func_8012BDBC(((Unkstruct_801202A0 *)a0)->unk64, 0x200) == 0) {
            goto skip_update;
        }
        v0 = func_8012B6D4((s16 *)&((Unkstruct_801202A0 *)a0)->unk64->unk4, &aD80126B5C_s);
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), v0, 1);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        }
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        v0 = func_8012B70C((s16 *)(a0 + 0x88), sp10);
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), v0, 4);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        }
    }

skip_update:
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_007_80182B48.unkE8);

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_007_80182B48.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_007_80182B48.unkE8 + 0x18000;
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        v0 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (v0 != 0) {
            if ((((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 2) == 0) {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_007_80182B48.unkE8 = 0;
                ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->blkDC.f.extC.kSC02_041_80181B04.unkE0.s |= 2;
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            }
        } else {
            s32 obj2 = ((Unkstruct_801202A0 *)a0)->unk64;
            s32 flags2 = ((Unkstruct_801202A0 *)obj2)->blkDC.f.extC.kSC04_002_801871EC.unkE0;
            if ((flags2 & 2) == 0 && ((Unkstruct_801202A0 *)a0)->unk1C.s == 0x15) {
                ((Unkstruct_801202A0 *)obj2)->blkDC.f.extC.kSC04_002_801871EC.unkE0 = flags2 | 2;
            }
        }
    } else {
        guess_ApplyAccelAndVelocity(a0);
    }

    func_8012D5E4(a0, (s32)D_80198078, (s32)D_80198078 + 8, 0xA);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
}



/* --- types: ALREADY PRESENT in src/shared/engine_types.h (pulled into the real TU
 * via engine_core.h). Delete these four typedefs when banking into
 * src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c — they exist verbatim at
 * engine_types.h:1168 (MATRIX), :1726 (CV_801837B0), :3787..:3793 (SV/PKT).
 * The immediate neighbour func_801837B0 (line 5484, MATCHed) uses PKT_801837B0
 * with the identical v[4]/rgb[4]/code layout and the same `pkt.code = 0x50000000`. */






void func_80182DD8(s32 a0, void *a1, s32 a2)
{
    extern void guess_AddPolyG4(void *a0, void *a1);   /* canon, TU line 1761 */
    extern void func_801832EC(s32 a0, Rec_801AD1B8 *a1, s32 a2, MATRIX *a3);
    MATRIX m;               /* sp+0x10 */
    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */       /* sp+0x30 */
    u8 *p;
    s32 i;

    func_801832EC(a0, a1, a2, &m);

    if (guess_g_FrameCounter & 1) {
        pkt.unk20.v1.unk0[1].b = 0x58;
    } else {
        pkt.unk20.v1.unk0[1].b = 0x48;
    }

    p = D_801980B8;
    pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[0].b = 0;
    pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[2].b = 0;
    pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[3].b = 0;
    pkt.flags.u = 0x50000000;
    pkt.unk0.v0.v[0].vz = pkt.unk0.v0.v[2].vz = pkt.unk0.v0.v[3].vz = 0;
    pkt.unk0.v0.v[1].vx = pkt.unk0.v0.v[1].vy = pkt.unk0.v0.v[1].vz = 0;
    pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[1].g = pkt.unk20.v1.unk0[1].b >> 2;

    for (i = 0; i < 4; i++) {
        pkt.unk0.v0.v[0].vx = (s8)*p++;
        pkt.unk0.v0.v[0].vy = (s8)*p++;
        pkt.unk0.v0.v[2].vx = (s8)*p++;
        pkt.unk0.v0.v[2].vy = (s8)*p++;
        pkt.unk0.v0.v[3].vx = (s8)*p++;
        pkt.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&pkt.unk0.v0.v[0], &m);
    }

    p = D_801980CC;
    pkt.unk0.v0.v[1].vz = -0x12;
    pkt.unk0.v0.v[0].vy = pkt.unk0.v0.v[2].vy = pkt.unk0.v0.v[3].vy = 0;
    pkt.unk0.v0.v[1].vx = pkt.unk0.v0.v[1].vy = 0;
    pkt.unk20.v1.unk0[1].b <<= 1;
    pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[1].g <<= 1;

    for (i = 0; i < 4; i++) {
        pkt.unk0.v0.v[0].vx = (s8)*p++;
        pkt.unk0.v0.v[0].vz = (s8)*p++;
        pkt.unk0.v0.v[2].vx = (s8)*p++;
        pkt.unk0.v0.v[2].vz = (s8)*p++;
        pkt.unk0.v0.v[3].vx = (s8)*p++;
        pkt.unk0.v0.v[3].vz = (s8)*p--;
        if (i == 2) {
            pkt.unk20.v1.unk0[3].b = pkt.unk20.v1.unk0[1].b;
            pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[1].r;
        } else if (i == 3) {
            pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[3].b = 0;
            pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b;
            pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].r;
        }
        guess_AddPolyG4(&pkt.unk0.v0.v[0], &m);
    }
}



/* func_80183040 (ov_SC02_041_jr_8017BEBC, 171 ins) — byte-matched.
 *
 * Builds a GTE 4-vertex/4-colour packet on the stack and pushes it three times
 * through guess_AddPolyG4 (the shared "transform + link prim" helper, see the
 * sibling func_80182BDC in ov_SC03_099_jr_8017BEBC.c, which uses the identical
 * 0x00 verts / 0x20 colours / 0x30 code layout).
 *
 * Layout notes that had to be right for the frame to come out as 0x78:
 *   - mtx[0x20] is declared FIRST so it takes the low local slot (sp+0x10) and
 *     the packet takes sp+0x30 (MIPS frame grows UP; slots go in decl order).
 *   - locals total 0x54 -> MIPS_STACK_ALIGN 0x58, +0x10 outgoing args +12 saved
 *     regs = 0x74 -> 0x78.
 *
 * Two idioms this needed (both byte-verified here):
 *   1. The colour/vertex zero-fills are CHAINED assignments; `a = b = c = 0`
 *      emits the stores RIGHT-TO-LEFT, which is what produces the descending
 *      0x52/0x51/0x50 and 0x4C/0x44/0x34 store orders.
 *   2. The brightness must be stored into the packet IN EACH ARM (cross-jump
 *      then merges the three `sb`s into one at the join). Hoisting it into an
 *      `s32 br` local instead lets cse/combine forward the stored value into
 *      the `>> 2`, which DELETES the `lbu 0x54(sp)` reload (-1 instruction).
 *   3. The inner test is written `!(flags & 2) -> 0x80` so gcc's
 *      jump-if-false lands `bnez` (with 0xC0 stolen into the delay slot from
 *      the branch target), not `beqz` with 0x80.
 */

void func_80183040(s32 a0, s32 a1, s32 a2)
{

         /* 0x34 */

    extern void func_801832EC(s32 a0, Rec_801AD1B8 *a1, s32 a2, void *a3);
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern u8 D_80188C74[];

    u8 mtx[0x20];
    Prim_80183FE0_80183040 p;
    u8 *q;
    s32 i;

    func_801832EC(a0, a1, a2, mtx);

    p.unk0.v0.v[0].vz = p.unk0.v0.v[2].vz = p.unk0.v0.v[3].vz = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = p.unk0.v0.v[1].vz = 0;
    if (guess_g_FrameCounter & 1) {
        p.unk20.v1.unk0[1].r = 0xA0;
    } else if (!(guess_g_FrameCounter & 2)) {
        p.unk20.v1.unk0[1].r = 0x80;
    } else {
        p.unk20.v1.unk0[1].r = 0xC0;
    }
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = 0;
    p.unk20.v1.unk0[2].r = p.unk20.v1.unk0[2].g = p.unk20.v1.unk0[2].b = 0;
    p.unk20.v1.unk0[3].r = p.unk20.v1.unk0[3].g = p.unk20.v1.unk0[3].b = 0;
    p.flags.u = 0x50000000;
    p.unk20.v1.unk0[1].g = p.unk20.v1.unk0[1].b = p.unk20.v1.unk0[1].r >> 2;

    q = D_80188C74;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = (s8)*q++;
        p.unk0.v0.v[0].vy = (s8)*q++;
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vy = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vy = (s8)*q--;
        guess_AddPolyG4(&p, mtx);
    }

    p.unk0.v0.v[0].vy = p.unk0.v0.v[2].vy = p.unk0.v0.v[3].vy = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = 0;
    p.unk0.v0.v[1].vz = -0x20;
    q = D_80188C88;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = (s8)*q++;
        p.unk0.v0.v[0].vz = (s8)*q++;
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vz = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vz = (s8)*q--;
        guess_AddPolyG4(&p, mtx);
        if (i == 1) {
            p.unk0.v0.v[1].vz = 0x20;
            q += 2;
        }
    }
    q += 2;

    p.unk0.v0.v[0].vx = 0;
    p.unk0.v0.v[0].vz = -0x20;
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[1].r;
    p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = p.unk20.v1.unk0[1].g;
    for (i = 0; i < 2; i++) {
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vz = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vz = (s8)*q++;
        guess_AddPolyG4(&p, mtx);
    }
}


   /*  8 bytes, align 2 */

/* func_801832EC (ov_SC04_002, ov_SC04_002_jr_8017BEBC, 83 ins)
 *
 * Sibling family (skeleton group, remapped mechanically once this banks):
 *   ov_SC02_041:func_8018428C, ov_SC04_005:func_80186C80, ov_SC04_007:func_801832EC
 *
 * Two conflicting local extern decls exist for this function in the TU
 * (func_8018739C uses `void *a1, MATRIX *a3`; func_80187604 uses `s32 a1,
 * void *a3`) -- neither is dereferenced structurally inside this function's
 * own body (a3 is only ever forwarded as an opaque pointer argument), so the
 * definition-side signature below (s32 a1, void *a3) is chosen freely and is
 * compatible with both call sites' own local prototypes.
 */
#define SHARED_FN func_801832EC
#include "../shared/ov/cls_0b7436384c65.h"
#undef SHARED_FN



void func_80183438(void *a0)
{

    extern int D_800A5E60;
    u8 *pkt;
    s32 flag1, flag2, otz;

    pkt = D_800A5E60;
    D_800A5E60 = pkt + 0x24;

    *(u32 *)(pkt + 4) = CAST_ALIAS(u32, (u8 *)a0, 0x20);
    *(u32 *)(pkt + 0xC) = ((Src_80016C28 *)a0)->unk20.v0.unk24.v0.rgb1.u;
    *(u32 *)(pkt + 0x14) = ((Src_80016C28 *)a0)->unk20.v0.unk28.v0.rgb2.u;
    *(u32 *)(pkt + 0x1C) = ((Src_80016C28 *)a0)->unk20.v0.unk2C.v0.rgb3.u;
    pkt[3] = 8;
    pkt[7] = 0x3A;

    gte_ldv3(a0, (u8 *)a0 + 0x8, (u8 *)a0 + 0x10);
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(pkt + 8, pkt + 0x10, pkt + 0x18);

    gte_ldv0((u8 *)a0 + 0x18);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(pkt + 0x20);
    gte_avsz4();
    gte_stotz(&otz);

    if ((flag1 & 0xFFFFEFFF) == 0) {
        u8 *pkt2;
        u32 *otp;
        s32 idx;
        u8 *ot;

        ot = &D_800A6610[(aD800B9A02) << 14];
        idx = otz + 1;
        if (idx >= 0x1000) idx = 0xFFF;
        otp = (u32 *)((idx << 2) + (u32)ot);

        ((PTag_801843D8_80183438 *)pkt)->b.addr = ((PTag_801843D8_80183438 *)otp)->b.addr;
        ((PTag_801843D8_80183438 *)otp)->b.addr = (u32)pkt;

        pkt2 = D_800A5E60;
        D_800A5E60 = pkt2 + 8;
        pkt2[3] = 1;
        *(u32 *)(pkt2 + 4) = 0xE100002A;

        ((PTag_801843D8_80183438 *)pkt2)->b.addr = ((PTag_801843D8_80183438 *)otp)->b.addr;
        ((PTag_801843D8_80183438 *)otp)->b.addr = (u32)pkt2;
    }
}

void func_80183614(void *a0) {
    D_80198294[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183650(s32 param_1)
{

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.u = (u32)&D_80198258;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x5b;

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24, (s32)&D_80198264);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}

#define SHARED_FN func_801836CC
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN

#define SHARED_FN func_8018370C
#include "../shared/ov/cls_7fe9717f4274.h"
#undef SHARED_FN

void func_801838EC(s32 a0) {
    s32 sp10[3];
    s32 v0;
    s32 v1;
    s32 ret;

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = -(rsin(((Unkstruct_801202A0 *)a0)->unkFC.s) << 6);

    v0 = (CAST_SIGN(u16, a0, 0xFC) + 0xCC) & 0x7FF;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABCF8);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }

    ret = func_8012B864(a0);
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = (u16)ret;

    guess_SetVelocityXZFromLocal(a0, sp10);

    func_8012CBA4(a0);

    ret = rsin(((Unkstruct_801202A0 *)a0)->unkFC.s);
    {
        s32 arg0 = a0;
        s32 arg1 = 0x30;
        *(s16 *)(a0 + 0x52) = (-(ret >> 7));
        func_8018370C(arg0, arg1);
    }

    ret = guess_DistSqToPlayer(a0);
    if (ret <= 0x9000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABE48);
        *(s16 *)(a0 + 0x52) = 0;
    }

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABDA0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}

void func_801839FC(s32 a0) {
    s32 sp10[3];
    s32 ret;
    u16 v0;

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = rsin(((Unkstruct_801202A0 *)a0)->unkFC.s) * 96;

    v0 = (CAST_SIGN(u16, a0, 0xFC) + 0xCC) & 0x7FF;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABDA0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }

    ret = func_8012B864(a0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = (u16)ret;

    guess_SetVelocityXZFromLocal(a0, (void *)sp10);

    func_8012CBA4(a0);

    *(s16 *)(a0 + 0x52) = -(rsin(((Unkstruct_801202A0 *)a0)->unkFC.s) >> 7);

    if (guess_DistSqToPlayer(a0) > 0x8FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABC70);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        *(s16 *)(a0 + 0x52) = 0;
    }

    if (func_8018370C(a0, -0x30) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABC70);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0xF;
        *(s16 *)(a0 + 0x52) = 0;
    }
}

void func_80183B14(a0)
int a0;
{
    if (((Unkstruct_80183B14 *)a0)->unk10A.s != 0) {
        ((Unkstruct_80183B14 *)a0)->unk10A.s = ((Unkstruct_80183B14 *)a0)->unk10A.s - 1;
        if (((Unkstruct_80183B14 *)a0)->unk10A.s == 0) {
            ((Unkstruct_80183B14 *)a0)->unkC4 &= ~1;
        }
    }
    D_801A15BC[((Unkstruct_80183B14 *)a0)->unk2.u]();
}

void func_80183B84(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801AC210) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801AC3D0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0xF;
}




#define SHARED_FN func_80183BEC
#include "../shared/ov/cls_5d83e97abf62.h"
#undef SHARED_FN

void func_80183C24(s32 a0) {
    V8_80183C24 sp10;
    V8_80183C24 sp18;
    u16 t;

    if (((Unkstruct_801202A0 *)a0)->unkC2.u < 3) {
        if (((Unkstruct_801202A0 *)a0)->unk84.s == 0) {
            sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            sp10.vy = t - 0x10;
            sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            sp18.vx = sp10.vx;
            sp18.vy = t + 0x10;
            sp18.vz = sp10.vz;
            if (func_80133784(1, &sp10, (s32)&sp18) & 0x6000) {
                guess_RequestSound(0x83C, 0);
                ((Unkstruct_801202A0 *)a0)->unk84.s = 0x1E;
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
        }
    }
}

#define SHARED_FN func_80183CCC
#include "../shared/ov/cls_a9a327ac3192.h"
#undef SHARED_FN

#define SHARED_FN func_80183CF8
#include "../shared/ov/cls_6c15b4af06e8.h"
#undef SHARED_FN

void func_80183D40(s32 a0) {

    if (guess_InitActorModel(a0, (s32)D_801A1484)) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        func_80143970(a0);
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABC70);
        CAST_SIGN(u16, a0, 0x2) += 1;
        guess_ClearVelocityAndSetGravity(a0);
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 3) {
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A1520;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A14B8;
        }
    }
}

void func_80183DDC(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABC70);
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    } else if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s -= 1;
    } else if (guess_DistSqToPlayer(a0) <= 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABCF8);
    }
}

extern s16 D_80126B96;

void func_80183E80(s32 arg0) {
    s32 s0;
    s32 v0;
    s32 v1;
    register s32 a0 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 a1;
    s32 a2;
    s32 a3;

    s0 = arg0;

    if (((Unkstruct_801202A0 *)s0)->unk98.s == 0) {
        guess_StartActorSequence(s0, (s32)D_801ABCF8);
        ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
    }

    if (((Unkstruct_801202A0 *)s0)->unk94.s == 15) {
        guess_SetVelocityXZFromLocal(s0, (void *)&D_801A1590);
        a0 = s0;
        a1 = (s32)&D_801A15AC;
        __asm__ __volatile__("" :: "r"(a1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-argcopy-hoist
        v0 = 0xFFF60000;
        s0 = 4;
        ((Unkstruct_801202A0 *)a0)->unk14.val = v0;
        v0 = (s32)&D_801A1474;
        v1 = 0x40000000;
        v0 = v0 | v1;
        v1 = 0x20000000;
        v0 = v0 | v1;
        a2 = (s32)&D_801A15B4;
        a3 = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk2.s = s0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = v0;
        if (func_8012D5E4(a0, a1, a2, a3) == 1) {
            D_80126B96 = s0;
        }
        guess_RequestSound(0xA9D, 0);
    }
}

extern s16 D_80126B96;

void func_80183F4C(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk94.s < 0x3D) {
        if (func_8012D5E4(a0, (s32)D_801A159C, (s32)D_801A15A4, 0x20) == 1) {
            D_80126B96 = 4;
        }
    }
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_801ABDA0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)D_801A1464 | 0x40000000) | 0x20000000;
    }
}


 /* 0x20 bytes, align 4 */
   /*  8 bytes, align 2 */

/* func_80183FF8 (ov_SC04_005, jr_8017BEBC TU) — fresh crack from the target .s.
 *
 * Four blocks:
 *  A) sweep the 0x60-entry x 0x10C actor table guess_g_ObjectTable for type 0x210 and
 *     flag (+0xFE = 1) every one inside a window around this actor's X/Z.
 *  B) func_8012CBCC(self) (return discarded), then 4 probe rays built from the
 *     u16 pair table D_801AC540 (stride 4: [i] = dx, [i+1] = dz) through
 *     func_80133784; a 0x6000 hit resets state and plays cue 0x84B.
 *  C) a 6x4 grid of func_8012D5E4 hit tests -> D_80126B96 = 0x4002
 *     (same shape as ov_SC03_028:func_8018222C).
 *  D) scale the sub-prim at *(s32*)(self+0x6C)+0xCC by the clamped height delta.
 */

void func_80183FF8(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl would constrain every
       LATER function in this TU (cookbook §103). guess_g_ObjectTable / D_80126B96 are
       spelled exactly as the TU already spells them (TU:3583/5037, TU:6884). */
    extern s16 D_80126B96;

    V8_80182E54_80183FF8 sp10;
    V8_80182E54_80183FF8 sp18;
    u8 *p;
    s32 k;
    s32 i;
    s32 j;
    s32 y;
    s32 obj;
    s32 pr;
    s32 d;
    s32 t;
    s16 v;

    p = guess_g_ObjectTable;
    for (k = 0; k < 0x60; k++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x210) {
            if ((u16)(((Unkstruct_801202A0 *)p)->unk4.i.hi.u - *(u16 *)(a0 + 0x6) + 0x9F) < 0x13F &&
                (u16)(((Unkstruct_801202A0 *)p)->unkC.i.hi.u - *(u16 *)(a0 + 0xE) + 0x9F) < 0x11F) {
                ((Unkstruct_801202A0 *)p)->unkFE.s = 1;
            }
        }
        p += 0x10C;
    }

    func_8012CBCC(a0);

    for (i = 0; i < 8; i += 2) {
        sp10.vx = *(u16 *)(a0 + 0x6) - D_801AC540[i];
        y = *(u16 *)(a0 + 0xA);
        sp10.vy = y - 0x20;
        sp10.vz = *(u16 *)(a0 + 0xE) - D_801AC540[i + 1];
        sp18.vx = sp10.vx;
        sp18.vy = y + 0x10;
        sp18.vz = sp10.vz;
        if (func_80133784(1, &sp10, (s32)&sp18) & 0x6000) {
            u16 ny = sp18.vy;
            *(s16 *)(a0 + 0x98) = 1;
            *(s16 *)(a0 + 0x2) = 5;
            *(s16 *)(a0 + 0xFC) = 0;
            *(s32 *)(a0 + 0xDC) = 0x80000;
            *(u16 *)(a0 + 0xA) = ny;
            guess_RequestSound(0x84B, 0);
        }
    }

    sp10.vy = -0x10;
    sp18.vy = 0x20;
    for (i = -0x48; i < 0x50; i += 0x20) {
        sp10.vx = i;
        sp18.vx = i;
        for (j = -0x48; j < 0x28; j += 0x20) {
            sp10.vz = j;
            sp18.vz = j;
            if (func_8012D5E4(a0, (s32)&sp10, (s32)&sp18, 0x80) == 1) {
                D_80126B96 = 0x4002;
            }
        }
    }

    obj = *(s32 *)(a0 + 0x6C);
    if (obj != 0) {
        d = *(s16 *)(a0 + 0xA) - *(s16 *)(a0 + 0x8A);
        if (d > 0) {
            t = (d << 5) + 0x4000;
            pr = *(s32 *)(obj + 0xCC);
            if (t > 0x7000) {
                t = 0x7000;
            }
            v = t;
            *(s16 *)(pr + 0x1A) = v;
            *(s16 *)(pr + 0x18) = v;
        }
    }
}

#define SHARED_FN func_80184238
#include "../shared/ov/cls_eec87233d414.h"
#undef SHARED_FN

void func_80184358(void *a0) {
    D_801AC550[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80184394
#include "../shared/ov/cls_4fccf14e5b80.h"
#undef SHARED_FN


#define SHARED_FN func_801843CC
#include "../shared/ov/cls_a531080df43e.h"
#undef SHARED_FN


void func_801843E0(s32 a0) {

    if (guess_InitActorModel(a0, (s32)&D_801AC4E8) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x4012;
        ((Unkstruct_801202A0 *)a0)->unkC4 = 1;
        ((Unkstruct_801202A0 *)a0)->unk6C = func_80143994(a0, 0x4000);
        guess_StartActorSequence(a0, (s32)D_801AED1C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
        func_8012B200((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AC51C;
        ((Unkstruct_801202A0 *)a0)->extE.kSC04_005_801831B4.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 2;
    }
}


void func_8018447C(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }


#define SHARED_FN func_80184488
#include "../shared/ov/cls_87ca5746ac83.h"
#undef SHARED_FN

#define SHARED_FN func_801844F0
#include "../shared/ov/cls_0903a3255436.h"
#undef SHARED_FN


#define SHARED_FN func_80184560
#include "../shared/ov/cls_01c30e83e58d.h"
#undef SHARED_FN

void func_80184688(s32 a0)
{
    s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12),
                          guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88)), 8);
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + d;
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u & 0xFFF;
    if ((u32)(d + 0x1F) < 0x3F) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
    }
}


void func_80184708(s32 a0)
{

    s32 anim = a0 + 0x88;
    s32 d;

    d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                      guess_YawToPoint((void *)(a0 + 4), (void *)anim), 8);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    guess_SetVelocityXZFromLocal(a0, D_801AC534);
    func_8012CBCC(a0);

    if (((u16)(((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - *(u16 *)(anim + 0) + 0x10)) < 0x21U &&
        ((u16)(((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - *(u16 *)(anim + 4) + 0x10)) < 0x21U) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_801847D8(void *a0) {
    D_801AF3DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_80184814(void *a0) {

    extern u8 D_80185EB8[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801AF0CC);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801AF134[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80184EC0);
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
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80185EB8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_801848E8
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_80184910(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_80184918(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801AF318 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801AF300 = 0;
                D_801AF304 = D_801AF27C[v0];
            } else {
                D_801AF304 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801AF27C[v0], 1);
                D_801AF300 = 2;
            }
        } else {
            D_801AF318 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801AF300 = 0;
            D_801AF304 = D_801AF1F8[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801AF32C);
    } else {
        p = &D_801AF398;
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

void func_80184A64(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801AF134[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801AF134[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80184C68() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

    void func_80184B84(s32 arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.p);
    }


#define SHARED_FN func_80184BB0
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80184BC0
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_80184BD0(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801AF134[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80184C10(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_80184C44
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_80184C68(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801AF134[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_80184CCC(void *a0) {
    D_801AF404[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184D08(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801AF100) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801AFAC4);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801AF8A4);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_80184D90(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801AF8B4);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801AF9BC);
        CAST_ALIAS(u16, (s32)a0, 0x5C) = 0x8C00;
    }
}



/* func_80184E50 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801AFAC4, else
 * D_801AF8A4), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `((void (*)(s32, void *))guess_StartActorSequence)(entity, D_801AFAC4 / D_801AF8A4)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_80184E50(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801AFAC4);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801AF8A4);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_80184EC0");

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

    RotTransSV(D_801AF3F4, sv0, &flag);
    RotTransSV(D_801AF3F4 + 8, sv1, &flag);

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

void func_80184FB8(void *a0) {

    guess_StartPadVibration(&D_801B2660);
    D_801B2688[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

void func_80185010(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_80185060(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_80185060(s32 p)
{
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))func_801511E0)(p);
    ((void (*)(s32 *, s32))guess_SetAnimScript)(p, (s32)&D_801B2668);
    ((void (*)(s32 *))func_80149020)(p);
    ((Unkstruct_80126B58 *)p)->unkDE.s = 0x1E;
    ((Unkstruct_80126B58 *)p)->unkDF = 0;
    func_80185274();
    ((void (*)(u8 *))func_80172630)(p);
    ((void (*)(void *))guess_NextStep)(p);
}



/* func_801850CC @ ov_SC02_016 (subseg ov_SC02_016_jr_8017DC70) — 85 ins.
 *
 * GATE: .venv/bin/python tools/match_one.py func_801850CC --binary ov_SC02_016 \
 *         --src scratch:wave-s40/ov_SC02_016/func_801850CC.c
 *
 * Exemplar of an OPEN-ONLY h_norm cluster (9 members). Real TU is
 * src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c — the immediate NEXT function in that
 * file, func_80185220 (already MATCHed, see its comment there), confirms:
 *   - actor pointer arg is plain `s32 a0`
 *   - func_80172630 canon extern: `extern s32 func_80172630(u8 *a0);` (cast at call)
 *   - func_80159B3C canon extern: `extern void func_80159B3C(void *a0);` (cast at call)
 *   - func_80165718 canon extern: `extern void func_80165718(s32 a0);` (no cast)
 *   - guess_SpawnSmallObject canon extern (used 30+ times fleet-wide):
 *       extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
 *
 * `func_80185298` is DEFINED in this same TU (a few lines below the INCLUDE_ASM
 * stub for this function) — a simple "find a free slot, mark it used" scan
 * returning the slot index or -1.
 *
 * Body shape (byte-confirmed against the .s, no residual after first draft):
 *   guess_CopyVec3HighHalves(a0+4, buf)     -- fills a 3-short (SVECTOR-shaped) local from
 *                                    the actor's position substruct at a0+4; this
 *                                    exact `s16 buf[4]; guess_CopyVec3HighHalves(a0+4,(s32*)buf);`
 *                                    idiom is the established fleet form (see
 *                                    engine_core.h DEFINE_func_8014A380/8016D778/
 *                                    8017C908 dedup macros).
 *   buf[1] -= 0x40                -- immediately after the call. The readback here
 *                                    is `lhu` (not `lh`) even though buf is a SIGNED
 *                                    s16 array: gcc-2.7.2 always emits `lhu` for a
 *                                    plain HImode load that feeds straight into an
 *                                    `sh` store (cookbook: "It does NOT cost you the
 *                                    lhu on readback" bullet, P30 wave 4). No cast
 *                                    needed, no separate unsigned local needed.
 *   do { ... } while (++i < 3)    -- the asm has NO initial top-of-loop test before
 *                                    label .L80182318 (s3=0 set, then falls straight
 *                                    into the body) -- a genuine do-while in the
 *                                    source, not a for-loop gcc happened to rotate.
 *   if (func_80185298() >= 0) { guess_SpawnSmallObject(0x51,...); 3x rand(); guess_SpawnSmallObject(0x52,...); }
 *      - the three back-to-back `rand()` calls assign straight to 3 locals in
 *        source order; gcc's own delay-slot filler moves each captured value into
 *        a callee-saved reg ($s0/$s1) via the NEXT call's branch-delay slot
 *        (standard call-crossing-value idiom, cookbook "ORDER" register-allocation
 *        entry) -- no manual reordering needed, plain sequential C reproduces it.
 *      - the final random offset is computed into a **s16 local** (not s32): the
 *        assignment truncates+sign-extends via `sll/sra` in-register (matches the
 *        target's `sll $s0,$s0,16 / sra $s0,$s0,16` with NO memory round-trip,
 *        because the s16 value is used immediately as a call argument rather than
 *        stored to a separate memory slot).
 *   cnt = *(u8*)(a0+0xDE); *(u8*)(a0+0xDE) = cnt + 0xff; if (cnt == 0) { ... } else { ... }
 *      - `lbu` (not `lb`) for the read: the "feeds only a truncated store + an
 *        equality-to-zero test" idiom, so either signedness of the C type reads
 *        identically; u8 chosen to match the common counter-byte convention used
 *        elsewhere in this TU.
 *      - THE ONE non-obvious lever: write the decrement as `cnt + 0xff`, not
 *        `cnt - 1`. Both are mathematically identical mod 256 (only the low byte
 *        survives the `sb`), and both compile to a single `addiu`, but gcc-2.7.2
 *        picks a DIFFERENT immediate encoding for each source spelling: `cnt - 1`
 *        emits `addiu $v0,$v1,-1` (imm 0xFFFF, sign-extended -1); `cnt + 0xff`
 *        emits `addiu $v0,$v1,0xFF` (imm 0x00FF, the literal as typed) — which is
 *        what the target has. Confirmed the signedness of `cnt` (s8 vs u8) makes
 *        no difference here; the literal's own spelling is the lever. New
 *        cookbook idiom candidate (not in §31 as of this match).
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801850CC(s32 param_1)
{
    s16 buf[4];
    s32 i;
    s32 iVar1;
    s32 uVar3;
    s32 uVar4;
    s32 uVar5;
    s16 rnd;
    u8 cnt;

    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    buf[1] -= 0x40;

    i = 0;
    do {
        iVar1 = func_80185298();
        if (iVar1 >= 0) {
            guess_SpawnSmallObject(0x51, (void *)param_1, buf[0], buf[1], buf[2], iVar1, 0);

            uVar3 = rand();
            uVar4 = rand();
            uVar5 = rand();
            rnd = (uVar3 & 3) * 0x400 + (uVar4 & 3) * 0xfa + (uVar5 & 3) * 0x44;
            guess_SpawnSmallObject(0x52, (void *)param_1, 0, -0x20, 0x10, rnd, 0);
        }
        i++;
    } while (i < 3);

    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_80185220(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}

extern void func_80147364(u16, s32);

/* func_80185220 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
 * the standard `func_8014BC44(actor, actor->0xF2)` animation kick, set 0xA8 = 0x20,
 * then hand the actor to func_80151664.
 *
 * Two load-bearing derivations (both byte-verified against the .s):
 *
 *  1. The final call TAKES THE ACTOR. The .s sets `addu $a0,$s0,$zero` immediately
 *     before `jal func_80151664`, but the whole fleet declares
 *         extern void func_80151664(void);
 *     (16 TUs + engine_core.h:2924; ov_SC02_016_after.c:3151 records that a
 *     `void func_80151664(s32)` definition is `conflicting types` everywhere).
 *     So: cookbook idiom 9 — cast at the CALL SITE, never touch the decl:
 *         ((void (*)(s32))func_80151664)(a0)
 *     The scratch:ghidra_c seed shows `FUN_80151664()` with no argument and is WRONG
 *     here; the .s wins. This is the single instruction the previous draft missed.
 *
 *  2. `sb $v0, 0xA8($a0)` uses $a0 — NOT $s0 — as its base, and lands in the jal's
 *     delay slot. That needs no local-variable lever (no `s32 s0 = a0;` as the
 *     sibling DEFINE_func_80152790 template uses): the arg copy into $a0 is emitted
 *     ahead of the store, so the store simply addresses off the live copy, and
 *     reorg.c then lifts the last pre-jal insn into the delay slot. Writing a
 *     separate pointer local here would only add a pseudo.
 *
 * Declaration surface (D2 pass over the whole TU, one grep):
 *   func_80147364  -> ov_SC02_016_jr_8017DC70.c:194,360  extern void (u16, s32)
 *   guess_PlaySoundUnlessSkipped  -> :196,777                           extern void (s32)
 *   func_8014BC44  -> :486                                extern void (s32, s32)
 *   func_80151664  -> :880                                extern void (void)  [re-declared
 *                     identically below, which is a legal duplicate declaration]
 *   func_80185220  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_80185220
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_80185274(void)
{
    s32 i = 19;
    u8 *p = &D_801B54EB;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_80185298(void)
{

    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801B54D8;
    do {
        if (*p == 0) {
            *p = v;
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 20);
    ret = -1;
done:
    return ret;
}

void func_801852DC(void *a0) {
    D_801B2694[((Unkstruct_80126B58 *)a0)->unk2.u]();
}






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801B54EC + idx*0x40 (materialize form, arg to callees).

void func_80185318(int param_1)
{

    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801B54EC + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_8018550C)(iVar5);
        *(unsigned int *)(iVar3 + 4) = *(unsigned int *)(iVar3 + 4) | 0x50000000;
        if (((Unkstruct_8011D030 *)param_1)->unk2C.val.s != 0) {
            sVar2 = (rand() & 3) * 0x800 + 0x1000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = sVar2;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = sVar2;
            *(unsigned short *)(param_1 + 0x12) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s;
            }
            *(unsigned short *)(param_1 + 0x1a) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s;
            }
        } else {
            iVar3b->head.unk18.w.unk1A.s = 0x4000;
            iVar3b->head.unk18.w.unk18.s = 0x4000;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    } else {
        ((void (*)(int))func_801854DC)(param_1);
    }
}

void func_80185464(s32 *a0)
{

    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801B54EC + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_80185520(a0, table_base) == 0) {
            return;
        }
    }

    func_801854DC(a0);
}

void func_801854DC(s32 *param_1)
{

    D_801B54D8[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}



#define SHARED_FN func_8018550C
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_80185520 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_80185520(s32 *a0, s32 a1);
 *
 * Two derivations that mattered (both byte-verified against the .s):
 *  - Both `-0x20` subtractions and the `sll $v0,$a2,16` in the bnez delay slot
 *    are reorg.c fill-from-target duplicates, NOT source duplication: one
 *    `t -= 0x20` after the if reproduces them exactly.
 *  - `(t << 8) | (t | 0xFF0000)` written as ONE expression is reassociated by
 *    fold()'s associate/split_tree step into `t | ((t<<8) | 0xFF0000)`, which
 *    swaps $v0/$v1 on the two temps. Splitting it into three statements gives
 *    fold nothing to reassociate and reproduces the target's temp lifetimes
 *    (local-alloc's qty_compare gives the SHORT-lived temps the lower reg, so
 *    the long-lived `x` correctly lands in $v1 and the pair in $v0).
 */
s32 func_80185520(s32 *a0, s32 a1) {
    s32 t;
    s32 ret;

    if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
        t = *(u8 *)(a1 + 1);
    } else {
        t = *(u8 *)(a1 + 2);
    }
    t -= 0x20;
    ret = 1;
    if (t > 0) {
        if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
            s32 x = t << 8;
            s32 y = t | 0xFF0000;
            t = x | y;
        } else {
            t = (t << 16) | 0xFFFF;
        }
        *(s32 *)a1 = t;
        ret = 0;
    }
    return ret;
}

void func_80185588(void *a0) {
    D_801B26CC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_801855C4
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_80185610(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_80185660(param);
    }
}


void func_80185658(void) {
}

void func_80185660(s32 param_1) {

    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_801B26C4[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_801B26E0[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_801857C4(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
        }
    }
}


#include "common.h"
#include "../shared/engine_types.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (223 ins). Giant GTE coord transform. Two levers: (1) vy = {int t=vy-0x10; t+(r&0x1f);}
//   blocks the (r&0x1f)-16 reassoc that materialized -0x10 via `li 0xfff0` (+1 ins); (2) inline the one-shot
//   r0_00+1 stsv arg so it stays a $v0 temp instead of stealing a saved reg from the reused pSVar6.

   /* 8, align 2 -> lwl/lwr copy */
  /* 0x20 */
    /* 4, align 1 -> lwl/lwr */

extern void func_80013F3C(s32);

void func_801857C4(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
                   M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h)
{
    MATRIX_8017E6D8 m;
    M8_801312D0 *r0_00;
    M8_801312D0 *pSVar6;
    M8_801312D0 *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801B59EC[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801B5A1C = 0x50000000;
        D_801B5A14 = 0;
        D_801B5A15 = 0;
        D_801B5A16 = 0;
        D_801B5A18 = 0;
        D_801B5A19 = 0;
        D_801B5A1A = 0;
    }
    D_801B5A0C = h[0];
    D_801B5A10 = h[1];

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (*(u16 *)(a + 0x12) & 1)
        f->unk0.v1.unk0 = f->unk0.v1.unk0 + mask;
    else
        f->unk0.v1.unk0 = f->unk0.v1.unk0 - mask;
    r = rand();
    { int t = f->unk0.v1.unk2 - 0x10; f->unk0.v1.unk2 = t + (r & 0x1f); }

    gte_ldv0(c);
    gte_rtv0tr();
    gte_stsv(r0_00);

    gte_ldv0(f);
    gte_rtv0tr();
    gte_stsv(r0_00 + 1);

    gte_ldv0(d);
    gte_rtv0tr();
    r0 = r0_00 + 2;
    gte_stsv(r0);

    *d = *f;
    r = rand();
    d->unk0.v1.unk0 = d->unk0.v1.unk0 - (f->unk0.v1.unk6 & r);

    gte_ldv0(d);
    gte_rtv0tr();
    pSVar6 = r0_00 + 3;
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(r0);

    *e = *f;
    r = rand();
    e->unk0.v1.unk0 = e->unk0.v1.unk0 + (f->unk0.v1.unk6 & r);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    *c = *f;
}






