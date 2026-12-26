#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_113.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017C294 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017C294__t67f11bf2.h"



void func_8017D174(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{

    extern u8 *D_800A5E60;

    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    SVECTOR2 vv[4];
    MATRIX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 dy;
    u32 ot;
    s32 nparts;
    Part *part;
    s32 j;
    u32 nprim;
    u32 i;
    Prim_8017D174 *prim;
    u8 *pkt;
    u8 *vtx;
    u8 *vd;
    u32 w;
    s32 code;
    s32 ang, half;
    u32 wx, wy, wz, wv;
    u8 *va, *vb, *vc;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    if (((Unkstruct_8017FA5C *)arg0)->unk0 != 0) return;

    lim = func_800491EC() + ((Unkstruct_8017FA5C *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = (Part *)(arg1 + 0x14);
    nparts = ((Unkstruct_8017D174 *)arg1)->unk8;
    vtx = *(u8 **)(arg1 + 0x10);
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    ang = arg2;
    half = ang / 2;
    dy = arg3;

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wz = part->zz;
        wv = wz >> 16;
        wy = part->yy;
        mny = wy + dy;
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #2 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
        my = (wy >> 16) + dy;
        box[0].vz = wz;
        box[1].vz = wz;
        box[2].vz = wv;
        box[3].vz = wv;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #1 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
        box[4].vx = mn; box[4].vy = my; box[4].vz = wz;
        box[5].vx = mx; box[5].vy = my; box[5].vz = wz;
        box[6].vx = mn; box[6].vy = my; box[6].vz = wv;
        box[7].vx = mx; box[7].vy = my; box[7].vz = wv;
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            __asm__ volatile ("");   /* Deliberately in THIS block, not the loop head. */  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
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
                    prim = (Prim_8017D174 *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vc = vtx + (w & 0xFFFF);
                        vv[0] = *(SVECTOR2 *)va;
                        vv[1] = *(SVECTOR2 *)vb;
                        vv[2] = *(SVECTOR2 *)vc;
                        w = w >> 16;
                        vv[0].vy += D_801867EC[(vv[0].vz + ang) & 0x1FF] + D_801867EC[(vv[0].vx + half) & 0x1FF];
                        vv[1].vy += D_801867EC[(vv[1].vz + ang) & 0x1FF] + D_801867EC[(vv[1].vx + half) & 0x1FF];
                        vv[2].vy += D_801867EC[(vv[2].vz + ang) & 0x1FF] + D_801867EC[(vv[2].vx + half) & 0x1FF];
                        gte_ldv3c(&vv[0]);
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
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            g.opz = za;
                                            if (code == 7) g.opz = za + 0x200;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0] | 0x2000000;
                                            ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x28;
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    vv[3] = *(SVECTOR2 *)vd;
                                    vv[3].vy += D_801867EC[(vv[3].vz + ang) & 0x1FF] + D_801867EC[(vv[3].vx + half) & 0x1FF];
                                    gte_ldv0(&vv[3]);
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


extern s32 guess_TestGameFlag(s32 arg);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

void func_8017DDD8(void *a0) {

    /* §17 base-pointer cache: the guess_g_PlayerRecord base is read ONCE at +0x1A but the original
       still pinned it in callee-saved $s1 across the first call -- that only happens when
       the base is a pointer LOCAL, not a direct guess_g_PlayerRecord[0x1A] (which folds %lo per use). */
    u8 *p = &guess_g_PlayerRecord;
    s32 t;

    if ((u8)guess_TestGameFlag(D_80186EB0[((Unkstruct_801202A0 *)a0)->unk70.s]) != 0 ||
        (((Unkstruct_801202A0 *)a0)->unk70.s == 4 && (u32)guess_GetStoryProgress() < 0xC8)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    t = *(u16 *)(p + 0x1A);
    if (t < 0x12C || t > 0x527) {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (((s32 (*)(s32, s32))guess_InitActorModel)((s32)a0, (s32)D_80186D84) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x10;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80186BEC);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)&D_801A59E0 = CAST_SIGN(s16, (s32)a0, 0x88) << 16;
        D_801A59E4 = CAST_SIGN(s16, (s32)a0, 0x8A) << 16;
        D_801A59E8 = CAST_SIGN(s16, (s32)a0, 0x8C) << 16;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (((s32 (*)(s32, s32))guess_InitActorModel)((s32)a0, (s32)D_80186DB8) == 0) {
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
void func_8017DF74(s32 a0) {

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

        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&D_80186C74);

        t = CAST_SIGN(u16, a0, 0x10A) + 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = t;

        if ((t & 3) != 0) {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                s32 r = rand();
                s32 x;
                s32 y;

                x = CAST_SIGN(s16, a0, 0x88) - 0x200;
                x += (r & 0x7F) << 3;
                D_801A59EC = x << 16;

                y = CAST_SIGN(s16, a0, 0x8C) - 0x200;
                y += (u32)(r & 0x7F00) >> 5;
                D_801A59F4 = y << 16;
            } else {
                func_8017E79C((s16 *)a0);
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                ((s32 *)&D_801A59EC)[i] = ((s32 *)&D_801A59E0)[i];
            }
        }

        i = 8;
        if (CAST_SIGN(s16, a0, 0x108) >= 0xD) {
            i = 2;
        }

        ret = func_8012BB3C(a0 + 4, (s32)&D_801A59EC,
                            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), i);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;

        ang = -3 - CAST_SIGN(u16, a0, 0x104);
        func_8017E728(a0, ang, 0x50);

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

void func_8017E178(s32 a0) {

    /* §135-6 dead locals: the target frame is 0x50 = args(0x20, guess_SpawnSmallObject takes 7)
       + var(0x20) + gp(0x10).  Only 0x10 of that 0x20 is claimed by real spills, so the
       original carried 16 bytes of locals it no longer uses.  Without this the frame
       lands at 0x40 and every sp-relative immediate drifts by the same constant. */
    s32 dead[4];
    u16 flags;
    s32 v;
    s32 s0;
    s32 ret;
    s16 spd;
    s32 m;
    s32 raw;

    s0 = a0;
    ret = 0;
    /* §21 zero-byte re-tie.  The target reads the RAW return register for the first test
       (`andi $v0,$v0,0x6000`) while the saved copy lives in $s1 -- i.e. gcc-2.7.2 kept TWO
       pseudos: a local one that dies at the `andi` and a global one that survives the calls.
       Every source form of `flags = call(); if (flags & ...)` collapses them (cse canon_reg
       substitutes one for the other, so the surviving allocno is the GLOBAL and the `andi`
       reads $s1).  Re-tying the *global* after the copy makes the pair opaque to cse; `raw`
       stays local and takes $v0, which also flips the $v0/$v1 pair on the following
       compare constant.  8 no-barrier variants tested (temp var, `register` pin on either
       side, inverted test, subtract-form compare): all land on the identical 3-insn
       permutation. */
    raw = ((s32 (*)(s32))func_8012CBA4)(a0);
    flags = raw;

    /* `m` blocks fold_truthop from merging the two bitfield tests below into a single
       `andi $v1,$s1,0xe000` -- the target keeps `& 0x8000` and `& 0x6000` separate. */
    if ((raw & 0x6000) != 0x2000) {
        func_8012ADE4((u8 *)s0);
        func_8017E878(s0);
        if (((Unkstruct_801202A0 *)s0)->unk1C.s >= 9) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = ((Unkstruct_801202A0 *)s0)->unk1C.s - 8;
        }
    }

    m = flags & 0x8000;
    if (m != 0 || (flags & 0x6000) != 0x2000) {
        if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106 = 0x111;
        }
        if (((Unkstruct_801202A0 *)s0)->unk1C.s >= 5) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = ((Unkstruct_801202A0 *)s0)->unk1C.s - 4;
        }
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk108 = ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk108 + 1;
    } else {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106 = 0;
    }

    v = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v;
    if (v != 0) {
        if ((v & 3) == 0) {
            if (func_8012BC60((void *)(s0 + 4), (void *)&D_801A59EC) < 0x900) {
                ((Unkstruct_801202A0 *)s0)->unk1C.s = 1;
            }
        }
        /* The func_8017E728 call is written in BOTH arms on purpose: gcc-2.7.2's sched1
           interleaves the $a0/$a2 arg setup into each arm's load-delay slots, and only
           then does cross-jumping merge the common tail (it stops at the differing `sh`).
           A single call after the if/else leaves those slots as nops (+2 ins, -1 length)
           and forces the arm pointer into $a0, wrecking the whole block's allocation.
           `ang0`/`ang1` are per-arm locals (§136 L1): one shared local becomes a GLOBAL
           allocno (2 deaths) and loses $a1.  Both must be s32 -- writing the expression
           inline lets convert_to_integer narrow it to UNSIGNED HImode (the u16 operand),
           which emits `ori $a1,$zero,0xfffd` instead of `addiu $a1,$zero,-0x3` + sll/sra. */
        if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            s32 r = func_8012BB3C(s0 + 4, (s32)&D_801A59EC,
                                  *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12), 8);
            s32 p = ((Unkstruct_801202A0 *)s0)->unk20.p;
            s32 ang0;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + r;
            ang0 = -3 - CAST_SIGN(u16, s0, 0x104);
            func_8017E728(s0, ang0, 0);
        } else {
            s32 q = ((Unkstruct_801202A0 *)s0)->unk20.p;
            s32 ang1;
            ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u + ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106;
            ang1 = -3 - CAST_SIGN(u16, s0, 0x104);
            func_8017E728(s0, ang1, 0);
        }
        if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 != 0) {
            if ((u32)((Unkstruct_801202A0 *)s0)->unk94.s < 0xB) {
                ((Unkstruct_801202A0 *)s0)->unk94.s = ((Unkstruct_801202A0 *)s0)->unk94.s + 1;
            }
            if ((((Unkstruct_801202A0 *)s0)->unk1C.s & 7) == 0) {
                ret = 1;
            }
        }
    } else {
        s16 t;

        ((void (*)(u8 *))func_8012B200)((u8 *)s0);
        ((void (*)(s32, void *))guess_StartActorSequence)(s0, D_80186BEC);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x14 - (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 << 1);
        if (((s32 (*)(s32))func_8012BD14)(s0) <= 0x23FFF) {
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk102 = 0xA - CAST_SIGN(u16, s0, 0x104);
        } else {
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk102 = 0;
        }
        t = ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104;
        if (t != 0) {
            t = t - 4;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 = t;
            if (t < 0) {
                ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 = 0;
            }
        }
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    }

    if (((Unkstruct_801202A0 *)s0)->unkFC.s != 0) {
        if (guess_GetPlayerControlScript() != 0) {
            /* §17/idiom-7: 0x801891F4 is INTERIOR to D_801891D8 and has no symbol, but the
               target does NOT build it with its own %hi/%lo -- it derives it from the
               D_80186E54 base already in $a2 (`addiu $a1,$a2,-0x1C`).  Caching the base in
               a POINTER LOCAL reproduces that; `(s32)&D_80186E54 - 0x1C` folds into a
               second lui/addiu pair and splits the store into lui+sw($at). */
            s32 *tbl = &D_80186E54;

            ((Unkstruct_801202A0 *)s0)->unk10A.s = 0;
            *tbl = ((Unkstruct_801202A0 *)s0)->unk88.u | (CAST_SIGN(s16, s0, 0x8C) << 16);
            func_80178B70(s0, (s32)tbl - 0x1C);
            ((Unkstruct_801202A0 *)s0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x14;
            ((void (*)(u8 *))func_8012B200)((u8 *)s0);
            ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
        }
        return;
    }

    if (CAST_WIDTH(u16, s0, 0x5E) != 0) {
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)s0)->unk20.p)->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk62;
        func_8017E728(s0, -0xF, 0);
        func_8017E79C((s16 *)s0);
        CAST_WIDTH(s16, s0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 = 0xA;
        ret = 1;
    } else {
        s32 d = ((s32 (*)(s32))func_8012BD14)(s0);

        if (d <= 0xFFFF) {
            spd = 0;
            if (d >= 0x4000) {
                spd = (func_8012BDBC(s0, 0x500) != 0) << 2;
            } else if (d >= 0x1000) {
                if (func_8012BDBC(s0, 0x680) != 0) {
                    spd = 7;
                }
            } else {
                spd = 9;
            }
            if (spd != 0) {
                func_8017E79C((s16 *)s0);
                if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)s0)->unk20.p)->head.unk10.w.unk12.u = func_8012B864(s0) - 0x800;
                    ret = 1;
                }
                ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 = spd;
                func_8017E728(s0, -7 - spd, 0);
            }
        }
    }

    /* Same §21 re-tie as the prologue, mirrored: the target evaluates the flag through a
       LOCAL copy (`addu $v0,$s2,$zero`, which reorg then duplicates into the two branch
       delay slots) rather than testing $s2 directly.  A plain `fire = ret` is copy-
       propagated away; re-tying the global keeps the pair distinct.  Without it the three
       copies vanish and everything from .L8017CD18 on drifts by 2 instructions. */
    {
        s32 fire = ret;
        ret = 0;
        if (fire != 0) {
            guess_SpawnSmallObject(2, (void *)s0, 0, 0, 0, 2, 0);
        }
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017E56C(s32 a0) {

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
    ((void (*)(u8 *))func_8012B200)((u8 *)a0);
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_80186BEC);

    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102 = 0xA;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(p + 4) |= 0x80000000;

    func_801439C0(((Unkstruct_801202A0 *)a0)->unkCC.val);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
}

