#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_002.h"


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
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern void func_800D23D0(void *a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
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
                        vv[0].vy += engData_80187B44[(vv[0].vz + ang) & 0x1FF] + engData_80187B44[(vv[0].vx + half) & 0x1FF];
                        vv[1].vy += engData_80187B44[(vv[1].vz + ang) & 0x1FF] + engData_80187B44[(vv[1].vx + half) & 0x1FF];
                        vv[2].vy += engData_80187B44[(vv[2].vz + ang) & 0x1FF] + engData_80187B44[(vv[2].vx + half) & 0x1FF];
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
                                    vv[3].vy += engData_80187B44[(vv[3].vz + ang) & 0x1FF] + engData_80187B44[(vv[3].vx + half) & 0x1FF];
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
#define SHARED_SLOT D_8018402C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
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

    node = func_800D222C(param_1, &engData_8018A508, 0xFD);
    if (node != 0) {
        *(s32 *)(param_1 + 0x20) = node;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x5D000100;
        ((void (*)(void *))func_8001CF30)((void *)node);
        CAST_WIDTH(s16, node, 0x18) = 0x4000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x200;
        *(s16 *)(param_1 + 0x16) = 0x200;
        *(s16 *)(param_1 + 0x14) = 0x1000;
        CAST_WIDTH(s16, node, 0x28) = 0x240;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x180;
        CAST_WIDTH(s16, node, 0x10) = w[1].vx;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk12.u = w[1].vy;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

#include "../shared/ov/func_8017DC00.h"

#define SHARED_FN func_8017DC94
#define SHARED_SLOT D_80184034
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017DCD0(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &engData_8018A514, 0x18);
    if (r != 0) {
        *(s32 *)(a0 + 0x20) = r;
        CAST_WIDTH(u32, r, 4) = CAST_WIDTH(u32, r, 4) | 0x5C000140;
        func_8001CF30((void *)r);
        CAST_WIDTH(s16, r, 0x10) = 0x400;
        CAST_WIDTH(s16, r, 0x18) = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u = 0x3000;
        CAST_WIDTH(s16, r, 0x28) = 0x248;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk2A.u = 0x180;
        *(s16 *)(a0 + 2) = *(s16 *)(a0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}

#include "../shared/ov/func_8017DD74__4e3c1f6c.h"

#define SHARED_FN func_8017DDD8
#define SHARED_SLOT D_801840DC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DE14
#define SHARED_SLOT func_8017E088
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DE58
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017DE7C
#define SHARED_SLOT D_801840E4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DEB8
#define SHARED_SLOT func_8017E0D8
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DEFC
#define SHARED_SLOT func_8017E0B0
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DF3C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017DFB8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017DFD8
#define SHARED_SLOT D_801840F8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E014
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E088
#define SHARED_SLOT D_80184104
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E0B0
#define SHARED_SLOT D_80184110
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E0D8
#define SHARED_SLOT D_80184124
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E100(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E1A0, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E1A0(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017E1A0
#define SHARED_SLOT D_80184128
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

#define SHARED_FN func_8017E1DC
#define SHARED_SLOT D_8018412C
#define SHARED_SLOT_B func_8017E27C
#include "../shared/ov/camera_pair_unk5_follow.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017E27C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN



#define SHARED_FN func_8017E414
#include "../shared/ov/cls_cb2f38ba5185.h"
#undef SHARED_FN

void func_8017E41C(void)
{
    switch (engData_801A585C) {
    case 0:
        func_8013C0F8(&D_80196B4C);
        D_8019FE48 = 0;
        engData_801A585C = engData_801A585C + 1;
        break;
    case 1:
        func_8017CD9C(&engData_801A5878, &D_80196B4C, D_8019FE48, 0);
        D_8019FE48 = D_8019FE48 + 0x14;
        break;
    }
    return;
}

void func_8017E4C0(void *a0) {

    D_80199FD4[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_8017F194(a0);
        }
    }
}

void func_8017E53C(void *arg0) {

    extern s32 D_8019C4C4;
    s32 t;

    if (guess_InitActorModel(arg0, &D_80199F68)) {
        CAST_WIDTH(u8, (char *)arg0, 0xC0) = 1;
        ((Unkstruct_80126B58 *)arg0)->unkB4.val = -1;
        CAST_WIDTH(s32 *, (char *)arg0, 0xBC) = &D_80199FAC;
        *(u32 *)((char *)arg0 + 0xC4) |= 1;
        CAST_WIDTH(s32, (char *)arg0, 0xE4) = -((rand() % 8 + 0xC) << 16);
        guess_StartActorSequence(arg0, &D_8019C4C4);
        func_80143994(arg0, 0x1000);
        t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_80126B58 *)arg0)->unk2.u = t;
    }
}

void func_8017E5FC(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_80126B58 *)a0)->unk104.u = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_80126B58 *)a0)->unk1C = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_80126B58 *)a0)->unk1C = (s16)(r % 60) + 0x78;
    }
    *(s16 *)((s32)a0 + 0xFE) = t % 32 + 0xA;
    ((Unkstruct_80126B58 *)a0)->unk2.u = 2;
}

