#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_003.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80013F3C(s32 a0);
extern u8 D_80126B5C;
extern s32 func_80013328(s32 a0, s32 a1);
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern u16 D_801270C0;
extern void func_800D0C48(s32 a0);
extern void func_800D23D0(void *a0);
extern s32  RotMatrixX(s32 a0, void *a1);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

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
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"



void func_8017CD9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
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
    Blk12 *prim;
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
    nparts = CAST_WIDTH(s32, arg1, 8);
    vtx = CAST_WIDTH(u8 *, arg1, 0x10);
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
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #2 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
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
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #1 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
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
            __asm__ volatile ("");   /* Deliberately in THIS block, not the loop head. */  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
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
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vc = vtx + (w & 0xFFFF);
                        vv[0] = *(SVECTOR2 *)va;
                        vv[1] = *(SVECTOR2 *)vb;
                        vv[2] = *(SVECTOR2 *)vc;
                        w = w >> 16;
                        vv[0].vy += D_80185F4C[(vv[0].vz + ang) & 0x1FF] + D_80185F4C[(vv[0].vx + half) & 0x1FF];
                        vv[1].vy += D_80185F4C[(vv[1].vz + ang) & 0x1FF] + D_80185F4C[(vv[1].vx + half) & 0x1FF];
                        vv[2].vy += D_80185F4C[(vv[2].vz + ang) & 0x1FF] + D_80185F4C[(vv[2].vx + half) & 0x1FF];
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
                                    vv[3].vy += D_80185F4C[(vv[3].vz + ang) & 0x1FF] + D_80185F4C[(vv[3].vx + half) & 0x1FF];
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

#define SHARED_FN func_8017DA00
#include "../shared/ov/cls_f71940b3d2bf.h"
#undef SHARED_FN




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017DA3C(s32 param_1) {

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

    node = func_800D222C(param_1, &D_8018634C, 0xFD);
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

#include "../shared/ov/func_8017DC00.h"

void func_8017DC94(void *a0) {
    D_8018636C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017DCD0(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80186358, 0x18);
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

#include "../shared/ov/func_8017DD74__4e3c1f6c.h"

void func_8017DDD8(void *a0) {
    D_801863C4[((Dst *)a0)->unk15]();
}

s32 func_8017DE14(s32 a0) {
    func_8017E008();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017DE58
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

s32 func_8017DE7C(s32 a0) {
    func_8017E030();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017DEBC
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017DF38
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017DF58(void *a0) {
    D_801863D8[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017DF94
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017E008(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801863E4, 0x1000000);
}

void func_8017E030(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801863F0, 0x1000000);
}


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC05_003/nonmatchings/ov_SC05_003_jr_8017BEBC/func_8017E058.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017E058(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017E0F4, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017E0F4)(&guess_g_MainCamera);
}

void func_8017E0F4(void *a0) {
    D_80186404[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E130(void *a0) {
    extern Blk8_80126940_8017E130 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E130 sp10;
    u8 v0;

    if ((guess_GetPadPressed(&guess_g_PlayerActor) & 3) != 0) {
        v0 = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = v0;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80186408[v0];
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vy >= -0xFF) {
        sp10.vy = -0x100;
    }
    func_8017E1E8((s32)a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017E1E8
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E380(s32 arg0) {
    s32 s0;
    s32 a1;
    s32 s1;
    s32 v1;
    s32 t;

    s0 = -1;
    if (func_8017267C(&guess_g_PlayerActor) != 0) goto b9;
    if (func_800CF8B4() == 0) goto b9;
    if (func_8014CB8C() != 0) goto b9;
    a1 = (s16)guess_g_PlayerPosX;
    if (a1 < -0xE8E) goto after;
    if (a1 < -0xCEC) goto arm_a;
    if (a1 < -0x87) goto arm_m;
    if (a1 < 0xF7) goto arm_c;
b9:
    if (*(s16 *)(arg0 + 0x84) != 0) {
        guess_RequestSound(4, 0xAFA);
        *(s16 *)(arg0 + 0x84) = 0;
    }
    goto after;
arm_c:
    s0 = (0xF6 - a1) * 10 / 382;
    guess_g_PlayerPosX = (s16)guess_g_PlayerPosX - s0;
    goto after;
arm_m:
    guess_g_PlayerPosX = (s16)guess_g_PlayerPosX - 10;
    s0 = 10;
    goto after;
arm_a:
    s0 = (a1 + 0xE8F) * 10 / 418;
    guess_g_PlayerPosX = (s16)guess_g_PlayerPosX - s0;
after:
    if (s0 >= 0) {
        s0 = s0 * 127 / 10;
        guess_RequestSound(0xAFA, (u16)(s0 | 0x1000));
        *(s16 *)(arg0 + 0x84) = 1;
    }
    if (*(s32 *)(arg0 + 0x1C) != 0) {
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) - 1;
    } else {
        *(s32 *)(arg0 + 0x1C) = 3;
        s1 = func_80143C74(arg0, 0);
        if (s1 != 0) {
            ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = rand() % 0xC0 - 0x60;
            t = guess_g_PlayerPosX + rand() % 0x300;
            ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = t - 0x180;
            if ((u16)(t + 0xD0F) >= 0xF86) {
                *(s32 *)(arg0 + 0x1C) = 0;
                guess_ZeroMemory(CAST_SIGN(void *, s1, 0xCC), 0x38);
                guess_FreeActor((void *)s1);
            } else {
                ((Unkstruct_801202A0 *)s1)->unk44.w.unk48 = -((rand() & 0x1FF) << 7);
                a1 = CAST_SIGN(s16, s1, 6);
                if (a1 < -0xCEC) goto arm2_a;
                if (a1 < -0x87) goto arm2_m;
                v1 = (0xF6 - a1) * 20 / 382;
                ((Unkstruct_801202A0 *)s1)->unk10.i.hi.u = -v1;
                goto done;
            arm2_m:
                ((Unkstruct_801202A0 *)s1)->unk10.i.hi.u -= 0x14;
                goto done;
            arm2_a:
                v1 = (a1 + 0xE8F) * 20 / 418;
                ((Unkstruct_801202A0 *)s1)->unk10.i.hi.u = -v1;
                *(s16 *)(s1 + 0x16) = v1 - 0x14;
            }
        }
    }
done:
    ;
}



#define SHARED_FN func_8017E67C
#include "../shared/ov/cls_cb2f38ba5185.h"
#undef SHARED_FN

extern s32 D_801ACA60[];

void func_8017E684(void)
{
    switch (D_801ACA44) {
    case 0:
        func_8013C0F8((s32)&D_8019B394);
        D_801AC958 = 0;
        D_801ACA44 = D_801ACA44 + 1;
        break;
    case 1:
        func_8017CD9C((s32)D_801ACA60, (s32)&D_8019B394, D_801AC958, 0);
        D_801AC958 = D_801AC958 + 0x14;
        break;
    }
}

void func_8017E728(void *a0) {
    s32 s0 = (s32)a0;

    D_8019EAD4[((Unkstruct_801202A0 *)s0)->unk2.u](a0);
    if (((Unkstruct_801202A0 *)s0)->unk0 != 0) {
        void *ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)((s32)ptr + 0x2C) |= 0x10;
        if (!(((Unkstruct_801202A0 *)s0)->unk70.u & 0x800)) {
            s32 ret = func_8012C044(s0);
            if (ret == 1) {
                ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801838FC.unkE4 = ret;
                func_8017F4FC((void *)s0);
            }
        }
    }
}

void func_8017E7D0(s32 param_1) {
    if (guess_InitActorModel(param_1, (s32)&(*(s32 *)&D_8019EA10)) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_8019EA44;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0xFFFBDFDD;
        *(s16 *)(param_1 + 0xDE) = 0;
        ((Unkstruct_801202A0 *)param_1)->unkC4 |= 1;
        ((void (*)(s32, void *))guess_StartActorSequence)(param_1, (void *)&D_801A410C);

        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk100.s = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
        if ((CAST_SIGN(u16, param_1, 0x70) & 1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x4) |= 0x80000000;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_80143970(param_1);
        }
    }
}

void func_8017E89C(void *a0) {
    s32 mask;
    s32 v1, v12, v13;

    if (((s32 (*)(s32))func_8012BD14)((s32)a0) > 0x18FFF) {
        mask = 0x7FFFFFFF;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_8001C9D0 *)v1)->head.unk4.s = ((Unkstruct_8001C9D0 *)v1)->head.unk4.s & mask;
        v12 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        ((Unkstruct_8001C9D0 *)v12)->head.unk2C.u |= 0x10;
        v13 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        ((Unkstruct_8001C9D0 *)v13)->head.unk18.w.unk1C.u = 1;
        ((Unkstruct_8001C9D0 *)v13)->head.unk18.w.unk1A.u = 1;
        ((Unkstruct_8001C9D0 *)v13)->head.unk18.w.unk18.u = 1;
        CAST_ALIAS(s32, (s32)a0, 0xCC) = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk76.u = D_8019EA10;
    }
}

void func_8017E940(s32 param_1) {
    s32 *s0;
    s32 v1;
    u16 v0;
    s32 param_12;
    param_12 = param_1;

    s0 = (s32 *)param_12;
    if (guess_TickWaitTimer(param_12) != 0) {
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)((s32)v1 + 0x2C) &= ~0x10;
        CAST_ALIAS(u16, (s32)s0, 2) = 3;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = D_8019EA12;
    } else {
        v0 = rcos(((Unkstruct_801202A0 *)s0)->unk1C.s << 10 >> 4);
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(s16 *)((s32)v1 + 0x1C) = v0;
        *(s16 *)((s32)v1 + 0x1A) = v0;
        *(s16 *)((s32)v1 + 0x18) = v0;
    }
}

    void func_8017E9C8(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        guess_StartActorSequence((int)arg0, (int)&D_801A410C);
    }

#define SHARED_FN func_8017E9F4
#include "../shared/ov/cls_ba50f1648f56.h"
#undef SHARED_FN

void func_8017EA34(param_1)
s32 param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk2.u = 6;
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, (void *)&D_801A411C);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x17;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
}