#define SHARED_FN func_8017E6EC
#include "../shared/ov/cls_b468f61d9b35.h"
#undef SHARED_FN




/* func_8017E728 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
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

#define SHARED_FN func_8017E728
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

void func_8017E79C(s16 *a0) {

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    /* The target frame is 0x28 with only $s0/$s1/$ra saved at 0x18/0x1C/0x20, i.e. 8 bytes
       of locals sit below the register save area and are never touched. The original source
       declared a local it no longer uses; the same fossil is visible in the neighbours
       (func_8017C594 carries 16 such bytes). gcc-2.7.2 still reserves the slot. */
    s32 sp10[2];
    s32 a, b, t, r, off, x, y;

    a = (func_8012B6D4(&aD80126B5C_s, &D_801A59E0) >> 7) & 0x18;
    b = func_8012B6D4(a0 + 2, &D_801A59E0);
    t = a | ((b >> 9) & 7);
    off = D_80186DEC[t] << 2;
    r = rand();

    /* The struct reads are plain INDIRECT_REFs, not ARRAY_REFs: an `a0[0x46]` here sets
       MEM_IN_STRUCT_P, which lets gcc-2.7.2's true_dependence() drop the dependence against
       the constant-address store and hoist the second `lh` above `sw D_801A59EC`. */
    x = CAST_SIGN(s16, (s32)a0, 0x88) + *(s16 *)((u8 *)D_80186E0C + off) - 0x100;
    x += (r & 0x7F) << 2;
    D_801A59EC = x << 16;

    y = CAST_SIGN(s16, (s32)a0, 0x8C) + *(s16 *)((u8 *)D_80186E0E + off) - 0x100;
    y += (unsigned)(r & 0x7F00) >> 6;
    D_801A59F4 = y << 16;
}