void func_8017E724(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    func_8017F0D0(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s = t;
    r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s, t >> 16,
                      *(s16 *)(a0 + 0xFE));
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u =
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, CAST_WIDTH(s32, a0, 0xE4));
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (CAST_WIDTH(s32, a0, 0xE0) == 0) {
                if (func_8017F17C(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_80126B58 *)a0)->unk1C = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_80126B58 *)a0)->unk1C = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_80126B58 *)a0)->unk2.u = 5;
                }
            } else {
                ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
            }
        }
    }
}

void func_8017E894(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_80126B58 *)a0)->unk1C = rand() % 128 + 0x80;
    *(s16 *)(a0 + 0xFE) = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % CAST_WIDTH(s32, a0, 0xDC));
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_80126B58 *)a0)->unk102.u = ((Unkstruct_80126B58 *)a0)->unk88.u.vx + tmp;
    *(s16 *)(a0 + 0x106) = ((Unkstruct_80126B58 *)a0)->unk88.u.vz + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_80126B58 *)a0)->unkFC;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_80126B58 *)a0)->unk104.u = val;
    } else {
        ((Unkstruct_80126B58 *)a0)->unk104.u = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_80126B58 *)a0)->unk2.u = 4;
}

void func_8017EA28(s32 a0) {

    s32 sp10[6];
    u8 sp28[8];
    s16 q;
    s32 t;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = ((Unkstruct_80126B58 *)a0)->unk102.u;
    *(s16 *)((s32)sp10 + 0xA) = *(u16 *)(a0 + 0x106);
    q = CAST_ALIAS(u16, a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_80126B58 *)a0)->unk88.u.vy;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s = t;
    r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s, t >> 16,
                      *(s16 *)(a0 + 0xFE));
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u =
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, CAST_WIDTH(s32, a0, 0xE4));
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_80126B58 *)a0)->unk1C = rand() % 128 + 0x80;
        *(s16 *)(a0 + 0xFE) = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % CAST_WIDTH(s32, a0, 0xDC));
        t = *(s32 *)sp28;
        ((Unkstruct_80126B58 *)a0)->unk102.u = ((Unkstruct_80126B58 *)a0)->unk88.u.vx + t;
        *(s16 *)(a0 + 0x106) = ((Unkstruct_80126B58 *)a0)->unk88.u.vz + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_80126B58 *)a0)->unkFC;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            ((Unkstruct_80126B58 *)a0)->unk104.u = val;
        } else {
            ((Unkstruct_80126B58 *)a0)->unk104.u = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
        }
    }
}

/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */

/* $v0 at exit: 6 (`li v0,6` for unk2); no byte-neutral return: `return 6;` moves the unk2 store to `li v1,6; sh v1` at +0xEC (+1 insn), ov_SC05_002 objdump */
s32 func_8017EC7C(s32 a0) {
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
    func_8017F0D0(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s = u;
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, CAST_WIDTH(s32, a0, 0xE4) + 0xFFFE0000);
    ((Unkstruct_80126B58 *)a0)->unk2.u = 6;
    CAST_WIDTH(s16, a0, 0x34) = 0;
}

void func_8017ED88(s32 a0) {

    s32 sp10[2];
    s32 t;
    s32 u;

    switch (CAST_WIDTH(u16, a0, 0x34)) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_80126B58 *)a0)->unk1C = 0x1E;
            ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s = 0;
            CAST_WIDTH(s16, a0, 0x34) = CAST_WIDTH(u16, a0, 0x34) + 1;
        } else if (CAST_SIGN(s16, a0, 0x100) < ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s) {
            ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(s16, a0, 0x100);
            ((Unkstruct_80126B58 *)a0)->unk1C = 0x1E;
            ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s = 0;
            CAST_WIDTH(s16, a0, 0x34) = CAST_WIDTH(u16, a0, 0x34) + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s =
            ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
            } else {
                CAST_WIDTH(s16, a0, 0x34) = CAST_WIDTH(u16, a0, 0x34) + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_80126B58 *)a0)->unk1C = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        func_8017F0D0(sp10, a0, (s32)D_80199FA4);
        u = sp10[0];
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s = u;
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s = u >> 16;
        guess_SetForwardVelocity(a0, CAST_WIDTH(s32, a0, 0xE4) + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_8017F0A4(a0) == 1) {
            ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
        }
        break;
    default:
        ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
        break;
    }
}