void func_8017EA78(s32 param_1) {
    if (D_80078EAE != 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0 && ((Unkstruct_801202A0 *)param_1)->unk94.s == 10) {
            ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        }
    } else {
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 7;
        }
    }
}

void func_8017EAF0(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
    guess_ClearVelocityAndSetGravity(s0);
    func_8017F12C(s0);
    ((void (*)(s32, void *))guess_StartActorSequence)(s0, (void *)&D_801A41E4);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_006_801838FC.unkE0 = 0;
}

void func_8017EB44(void *a0) {
    s32 s0 = (s32)a0;
    s32 s1;
    s32 v1_addr;
    u16 v0_val, v0_val2;

    
    v1_addr = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0_val = *(u16 *)(v1_addr + 0x12);
    *(u16 *)(v1_addr + 0x12) = (u16)(v0_val - 0x71);

    
    func_8017F1AC(a0);

    
    v0_val2 = ((Unkstruct_801202A0 *)s0)->unk72;
    if (v0_val2 & 0x4000) {
        if (func_8012E778(s0, 0x8C00B4) == 1) {
            guess_RequestSound(0x662, 0);
        }
    }

    
    s1 = func_8017F010(s0);

    
    if (s1 != -1) {
        
        if (guess_TickWaitTimer(s0) != 0) {
            
            if (s1 != 0) {
                func_8017F12C(s0);
            }
            
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x23;
        }
    }
}


void func_8017EC00(s32 arg0) {
    s32 p;
    s32 q1;
    s32 q2;
    u16 t1;
    u16 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
    ((Unkstruct_8001C9D0 *)p)->head.unk2C.u |= 0x10;
    if (((Unkstruct_801202A0 *)arg0)->unkAA == 0) {
        q1 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        t1 = ((Unkstruct_8001C9D0 *)q1)->head.unk18.w.unk18.u;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_006_801838FC.unk106 = 0;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_006_801838FC.unk100.s = t1;
    } else {
        q2 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        t2 = ((Unkstruct_8001C9D0 *)q2)->head.unk18.w.unk18.u;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_006_801838FC.unk106 = 1;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_006_801838FC.unk104.s = t2;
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

void func_8017EC68(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk100.s;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk104.s;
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



#define SHARED_FN func_8017ED0C
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN

void func_8017ED1C(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk106 != 0) {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(p + 0x1C) = 0x1000;
            *(s16 *)(p + 0x18) = 0x1000;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk106 = 0;
        } else {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            h = CAST_SIGN(u16, param_1, 0x100);
            *(s16 *)(p + 0x1C) = h;
            *(s16 *)(p + 0x18) = h;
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
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk100.s - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}

void func_8017EDF4(s32 param_1) {
    s32 ptr;
    s32 ret;
    s32 k;

    ptr = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
    *(u16 *)(ptr + 0x10) = 0;
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, D_801A43A4);
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ret = guess_DistSqToPlayer(param_1);
    k = 0x52B;
    if (!(0x8FFF < ret)) {
        k = 0x52A;
    }
    guess_RequestSound(k, 0);
}


void func_8017EE60(s32 param_1) {
    s32 p;
    s32 q;

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0xC) {
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) ^= 0x80000000;
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        func_80130D48(param_1);
        p = param_1;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x3C;
        CAST_WIDTH(s32, q, 4) = 0x80000000;
        func_8017F4FC(p);
    }
}


#define SHARED_FN func_8017EEE4
#include "../shared/ov/cls_111359fc9b50.h"
#undef SHARED_FN


void func_8017EF04(void) {
}

void func_8017EF0C(s32 a0) {
    s16 sp10[3];
    u16 temp_v1;
    u16 var_v1;
    s32 phi_a1;
    s32 a02;
    a02 = a0;

    phi_a1 = a02 + 0;
    temp_v1 = ((Unkstruct_801202A0 *)phi_a1)->unk5C.h.unk5E.u;
    if (temp_v1 == 0x23) {
        ((Unkstruct_801202A0 *)phi_a1)->unkFE.u = 1;
        var_v1 = *(u16 *)(((Unkstruct_801202A0 *)phi_a1)->unk20.val + 0x2C) | 0x10;
        *(u16 *)(((Unkstruct_801202A0 *)phi_a1)->unk20.val + 0x2C) = var_v1;
        guess_RequestSound(0xAA1, 0);
    } else {
        if (temp_v1 == 0x24) {
            sp10[2] = 0;
            sp10[0] = 0;
            sp10[1] = -8;
            func_801824B4(phi_a1, (u16 *)sp10, 0xB);
        }
    }
}



/* func_8017EF88 — light/colour ramp-up on the entity's attached prim block.
 *
 * If the s16 flag at 0xFE is set, bump the three u16 colour words at
 * 0x18/0x1A/0x1C of the block pointed to by the word at 0x20 by 0x40 each,
 * then clamp all three to 0x1800 once the first one reaches it.
 *
 * Widths pinned off the target: `lh` at 0xFE and at 0x18 (the signed compare),
 * `lhu` for the three read-modify-writes, `sh` for every store.  The pointer at
 * 0x20 is re-loaded before each RMW (the `sh` stores may alias it), which is
 * exactly what writing the deref inline gives.
 */
#define SHARED_FN func_8017EF88
#include "../shared/ov/cls_04352458e8b4.h"
#undef SHARED_FN


#include "common.h"

/* func_8017F010 -- same "aggro/hostility" broadcast shape as the banked twin
 * func_801841E4 (ov_SC03_006, sim 0.9007): query the entity's own status
 * flags via func_8012CBA4(); depending on which bits are set, tell the
 * entity to react (func_8012ADE4) and/or notify (func_8017F338(obj, 2) here,
 * vs func_8018450C in the twin).  A special status byte (== 2) short-circuits
 * into func_80131E00(obj, 0x12) and returns -1 immediately.  Otherwise walk
 * the 0x60-entry, 0x10C-stride entity table at guess_g_ObjectTable looking for another
 * live entry of the SAME kind (u16 at offset 0) that isn't this entity itself
 * and that func_8012AF0C() accepts; on the first hit, either bail out
 * returning 0 (if the flags block already zeroed the state var) or notify
 * once more and return the un-zeroed state var (1).
 */