/* func_8017E878 -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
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


void func_8017E878(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10_8017E878 m;
    s32 base;
    s32 ang;
    s16 arg;
    s32 d;

    ((Unkstruct_8017E878_2 *)in)->vx = *(u16 *)(a0 + 0x6) + *(u16 *)(a0 + 0x12);
    ((Unkstruct_8017E878_2 *)in)->vy = *(u16 *)(a0 + 0xA) + 8;
    ((Unkstruct_8017E878_2 *)in)->vz = *(u16 *)(a0 + 0xE) + *(u16 *)(a0 + 0x1A);
    ((Unkstruct_8017E878 *)out)->vx = *(u16 *)(a0 + 0x6);
    ((Unkstruct_8017E878 *)out)->vy = *(u16 *)(a0 + 0xA) + 8;
    ((Unkstruct_8017E878 *)out)->vz = *(u16 *)(a0 + 0xE);
    if ((func_80133784(1, &in[0], (s32)&out[0]) & 0xC000) != 0) {
        base = ratan2(D_801152B0.vx, D_801152B4) & 0xFFF;
        ang = ratan2(*(s32 *)(a0 + 0x10), *(s32 *)(a0 + 0x18)) & 0xFFF;
        d = ang - base;
        d <<= 16;
        if (d < 0) {
            ang += 0x480;
        } else {
            ang -= 0x480;
        }
        arg = base - ang;
        ang = *(u16 *)(a0 + 0x6);
        ((Unkstruct_8017E878_2 *)in)->vx = ang;
        ((Unkstruct_8017E878_2 *)in)->vy = *(u16 *)(a0 + 0xA);
        ((Unkstruct_8017E878_2 *)in)->vz = *(u16 *)(a0 + 0xE);
        m = D_800AE620;
        RotMatrixY(arg, &m);
        ((Unkstruct_8017E878 *)out)->vx = *(u16 *)(a0 + 0x12);
        ((Unkstruct_8017E878 *)out)->vy = *(u16 *)(a0 + 0x16);
        ((Unkstruct_8017E878 *)out)->vz = *(u16 *)(a0 + 0x1A);
        ApplyMatrixSV(&m, &out[0], &out[0]);
        ((Unkstruct_8017E878 *)out)->vx = *(u16 *)(a0 + 0x6) + ((s16)CAST_SIGN(u16, out, 0) >> 1);
        ((Unkstruct_8017E878 *)out)->vy = *(u16 *)(a0 + 0xA) + ((s16)CAST_SIGN(u16, out, 2) >> 1);
        d = (s16)CAST_SIGN(u16, out, 4) >> 1;
        ((Unkstruct_8017E878 *)out)->vz = *(u16 *)(a0 + 0xE) + d;
        if ((func_8012CEB0(&in[0], &out[0], 0) & 0x2000) != 0) {
            *(s16 *)(a0 + 0x6) = CAST_SIGN(u16, out, 0);
            *(s16 *)(a0 + 0xA) = CAST_SIGN(u16, out, 2);
            *(s16 *)(a0 + 0xE) = CAST_SIGN(u16, out, 4);
        }
    }
}

void func_8017EA8C(s32 a0) {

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
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_80186CDC);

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

void func_8017EB60(s32 a0) {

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
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void*)&D_80186C74);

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

void func_8017EC30(s32 a0)
{

    if (func_80178970() == 0) return;

    ((void (*)(s32))func_80178D18)(a0);

    guess_SetGameFlag((s32)D_80186EB0[((Unkstruct_801202A0 *)a0)->unk70.s], 1);
    ((void (*)(s32))guess_FreeActor)(a0);
}

void func_8017EC88(s32 a0)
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

    func_80178B18(s0, (s32)&D_80186E90);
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

#define SHARED_FN func_8017ED80
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN

void func_8017EDC0(void *a0) {
    D_80186F5C[((Dst *)a0)->unk15]();
}

s32 func_8017EDFC(s32 a0) {
    func_8017F02C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017EE40
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017EE64(void *a0) {
    D_80186F64[((Dst *)a0)->unk15]();
}

s32 func_8017EEA0(s32 a0) {
    func_8017F054();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017EEE0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017EF5C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017EF7C(void *a0) {
    D_80186F70[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017EFB8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017F02C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186F7C, 0x1000000);
}

void func_8017F054(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186F88, 0x1000000);
}

void func_8017F07C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F120, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F120((void *)((u8 *)guess_g_MainCamera));
}

void func_8017F120(void *a0) {
    D_80186F9C[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017F15C(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017F15C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017F15C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80186FA0[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017F1FC(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017F1FC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_8017F394(void *a0) {

    s32 s0 = (s32)a0;
    Unkstruct_800B5BD8 *a1;
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 v1;
    s32 at;
    s32 a0r;
    s32 pad[4];

    a1 = ((Unkstruct_801202A0 *)s0)->unk20.s;

    v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    v0 = v0 * 2;
    at = (s32)D_80187164 + v0;
    v0 = *(u16 *)at;
    v1 = a1->unk30.u;
    v1 = v1 + v0;
    a1->unk30.u = v1;
    if ((s32)(v0 << 16) < 0) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
        v1 = (s16)v1;
        v0 = v0 * 2;
        at = (s32)D_8018715C + v0;
        v0 = *(s16 *)at;
        a0r = v0;
        v0 = v0 - 0x30;
        if (v0 >= v1) {
            a1->unk30.u = a0r;
        }
    } else {
        v1 = (s16)v1;
        v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
        v0 = v0 * 2;
        at = (s32)D_8018715C + v0;
        v0 = *(s16 *)at;
        a0r = v0;
        v0 = v0 + 0x30;
        v1 = v1 < v0;
        if (v1 != 0) {
            goto JOIN;
        }
        a1->unk30.u = a0r;
    }
JOIN:
    if (!guess_TickWaitTimer((s32)s0)) {
        goto K;
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    v0 = v0 * 2;
    at = (s32)D_8018716C + v0;
    v0 = *(u16 *)at;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0;
    guess_SpawnActorNoArg(0x1A4, (s32)s0);

K:
    v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    if (v0 == 0) {
        func_8017F4DC((s32)s0);
    }
}

void func_8017F4A0(void *a0) {
    D_80187174[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* Three levers, all byte-proven on this body:
 *
 * 1. `ang`/`camAng` are s16 with BOTH promoted (int compare) and HImode
 *    (s16 arithmetic) uses -> combine rewrites the HImode load as a single
 *    `lh` into an SImode pseudo plus `(set (reg:HI) (subreg (reg:SI)))`, which
 *    is the `addu $a0,$v0,$zero` / `addu $a2,$t0,$zero` copy pair the target
 *    carries (cookbook 172a/172, "lh = promotion"). The same rewrite is what
 *    orphans the reload slots that make the frame -0x28 instead of -0x18: an
 *    s32 spelling here compiles to the right instructions with the WRONG frame.
 *
 * 2. `best > ad` and `ang > camAng` are written with the operands in THAT
 *    order (not `ad < best` / `camAng < ang`). gcc canonicalises `b > a` into
 *    the same `slt`, but the operand EVALUATION order survives (cookbook
 *    172b-2): it decides which of the two extends / which of the two `lh`s is
 *    emitted first, and here it is the whole difference between the target
 *    schedule and a +1-instruction one with a stalled load.
 *
 * 3. `snd` is pinned to $a1. Unpinned it lands in $t2, which pushes byteoff
 *    onto $a1 and cascades every later allocation down one register (near 31).
 *
 * The tail call really does pass ONE argument -- the target sets only $a0=4
 * before the second `jal guess_RequestSound` -- so it is made through a cast, the
 * same idiom this TU already uses, to stay compatible with the file-scope
 * two-parameter prototype.
 */