void func_8017EF24(void *arg0) {

    extern s32 D_8019C4C4;
    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_80126B58 *)arg0)->unk2.u = (t == 0) ? 1 : 3;
            }
            CAST_WIDTH(s16, (char *)arg0, 0x5C) =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76 =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk18.w.unk18.s =
                ((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk18.w.unk1A.s =
                ((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk18.w.unk1C.s = 0x1000;
            ((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            guess_StartActorSequence(arg0, &D_8019C4C4);
        }
    }
}

void func_8017EFE0(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_80126B58 *)arg0)->unk70 & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_80126B58 *)arg0)->unk20.val;
        ((Unkstruct_80126B58 *)arg0)->unk2.u = 0x7;
        *(s8 *)((char *)arg0 + 0xC1) = 0;
        ((Unkstruct_80126B58 *)arg0)->unk1C = 0x40;
        *(s16 *)((char *)arg0 + 0x5E) = 0;
        CAST_WIDTH(s16, (char *)arg0, 0x5C) = 0;
        *(s16 *)((char *)v1 + 0x12) = 0;
        *(s16 *)((char *)v1 + 0x10) = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_80126B58 *)arg0)->unk4.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk88.u.vx;
        ((Unkstruct_80126B58 *)arg0)->unk8.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk88.u.vy;
        ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk88.u.vz;
    } else {
        guess_FreeActor(arg0);
    }
}

    extern u8 D_8019C4C4[];
    void func_8017F06C(void *arg0) {
        s32 temp_v1 = (s32)((Unkstruct_801202A0 *)arg0)->unk78;
        ((Unkstruct_80126B58 *)arg0)->unk2.u = 1;
        CAST_WIDTH(s16, (char *)arg0, 0x5c) = *(u16 *)(temp_v1 + 0x2);
        guess_StartActorSequence(arg0, (s32)&D_8019C4C4);
    }

    s32 func_8017F0A4(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_80199FF4[0], &D_80199FF4[8], 5) != 0;
    }