s32 func_8017F010(s32 a0) {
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
    if ((flags & 0x8000) != 0) {
        if ((flags & 0x2000) != 0) {
            goto call_notify;
        }
    } else {
        if ((flags & 0x4000) == 0) {
            goto walk;
        }
    }

call_ade4:
    func_8012ADE4((u8 *)obj);

call_notify:
    func_8017F338(obj, 2);
    state = 0;

walk:
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (((Unkstruct_801202A0 *)p)->unk0 != 0 && *(u16 *)obj == ((Unkstruct_801202A0 *)p)->unk0 && obj != (s32)p) {
            if (func_8012AF0C(obj, (s32)p) != 0) {
                if (state != 0) {
                    func_8017F338(obj, 2);
                }
                break;
            }
        }
    }
    return state;
}

s32 func_8017F12C(a0)
s32 a0;
{
    s32 s0 = a0;

    if (((Unkstruct_801202A0 *)s0)->unkAA > 0) {
        func_8017F338(s0, 4);
        return 0;
    }
    if (guess_DistSqToPlayer(s0) > 0x24000 || func_8017F62C(s0) == 0) {
        func_8017F338(s0, 3);
        return 0;
    }
    func_8017F338(s0, 0);
    return 1;
}

#define SHARED_FN func_8017F1AC
#include "../shared/ov/cls_c1e5e73bd257.h"
#undef SHARED_FN


#include "../shared/engine_prelude.h"

void func_8017F338(s32 arg0, s32 arg1) {
    u8 *tbl;
    VECTOR v;
    Blk20 m;
    s32 r;
    s32 d;
    s32 cur;
    s32 val;

    tbl = &guess_g_PlayerRecord;
    v.vy = 0;
    v.vx = 0;
    if (D_80078EAE != 0) {
        v.vz = -0x60000;
    } else {
        v.vz = -0x80000;
    }

    switch (arg1) {
    case 0:
        if (tbl[0x36] != 0 && (rand() & 1) != 0) {
            break;
        }
        /* fall through */
    case 1:
        CAST_WIDTH(s16, arg0, 0xDC) = func_8012B864(arg0);
        break;
    case 2:
        r = rand();
        d = r % 512;
        cur = CAST_WIDTH(s16, arg0, 0xDC);
        if ((rand() & 1) == 0) {
            val = cur + 0x800;
            val = val - d;
        } else {
            val = cur + 0x800;
            val = val + d;
        }
        CAST_WIDTH(s16, arg0, 0xDC) = val;
        break;
    case 3:
        do {
            val = rand() % 0x1000;
        } while (CAST_WIDTH(s16, arg0, 0xDC) == (s16)val);
        break;
    case 4:
        CAST_WIDTH(s16, arg0, 0xDC) = (func_8012B864(arg0) + 0x800) & 0xFFF;
        break;
    }

    m = D_800AE620;
    RotMatrixY(CAST_WIDTH(s16, arg0, 0xDC), &m);
    ApplyMatrixLV((s32)&m, (s32)&v, arg0 + 0x10);
}


#include "common.h"

/* Banked twin: src/ov_SC03_006/ov_SC03_006_jr_8017AE2C.c func_801846D0 (seed_sim 1.0).
 * Same guard-and-reset shape; TU-local symbol names adopted per law 2/1b. */

void func_8017F4FC(void *a0) {
    s32 s0 = (s32)a0;
    s32 p20a;

    ((Unkstruct_801202A0 *)s0)->unk76.s = 0;

    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801838FC.unkE4 == 0) {
        p20a = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        *(s32 *)(p20a + 0x4) |= 0x80000000;

        {
            s32 p20b = ((Unkstruct_801202A0 *)s0)->unk20.p;
            CAST_WIDTH(s16, s0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
            CAST_WIDTH(s16, p20b, 0x14) = 0;
            ((Unkstruct_8001C9D0 *)p20b)->head.unk10.w.unk12.u = 0;
            ((Unkstruct_8001C9D0 *)p20b)->head.unk10.w.unk10.u = 0;
        }

        {
            s32 p20c = ((Unkstruct_801202A0 *)s0)->unk20.p;
            CAST_WIDTH(u16, p20c, 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)p20c)->head.unk18.w.unk1A.u = 0x1000;
            ((Unkstruct_8001C9D0 *)p20c)->head.unk18.w.unk18.u = 0x1000;
        }

        {
            u16 t88 = ((Unkstruct_801202A0 *)s0)->unk88.u;
            u16 t8A = ((Unkstruct_801202A0 *)s0)->unk8A.u;
            *(s16 *)(s0 + 0xDE) = 0;
            ((Unkstruct_801202A0 *)s0)->unkAA = 0;
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = t88;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = t8A;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8C.u;
            guess_StartActorSequence(s0, (s32)&D_801A410C);
        }
        guess_UpdateActorModelMatrix(s0);
        func_8002A04C(s0);

        if (((Unkstruct_801202A0 *)s0)->unkCC.val != 0) {
            func_801439C0(((Unkstruct_801202A0 *)s0)->unkCC.val);
        }
    } else {
        s32 p68;

        if ((((Unkstruct_801202A0 *)s0)->unk70.s & 0x8000) == 0) {
            p68 = ((Unkstruct_801202A0 *)s0)->unk68;
            if (p68 != 0) {
                if (CAST_SIGN(s16, s0, 0x72) & 0x8000) {
                    *(u16 *)(p68 + 0xA) = *(u16 *)(p68 + 0xA) & 0x7FFF;
                }
            }
        }
        guess_FreeActor((void *)s0);
    }
}




#define SHARED_FN func_8017F62C
#include "../shared/ov/cls_2baade5fdce2.h"
#undef SHARED_FN

void func_8017F68C(void *a0) {
    D_801A466C[CAST_SIGN(u16, (s32)a0, 2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801A9620) {
            if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
                func_80181CDC((s32)a0, 0x7F9);
            } else if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
                func_80181CDC((s32)a0, 0x7F8);
            }
        }
        func_80180834(a0);
        func_8012C0EC((s32)a0);
    }
}


#include "common.h"