void func_8017F4DC(s32 arg0) {
    u8 *p;
    u8 *cam;
    u8 *found;
    s32 i;
    s16 best;
    s16 d;
    s16 ad;
    u16 *tbl1;
    s16 *tbl2;
    s32 snd;
    s16 st;
    s32 idx;
    s16 dist;
    s16 t;
    s16 ang;
    s16 camAng;
    s16 diff;
    s32 total;

    p = guess_g_ObjectTable;
    found = 0;
    cam = (u8 *)&guess_g_PlayerActor;
    best = 0x7FFF;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x1A3) {
            d = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - CAST_SIGN(u16, cam, 6);
            ad = d;
            if (d < 0) {
                ad = -d;
            }
            if (best > ad) {
                best = ad;
                found = p;
            }
        }
        p += 0x10C;
    }
    if (*(s16 *)(arg0 + 0xFE) != 0) {
        snd = 0xBAA;
        tbl1 = D_80187188;
        tbl2 = D_8018718C;
    } else {
        snd = 0x704;
        tbl1 = D_80187180;
        tbl2 = D_80187184;
    }
    if (found != 0) {
        st = CAST_SIGN(u16, found, 0x70);
        idx = st >> 1;
        t = tbl1[idx] - CAST_SIGN(u16, cam, 6);
        dist = t;
        if (t < 0) {
            dist = -t;
        }
        t = dist - 0x80;
        dist = t;
        diff = 0;
        if (t < 0) {
            dist = 0;
        }
        camAng = ((Unkstruct_80126B58 *)cam)->unk8.i.hi.s;
        ang = tbl2[idx];

        if (ang > camAng) {
            diff = ang - camAng;
        } else {
            ang = ang + *(u16 *)&D_80187154[st];
            if (ang < camAng) {
                diff = camAng - ang;
            }
        }
        total = dist + diff;
        if (total < 0x200) {
            guess_RequestSound(snd, ((0x7F - (total >> 2)) | 0x1000) & 0xFFFF);
            *(s16 *)(arg0 + 0x84) = 1;
            return;
        }
    }
    if (*(s16 *)(arg0 + 0x84) != 0) {
        ((void (*)(s32 arg0, s32 arg1))guess_RequestSound)(4, snd);
        *(s16 *)(arg0 + 0x84) = 0;
    }
}