/* func_8017F0D0 — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_8017F0D0(s32 *, s32, s32);` at file scope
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

void func_8017F0D0(s32 *a0, s32 a1, s32 a2) {

    s32 sp10[4];
    s32 sp20;
    s16 *q;
    u16 *p;
    s16 t;
    register s32 rv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:flow-unused-result

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        CAST_WIDTH(s32, a1, 0xE0) = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        CAST_WIDTH(s32, a1, 0xE0) = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + *(u16 *)a2;
    t = p[1] + *(u16 *)(a2 + 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_80126B58 *)a1)->unk100.u = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + *(u16 *)(a2 + 4);
    func_8012B77C((s32)&sp20, a1 + 4, (s32)sp10);
    rv = sp20;
    *a0 = rv;
    rv = (s32)a0;
    __asm__ __volatile__("" : : "r" (rv));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:flow-unused-result
}

#define SHARED_FN func_8017F17C
#include "../shared/ov/cls_163a3ca9b6f8.h"
#undef SHARED_FN

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_8017F194
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN


void func_8017F200(void *arg0) {

    s32 s0 = (s32)arg0;
    Unkstruct_800B5BD8 *a1;
    s32 v0;
    s32 v0b;
    s32 v1;
    s32 at;
    s16 a0r;
    s32 pad[4];

    a1 = ((Unkstruct_801202A0 *)s0)->unk20.s;

    v0 = ((Unkstruct_801202A0 *)s0)->unk70;
    v0 = v0 * 2;
    at = (s32)D_8019C7D4 + v0;
    v0 = *(u16 *)at;
    v1 = a1->unk30.u;
    v1 = v1 + v0;
    a1->unk30.u = v1;
    if ((s32)(v0 << 16) < 0) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk70;
        v1 <<= 16;
        v1 >>= 16;
        v0 = v0 * 2;
        at = (s32)D_8019C7CC + v0;
        v0 = *(s16 *)at;
        a0r = v0;
        v0 = v0 - 0x30;
        if (v0 >= v1) {
            a1->unk30.u = a0r;
        }
    } else {
        v1 <<= 16;
        v1 >>= 16;
        v0 = ((Unkstruct_801202A0 *)s0)->unk70;
        v0 = v0 * 2;
        at = (s32)D_8019C7CC + v0;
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
    v0b = ((Unkstruct_801202A0 *)s0)->unk70;
    v0b = v0b * 2;
    at = (s32)D_8019C7DC + v0b;
    v0b = *(u16 *)at;
    ((Unkstruct_801202A0 *)s0)->unk1C = v0b;
    guess_SpawnActorNoArg(0x1A4, (s32)s0);

K:
    v0b = ((Unkstruct_801202A0 *)s0)->unk70;
    if (v0b == 0) {
        func_8017F348((s32)s0);
    }
}

#define SHARED_FN func_8017F30C
#define SHARED_SLOT D_8019C7E4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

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
void func_8017F348(s32 arg0) {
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
        if (((Unkstruct_80126B58 *)p)->unk0 == 0x1A3) {
            d = CAST_SIGN(u16, p, 6) - CAST_SIGN(u16, cam, 6);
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
        tbl1 = D_8019C7F8;
        tbl2 = D_8019C7FC;
    } else {
        snd = 0x704;
        tbl1 = D_8019C7F0;
        tbl2 = D_8019C7F4;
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
            ang = ang + *(u16 *)&D_8019C7C4[st];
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

void func_8017F538(void *a0) {
    s16 step;
    s32 ent;

    if (*(s16 *)((s32)a0 + 0xFE) != 0 && (guess_TestGameFlag(0xBA) & 0xFF) == 0) {
        step = D_8019C800[((Unkstruct_80126B58 *)a0)->unk70];
        if (step < D_8019C7C4[((Unkstruct_80126B58 *)a0)->unk70]) {
            do {
                ent = (s32)guess_SpawnActorNoArg(0x1A4, (s32)a0);
                if (ent != 0) {
                    if (D_8019C7D4[((Unkstruct_80126B58 *)a0)->unk70] < 0) {
                        ((Unkstruct_80126B58 *)ent)->unk8.i.hi.s = CAST_SIGN(u16, ent, 0xA) - step;
                    } else {
                        ((Unkstruct_80126B58 *)ent)->unk8.i.hi.s = CAST_SIGN(u16, ent, 0xA) + step;
                    }
                }
                step += 0x100;
            } while (step < D_8019C7C4[((Unkstruct_80126B58 *)a0)->unk70]);
        }
    } else {
        step = 0;
        if (D_8019C7C4[((Unkstruct_80126B58 *)a0)->unk70] > 0) {
            do {
                ent = (s32)guess_SpawnActorNoArg(0x1A4, (s32)a0);
                if (ent != 0) {
                    if (D_8019C7D4[((Unkstruct_80126B58 *)a0)->unk70] < 0) {
                        ((Unkstruct_80126B58 *)ent)->unk8.i.hi.s = CAST_SIGN(u16, ent, 0xA) - step;
                    } else {
                        ((Unkstruct_80126B58 *)ent)->unk8.i.hi.s = CAST_SIGN(u16, ent, 0xA) + step;
                    }
                }
                step += 0x180;
            } while (step < D_8019C7C4[((Unkstruct_80126B58 *)a0)->unk70]);
        }
        ((Unkstruct_80126B58 *)a0)->unk1C = D_8019C7DC[((Unkstruct_80126B58 *)a0)->unk70];
    }
}

#define SHARED_FN func_8017F734
#define SHARED_SLOT D_8019C818
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 arg);

void func_8017F770(void *a0) {
    s32 node;

    *(u16 *)((s32)a0 + 0xFE) = CAST_SIGN(u16, (s32)a0, 0x70) & 0x8000;
    ((Unkstruct_80126B58 *)a0)->unk70 = CAST_SIGN(u16, (s32)a0, 0x70) & 3;
    node = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (node == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    ((Unkstruct_80126B58 *)a0)->unk20.val = node;
    func_8001CB6C((u8 *)node, (s32)D_8019C614, 0x300, 0x100);
    *(u8 *)(node + 0x27) = 0x64;
    *(u16 *)(node + 0x30) = *(u16 *)((s32)D_8019C7CC + ((Unkstruct_80126B58 *)a0)->unk70 * 2);
    *(s16 *)(node + 0x32) = -0x20;
    *(u16 *)(node + 0x2C) = 0x8004;
    func_8017F538((s32)a0);
    if (*(s16 *)((s32)a0 + 0xFE) != 0 && (guess_TestGameFlag(0xBA) & 0xFF) == 0) {
        func_8012AD44((s32 *)a0, 2);
    } else {
        func_8012AD50(a0);
    }
}


#define SHARED_FN func_8017F860
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 arg);

void func_8017F868(void *a0) {
    s32 v0;
    s32 p;
    u16 u;

    do { ((Unkstruct_80126B58 *)a0)->unk20.val = v0 = guess_AllocModelObject(); } while (0);

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C810(v0, (s32)&D_8019CA2C);

    ((Unkstruct_80126B58 *)a0)->unk58 = (s32)D_8019C808 | 0x40000000;
    CAST_WIDTH(u16, (s32)a0, 0x5C) = 0x4400;
    *(u8 *)((s32)a0 + 0x75) = 0x8;

    u = CAST_SIGN(u16, (s32)a0, 0xE);
    p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = u - 0x18;
    *(s32 *)(p + 4) |= 0x8040;

    if (*(s16 *)(CAST_WIDTH(s32, (s32)a0, 0x64) + 0xFE) != 0) {
        if ((guess_TestGameFlag(0xBA) & 0xFF) == 0) {
            func_8012AD44((s32 *)a0, 2);
            return;
        }
    }

    func_8012AD50(a0);
}

void func_8017F940(void *a0) {

    s32 e;
    s32 val;
    s32 tv;
    s16 diff;
    s16 mag;

    tv = *(u16 *)&D_8019C7D4[((Unkstruct_80126B58 *)*(s32 *)((s32)a0 + 0x64))->unk70];
    val = CAST_SIGN(u16, (s32)a0, 0xA) + tv;
    ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = (u16)val;
    e = CAST_WIDTH(s32, (s32)a0, 0x64);
    diff = val - CAST_SIGN(u16, e, 0xA);
    mag = diff;
    if (mag < 0) {
        mag = -mag;
    }
    if (mag >= D_8019C7C4[((Unkstruct_80126B58 *)e)->unk70]) {
        guess_FreeActor(a0);
        return;
    }
    if (CAST_WIDTH(u8, (s32)a0, 0x74) != 0) {
        func_8012E014((s32)a0);
    }
}


#define SHARED_FN func_8017F9F4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017F9FC
#define SHARED_SLOT D_8019CD64
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_8017FA38(void *a0) {

    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = ((s32 (*)(s32, s32))guess_InitActorModel)((s32)a0, (s32)D_8019CA54);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_WIDTH(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_8019CABC[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_801800E4);
        ((Unkstruct_80126B58 *)a0)->unkCC.u = res2;
    } else {
        val = ((Unkstruct_80126B58 *)a0)->unk70;
        val |= 0x4000;
        ((Unkstruct_80126B58 *)a0)->unk70 = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_80126B58 *)a0)->unk70, (s32)a0);
    CAST_WIDTH(s32, (s32)a0, 0x6C) = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, engData_8017EF34);
        ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
    }
}




#define SHARED_FN func_8017FB0C
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#define SHARED_FN func_8017FB34
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_8017FB3C(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_8019CCA0 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_8019CC88 = 0;
                D_8019CC8C = D_8019CC04[v0];
            } else {
                D_8019CC8C = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_8019CC04[v0], 1);
                D_8019CC88 = 2;
            }
        } else {
            D_8019CCA0 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_8019CC88 = 0;
            D_8019CC8C = D_8019CB80[v0];
        }

        func_80178CBC(a0, &D_8019CCB4);
    } else {
        p = &D_8019CD20;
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

void func_8017FC88(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC(arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_8019CABC[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_8019CABC[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_8017FE8C() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70 &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
    }
}

#define SHARED_FN func_8017FDA8
#include "../shared/ov/cls_d43aa6bd9c33.h"
#undef SHARED_FN


#define SHARED_FN func_8017FDD4
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_8017FDE4
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_8017FDF4(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_8019CABC[idx], 1);
}

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
#define SHARED_FN func_8017FE34
#include "../shared/ov/cls_7d0cdae03069.h"
#undef SHARED_FN

#define SHARED_FN func_8017FE68
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_8017FE8C(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_8019CABC[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

#define SHARED_FN func_8017FEF0
#define SHARED_SLOT D_8019CD8C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FF2C(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (((s32 (*)(s32, s32))guess_InitActorModel)((s32)a0, (s32)D_8019CA88) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D44C);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D22C);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_8017FFB4(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h != (s16)((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D23C);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D344);
        CAST_ALIAS(u16, (s32)a0, 0x5C) = 0x8C00;
    }
}




/* func_80180074 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_8019D44C, else
 * D_8019D22C), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `((void (*)(s32, void *))guess_StartActorSequence)(entity, D_8019D44C / D_8019D22C)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_80180074(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.h == 1) {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D44C);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019D22C);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8(void);

s32 aF8018A224(void *) __asm__("func_801800E4");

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

    RotTransSV(D_8019CD7C, sv0, &flag);
    RotTransSV(D_8019CD7C + 8, sv1, &flag);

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