void func_8017F738(void *a0) {

    s16 flag;

    if (guess_InitActorModel((s32)a0, (s32)(D_801A4544 + (CAST_SIGN(u16, (s32)a0, 0x70) & 0xF) * 0x34)) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A461C;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0xFFFF5FFF;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 3;

    func_8001C97C(D_801A45B4[CAST_SIGN(u16, (s32)a0, 0x70) & 0xF]);

    if ((CAST_SIGN(u16, (s32)a0, 0x70) & 1) != 0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_003_8017F68C.unkAE = -0x81;
        ((Unkstruct_801202A0 *)a0)->unk75 = 2;
        flag = ((Unkstruct_801202A0 *)a0)->unk70.s;

        if ((flag & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
            return;
        }
        if ((flag & 0x4000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
            return;
        }
        if ((flag & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_SnapActorToGround((u8 *)a0);
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_003_8017F68C.unkAE = 0xC;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    func_80143994((s32)a0, 0x4000);
}

void func_8017F880(void *arg0) {
    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801A96A8);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
}

#define SHARED_FN func_8017F8B8
#include "../shared/ov/cls_078b92a94665.h"
#undef SHARED_FN

void func_8017F914(s32 param_1) {
    s32 r;

    r = rand();
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_003_8017F68C.unkE0 = r % 4096;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    r = rand();
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = r % 32 + 0x40;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_003_8017F68C.unkE4 &= ~1;
    guess_ClearVelocityAndSetGravity(param_1);
    guess_StartActorSequence(param_1, (s32)&D_801A9620);
}


#include "common.h"

/* callee spellings adopted from the ov_SC05_003 sibling TUs / src/shared canon (law 2) */

void func_8017F9B4(s32 param_1) {
    s32 p = param_1;
    s32 t;
    s32 n;
    s32 off;
    s32 base;
    s32 nv;

    /* 0x20 -> sub-object, +0x12 = u16 angle/timer */
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u +=
        guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0, 0xA);
    guess_SetForwardVelocity(p, 0xFFF80000);

    if ((((s32 (*)(s32))func_8012CBA4)(p) & 0xFF00) != 0x2000) {
        func_8012ADE4((u8 *)p);
        n = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE8 + 1;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE8 = n;
        if (n >= 0x80) {
            func_80180E58(p);
        } else {
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE4 |= 1;
        }
    } else {
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE8 = 0;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE4 &= ~1;
    }

    t = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE4;
    if (t & 2) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 5;
        *(s32 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x24) = D_801A45B4[CAST_SIGN(u16, p, 0x70) & 0xF];
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE4 &= ~2;
    } else if ((t & 1) == 0) {
        if ((guess_g_FrameCounter & 0x3F) == 0) {
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0 += guess_TurnStepToTarget(p, 8);
        }
        if (guess_TickWaitTimer(p) == 1) {
            off = rand() % 1024;
            base = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0;
            if ((rand() & 1) != 0) {
                nv = base + off;
            } else {
                nv = base - off;
            }
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0 = nv;
            ((Unkstruct_801202A0 *)p)->unk1C.s = rand() % 32 + 0x40;
        }
    } else {
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0 += 0x21;
    }
}


/* callee spellings adopted verbatim from this TU (law 2) */

void func_8017FB9C(s32 param_1) {
    unsigned short *p16;
    s32 v;

    if (func_8012BDBC(param_1, 0x400) == 0) {
        v = 4;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = v;
        v = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s32 *)(v + 0x24) = D_801A45AC[CAST_SIGN(u16, param_1, 0x70) & 0xF];
    }
    v = guess_TurnStepToTarget(param_1, 8);
    p16 = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p16 = (unsigned short)(*p16 + v);
    guess_SetForwardVelocity(param_1, 0xFFF80000);
    if (((s32 (*)(s32))func_8012CBA4)(param_1) != 0x2000) {
        func_8012ADE4((u8 *)param_1);
    }
}

extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ

void func_8017FC3C(s32 param_1) {
    u16 local[3];

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, param_1, 0xFC);
    guess_StartActorSequence(param_1, (s32)&D_801A9620);
    local[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    local[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
    local[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    if (func_80134510((s32)local) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = local[0];
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = local[1];
        CAST_ALIAS(u16, param_1, 0xE) = local[2];
        CAST_WIDTH(u16, param_1, 0xE8) = (u16)guess_g_BoxHitNormalX.vx;
        *(u16 *)(param_1 + 0xEA) = *(u16 *)&guess_g_BoxHitNormalY;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_003_8017F68C.unkEC = *(u16 *)&guess_g_BoxHitNormalZ;
        func_80180D70(param_1, param_1 + 0xE8);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 7;
    }
}


#include "common.h"

void func_8017FD08(s32 a0) {
    s32 s0 = a0;
    s32 sp10[2];
    s32 v1;
    void *ptr;

    v1 = func_80180B04(s0, (s32)D_800D3918, 1);
    if ((v1 & 0xE000) == 0) {
        ((void (*)(s32, void *, void *))func_80180E34)(s0, D_801A45C4, sp10);
        v1 = func_801808E8(s0, sp10, 1, 1);
        if ((v1 & 0xE000) == 0) {
            guess_FreeActor((void *)s0);
            return;
        }
    }
    ptr = &guess_g_BoxHitNormalX;
    if ((v1 & 0xC000) != 0) {
        ptr = &D_801152B0;
    }
    func_80180CE8(s0, ptr, 4);
    guess_SetForwardVelocity(s0, 0xFFF80000);
}

void func_8017FDC0(a0)
void *a0;
{
    s32 ptr;
    unsigned short v0;

    guess_StartActorSequence((s32)a0, (s32)&D_801A9620);

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(unsigned short *)((s32)a0 + 0xDC);
    *(unsigned short *)(ptr + 0x10) = v0;

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(unsigned short *)((s32)a0 + 0xDE);
    *(unsigned short *)(ptr + 0x12) = v0;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801A4534 | 0x40000000 | 0x20000000;
    guess_UpdateActorModelMatrix((s32)a0);

    guess_SetForwardVelocity((s32)a0, 0xFFF80000);

    *(unsigned short *)((s32)a0 + 0x2) = 9;
}

void func_8017FE44(arg0)
s32 arg0;
{
    s32 sp10[2];
    s32 ret;
    s32 v1;

    ((void (*)(vecr *))guess_ApplyAccelAndVelocity)((vecr *)arg0);
    ((void (*)(s32, void *, void *))func_80180E34)(arg0, &D_801A45C4[0], &sp10);
    ret = func_801808E8(arg0, &sp10, 1, 1);
    v1 = ret & 0xFF;
    if (v1 == 0x1A || v1 == 0x1C || ret == 0) {
        guess_FreeActor((void *)arg0);
    }
}


#include "common.h"

void func_8017FEC0(s32 a0) {
    s32 ptr;
    u16 v0;
    u16 f70;

    guess_StartActorSequence(a0, (s32)&D_801A9620);

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = CAST_WIDTH(u16, a0, 0xDC);
    *(u16 *)(ptr + 0x10) = v0;

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(u16 *)(a0 + 0xDE);
    *(u16 *)(ptr + 0x12) = v0;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4524 | 0x40000000 | 0x20000000;

    f70 = CAST_SIGN(u16, a0, 0x70);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)D_801A45DC + ((f70 & 0xF0) << 1);
    guess_UpdateActorModelMatrix(a0);

    guess_SetForwardVelocity(a0, 0xFFF80000);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}


#include "common.h"
#include "../shared/engine_prelude.h"

/* func_8017FF60 — 4-state handler on the u16 state word at +0x34.
 * Symbols spelled from asm/ov_SC05_003/nonmatchings/ov_SC05_003_jr_8017BEBC/func_8017FF60.s
 *
 * TU-adopted declarations (law 2):
 *   guess_ApplyAccelAndVelocity / guess_FreeActor / guess_EaseToward / func_80180E34 come from
 *   src/ov_SC05_003/ov_SC05_003_jr_8017BEBC.c verbatim; func_80180E34 is
 *   DEFINED there with one parameter, so its 3-arg use is a call-site cast
 *   (same idiom the TU already uses for ApplyMatrixSV / func_8012CBCC).
 */

extern s32  func_80013478(s32 a0, s32 a1);   /* 2nd arg is the +0xCC record: the
                                              * copy-suggestion that puts it in $a1
                                              * (see the note at the use site) */

void func_8017FF60(s32 a0) {
    SV3_8012CC88 sp10;   /* sp+0x10, 8 bytes -> 0x28 frame */
    s32 r;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        guess_ApplyAccelAndVelocity((S800D22E4 *)a0);
        ((void (*)(s32, void *, void *))func_80180E34)(a0, &D_801A45C4[0], &sp10);
        func_801808E8(a0, &sp10, 1, 1);
        ((void (*)(s32, void *, void *))func_80180E34)(a0, &D_801A45C4[0x10], &sp10);
        if (func_80180C44(a0, &sp10, 1) & 0x2000) {
            func_8012B21C((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

    /* case 1: the second read of *(s32 *)(a0 + 0xCC) is ALSO func_80013478's
     * arg1.  local-alloc's copy-suggestion then homes that pseudo in $a1 and
     * deletes the redundant `move $a1,$a1`, which is why the target loads
     * `lw $a1, 0xCC($s1)` and the `lh` lands in $v1 instead of reusing the base.
     * Writing the call with one argument compiles to 152/152 with those exact
     * two instructions in $v1 (only a `register __asm__("$5")` pin recovers it,
     * and a pin would forfeit the h_seq family). */
    case 1:
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 6) != -1) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                guess_EaseToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10), 0, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
                guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4),
                                            (void *)((Unkstruct_801202A0 *)a0)->unkCC.val),
                              8);
        }
        guess_SetForwardVelocity(a0, 0xFFF80000);
        r = ((s32 (*)(s32))func_8012CBA4)(a0) & 0x8000;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 6) != -1) {
            if (func_80013478(a0 + 4, ((Unkstruct_801202A0 *)a0)->unkCC.val) < 0x100) {
                ((Unkstruct_801202A0 *)a0)->unkCC.val = ((Unkstruct_801202A0 *)a0)->unkCC.val + 8;
            }
        } else if (r != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            guess_EaseToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10), -0x400, 8);
        guess_SetForwardVelocity(a0, 0xFFF80000);
        func_8012CBCC(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x21) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

    case 3:
        guess_ApplyAccelAndVelocity((S800D22E4 *)a0);
        ((void (*)(s32, void *, void *))func_80180E34)(a0, &D_801A45C4[0], &sp10);
        if ((func_801808E8(a0, &sp10, 1, 1) & 0xE000) == 0) {
            guess_FreeActor((void *)a0);
        }
        break;
    }
}