extern s32 guess_TestGameFlag(s32 arg);

void func_8017F6CC(void *a0)
{
    s16 i;
    Unkstruct_801202A0 *p;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0 && (u8)guess_TestGameFlag(0xBA) == 0) {
        i = D_80187190[((Unkstruct_801202A0 *)a0)->unk70.s];
        while (i < D_80187154[((Unkstruct_801202A0 *)a0)->unk70.s]) {
            p = guess_SpawnActorNoArg(0x1A4, (s32)a0);
            if (p != 0) {
                if (*(s16 *)(D_80187164 + ((Unkstruct_801202A0 *)a0)->unk70.s) < 0) {
                    p->unk8.i.hi.u = p->unk8.i.hi.u - i;
                } else {
                    p->unk8.i.hi.u = p->unk8.i.hi.u + i;
                }
            }
            i += 0x100;
        }
    } else {
        i = 0;
        while (i < D_80187154[((Unkstruct_801202A0 *)a0)->unk70.s]) {
            p = guess_SpawnActorNoArg(0x1A4, (s32)a0);
            if (p != 0) {
                if (*(s16 *)(D_80187164 + ((Unkstruct_801202A0 *)a0)->unk70.s) < 0) {
                    p->unk8.i.hi.u = p->unk8.i.hi.u - i;
                } else {
                    p->unk8.i.hi.u = p->unk8.i.hi.u + i;
                }
            }
            i += 0x180;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_8018716C[((Unkstruct_801202A0 *)a0)->unk70.s];
    }
}

#define SHARED_FN func_8017F8C8
#include "../shared/ov/cls_dbe9560cdbda.h"
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 arg);

void func_8017F904(void *a0) {
    Unkstruct_800B5BD8 *iVar;
    u16 tbl;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, (s32)a0, 0x70) & 0x8000;
    ((Unkstruct_801202A0 *)a0)->unk70.s = CAST_SIGN(u16, (s32)a0, 0x70) & 3;
    iVar = guess_AllocSpriteObjectHigh();
    if (iVar == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk20.s = iVar;
        func_8001CB6C((u8 *)iVar, (s32)&D_80186FA4, 0x300, 0x100);
        iVar->head.unk24.b.unk27.u = 100;
        tbl = *(u16 *)(D_8018715C + (((Unkstruct_801202A0 *)a0)->unk70.s) * 2);
        iVar->unk32.s = -0x20;
        iVar->head.unk2C.u = 0x8004;
        iVar->unk30.u = tbl;
        func_8017F6CC(a0);
        if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0 && (u8)guess_TestGameFlag(0xBA) == 0) {
            func_8012AD44((s32 *)a0, 2);
        } else {
            func_8012AD50(a0);
        }
    }
}


void func_8017F9F4(void) {
}

extern s32 guess_TestGameFlag(s32 arg);

void func_8017F9FC(a0)
void *a0;
{
    s32 v0;
    s32 p;
    u16 u;

    do { ((Unkstruct_801202A0 *)a0)->unk20.p = v0 = guess_AllocModelObject(); } while (0);

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C810(v0, (s32)&D_8019CB18);

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80187198 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x4400;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0x8;

    u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = u - 0x18;
    *(s32 *)(p + 4) |= 0x8040;

    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s != 0) {
        if ((guess_TestGameFlag(0xBA) & 0xFF) == 0) {
            func_8012AD44((s32 *)a0, 2);
            return;
        }
    }

    func_8012AD50(a0);
}

void func_8017FAD4(void *a0)
{
    s32 t;
    s32 sum;
    s16 diff;

    t = D_80187164[((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s];
    sum = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + t;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sum;
    diff = sum - ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk8.i.hi.u;
    if (diff < 0) {
        diff = -diff;
    }
    if (diff >= D_80187154[((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s]) {
        guess_FreeActor(a0);
    } else if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        func_8012E014((s32)a0);
    }
}


void func_8017FB88(void) {
}

#define SHARED_FN func_8017FB90
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN




void func_8017FB98(void)
{

    switch (D_801A5C64) {
    case 0:
        func_8013C0F8((s32)&D_801994F4);
        D_801A59F8 = 0;
        D_801A5C64 = D_801A5C64 + 1;
        break;
    case 1:
        func_8017D174((s32)&D_801A5C80, (s32)&D_801994F4, D_801A59F8, 0);
        D_801A59F8 = D_801A59F8 + 0x14;
        break;
    }
}

void func_8017FC3C(void *a0) {

    D_8019CB9C[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_80180910(a0);
        }
    }
}

void func_8017FCB8(void *arg0) {

    s32 t;

    if (guess_InitActorModel(arg0, &D_8019CB30)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        CAST_SIGN(s32 *, (char *)arg0, 0xBC) = &D_8019CB74;
        CAST_SIGN(u32, (char *)arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        guess_StartActorSequence(arg0, &D_8019F08C);
        func_80143994(arg0, 0x1000);
        t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2.s = t;
    }
}

void func_8017FD78(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}

void func_8017FEA0(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    ((void (*)(s32 *, s32, s32))func_8018084C)(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (((s32 (*)(s32))func_801808F8)(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        }
    }
}

void func_80180010(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}

void func_801801A4(s32 a0) {

    s32 sp10[6];
    u8 sp28[8];
    s16 q;
    s32 t;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = CAST_SIGN(u16, a0, 0x102);
    *(s16 *)((s32)sp10 + 0xA) = CAST_SIGN(u16, a0, 0x106);
    q = CAST_SIGN(u16, a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A.u;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
        }
    }
}

/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */

void func_801803F8(s32 a0) {
    s16 sp10[4];
    s32 sp18[2];
    s16 r;
    s32 t;
    s32 u;

    r = rand();
    func_8012B0B4((unsigned int *)sp18, (s16)(r % 4095), (s16)(r % 128) + 0xC0);

    t = sp18[0];
    sp10[1] = -0x30;
    sp10[0] = t;
    sp10[2] = t >> 16;
    ((void (*)(s32 *, s32, s32))func_8018084C)(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

void func_80180504(s32 a0) {

    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        ((void (*)(s32 *, s32, s32))func_8018084C)(sp10, a0, (s32)D_8019CB6C);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_80180820(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        break;
    }
}

void func_801806A0(void *arg0) {

    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76.s =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            guess_StartActorSequence(arg0, &D_8019F08C);
        }
    }
}

void func_8018075C(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor(arg0);
    }
}

    void func_801807E8(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        guess_StartActorSequence(arg0, &D_8019F08C);
    }

    s32 func_80180820(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_8019CBBC[0], &D_8019CBBC[8], 5) != 0;
    }




/* func_8018084C — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_8018084C(s32 *, s32, s32);` at file scope
 *     3x (:5197 :5285 :5319), so an `s32 *` return is a HARD cc1 `conflicting types`
 *     error. The trailing `addu $v0,$s0,$zero` therefore comes from a $2-pinned temp.
 * (4) The pin is load-bearing twice: pinning the POST-CALL temp to $v0 is what stops
 *     sched2 hoisting the return copy into the load-delay slot (unpinned => `lw $v1 /
 *     move $v0,$s0 / sw $v1,0($v0)`, 42 ins, LENGTH-DRIFT -1). Tried and rejected:
 *     `s32 sp20[2]`, `a0[0] =`, a named s32 temp, a cast-return — all identical DIFF.
 * (5) `rv = (s32)a0;` alone is DELETED by flow ($2 is dead at the end of a void fn).
 *     The empty volatile asm keeps it live and emits zero bytes (#APP/#NO_APP only).
 * Verified: spliced into the real TU, cc1 emits the identical instruction stream and
 * exactly the same 10 diagnostics as the unmodified TU (zero new). */

Rot1CDC func_8018084C(s32 a1, s32 a2) {

    s32 sp10[4];
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + ((SVECTOR *)a2)->vx;
    t = p[1] + CAST_SIGN(u16, a2, 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_801202A0 *)a1)->extD.kSC02_035_80183258.unk100 = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + CAST_SIGN(u16, a2, 4);
    return ((Rot1CDC (*)(s32, s32))func_8012B77C)(a1 + 4, (s32)sp10);
}

    s32 func_801808F8(void) {
        return (D_80078EC1 ^ 0x15) == 0;
    }

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_80180910
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN

void func_8018097C(void *a0v)
{

    extern u8 D_8019F28C[];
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
        if (((s32 (*)(s32, s32))guess_InitActorModel)(e, (s32)D_8019F1EC) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_8019F2C0;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A061C);
        ((Unkstruct_801202A0 *)e)->unk2.s = 1;
        ((Unkstruct_801202A0 *)e)->unk34.u = 1;
        guess_ClearVelocityAndSetGravity(e);
        guess_SetVelocityXZFromLocal(e, (s32)D_8019F28C);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801A5A00 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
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
        guess_InitModelObjectKind3(r, (s32)D_8019F220);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F22C);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F234 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F244;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F248;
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
        guess_InitModelObjectKind3(r, (s32)D_8019F24C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F258);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F260 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F284;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F288;
        return;

    case 7:
        if (((s32 (*)(s32, s32))guess_InitActorModel)(e, (s32)D_8019F1EC) == 0) {
            return;
        }
        p = &D_801A5A41;
        q = p - 1;
        D_801A5A42 = 0xFF;
        *q = 0xFF;
        *p = 0;
        D_801A5A42 = 0;
        D_801A5A44 = 0;
        guess_BuildCircle12Points(q, 0x20);
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_8019F2C0;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A061C);
        ((Unkstruct_801202A0 *)e)->unk2.s = 8;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xB;
        guess_ClearVelocityAndSetGravity(e);
        sv = ((Unkstruct_801202A0 *)e)->unkFC.s;
        ((Unkstruct_801202A0 *)e)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801A5A00 + sv * 8);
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
        guess_InitModelObjectKind3(r, (s32)D_8019F220);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F22C);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F234 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F244;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F248;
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
        guess_InitModelObjectKind3(r, (s32)D_8019F24C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F258);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F260 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F284;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F288;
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
        guess_InitModelObjectKind3(r, (s32)D_8019F270);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F27C);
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
        if (((s32 (*)(s32, s32))guess_InitActorModel)(e, (s32)D_8019F1EC) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_8019F2C0;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A061C);
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xD;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xD;
        guess_ClearVelocityAndSetGravity(e);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801A5A00 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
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
        guess_InitModelObjectKind3(r, (s32)D_8019F220);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F22C);
        CAST_ALIAS(s16, e, 0x2) = 0x11;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F234 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F244;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F248;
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
        guess_InitModelObjectKind3(r, (s32)D_8019F24C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F258);
        CAST_ALIAS(s16, e, 0x2) = 0x10;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F260 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F284;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F288;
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

void func_80181128(s32 a0)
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
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk108 = (((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk108 + 0x40) & 0xFFF;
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
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 6;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk104 = ang2;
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

void func_80181730(s32 a0)
{
    extern u8 D_8019F28C[];

    s16 pos1[4];
    s16 pos2[4];
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
    guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);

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

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_8019F2A8) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    }
}


#include "common.h"