#include "common.h"

void func_801801C0(s32 *a0) {
    s32 *s0 = a0;
    s32 v0, v1;

    ((Unkstruct_801202A0 *)s0)->unk2.s = 0xD;
    ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
    guess_SpawnActorNoArg(0x24F, (s32)s0);
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = D_801A45B4[CAST_SIGN(u16, (char *)s0, 0x70) & 0xF];
    CAST_WIDTH(s32, (char *)v1, 0x24) = v0;
    guess_StartActorSequence((s32)a0, (s32)&D_801A96F0);
}


#include "common.h"

void func_80180230(s32 arg0) {
    s32 v0;
    s32 p;
    u16 mode;
    s32 idx;
    s32 q;

    v0 = func_8012B864(arg0);
    v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), v0 + 0x800, 10);
    p = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) + v0;

    mode = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    switch (mode) {
        case 0:
            if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
                guess_StartActorSequence(arg0, (s32) &D_801A9740);
                v0 = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = v0;
            }
            break;
        case 1:
            if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
                v0 = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = v0;
                if (v0 >= 4) {
                    guess_StartActorSequence(arg0, (s32) &D_801A97C8);
                    ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
                }
            }
            break;
        case 2:
            if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
                guess_StartActorSequence(arg0, (s32) &D_801A96A8);
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
                ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
            }
            break;
        case 3:
            if (guess_TickWaitTimer(arg0) != 0) {
                idx = CAST_SIGN(u16, arg0, 0x70) & 0xF;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
                q = ((Unkstruct_801202A0 *)arg0)->unk20.p;
                CAST_WIDTH(s32, q, 0x24) = D_801A45AC[idx];
            }
            break;
    }
}


#include "common.h"

void func_801803B8(s32 param_1) {
    s32 s0;
    s32 v0;
    s32 v1;
    s32 a2;
    s32 p;
    s32 ret;

    func_8012E9C0(param_1);
    s0 = param_1;

    v0 = (s32)((Unkstruct_801202A0 *)s0)->unk78;
    v1 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk60.s;
    v0 = *(s16 *)(v0 + 0x30);
    a2 = v1 * v0;
    v0 = a2 >> 12;
    do { v1 = v0; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    if ((s16)v0 <= 0) {
        v1 = 1;
    }

    v0 = CAST_SIGN(u16, s0, 0x76) - v1;
    ((Unkstruct_801202A0 *)s0)->unk76.s = v0;

    v0 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u & 0xFFFE;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = v0;
    if (((Unkstruct_801202A0 *)s0)->unk76.s <= 0) {
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    }

    v1 = CAST_SIGN(u16, s0, 0x70);
    if (v1 & 1) {
        if ((v1 & 0xE000) != 0) {
            goto label_468;
        }
        v0 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk62;
        p = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v0 = (v0 + 0x800) & 0xFFF;
        *(u16 *)(p + 0x12) = v0;
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(s16 *)(v0 + 0x14) = 0;
    *(s16 *)(v0 + 0x10) = 0;
    guess_UpdateActorModelMatrix(s0);

label_468:
    guess_ClearVelocityAndSetGravity(s0);

    if (((Unkstruct_801202A0 *)s0)->unk76.s <= 0) {
        func_80131E00(s0, 0xC);
    } else {
        ret = guess_StartActorSequenceById(s0, 4);
        if (ret != 0) {
            ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
        } else {
            ((Unkstruct_801202A0 *)s0)->unkC2.u = 1;
            ((Unkstruct_801202A0 *)s0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x10;
        }
    }
}

void func_801804CC(s32 a0) {
    s32 v0;
    s32 v1;
    s32 s1;

    s1 = 0;
    v1 = ((s32 (*)(s32))func_8012CBCC)(a0) & 0xFF;
    if (v1 == 2) {
        func_80131E00(a0, 0x12);
    } else if (v1 == 0x1A) {
        ((void (*)(s32))func_801807F8)(a0);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unkC2.u != 0) {
            v0 = guess_TickWaitTimer(a0);
        } else {
            v0 = ((Unkstruct_801202A0 *)a0)->unk72 & 0x4000;
        }
        if (v0 != 0) {
            s1 = 1;
        }
        if (s1 != 0) {
            func_8018079C(a0);
        }
    }
}


#define SHARED_FN func_80180584
#include "../shared/ov/cls_75102f207960.h"
#undef SHARED_FN

void func_80180598(s32 param_1) {
    guess_StartActorSequence(param_1, (s32)&D_801A9888);
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
    guess_RequestSound(0x84D, 0);
}


#include "common.h"

/* a0 = actor base (state u16 at +0x34, mode s32 at +0x1C).
 * case 0/1/2 dispatch on the actor's state field; case 0 additionally spawns
 * a sub-object via func_80132EF4(a0, 0x50) and, depending on flag bits
 * returned by func_80180C44, aims it using a table entry (D_801152B0 /
 * guess_g_BoxHitNormalX) via ratan2 + func_80047D3C (hypot-like). */
void func_801805E4(s32 a0) {
    s32 state;
    Unkstruct_8011DB30 *s2;
    void *s1;
    s16 buf[4];
    s32 flags;
    s32 v0;
    s32 t0;
    s32 t1;
    s16 tmp;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0:
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        s2 = func_80132EF4(a0, 0x50);
        if (s2 == 0) {
            return;
        }
        s1 = 0;
        ((void (*)())func_80180E34)(a0, D_801A45C4, buf);
        flags = func_80180C44(a0, buf, 1);
        if (flags & 0xC000) {
            s1 = &D_801152B0;
        } else if (flags & 0x2000) {
            s1 = &guess_g_BoxHitNormalX;
        }
        if (s1 != 0) {
            v0 = ratan2(*(s16 *)((u8 *)s1 + 4), *(s16 *)((u8 *)s1 + 2));
            ((Unkstruct_800B5BD8 *)s2->unk20.val)->head.unk10.w.unk10.u = v0 + 0x400;
            tmp = *(s16 *)((u8 *)s1 + 4);
            t0 = tmp * tmp;
            tmp = *(s16 *)((u8 *)s1 + 2);
            t1 = tmp * tmp;
            v0 = func_80047D3C(t0 + t1);
            v0 = ratan2(*(s16 *)((u8 *)s1 + 0), -v0);
            ((Unkstruct_800B5BD8 *)s2->unk20.val)->head.unk10.w.unk12.u = v0;
        } else {
            ((Unkstruct_800B5BD8 *)s2->unk20.val)->head.unk10.w.unk10.u = 0x400;
        }
        return;
    case 1:
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;
    case 2:
        func_8012E8C4(a0);
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        func_80130D48(a0);
        func_801807F8(a0);
        return;
    default:
        return;
    }
}


void func_8018079C(s32 a0) {
    u16 flags;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 2);
    flags = ((Unkstruct_801202A0 *)a0)->unk70.u;
    ((Unkstruct_801202A0 *)a0)->unk2.s = (flags & 1)
        ? ((flags & 0x8000) ? 6 : ((flags & 0x4000) ? 8 : ((flags & 0x2000) ? 10 : 3)))
        : 1;
}

void func_801807F8(s32 a0) {
    func_8002AC00(0x19);
    func_8002A04C(a0);
    func_8012C098((void *)a0);
}


#include "common.h"
#include "../shared/engine_prelude.h"

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