void func_80181864(s32 e) {
    extern s32 func_8012CC64(s32 a0, void *a1);
    extern s32 D_8019F28C;

    s32 p;
    s32 n;
    s32 dir;

    if (--((Unkstruct_801202A0 *)e)->unkFC.s == 0) {
        n = 0;
        p = e;
        do {
            p = (s32)((Unkstruct_801202A0 *)p)->unk6C;
            n++;
        } while (p != 0);
        if (n < 7) {
            p = e;
            while (p != 0) {
                s32 next = (s32)((Unkstruct_801202A0 *)p)->unk6C;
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
        f = func_8012CC64(e, &D_8019F2A8);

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
                guess_SetVelocityXZFromLocal(e, (s32)&D_8019F28C);
                p = (s32)((Unkstruct_801202A0 *)e)->unk6C;
                if (p != 0) {
                    do {
                        ((Unkstruct_801202A0 *)p)->unk2.s = 2;
                        ((Unkstruct_801202A0 *)p)->unk70.s -= 0x10;
                        *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x14) = 0;
                        p = (s32)((Unkstruct_801202A0 *)p)->unk6C;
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

void func_80181C24(s32 a0)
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
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 3;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk104 = ang2;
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

    void func_80181E68(void *a0) {
        D_8019F2F0[CAST_SIGN(u16, a0, 2)]();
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

void func_80181F18(s32 a0) {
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

void func_80181FFC(void *a0) {
    D_8019F340[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182038(void *a0)
{
    u8 pad[16];
    u8 *v1;

    v1 = func_8012913C(0x7C);
    if (v1 != 0) {
        ((Unkstruct_8011DB30 *)v1)->unk4.i.hi.u = *(u16 *)((s32)a0 + 6);
        ((Unkstruct_8011DB30 *)v1)->unk8.i.hi.u = *(u16 *)((s32)a0 + 0xA);
        ((Unkstruct_8011DB30 *)v1)->unkC.i.hi.u = *(u16 *)((s32)a0 + 0xE);
        func_8001CD50(((Unkstruct_8011DB30 *)v1)->unk20.val, (s32)D_801A5A40);
    }
}

void func_8018209C(s32 arg0)
{
    s32 sp10[4];
    s32 sp28[2];
    Unkstruct_80126948 *p;
    s32 t;

    p = guess_g_ActiveCamera;
    *(s16 *)((s32)sp10 + 0x2) = p->unk5C;
    { s32 *q = &p->unk60; *(s16 *)((s32)sp10 + 0x6) = *q; }
    { s32 *q = &p->unk64; *(s16 *)((s32)sp10 + 0xA) = *q; }
    func_8012B77C((s32)sp28, arg0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    *(s16 *)(*(s32 *)(arg0 + 0x20) + 0x10) = t;
    *(s16 *)(*(s32 *)(arg0 + 0x20) + 0x12) = t >> 16;
    D_8019F348[*(u16 *)((s32)arg0 + 0x2)](arg0);
}

void func_80182130(s32 a0)
{
    extern u8 D_8019F28C[];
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
        *(u16 *)(c + 0x14) = 0;

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk70.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk88.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);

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
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);
    }
}

#define SHARED_FN func_80182258
#include "../shared/ov/cls_1437b04571a0.h"
#undef SHARED_FN

#define SHARED_FN func_80182288
#include "../shared/ov/cls_394a2665a0bb.h"
#undef SHARED_FN


void func_801822B4(void) {
}


void func_801822BC(s32 a0)
{
    extern u8   D_8019F28C[];

    s32 anim = a0 + 0x88;

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x4000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x10);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);
    } else {
        if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        }
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_8019F2A8) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    } else {
        func_8012C0EC(a0);
    }
}

#define SHARED_FN func_801823A8
#include "../shared/ov/cls_648a1a392d3c.h"
#undef SHARED_FN

    void func_80182428(s32 a0)
    {
        s32 val;
        ((Unkstruct_801202A0 *)a0)->unk8.val += 0x100000;
        val = rsin(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unk4.val -= val << 8;
        val = rcos(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unkC.val -= val << 8;
        if (--((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            func_8012D5E4(a0, (s32)&D_8019F298, (s32)&D_8019F2A0, 0xF);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        }
    }

void func_801824DC(s32 a0)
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

#define SHARED_FN func_801825BC
#include "../shared/ov/cls_44425dd55bc2.h"
#undef SHARED_FN

    void func_80182624(s32 a0) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = v - 1;
        } else if (guess_DistSqToPlayer(a0) <= 0xFFFFF) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
        }
    }


void func_80182684(s32 a0) {
    extern u8 D_80126B5C;
    u8 sp28[8];
    s32 t;
    s16 w;

    func_8012B77C((s32)sp28, a0 + 4, (s32)&D_80126B5C);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    w = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = w;
    if ((CAST_SIGN(s16, a0, 0x8A) - (s16)w) >= 0x81) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0xC;
    }
    func_80181F18(a0);
}


void func_80182714(s32 param_1) {

    if (--((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xB;
    }
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 6) {
        guess_SpawnActor(0x1EA, 0xE, param_1);
        guess_RequestSound(0xC5D, 0);
    }
    func_80181F18(param_1);
}


void func_80182788(s32 param_1) {
    s16 w;

    w = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 8;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = w;
    if ((CAST_SIGN(s16, param_1, 0x8A) - (s16)w) <= 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 8;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0x1E;
    }
    func_80181F18(param_1);
}

void func_801827D8(s32 param_1) {
    s32 v0;

    v0 = ((s32 (*)(void))func_8012CBF4)();
    if (v0 != 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = func_8012D5E4(param_1, (s32)&D_8019F2B0, (s32)&D_8019F2B8, 0xF);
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
        func_80182038(param_1);
    }
}

#define SHARED_FN func_80182858
#include "../shared/ov/cls_656f07eb4060.h"
#undef SHARED_FN

void func_801828F8(int a0)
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
    func_80181128(a0);
}

void func_801829C8(int a0)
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
    func_80181C24(a0);
}

#define SHARED_FN func_80182A5C
#include "../shared/ov/cls_7b85d2ef8e31.h"
#undef SHARED_FN

void func_80182A98(void *a0)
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

void func_80182B80(void *a0)
{

    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_801A5A80 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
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
 *  - D_801A5A80: the TU already declares it at line 4526 as `extern u8 D_801A5A80[];`
 *    (used by the banked func_801885D0 just above the splice point). The draft had
 *    `extern s32 D_801A5A80[]` -> "conflicting types". Lever (A): conform the decl
 *    VERBATIM and keep the disagreement at the use site, which already casts the
 *    decayed pointer to s32. Zero bytes change.
 *  - func_801292C8: not declared anywhere in this TU, but src/shared/engine_core.h
 *    declares it as `extern void func_801292C8(u8 *a0);` inside four DEFINE_ macros
 *    (6304/8491/13623/13794). None of those macros is expanded in this TU today, but
 *    conforming to that shape now makes the splice conflict-proof if one ever is.
 *    $a0 already holds the incoming pointer, so passing it costs no instruction
 *    (jal + nop delay slot, exactly as in the target).
 */

void func_80182C44(void *a0) {

    s32 v0;
    s32 v1;
    s32 a1;
    s32 a2;
    u8 *v1ptr;

    v0 = *(s32 *)((s32)a0 + 0x1C);
    do { v1 = *(s32 *)((s32)a0 + 0x2C); } while (0);
    a1 = v0 - 1;
    /* §21 zero-byte re-tie barrier: without it gcc's scheduler hoists the 0x2C load
     * (and its sll) ahead of the 0x1C load + addiu pair -- the 4-slot SCHEDULE-REORDER
     * residual. Folding the shift into the address expression fixes the order but then
     * swaps $v0/$v1 across the sll/lui pair (REGALLOC-PERM). The re-tie keeps the
     * in-place `v1 <<= 6` form (so the shift stays in $v1) AND anchors it after the
     * two loads. Emits no code. */
    v1 = v1 << 6;
    a2 = (s32)D_801A5A80 + v1;
    v1ptr = *(u8 **)((s32)a0 + 0x20);

    *(s32 *)((s32)a0 + 0x1C) = a1;

    if (!(a1 == -1)) {
        v0 = 0x10 - a1;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk1A.u = v0 << 8;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk18.u = v0 << 8;

        v1 = *(s32 *)((s32)a0 + 0x1C);
        v0 = (v1 << 8) - v1;
        if (v0 < 0) {
            v0 = v0 + 0xF;
        }
        v0 = (u32)v0 >> 4;

        *(u8 *)(a2 + 0x2) = v0;
        *(u8 *)(a2 + 0x1) = v0;
        *(u8 *)(a2 + 0x0) = v0;

        v0 = *(s32 *)((s32)a0 + 0x1C) << 2;
        *(u8 *)(a2 + 0x5) = v0;
        *(u8 *)(a2 + 0x4) = v0;

        *(u8 *)(a2 + 0x6) = *(s32 *)((s32)a0 + 0x1C) << 3;
    } else {
        func_801292C8((u8 *)a0);
    }
}


#define SHARED_FN func_80182CF8
#include "../shared/ov/cls_326f37d3013a.h"
#undef SHARED_FN


void func_80182D38(void *a0) {
    s32 v0;
    s32 s0;

    v0 = *(s32 *)((s32)a0 + 0x2C);
    s0 = *(s32 *)((s32)a0 + 0x20);
    v0 = v0 - 0x80;
    *(s32 *)((s32)a0 + 0x2C) = v0;
    if (v0 <= 0) {
        func_801292C8((u8 *)a0);
    } else {
        v0 = rsin(v0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;
    }
}