s32 func_80180834(void *a0) {
    SVECTOR buf1;
    SVECTOR buf2;

    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_801A46A4, (s32)&buf1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_801A46A4 + 8, (s32)&buf2);
    if (func_80135888(((Unkstruct_801202A0 *)a0)->unk20.p, ((Unkstruct_801202A0 *)a0)->unk58.s, (s32)&buf1, (s32)&buf2) != 0) {
        guess_SetPlayerHit(1, 1, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0x20, (s32)&buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


#include "common.h"
#include "../shared/engine_prelude.h"

s32 func_801808E8(s32 a0, void *a1, s32 a2, s32 a3) {
    SV3_801808E8 sp10;
    SV3_801808E8 sp18;
    s32 v0;

    if (a3 == 0) {
        sp10.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
        sp10.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
        sp10.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
        guess_ApplyAccelAndVelocity((S800D22E4 *)a0);
    } else {
        sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }

    sp18.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp18.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp18.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    sp18.vx += *(u16 *)(a1 + 0);
    sp18.vy += *(u16 *)(a1 + 2);
    sp18.vz += *(u16 *)(a1 + 4);

    v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp10, (s32)&sp18);
    if ((v0 & 0xE000) == 0) {
        sp10.vx = sp18.vx;
        sp10.vy = sp18.vy + 8;
        sp10.vz = sp18.vz;
        v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp18, (s32)&sp10);
        if ((v0 & 0xE000) == 0) {
            sp18.vx = sp10.vx + *(u16 *)(a1 + 0);
            sp18.vy = sp10.vy + *(u16 *)(a1 + 2);
            sp18.vz = sp10.vz + *(u16 *)(a1 + 4);
            v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp10, (s32)&sp18);
            if ((v0 & 0xE000) == 0) {
                sp18.vx = sp10.vx - *(u16 *)(a1 + 0);
                sp18.vy = sp10.vy - *(u16 *)(a1 + 2);
                sp18.vz = sp10.vz - *(u16 *)(a1 + 4);
                v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp10, (s32)&sp18);
            }
            v0 |= *(u8 *)&sp18.pad;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
            goto ret;
        }
        v0 |= *(u8 *)&sp10.pad;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp10.vx;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp10.vy;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp10.vz;
        goto ret;
    }
    v0 |= *(u8 *)&sp18.pad;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
ret:
    return v0;
}


#include "common.h"
#include "../shared/engine_prelude.h"

#define SHARED_FN func_80180B04
#include "../shared/ov/cls_f6b5c26f40b2.h"
#undef SHARED_FN

s32 func_80180C44(Unkstruct_801202A0 *a0, void *a1, s32 a2) {
    SVECTOR sp10;
    SVECTOR sp18;
    s32 v0;

    sp10.vx = a0->unk4.i.hi.u;
    sp10.vy = a0->unk8.i.hi.u;
    sp10.vz = a0->unkC.i.hi.u;

    sp18.vx = a0->unk4.i.hi.u;
    sp18.vy = a0->unk8.i.hi.u;
    sp18.vz = a0->unkC.i.hi.u;
    sp18.vx += *(u16 *)(a1 + 0);
    sp18.vy += *(u16 *)(a1 + 2);
    sp18.vz += *(u16 *)(a1 + 4);

    v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp10, (s32)&sp18);

    v0 |= *(u8 *)&sp18.pad;
    return v0;
}

void func_80180CE8(s32 a0, s32 a1, s32 a2) {
    s32 s1;
    s1 = (s16)a2;
    CAST_WIDTH(s16, a0, 0xE8) = guess_EaseToward(CAST_WIDTH(s16, a0, 0xE8), *(s16 *)a1, s1);
    *(s16 *)(a0 + 0xEA) = guess_EaseToward(*(s16 *)(a0 + 0xEA), *(s16 *)(a1 + 2), s1);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_003_8017F68C.unkEC = guess_EaseToward(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_003_8017F68C.unkEC, *(s16 *)(a1 + 4), s1);
    func_80180D70(a0, a0 + 0xE8);
}


extern void func_80013F3C(s32 a0);
extern s32 RotMatrixX(s32, void *);

#define SHARED_FN func_80180D70
#include "../shared/ov/cls_6f9410f401e1.h"
#undef SHARED_FN


    extern void ApplyMatrixSV(void*, void*, void*);
    void func_80180E34(s32 arg0) {
        ((void (*)())ApplyMatrixSV)(*(s32 *)(arg0 + 0x20) + 0x34);
    }

void func_80180E58(Unkstruct_801202A0 *a0) {
    s16 arr[8];
    s32 obj[2];
    s32 base;
    s32 i;
    s32 t;
    s32 va;
    s32 vb;

    arr[1] = a0->unk8.i.hi.u;
    base = *(s16 *)(a0->unk20.p + 0x12);
    for (i = 0; i < 0x20; i++) {
        func_8012B0B4((u32 *)obj, base, 0x10);
        t = obj[0];
        va = a0->unk4.i.hi.u + t;
        arr[0] = arr[4] = va;
        vb = a0->unkC.i.hi.u + (t >> 16);
        arr[2] = arr[6] = vb;
        arr[5] = a0->unk8.i.hi.u + 8;
        if (func_80133784(1, arr, &arr[4]) & 0x2000) {
            a0->unk4.i.hi = arr[4];
            a0->unk8.i.hi = arr[5];
            a0->unkC.i.hi = arr[6];
            a0->blkDC.f.extC.kSC05_003_80180E58.unkE0 = base;
            *(s16 *)(a0->unk20.p + 0x12) = base;
            break;
        }
        base += 0x80;
    }
    a0->blkDC.f.extC.kSC05_003_80180E58.unkE8 = 0;
}

void func_80180F44(void)
{
    guess_AllocRenderWorkRecord(D_801A46B4[guess_g_FrameCounter % 14]);
    guess_AllocRenderWorkRecord(D_801A46EC[guess_g_FrameCounter % 14]);
    guess_AllocRenderWorkRecord(D_801A4724[guess_g_FrameCounter & 0xF]);
}

void func_80181020(void *a0) {
    D_801A4770[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);

void func_8018105C(void *param_1)
{
    s32 v0;

    v0 = guess_AllocModelObject();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }

    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    guess_InitModelObjectKind3(v0, &D_801A4764);

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;

    v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = ((s32)v0 << 16) >> 17;

    v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = ((s32)v0 << 16) >> 17;

    ((Unkstruct_801202A0 *)param_1)->unkFE.s = ((Unkstruct_801202A0 *)param_1)->unk64->unk36.u;

    func_801814D8((s32)param_1, 2);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
}

void func_8018111C(s32 param_1)
{
    s32 vec;
    s32 w;

    vec = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (((Unkstruct_801202A0 *)param_1)->unkFE.s != ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk36.s ||
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk90 == (s32)&D_801A9850) {
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
        ((Unkstruct_801202A0 *)param_1)->unk2.u = 3;
        return;
    }
    w = ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk1A.u + 0x40;
    ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk18.u += 0x40;
    ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk1A.u = w;
    if ((s16)((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk18.u >= 0x1801 || (s16)w >= 0x1801) {
        ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk1A.u = 0x1800;
        ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk18.u = 0x1800;
    }
    if (((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk90 == (s32)&D_801A97C8 &&
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk94.s == 9) {
        ((Unkstruct_801202A0 *)param_1)->unk2.u = 2;
    }
    func_801814D8(param_1, 2);
}


#include "common.h"

extern s32  func_80013328(s32 a0, s32 a1);

extern u8 D_80126B5C;

void func_801811EC(s32 a0)
{
    s32 vec[3];

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) + 0x800;
    guess_UpdateActorModelMatrix(a0);

    vec[0] = 0;
    vec[1] = -0x100000;
    vec[2] = -((func_80013328((s32)&D_80126B5C, a0 + 4) << 16) / 34);

    guess_SetLocalVelocity(a0, vec);

    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
    func_8012CBF4(a0);
    func_80181CDC(a0, 0x7FA);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
}


#include "common.h"

/* Callees / globals — spelled exactly as this TU's own declarations
 * (law 2/2b). See src/ov_SC05_003/ov_SC05_003_jr_8017BEBC.c for the
 * canonical spellings this draft adopted:
 *   - D_801270C0  : extern u16 D_801270C0;   (line 1129)  read via *(s16*)& cast
 *                   (idiom seen at src/ov_SC03_006/ov_SC03_006_jr_80140608.c:1778)
 *   - D_801152B0  : extern s16 D_801152B0;   (line 405)
 *   - guess_g_BoxHitNormalX  : extern u8 guess_g_BoxHitNormalX[];  (line 600/635)
 *   - guess_FreeActor : extern void guess_FreeActor(void *a0);  (line 4730, used by
 *                     the in-TU neighbour func_80182470 at line 4739)
 *   - func_8012CBF4 : canonical decl is `void func_8012CBF4(s32 a0)` (see
 *                     src/shared/engine_core.h DEFINE_func_8012CBF4); callers
 *                     that need its $v0 side value cast the call, e.g.
 *                     src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4793.
 *   - func_80132EF4 : extern s32 func_80132EF4(void *a0, s32 a1); (used earlier
 *                     in this same TU, e.g. line 4553/4586).
 *   - ratan2, func_80047D3C : per this TU's own externs (lines 247/270 area).
 *   - func_80181CDC : DEFINED earlier in this same TU (line 4454) as
 *                     `s32 func_80181CDC(s32 a0, s32 a1)`.
 *   - func_8012D5E4 : extern s32 func_8012D5E4(s32 a0, s32 a1, s32 a2, s32 a3);
 *                     (repo-wide idiom `(s32)D_x, (s32)D_x + 8` — e.g.
 *                     src/ov_SC04_007/ov_SC04_007_jr_8017BEBC.c:6765).
 *   - D_80126B96  : not declared in this TU yet; repo-wide canonical is
 *                     `extern u16 D_80126B96;`.
 *   - D_801A4784  : brand-new symbol (no other TU references it). Declared
 *                     raw array per the func_8012D5E4-table idiom
 *                     `extern u8 D_x[];`.
 */

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");

void func_801812AC(s32 a0) {
    s32 obj = a0;
    s16 v1;
    s16 *s1 = 0;
    Unkstruct_8011DB30 *s0;
    s32 i;
    s32 pad[2]; /* dead-local frame pad (cookbook §162i1); target frame is 8
                 * bytes larger than this body's live locals account for. */

    if (CAST_SIGN(s16, obj, 0xA) >= 0x10) {
        guess_FreeActor((void *)a0);
        return;
    }

    if (aD801270C0_s == 2) {
        return;
    }

    v1 = ((s32 (*)(s32))func_8012CBF4)(obj);
    if (v1 & 0xC000) {
        s1 = &D_801152B0;
    } else if (v1 & 0x2000) {
        s1 = (s16 *)&guess_g_BoxHitNormalX;
    }

    if (s1 != 0) {
        for (i = 0; i < 6; i++) {
            func_80132EF4(obj, 0x51);
        }
        s0 = func_80132EF4(obj, 0x50);
        if (s0 != 0) {
            ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk10.w.unk10.u =
                ratan2(s1[2], s1[1]) + 0x400;
            ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk10.w.unk12.u =
                ratan2(s1[0], -func_80047D3C(s1[2] * s1[2] + s1[1] * s1[1]));
            *(s16 *)(s0->unk20.val + 0x14) = 0;
        }
        func_80181CDC(obj, 0x7FB);
        guess_FreeActor((void *)obj);
    } else {
        if (func_8012D5E4(obj, (s32)D_801A4784, (s32)D_801A4784 + 8, 0x18) == 1) {
            D_80126B96 = 0x4014;
        }
    }
}

void func_80181438(s32 a0) {
    s32 s1 = a0;
    Unkstruct_8011DB30 *q;
    s32 i;

    if (*(s16 *)(s1 + 0xA) >= 0x10) {
        guess_FreeActor((void *)s1);
        return;
    }
    if (((s32 (*)(s32))func_8012CBF4)(s1) & 0x6000) {
        q = func_80132EF4(s1, 0x50);
        i = 0;
        if (q != 0) {
            ((Unkstruct_800B5BD8 *)q->unk20.val)->head.unk10.w.unk10.u = 0x400;
        }
        while (i < 3) {
            func_80132EF4(s1, 0x51);
            i++;
        }
        func_80181CDC(s1, 0x7FB);
        guess_FreeActor((void *)s1);
    }
}

void func_801814D8(Unkstruct_801202A0 *arg0, s32 arg1) {
    s32 buf[8];
    u16 out[4];

    func_8012EC04(arg0->unk64, arg1, buf);
    ((void (*)(s32 *, s32, u16 *))guess_RotTransSVWithMatrix)(buf, (s32)D_801A4794, out);
    arg0->unk4.i.hi = out[0];
    arg0->unk8.i.hi = out[1];
    arg0->unkC.i.hi = out[2];
}

void func_80181540(void *a0) {

    D_801A47A8[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        ((s32 (*)())func_80181720)(a0);
    }
}

void func_801815A0(void *arg0) {
    u8 *work;
    s16 val;

    work = *(u8 **)((s32)arg0 + 0x20);
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk26 = 0x80;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk25.u = 0x80;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk24.u = 0x80;
    ((Unkstruct_800B5BD8 *)work)->head.unk0.s = 2;
    ((Unkstruct_800B5BD8 *)work)->head.unk2.s = 2;
    ((Unkstruct_800B5BD8 *)work)->head.unk28.w.unk28.s = 0x2F0;
    ((Unkstruct_800B5BD8 *)work)->head.unk28.w.unk2A.s = 0x100;
    ((Unkstruct_800B5BD8 *)work)->head.unk20.s = (s32)D_801A479C;
    *(volatile s16 *)(work + 0x2C) = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk2C.u = 0xC006;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk27.u = 0x51;
    val = 0xC00;
    ((Unkstruct_800B5BD8 *)work)->head.unk8.w.unk8.s = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk8.w.unkA.s = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk8.w.unkC.s = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk2E.s = 0;
    ((Unkstruct_800B5BD8 *)work)->unk30.s = 0;
    ((Unkstruct_800B5BD8 *)work)->unk32.s = 0;
    ((Unkstruct_800B5BD8 *)work)->unk34.s = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk4.s = 0xC000040;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk1A.s = val;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk18.s = val;
    (*(s16 *)((s32)arg0 + 2))++;
}


void func_80181638(void *arg0) {
    s32 a1;
    u16 *p;
    s32 v0;

    a1 = (s32)arg0 + 0;
    p = (u16 *)(((Unkstruct_8011DB30 *)a1)->unk20.val);
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u += 0x20;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u += 0x20;
    v0 = ((Unkstruct_8011DB30 *)a1)->unk1C.s + 1;
    ((Unkstruct_8011DB30 *)a1)->unk1C.s = v0;
    if (v0 >= 0x80) {
        ((Unkstruct_8011DB30 *)a1)->unk2.u += 1;
        ((Unkstruct_8011DB30 *)a1)->unk1C.s = 0;
    }
}



#define SHARED_FN func_80181690
#include "../shared/ov/cls_aab1c011bad7.h"
#undef SHARED_FN

#define SHARED_FN func_801816C4
#include "../shared/ov/cls_8826a7a3cc21.h"
#undef SHARED_FN


/* func_80181720 (ov_SC05_003, 87 ins) — MATCH.
 * Callees / globals spelled from THIS target's own relocation lines (law 1) and
 * typed per the destination TU's existing decls (law 2):
 *   D_801270C0 / guess_g_PlayerPosX / guess_g_PlayerPosY / guess_g_PlayerPosZ : extern u16, read via (s16)
 *     (the TU already declares all four u16 — lines 1129 / 3992 / body of
 *      func_8017F1AC; the `lh %lo(...)` in the .s is the (s16) cast, not s16 decl)
 *   guess_SetPlayerHit : extern void guess_SetPlayerHit(s32 x6)  (TU line 4650 / 5662)
 *   VectorNormal  : the .s says `jal VectorNormal` (NOT the TU's VectorNormalSS);
 *                   repo idiom is the empty-param `extern void VectorNormal();`
 *                   (src/md_SC07_004/md_SC07_004.c:4167).
 *
 * Two levers were needed on top of the neighbour shape (func_8017F1AC, §194-E):
 *  1. cookbook §197-A — `lh $a1,0x18($v0) ; sra $a1,$a1,7` was coming out as
 *     `lhu ; sll 16 ; sra 23` (LENGTH-DRIFT +1). The zero-byte asm re-tie
 *     `__asm__("" : "=r"(h) : "0"(h))` takes the shift's operand out of the
 *     sign-extension's equivalence class and restores the 2-instruction form.
 *  2. §193-C cross-jumping — with plain `return 0;` in both arms of the
 *     ±10 window test, gcc merged the common `slti ; bnez` suffix (-4 ins).
 *     Routing the negative arm through `goto ret0;` (the same idiom the in-TU
 *     neighbour func_8017F1AC uses) splits the two exits and reproduces the
 *     target's bltz / j / beqz .L80181868 layout exactly.
 * Statement order raw[0],raw[1],raw[2],vx,vy,vz is load-bearing: it fixes the
 * $a0/$v1 roles of the 0x6 and 0xE halfwords (sched1 birth order).
 */

extern u16 D_801270C0;

s32 func_80181720(void *arg0) {
    VEC3L v;
    s16 raw[4];
    s16 buf[4];
    s32 r;
    s32 d;
    s32 h;

    if (aD801270C0_s == 2) {
        return 0;
    }

    h = ((RenderHead *)*(s32 *)((s32)arg0 + 0x20))->unk18.w.unk18.s;
    r = (s16)h >> 7;
    raw[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    raw[1] = CAST_SIGN(u16, (s32)arg0, 0xA);
    raw[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    v.vx = (s16)guess_g_PlayerPosX - raw[0];
    v.vy = 0;
    v.vz = (s16)guess_g_PlayerPosZ - raw[2];

    /* gte SQR on the XZ difference vector (in place) */
    gte_lwc2x3_sqr_swc2x3_c9fc(&v);

    if (r * r <= v.vx + v.vz) {
        return 0;
    }

    d = (s16)guess_g_PlayerPosY - ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s;
    if (d < 0) {
        if (9 < ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s - (s16)guess_g_PlayerPosY) {
            goto ret0;
        }
    } else if (9 < d) {
        return 0;
    }

    VectorNormal(&v, &v);
    buf[0] = v.vx;
    buf[1] = v.vy;
    buf[2] = v.vz;
    guess_SetPlayerHit(1, 0x4014, 0, 0x18, (s32)raw, (s32)buf);
    return 1;
ret0:
    return 0;
}

void func_8018187C(void *a0) {
    D_801A47C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* TU-matching types (src/shared/engine_types.h): SVECTOR, MATRIX, VECTOR.
   Adopted from the canonical header rather than re-typedef'd locally: the
   destination TU already pulls engine_core.h -> engine_types.h in at line 2,
   so local copies would be a DUPLICATE-TYPEDEF at bank time (C89 rejects a
   repeated typedef even with an identical body). Absolute path so match_one's
   standalone compile resolves it; the header guard makes it a no-op in the TU.
   Same idiom as the neighbouring draft func_8017FF60. */
#include "../shared/engine_prelude.h"

void func_801818B8(s32 arg0) {
    s32 p;
    s32 tmp;
    s32 t2, t3, t4, t5;
    s32 rem128;
    s32 signed_rem;
    SVECTOR sv;
    MATRIX m;
    VECTOR v;

    p = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
    ((Unkstruct_800B5BD8 *)p)->head.unk20.s = (s32)&D_801A47B8;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk27.u = 0x52;
    ((Unkstruct_800B5BD8 *)p)->head.unk28.w.unk28.u = 0x2D0;
    ((Unkstruct_800B5BD8 *)p)->head.unk28.w.unk2A.u = 0x100;

    tmp = rand() % 0x1000 + 0x800;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = tmp;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = tmp;

    t2 = rand();
    rem128 = t2 % 128;

    t3 = rand();
    if (!(t3 & 1)) {
        signed_rem = -rem128 - 0x300;
    } else {
        signed_rem = rem128 - 0x300;
    }
    sv.vx = signed_rem;

    t4 = rand();
    sv.vy = t4 % 0x1000;

    sv.vz = 0;
    v.vy = 0;
    v.vx = 0;

    t5 = rand();
    v.vz = -0x60000 - ((t5 % 4) << 16);

    RotMatrixZYX((s32)&sv, (s32)&m);
    ApplyMatrixLV((s32)&m, (s32)&v, arg0 + 0x10);

    ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0x2D;
    ((Unkstruct_8011DB30 *)arg0)->unk2.u = ((Unkstruct_8011DB30 *)arg0)->unk2.u + 1;
}

void func_80181A08(s32 arg0) {
    s32 var;

    if (CAST_SIGN(s16, arg0, 0xA) >= 0x10) {
        func_801292C8((u8 *)arg0);
        return;
    }
    if (func_80181AAC(arg0, (s32)D_800D3918, 0x11) & 0x6000) {
        func_801292C8((u8 *)arg0);
        return;
    }
    var = ((Unkstruct_8011DB30 *)arg0)->unk1C.s - 1;
    ((Unkstruct_8011DB30 *)arg0)->unk1C.s = var;
    if (var < 0x23) {
        ((Unkstruct_8011DB30 *)arg0)->unk14.val.s += 0x10000;
    }
}

/* a0 = actor/entity base (struct vec-compatible; s16 fields at +6/+A/+E, s32 flag/vel at +0x14),
 * a1 = s16[3] offset vector, a2 = mode passed through to func_8012CEB0.
 * Same family as func_8012CC88 (src/ov_SC02_027/ov_SC02_027_jr_8012ACE0.c etc) but the
 * position-integration step is a real call to guess_AddVelocityToPos instead of being inlined. */
#define SHARED_FN func_80181AAC
#include "../shared/ov/cls_3f9d7f354551.h"
#undef SHARED_FN

void func_80181C00(s32 arg0) {
    struct S8012C658 sp;
    s32 counter;
    s32 divisor;

    counter = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
    divisor = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = counter + 1;
    if (counter % divisor == 0) {
        if (func_8012BE54(arg0) < 0x240001) {
            sp.unk0.s = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            sp.unk2.s = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            sp.unk4.s = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            sp.unk6.s = 0x1FB;
            sp.unk8.s = ((Unkstruct_801202A0 *)arg0)->unk70.u;
            sp.unkA.s = 0;
            sp.unkE.s = ((Unkstruct_801202A0 *)arg0)->unk68->unkC.u;
            sp.unk10 = ((Unkstruct_801202A0 *)arg0)->blkDC.w[0];
            sp.unkC.s = 0x7FFF;
            func_8012C51C(&sp, arg0);
        }
    }
}


#include "common.h"

s32 func_80181CDC(s32 a0, s32 a1) {
    SVec_80181CDC pos;
    SVec_80181CDC out;
    s32 val;
    s16 lvl;
    s32 t;
    s32 arg;

    val = 0x7F;
    lvl = 7;
    arg = a1;
    pos.vx = CAST_SIGN(s16, a0, 0x6);
    pos.vy = CAST_SIGN(s16, a0, 0xA);
    pos.vz = CAST_SIGN(s16, a0, 0xE);
    ((void (*)(void *, void *))guess_WorldToScreenFlag)(&pos, &out);

    t = out.vx;
    if (t < 0) { t = -t; }
    if (t >= 0xC9) { return 0; }

    if (out.vy >= 0 ? out.vy >= 0xA1 : -out.vy >= 0xA1) { return 0; }

    val -= ((((s32 (*)(s32))func_8012BD14)(a0) - 0x1000) * 0x7F) / 0xFF000;
    lvl += out.vx / 0x19;
    if (lvl < 0) { lvl = 0; }
    else if (lvl > 0xF) { lvl = 0xF; }
    guess_RequestSound(arg & 0xFFFF, (u16)(val | ((lvl << 8) | 0x3000)));
    return 1;
}

void func_80181E40(void *a0) {
    D_801A9F5C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181E7C(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_8018239C(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801A9F10, 0x214, 0x168);
        CAST_WIDTH(s32, s0, 0x4) = 0x50000000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801A9F1C);
        func_801823F4(a0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC010;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2.s = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_80181F78(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == *(s16 *)(p + 0x36) && *(s16 *)(p + 0x76) > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == (((Unkstruct_801202A0 *)arg0)->unk1C.s / 0x30) * 0x30 &&
            *(u8 *)(p + 0xC1) == 0) {
            *(s16 *)(p + 0x60) = 0xA;
            *(u16 *)(p + 0x5C) |= 1;
            v = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
            *(s16 *)(p + 0x5E) = 1;
            *(u16 *)(p + 0x62) = v + 0x800;
            *(u16 *)(p + 0x7C) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            *(u16 *)(p + 0x7E) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            *(u16 *)(p + 0x80) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.s = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_801823F4(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (*(u16 *)(p + 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_80182470((void *)arg0);
}

void func_80182208(s32 arg0) {

    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        guess_StepPairSequence((void *)p, (void *)(arg0 + 0xDC));
        func_801823F4(arg0);
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u -= 0x200;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u -= 0x200;
        if (CAST_SIGN(s16, p, 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.s = rand() % 0x1800 + 0x2000;
                    *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                }
            }
            return;
        }
    }
    func_80182470((void *)arg0);
}



/* func_8018239C — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_8018239C
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_801823F4
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_80182470 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_80182470
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_801824B4
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN





