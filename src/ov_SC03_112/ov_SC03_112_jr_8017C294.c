#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_112.h"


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
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80013F3C(s32 a0);
extern u8 D_80126B5C;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800D0C48(s32 a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();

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
                        vv[0].vy += D_8018913C[(vv[0].vz + ang) & 0x1FF] + D_8018913C[(vv[0].vx + half) & 0x1FF];
                        vv[1].vy += D_8018913C[(vv[1].vz + ang) & 0x1FF] + D_8018913C[(vv[1].vx + half) & 0x1FF];
                        vv[2].vy += D_8018913C[(vv[2].vz + ang) & 0x1FF] + D_8018913C[(vv[2].vx + half) & 0x1FF];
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
                                    vv[3].vy += D_8018913C[(vv[3].vz + ang) & 0x1FF] + D_8018913C[(vv[3].vx + half) & 0x1FF];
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

void func_8017DDD8(void *a0) {
    D_8018958C[((Dst *)a0)->unk15]();
}

s32 func_8017DE14(s32 a0) {
    func_8017E01C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017DE58
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017DE7C(void *a0) {
    D_80189594[((Dst *)a0)->unk15]();
}

s32 func_8017DEB8(s32 a0) {
    func_8017E044();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

s32 func_8017DEF8(void *a0)
{
    s32 *p = (s32 *)((u8 *)a0 + 0x28);
    *p = *p - 1;

    if (*p == -1) {
        guess_RequestSound(0x1D, 0);
        func_800D0C48(1);
        func_800D1E28();
        (*(u8 *)((u8 *)a0 + 0x15))++;
    }

    return 0;
}

#define SHARED_FN func_8017DF60
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017DF80(void *a0) {
    D_801895A0[((Dst *)a0)->unk15]();
}

s32 func_8017DFBC(void *a0) {
    s32 *p = (s32 *)((u8 *)a0 + 0x28);
    *p = *p - 1;

    if (*p == -1) {
        guess_RequestSound(0x1D, 0);
        func_800D1E28();
        (*(u8 *)((u8 *)a0 + 0x15))++;
    }

    return 0;
}

void func_8017E01C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801895AC, 0x1000000);
}

void func_8017E044(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801895B8, 0x1000000);
}


void func_8017E06C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E124, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E124((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801ACE50 = D_801269E8;
}

void func_8017E124(void *a0) {
    D_801895CC[((Unkstruct_80126948 *)a0)->unk4]();
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern SVECTOR guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017E160(s32 param_1) {
    SVECTOR pos;
    s16 vec[3];
    s32 h;
    s32 cur;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        u8 t = (*(u8 *)((s32)param_1 + 5) + 1) & 1;
        *(u8 *)((s32)param_1 + 5) = t;
        *(s32 *)((s32)param_1 + 0x14) = D_80189640[t];
    }
    pos = guess_g_CameraFollowPos;
    if (pos.vy >= -0xFF) {
        pos.vy = -0x100;
    }
    if (pos.vz < -0x3C0) {
        pos.vz = -0x3C0;
    }
    vec[0] = pos.vx - rsin(guess_g_PlayerModelPtr->head.unk10.w.unk12.s) / 128;
    vec[2] = pos.vz - rcos(guess_g_PlayerModelPtr->head.unk10.w.unk12.s) / 128;
    vec[1] = pos.vy;
    h = KR_AS(s32, func_8017E4B4)(D_801895D0, (s16 *)&pos, vec);
    /* the D_801ACE50 read must precede the 0xA0 store in the RTL stream:
       it is what puts the store last in the block, so reorg fills the
       jal's delay slot with it instead of `addiu $a3,1` (cookbook §176-A). */
    cur = D_801ACE50;
    *(s16 *)((s32)param_1 + 0xA0) = h;
    D_801ACE50 = func_80012DBC(cur, (s16)h, 4, 1);
    func_8017E2E8(param_1, (s16)D_801ACE50, (s16 *)&pos);
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017E2E8(s32 param_1, s32 param_2, s16 *param_3) {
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
    func_8017F6F8(rot, m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}


#include "common.h"

/* func_8017E4B4 — ov_SC03_112 / ov_SC03_112_jr_8017C294   (104 ins, MATCH)
 *
 * Scan a stride-0xE zone table for the first record whose shape test REJECTS the
 * query point, then return the heading that record prescribes.
 *
 *   rec[0x0]  u8   shape kind   -> 0 = func_8017E654, 1 = func_8017E70C,
 *                                  2 = func_8017E7C4, 0xFF = "no shape" (never hits)
 *   rec[0x2]  s16[2]  shape operand A  (address passed)
 *   rec[0x6]  s16[2]  shape operand B  (address passed)
 *   rec[0x1]  u8   heading mode -> 0/1 = ratan2 toward/away, 2 = 0x800, 3 = 0x400
 *   rec[0xA]  s16  anchor x
 *   rec[0xC]  s16  anchor z
 *
 * param_2 = the query point handed to the shape tests, param_3 = the s16 pair
 * {x, _, z} the heading is measured against (offsets 0 and 4).
 *
 * ---- why this exact spelling (three non-obvious dials, all gcc-2.7.2 loop.c) ----
 *
 * The whole residual on this function is ONE loop-invariant hoist.  The target
 * hoists the switch-tree's `== 1` comparand into $s6 but leaves BOTH `== 2`
 * comparands as inline `addiu $v0,$zero,2`.  Every other spelling of this body
 * hoists 1 AND 2 (into $s6/$s7), which costs an extra callee-saved slot and
 * shifts every saved-register index by one (75 positional mismatches).
 *
 * loop.c:1631 decides a movable is worth hoisting with
 *     threshold * savings * lifetime >= insn_count
 * and does `threshold -= 3` after every move (loop.c:1719/1904).  Here
 * threshold = 1 + n_non_fixed_regs = 29 (measured), and combine_movables merges
 * the two `li 1` movables into one (savings 2, lifetime 2) and likewise the two
 * `li 2` movables.  So:
 *     insn_count <= 104  ->  4*29 = 116 >= n  AND 4*26 = 104 >= n  -> BOTH move
 *     105 <= insn_count <= 116                -> only the FIRST (the 1) moves   <-- target
 *     insn_count >= 117                       -> NEITHER moves
 * The plain `for (cur = param_1; ; cur += 0xE)` body counts 101 real insns, so
 * it lands in the "both move" band.  Two source-level facts push it to 105
 * without changing a single emitted instruction:
 *
 *   1. `while (1)` with the back-edge written TWICE (`param_1 += 0xE; continue;`
 *      on the hit path, and again at the bottom).  Both increments survive to
 *      loop.c and are tail-merged later by jump2's cross-jumping (cookbook
 *      §186 — cross-jumping runs after scheduling, so loop.c still counts two).
 *      +2 insns.
 *   2. cases 2/3 return through `a3`, which is set in four other places.  A
 *      single-assignment temp would be constant-propagated before loop.c and
 *      the two `li` insns would vanish from the count (measured: 103).  Routing
 *      them through the multiply-set `a3` keeps them.  +2 insns.
 *
 *   3. The cursor is `param_1` ITSELF, not a local `cur = param_1`.  With a
 *      local, gcc deletes param_1's own parameter copy (its only use is the
 *      init) and re-emits it as the biv init AFTER the $a1/$a2 parameter
 *      copies, giving the prologue order a1,a2,a0.  The target's order is
 *      a0,a1,a2 — i.e. the a0 copy IS the parameter copy.  (Not a scheduling
 *      residual: it survives -fno-schedule-insns AND -fno-schedule-insns2.)
 *
 * Note the switch case bodies are written in the order 0,1,2,... : gcc emits
 * the dispatch tree sorted by value but the case BODIES in SOURCE order, and
 * the target lays case 0's block below case 1's dispatch edge.
 */

s32 func_8017E4B4(u8 *param_1, s16 *param_2, s16 *param_3, u32 a3) {
    while (1) {
        switch (param_1[0]) {
            case 0:
                a3 = func_8017E654((s16 *)(param_1 + 2), (s16 *)(param_1 + 6), param_2);
                break;
            case 1:
                a3 = func_8017E70C((s16 *)(param_1 + 2), (s16 *)(param_1 + 6), param_2);
                break;
            case 2:
                a3 = func_8017E7C4((s16 *)(param_1 + 2), (s16 *)(param_1 + 6), param_2);
                break;
            case 0xFF:
                a3 = 0;
                break;
        }
        if (a3 != 0) {
            param_1 += 0xE;
            continue;
        }
        switch (param_1[1]) {
            case 0:
                return ratan2(param_3[0] - ((ZnRec *)param_1)->ax, param_3[2] - ((ZnRec *)param_1)->az) & 0xFFF;
            case 1:
                return ratan2(((ZnRec *)param_1)->ax - param_3[0], ((ZnRec *)param_1)->az - param_3[2]) & 0xFFF;
            case 2:
                a3 = 0x800;
                return a3;
            case 3:
                a3 = 0x400;
                return a3;
        }
        param_1 += 0xE;
    }
}



/* func_8017E654 — ov_SC02_039 / ov_SC02_039_jr_8017BEBC   (46 ins, MATCH)
 *
 * 2D bounding-box reject on the segment (param_1 -> param_2) against the query
 * point param_3 (x at [0], y at [2]), then a GTE cross-product sign test:
 * func_800495EC is the handwritten `mtc2 SXY0/SXY1/SXY2` NCLIP wrapper at
 * 0x800495EC, so each argument is a packed (u16)x | (y << 16) screen point.
 * Returns 1 when the point is on the "reject" side of a bbox edge, 0 when it is
 * outside the span, else the sign of the NCLIP result (~r >> 31 == r >= 0).
 *
 * LOAD-BEARING CONSTRUCTS — do not "clean up" without re-running match_one:
 *  - s16 locals assigned from the s16 loads: store_expr into a PROMOTE_MODE
 *    pseudo emits `lh <temp>` + `addu <var>,<temp>,$zero`; the compares use the
 *    temp, the packing uses the copy. That copy pair is 6 of the 46 insns.
 *  - `(u16)ay << 16` (not `(s32)ay << 16`): the unsigned conversion of a signed
 *    promoted short forces the widening copy for the y terms too; the signed
 *    form lets combine fold it into the sll and loses 3 insns.
 *  - `do { ... } while (0)` around the tail: the loop note bumps loop_depth, so
 *    flow.c's `reg_n_refs += loop_depth` reweights the K2 density priorities.
 *    A bare `{ ... }` block instead permutes $t1..$t4 (11 mismatches).
 *  - the two zero-byte `__asm__` re-ties (cookbook §30 / gcc-2.7.2-map regalloc):
 *    the first makes the pinned $t0/$a3/$v1 conflict with the cx load temp
 *    (pushing it to $t1); the second keeps the ax/bx/cx copies live past their
 *    own `andi` so the mask does not reuse the dying source register.
 *    They emit no instructions; they only move the allocation.
 *  - the $8/$7/$3 pins on la/lb/lc (cookbook §17): local-alloc otherwise hands
 *    the three masks $v0/$v1/$a3 and the whole global assignment shifts down.
 *  - `s32 pad[2]`: dead locals for the target's 0x50 frame (vars=56).
 */

u32 func_8017E654(s16 *param_1, s16 *param_2, s16 *param_3) {
    union {
        struct {
            s16 x, y;
        } v;
        s32 sxy;
    } a, b, c;
    s16 ax, ay, bx, by, cx, cy;

    ax = param_1[0];
    cx = param_3[0];
    if (cx < ax) {
        return 0;
    }
    bx = param_2[0];
    if (bx < cx) {
        return 1;
    }
    by = param_2[1];
    cy = param_3[2];
    if (cy < by) {
        return 0;
    }
    ay = param_1[1];
    if (ay >= cy) {
        a.v.x = ax;
        a.v.y = ay;
        b.v.x = bx;
        b.v.y = by;
        c.v.x = cx;
        c.v.y = cy;
        return func_800495EC(a.sxy, b.sxy, c.sxy) >= 0;
    }
    return 1;
}

u32 func_8017E70C(s16 *param_1, s16 *param_2, s16 *param_3) {
    union {
        struct {
            s16 x, y;
        } v;
        s32 sxy;
    } a, b, c;
    s16 ax, ay, bx, by, cx, cy;

    cx = param_3[0];
    bx = param_2[0];
    if (cx < bx) {
        return 0;
    }
    ax = param_1[0];
    if (ax < cx) {
        return 1;
    }
    cy = param_3[2];
    ay = param_1[1];
    if (cy > ay) {
        return 0;
    }
    by = param_2[1];
    if (by <= cy) {
        a.v.x = ax;
        a.v.y = ay;
        b.v.x = bx;
        b.v.y = by;
        c.v.x = cx;
        c.v.y = cy;
        return func_800495EC(a.sxy, b.sxy, c.sxy) >= 0;
    }
    return 1;
}


#define SHARED_FN func_8017E7C4
#include "../shared/ov/cls_10c85564bc6b.h"
#undef SHARED_FN


#include "common.h"

extern u16 D_80126CAC;
extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_8017E81C(s32 a0) {
    s16 dist;
    s16 d;
    s16 vol;

    dist = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - D_80126CAC;
    if (dist < 0) {
        dist = -dist;
    }

    if (dist >= 0x801) {
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.u |= 0x80000000;
    } else {
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.u &= 0x7FFFFFFF;
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u += D_80189674[CAST_SIGN(s16, a0, 0x70)];
    }

    d = dist - 0x140;
    if (d < 0) {
        vol = 0x7F;
    } else if (d >= 0x200) {
        vol = 0;
    } else {
        vol = 0x7F - (d >> 2);
    }

    if (vol == 0) {
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            func_8002D59C(4, 0x6DD, ((Unkstruct_801202A0 *)a0)->unk70.u);
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
        }
    } else {
        func_8002D59C(0x6DD, vol | 0x1000, ((Unkstruct_801202A0 *)a0)->unk70.u);
        ((Unkstruct_801202A0 *)a0)->unk84.s = 1;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_8017E950(int param_1)
{

    D_8018967C[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))guess_UpdateActorModelMatrix)(param_1);
    return;
}

void func_8017E9A0(void *arg)
{
    int s0;
    void *s1;
    void *s2;
    int h;
    s32 t;
    s32 a;
    s32 q;

    s1 = arg;
    s0 = 0;
    s2 = D_80189644;
    do {
        a = s0 << 9;
        h = *(s16 *)((u8 *)s1 + 0x70);
        q = (h << 4) + (s32)s2;
        t = s0 << 1;
        s0 = s0 + 1;
        guess_SpawnActor(0x19B, (s16)(*(u16 *)(t + q) + a), (s32)s1);
    } while (s0 < 8);
}


#include "common.h"

void func_8017EA24(void *a0)
{
    void *s0 = a0;
    s32 v0 = guess_AllocModelObject();

    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        s32 mode = CAST_SIGN(u16, (u8 *)s0, 0x70) & 3;
        s32 v1;
        s32 e;
        s32 argmode;
        s32 callarg0;

        ((Unkstruct_801202A0 *)s0)->unkFE.s = mode;
        v1 = mode;
        __asm__("" : "=r"(v1) : "0"(v1));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order

        if (v1 == 1)
            goto case1;
        if (v1 >= 2)
            goto check4;
        if (v1 == 0)
            goto case0;
        goto tail;

    check4:
        if (v1 >= 4)
            goto tail;
        goto case23;

    case0:
        func_8001C810(((Unkstruct_801202A0 *)s0)->unk20.p, (s32)D_801A2414);
        callarg0 = 0x19B;
        e = ((Unkstruct_801202A0 *)s0)->unk20.p;
        argmode = 2;
        goto shared;

    case1:
        func_8001C810(((Unkstruct_801202A0 *)s0)->unk20.p, (s32)D_801A20C4);
        callarg0 = 0x19B;
        e = ((Unkstruct_801202A0 *)s0)->unk20.p;
        __asm__("" : "=r"(e) : "0"(e));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
        argmode = 3;

    shared:
        {
            s32 t = *(s32 *)(e + 4);
            t |= 0x8040;
            *(s32 *)(e + 4) = t;
            guess_SpawnActor(callarg0, argmode, (s32)s0);
        }
        goto tail;

    case23:
        func_8001C2C4(((Unkstruct_801202A0 *)s0)->unk20.p);
        v0 = ((Unkstruct_801202A0 *)s0)->unk64;
        func_8001C1E4(((Unkstruct_801202A0 *)s0)->unk20.p, *(s32 *)(v0 + 0x20));
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = 0x90;
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_80189684 | 0x40000000;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x4400;
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk75 = 4;

    tail:
        if (((Unkstruct_801202A0 *)s0)->unkFE.s == 3) {
            ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_80189694 | 0x40000000;
        }

        v0 = CAST_SIGN(u16, (u8 *)s0, 0x70) & 0xFF0;
        ((Unkstruct_801202A0 *)s0)->extD.kcls_9dcd4c27736a.unk100 = v0;
        e = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v0 = *(s32 *)(e + 4) | 0x8000;
        *(s32 *)(e + 4) = v0;
        func_8012AD50(s0);
    }
}

#define SHARED_FN func_8017EBA8
#include "../shared/ov/cls_9dcd4c27736a.h"
#undef SHARED_FN


#include "common.h"

/* ------------------------------------------------------------------------------------------
 * func_8017EBE4  (ov_SC03_112, TU src/ov_SC03_112/ov_SC03_112_jr_8017C294.c)  -- MATCH, 153 ins
 *
 * Struct tags are deliberately FUNCTION-UNIQUE (…_8017EBE4) so this draft can be pasted into any
 * TU with zero declaration reconciliation: their bodies are byte-identical to the engine types
 * MATRIX2 / SVECTOR2 / Vec32 (src/shared/engine_types.h:836 / 998 / 1098), so a later cleanup pass
 * may swap them for those names, but nothing breaks if it doesn't.  (Wave law 8: keeping my own
 * name is safe; adopting a name while keeping my own layout is not.)
 * ------------------------------------------------------------------------------------------ */
   /* 32 bytes -- PsyQ MATRIX  */
     /*  8 bytes -- PsyQ SVECTOR */
     /* 16 bytes -- PsyQ VECTOR  */

/* callees -- every name read off the target .s relocation lines (law 1 / 1c) */

/* data -- guess_g_PlayerActor / D_80126B5C adopted VERBATIM from the destination TU (lines 55 / 363),
 * the rest declared in the rawest form and cast at the use site (law 4). */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");

/* --- GTE inline-asm macros -----------------------------------------------------------------
 * Same spelling the project already uses (see src/ov_SC06_008/ov_SC06_008_jr_8017C294.c).
 * `mvmva 1,0,0,0,0` (PsyQ rtv0tr, encoding 0x4A480012) has no gas mnemonic and
 * include/gte_macros.inc is an assembler-side macro file inline asm cannot reach, so it is
 * emitted as a .word. */






void func_8017EBE4(s32 a0)
{
    /* Declaration ORDER is load-bearing: MIPS frames grow upward from
     * STARTING_FRAME_OFFSET == outgoing_args_size (0x10), and expand_decl assigns slots in
     * declaration order, so this list reproduces the target's exact sp offsets. */
    Vec_8017EBE4  unused;   /* sp+0x10 -- dead 16-byte slot the target's frame reserves */
    SVec_8017EBE4 sv;       /* sp+0x20 */
    Vec_8017EBE4  vin;      /* sp+0x28 */
    Vec_8017EBE4  vout;     /* sp+0x38 */
    Vec_8017EBE4  res;      /* sp+0x48 */
    Mtx_8017EBE4  m;        /* sp+0x58 */
    s32 flag;                      /* sp+0x78 */
    s32 *g;
    s32 owner;
    s32 c;

    /* 32-byte aligned block move: 8x lw/sw in two groups of four (MAX_MOVE_REGS == 4).
     * The pseudo holding &m survives as $s1 and is reused for the three uses below. */
    m = *(Mtx_8017EBE4 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.p + 0x34);
    g = &guess_g_PlayerActor;

    if (CAST_SIGN(u16, a0, 0xFE) < 2) {
        /* D_801AB984 is a byte symbol, so this 8-byte struct copy has alignment 2 (< 4) and
         * output_block_move takes the lwl/lwr + swl/swr path, plus the `la` of the constant
         * source address (mips.c:2494 "global or static addresses" case). */
        sv = *(SVec_8017EBE4 *)D_801AB984;
        RotMatrixZ(((Unkstruct_801202A0 *)a0)->extD.kcls_9dcd4c27736a.unk100, &m);
        gte_SetRotMatrix(&m);
        gte_SetTransMatrix(&m);
        gte_ldv0(&sv);
        gte_rtv0tr();
        gte_stlvnl(&vout);
        gte_stflg(&flag);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = vout.a;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = vout.b;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = vout.c;
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk74) {
            vin.a = aD80126B5C_w;   /* TU declares D_80126B5C as u8 -- cast at the use */
            vin.b = D_80126B60;
            vin.c = D_80126B64;
            func_8012F0BC((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34), (s32 *)&vin, (s32 *)&res);
            if (CAST_SIGN(s16, a0, 0xA) >= -255) {
                if (CAST_WIDTH(u8, a0, 0x102) == 0) {
                    owner = ((Unkstruct_801202A0 *)a0)->unk64;
                    ((Unkstruct_801202A0 *)owner)->blkDC.f.extC.kSC03_112_8017EBE4.unkE0 += res.a >> 2;
                }
            }
        }
        func_80132784(a0, ((Unkstruct_801202A0 *)a0)->unk64, 0);
        if (((Unkstruct_801202A0 *)a0)->unk74) {
            /* The row offset is computed ARITHMETICALLY in the target (xori/sltiu/sll 4) and the
             * load uses the symbol+index form `lh v0, D_8018968C(v0)`.  Writing this as a plain
             * array subscript -- D_8018968C[(x == 3) * 8] -- makes gcc-2.7.2 expand the compare
             * in an address (EXPAND_SUM) context and if-convert it into a branch + `addiu a0,16`
             * instead, which costs 10 instructions.  Landing the boolean in its own s32 local
             * first forces the do_store_flag (xori/sltiu) form. */
            c = (((Unkstruct_801202A0 *)a0)->unkFE.s == 3);
            res.b = (*(s16 *)((s32)&D_8018968C[0] + (c << 4)) - 1) << 16;
            func_8012F1A4((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34), (s32)&res, (s32 *)&vout);
            g[1] = vout.a;
            g[2] = vout.b;
            g[3] = vout.c;
        }
    }
}

void func_8017EE48(s32 a0)
{
    s32 lim;
    s32 t;
    s32 u;

    if (CAST_SIGN(s16, a0, 0xA) < -0xFF)
        goto neg;

    if (*(s16 *)(D_80189674 + ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk70.s) == 0)
        return;

    lim = 0x100;
    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0)
        lim = 0xA0;

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_9dcd4c27736a.unkE0 = 0;

    if (*(s16 *)(D_80189674 + ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk70.s) > 0) {
        if (*(s16 *)(a0 + 0xDE) > -lim)
            *(s16 *)(a0 + 0xDE) -= 8;
    } else {
        if (*(s16 *)(a0 + 0xDE) < lim)
            *(s16 *)(a0 + 0xDE) += 8;
    }
    goto writereg;

neg:
    t = *(s16 *)(a0 + 0xDE);
    if (t < -2) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_9dcd4c27736a.unkE0 += 0x20000;
    } else if (t >= 3) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_9dcd4c27736a.unkE0 -= 0x20000;
    }
    t = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_9dcd4c27736a.unkE0;
    if (t < 0) {
        u = t + 0x8000;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_9dcd4c27736a.unkE0 = u;
        if (u > 0)
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_9dcd4c27736a.unkE0 = 0;
    } else if (t > 0) {
        u = t - 0x8000;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_9dcd4c27736a.unkE0 = u;
        if (u < 0)
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_9dcd4c27736a.unkE0 = 0;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val += ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_9dcd4c27736a.unkE0;

writereg:
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = *(u16 *)(a0 + 0xDE);
}


#include "common.h"

/* Same skeleton family as ov_SC03_006_jr_8017AE2C.c:func_801818D8 (banked twin):
 * two 4x u16 "vector" structs (x,y,z,w) built from an a1-relative record and
 * passed by address, repeatedly, to func_8012DEB8(a0, &p1, &p2). Here the whole
 * body is additionally gated on a byte flag at a0+0x74.
 *
 * `avg` MUST be u32: the 1st average is a purely signed expression (sra), but
 * calls 3/4 add a signed load to `avg`, and the u32 promotes the sum to
 * unsigned so gcc emits srl there. Addend order is `loaded + avg` (§189-B).
 *
 * §137 / §158 / §148-C — the last residual was a clean $s1<->$s2 swap between
 * the &p2 address pseudo and `avg`. Measured with `cc1 -dl -dg`:
 *
 *     allocno   R   L    pri = floor_log2(R)*R/L
 *     73 (a1)  10  54    0.5556
 *     74 (avg)  4  21    0.3810   <- allocated 2nd, took $s1
 *     83 (&p2)  6  42    0.2857   <- allocated 3rd, took $s2
 *     72 (a0)   7  52    0.2692
 *
 * The target needs the order 73, 83, 74, 72, i.e. `avg`'s priority pushed into
 * the narrow window (0.2692, 0.2857). The single zero-byte input-only keepalive
 * below moves `avg` to R=5 / L=37 -> 0.2703, which lands inside it; global.c
 * then allocates 73->$s0, 83->$s1, 74->$s2, 72->$s3. (L=35 -- the same asm one
 * statement earlier, still inside the `if` -- gives an EXACT 0.2857 tie that
 * allocno_compare breaks by allocno number, and the swap survives.)
 */

s32 func_8017EFAC(s32 a0, s32 a1) {
    Vec4h_8017EFAC p1;
    Vec4h_8017EFAC p2;
    s16 avg;

    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        p1.vx = p2.vx = *(u16 *)(a1 + 0x4);
        p1.vy = p2.vy = *(u16 *)(a1 + 0x8) - 0x10;
        p1.vz = *(u16 *)(a1 + 0xC);
        p2.vz = *(u16 *)(a1 + 0xE);
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
            return 1;
        }

        avg = (*(s16 *)(a1 + 0x4) + *(s16 *)(a1 + 0x6)) >> 1;
        p1.vx = p2.vx = avg;
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
            return 1;
        }

        p1.vx = p2.vx = (*(s16 *)(a1 + 0x4) + avg) >> 1;
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
            return 1;
        }

        p1.vx = p2.vx = (*(s16 *)(a1 + 0x6) + avg) >> 1;
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
            return 1;
        }

        p1.vx = p2.vx = *(u16 *)(a1 + 0x6);
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
            return 1;
        }
    }
    return 0;
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F0F4(s32 a0) {
    s32 v0;
    s32 v1;
    s32 s0;

    ((Unkstruct_801202A0 *)a0)->unk20.p = guess_AllocModelObject();
    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A1D6C);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(v1 + 4) = *(s32 *)(v1 + 4) | 0x8040;

    v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, v0, 0x28) = 0x1800180;
    s0 = guess_AllocModelObject();
    if (s0 != 0) {
        guess_InitModelObject(s0, (s32)D_801A25EC);
        ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x80;
        ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - 0xC0;
    }
    func_8017E9A0(a0);
    func_8012AD50((void *)a0);
}


#include "common.h"

extern u16 D_80126CAC;

void func_8017F1CC(s32 a0) {
    s16 dist;

    if (CAST_SIGN(u16, a0, 0xFE) < 2) {
        dist = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - D_80126CAC;
        if (dist < 0) {
            dist = -dist;
        }
        if (dist >= 0x801) {
            *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        } else {
            func_8017EE48(a0);
            *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= 0x7FFFFFFF;
            func_8017EBE4(a0);
        }
    } else {
        if (*(s32 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.p + 4) < 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x4400;
        func_8017EBE4(a0);
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 3) {
            if (func_8017EFAC(a0, (s32)D_80189694)) {
                D_80126B96 = 0x6001;
                D_80126B98 = 0x10;
            }
        }
        CAST_WIDTH(u8, a0, 0x102) = ((Unkstruct_801202A0 *)a0)->unk74;
    }
}

#define SHARED_FN func_8017F30C
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN


void func_8017F314(void)
{

    switch (D_801AD0C4) {
    case 0:
        func_8013C0F8((s32)&D_8019AA74);
        D_801ACE58 = 0;
        D_801AD0C4 = D_801AD0C4 + 1;
        break;
    case 1:
        func_8017D174((s32)&D_801AD0E0, (s32)&D_8019AA74, D_801ACE58, 0);
        D_801ACE58 = D_801ACE58 + 0x14;
        break;
    }
}

#define SHARED_FN func_8017F3B8
#include "../shared/ov/cls_874e4bd8bd2c.h"
#undef SHARED_FN




/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void guess_StartActorSequence(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   D_80185A54    : TU declares `extern u8 D_80185A54[];` (block scope, L3467).
 *                   Conformed; `(s32)D_80185A54` == `(s32)&D_80185A54`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_801896BC, func_8017F4D8, func_8017F3F4 : no other
 *                   declaration anywhere in the TU (func_8017F4D8 / func_8017F3F4
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_8017F3F4(s32 a0) {

    extern u8 D_80185A54[];
    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_801896BC)) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_StartActorSequence((s32 *)s0, (s32)D_80185A54);
        func_801788B8(s0, (s32)func_8017F4D8);
    }
}


void func_8017F458(void) {
}

void func_8017F460(void * arg0) {
    ((void (*)(void *, void *))func_80178CBC)(arg0, &D_801896F0);
    *(s16 *)((char *)arg0 + 0x2) = 0x3;
}

#define SHARED_FN func_8017F498
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8();

s32 func_8017F4D8(a0)
void *a0;
{
    if (((s32 (*)(s32))func_8012BD14)(((Unkstruct_801202A0 *)a0)->unk64) > 0x1000) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.s = 2;
    func_80178BF8();
    return (s32)func_80172710;
}



/* func_8017F534 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_8017F598((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017F534(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_8017F598)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_8017F598(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_8017F998(s0);
    sin_val = func_8017F8DC(s0);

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



void func_8017F6F8(u16 *r, s16 *m)
{
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_8017F998(r[0] & 0xFFF);
    sx = func_8017F8DC(r[0] & 0xFFF);
    cy = func_8017F998(r[1] & 0xFFF);
    sy = func_8017F8DC(r[1] & 0xFFF);
    cz = func_8017F998(r[2] & 0xFFF);
    sz = func_8017F8DC(r[2] & 0xFFF);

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



/* func_8017F8DC — quadrant-folded sine lookup over a 0x400-entry u16 table.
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
 * Q2's base is D_801A15F4 == D_801A25F4 - 0x1000: gcc folded the `- 0x800`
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


s16 func_8017F8DC(u32 a0)
{

    if (a0 < 0x400) {
        return D_801A25F4[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801A25F4[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801A25F4[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801A25F4[0xFFF - a0];
    }
}



/* func_8017F998 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801A25F4); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801A25F4)[a - 0x400]  ->  base ((s16 *)D_801A25F4)-0x800 = D_801A1DF4, index a*2
 *   ((s16 *)D_801A25F4)[a - 0xC00]  ->  base ((s16 *)D_801A25F4)-0x1800 = D_801A0DF4, index a*2
 * so no extra externs are needed for D_801A1DF4 / D_801A0DF4.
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


s32 func_8017F998(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_801A25F4)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801A25F4)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801A25F4)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801A25F4)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}


extern s32 func_8012C044(void*);

void func_8017FA44(s32 a0) {
    s32 *s0 = (s32 *)a0;
    u32 v0;
    u32 v1;
    u32 (*func_ptr)(void);

    v0 = CAST_SIGN(u16, (u8 *)s0, 2);
    v0 = v0 * 4;
    func_ptr = (u32 (*)(void))D_801A2F10[v0 / 4];
    func_ptr();

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (v0 == 0) {
        return;
    }

    v0 = CAST_SIGN(u32, (u8 *)s0, 0x20);
    v1 = *(u16 *)((u8 *)v0 + 0x2C);
    v1 = v1 | 0x10;
    *(u16 *)((u8 *)v0 + 0x2C) = v1;

    v0 = ((s32 (*)(s32))func_8012C044)(a0);
    v1 = 1;
    if (v0 != v1) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_107_8017D92C.unk102.s = (v0 = 1);
    func_80180FC0(a0);
}

void func_8017FAD0(s32 param_1) {
    if (guess_InitActorModel(param_1, (s32)&D_801A2E04) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_801A2E38;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0xFFFBDFD9;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100.s = 0x1000;
        ((Unkstruct_801202A0 *)param_1)->unkC4 |= 1;
        func_80143970(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    }
}

    void func_8017FB4C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_StartActorSequence((s32 *)a0, (s32)&D_801A7AAC);
    }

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
void func_8017FB7C(s32 a0) {

    s32 v;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_DistSqToPlayer(a0) <= 0x10000) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, (void *)&D_801A4B68);
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&(*(u8 *)D_801A7C94));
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

void func_8017FC4C(s32 a0) {
    *(s16 *)(a0 + 2) = 4;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&(*(u8 *)D_801A7C94));
    *(s32 *)(a0 + 0x1C) = rand() % 17 + 0x28;
    *(u16 *)(a0 + 0x52) = 0;
}

#define SHARED_FN func_8017FCC0
#include "../shared/ov/cls_4242396421c0.h"
#undef SHARED_FN

void func_8017FCF4(a0)
void *a0;
{
    s32 r;
    s32 rem;
    s32 h;
    s32 val;
    unsigned char *p;
    s32 pad[4];

    r = rand();
    p = &guess_g_PlayerRecord;
    rem = r % 1024;
    h = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    if (rand() & 1) {
        val = h + rem;
    } else {
        val = h - rem;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0 = val;
    guess_ClearVelocityAndSetGravity((s32)a0);
    ((void (*)(s32, void *))guess_StartActorSequence)((s32 *)a0, (s32)D_801A7D84);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0;
    if (p[0x36] == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    }
}




void func_8017FDB8(s32 arg0) {
    if (func_8012BD3C(arg0, 0x400, 0x20000) == 1) {
        if (guess_DistSqToPlayer(arg0) < 0x3001) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(arg0, 8);
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u +=
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12),
                          ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0, 0xA);
    }
    guess_SetForwardVelocity(arg0, ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
    func_80180E84(arg0, 0);
    if ((func_80180C88(arg0) != 0) && (guess_TickWaitTimer(arg0) != 0)) {
        func_80180BE0(arg0);
    }
}

void func_8017FE90(s32 arg0) {
    if (func_8012BDBC(arg0, 0x400) == 1) {
        if (guess_DistSqToPlayer(arg0) < 0x3001) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(arg0, 4);
        guess_SetForwardVelocity(arg0, ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
        func_80180E84(arg0, 1);
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0, 0xA);
        guess_SetForwardVelocity(arg0, ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
        func_80180E84(arg0, 0);
    }
    func_80180C88(arg0);
}

void func_8017FF70(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801A7E44);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    func_80180C1C(a0);
}

void func_8017FFB8(s32 a0) {
    s32 v;
    s32 flags;

    v = guess_TurnStepToTarget(a0, 0xA);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x20) != 0) {
        if ((u32)(((Unkstruct_801202A0 *)a0)->unk1C.s - 10) < 0xD) {
            func_80180A78(a0);
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0x16) {
            func_801809A0(a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x10) {
            ((void (*)(s32))func_80180AE4)(a0);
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
            func_80180C1C(a0);
        }
    }
}




/* func_801800E0 — entity state-kick #0xB.
 * Sets the state word at 0x02 to 0xB, hands the entity to the script runner
 * guess_StartActorSequence with table D_801A7C94, clears bit 3 of the flag word at 0xDC,
 * then picks the timer at 0x1C: a fixed 30 when bit 6 was set (also clearing
 * bit 6), otherwise rand() % 16 + 15. Finally, if func_8012BD3C(e,0x400,0x8000)
 * returns 0, bit 3 at 0xDC is set again.
 *
 * §71 sibling-first: func_80184D28 (same TU, same D_801A7C94 script table) is
 * the same `sh 0x2 / jal guess_StartActorSequence / jal rand / sw 0x1C` skeleton and pins
 * the widths: `sh` at 0x02, `sw` at 0x1C/0xDC, and the s16 store scheduled into
 * the jal delay slot.
 */

void func_801800E0(void *a0) {

    s32 flags;
    s32 cleared;
    s32 timer;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801A7C94);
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


void func_80180198(int param_1) {
    int v;

    if ((CAST_SIGN(u32, param_1, 0xDC) & 8) != 0) {
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x44;
    } else {
        v = guess_TurnStepToTarget(param_1, 8);
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + v;
        if (v == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
            return;
        }
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
    }
}


#include "common.h"

void func_80180228(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x10;
    func_801809A0(a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
}

    void func_8018026C(s32 arg0) {
        if (!guess_TickWaitTimer(arg0)) {
            func_80180AE4(arg0);
        }
    }


#define SHARED_FN func_801802A4
#include "../shared/ov/cls_3108fa41b0b5.h"
#undef SHARED_FN


void func_801802CC(s32 a0) {
    if (((Unkstruct_801802CC_3 *)a0)->unk76.s <= 0) {
        ((Unkstruct_801802CC_3 *)a0)->blkDC.f.unkDC.val |= 2;
    }
    ((Unkstruct_801802CC_3 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0;
    ((Unkstruct_801802CC_3 *)a0)->unk50.w.unk52.s = -0x30;
}

void func_801802FC(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == ((Unkstruct_801202A0 *)a0)->unk1C.s / 5 * 5) {
        func_801809A0(a0);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0xA;
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 != 0) {
        func_80180AE4(a0);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 - 1;
    }
}

void func_80180388(s32 param_1) {
    s32 temp_a0;
    s32 v1;
    u16 sp10[3];

    temp_a0 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    if (((Unkstruct_8001C9D0 *)temp_a0)->head.unk24.w == (s32)&D_801A4B78) {
        func_8001C924(temp_a0, &D_801A4B68);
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
        func_8018567C(param_1, sp10, 0);
    }
}


#include "common.h"

void func_80180440(s32 a0) {
    s32 v1;
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u += 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u += 0x40;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0x40;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        if (CAST_SIGN(s16, v1, 0x18) >= 0x1800) {
            CAST_WIDTH(u16, v1, 0x1C) = 0x1800;
            ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x1800;
            ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x1800;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xE) {
        func_801809A0(a0);
        v0 = 0xA;
    } else {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 == 0) {
            return;
        }
        func_80180AE4(a0);
        v0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 - 1;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = v0;
}


void func_80180530(s32 param_1) {
    s32 cond = ((Unkstruct_801202A0 *)param_1)->unkAA;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
    if (cond == 0) {
        s32 w = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
        s32 h = ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk18.u;
        w &= ~0x80;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = w;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100.s = h;
    } else {
        s32 h = ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk18.u;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val |= 0x80;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk104.s = h;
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

void func_80180588(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100.s;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk104.s;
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



#define SHARED_FN func_8018062C
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN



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

void func_8018063C(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 0x80) {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(p + 0x1C) = 0x1000;
            *(s16 *)(p + 0x18) = 0x1000;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val &= ~0x80;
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
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100.s - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}

void func_80180724(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801A6518);
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801A817C);
    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
}

void func_80180780(s32 a0) {
    s32 v0;
    u16 v2;

    
    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
        s32 mask;
        s32 ptr;
        s32 val;

        mask = 0x80000000;
        ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;  
        val = *(s32*)(ptr + 0x4);  
        val ^= mask;               
        *(s32*)(ptr + 0x4) = val;  
    }

    
    v0 = guess_TickWaitTimer(a0);
    if (v0 != 0) {
        
        v2 = guess_g_FrameCounter & 0x1F;
        if (v2 == 0) {
            func_80130D48(a0);
        }
        ((void (*)(s32))func_80180FC0)(a0);
    }
}


//   the beqz delay slot), so it is the FIRST statement, above the if; (3) both `*(s32*)(p+0x20)`
//   reads in arm A are written as separate expressions — the intervening `sh` to 0x10 blocks CSE,
//   which is why the target reloads 0x20 twice; (4) the tail compare is `iVar1 <= 0x8FFF`, NOT
//   Ghidra's `< 0x9000`: 0x9000 does not fit the signed 16-bit `slti` immediate, so gcc
//   materialises the bound with `ori $v1,$zero,0x8FFF` and emits the operand-reversed
//   `slt $v1,$v1,$v0` + `bnez` over the 0x51F assignment (write the constant as 0x8FFF).

void func_80180808(s32 param_1) {

    s32 iVar1;
    s32 uVar2;

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0;
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 2) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x2D;
        ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801A825C);
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk10.s = 0;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s =
            (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62 + 0x800) & 0xFFF;
        ((Unkstruct_801202A0 *)param_1)->unk50.w.unk52.s = 0;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
        func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.val, &D_801A6518);
        ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801A817C);
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
    }
    iVar1 = guess_DistSqToPlayer(param_1);
    uVar2 = 0x520;
    if (iVar1 <= 0x8FFF) {
        uVar2 = 0x51F;
    }
    guess_RequestSound(uVar2, 0);
}

void func_801808D8(s32 a0)
{
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x2) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x15) {
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u - 0x1E;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) ^= 0x80000000;
    }

    if (guess_TickWaitTimer(a0) != 0) {
        if ((guess_g_FrameCounter & 0x1F) == 0) {
            func_80130D48(a0);
        }
        ((void (*)(s32))func_80180FC0)(a0);
    }
}


#define SHARED_FN func_801809A0
#include "../shared/ov/cls_e25412c649dc.h"
#undef SHARED_FN

int func_80180A78(int a0) {
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 1) != 0) {
        return 0;
    }
    if (func_8012D5E4(a0, (int)D_801A2F40, (int)(D_801A2F40 + 8), 0x13) != 1) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 1;
    return 1;
}

/* §200 ALIAS ESCAPE (S56). The asm PROVES an s32 return -- every exit path writes $v0
 * (addu $v0,$zero,$zero at 0x80182828/0x8018283C/0x80182858; addiu $v0,$zero,1 at
 * 0x801828E8) -- but this TU already declares the symbol `void` at three sites, two of
 * them file-scope, with live callers. Only the LINK name has to agree: define the body
 * under a private C name carrying the real assembler name, and the existing void decls
 * stay valid for the callers. Same idiom as `extern void aF80137030(...) __asm__(...)`
 * already in ov_SC03_099/ov_SC06_008, applied to a DEFINITION rather than a decl. */
s32 aF8018280C(s32 a0) __asm__("func_80180AE4");

s32 aF8018280C(s32 a0) {
    s16 diff[3];
    s16 pointA[3];
    s32 flags;

    if (CAST_WIDTH(u16, a0, 0x5E) == 0x1E) {
        return 0;
    }
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x10) != 0) {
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
        guess_SetPlayerHit(1, 0x2001, 0, 0, (s32)pointA, (s32)diff);

        flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        flags |= 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags;
        return 1;
    }
    return 0;
}

#define SHARED_FN func_80180BE0
#include "../shared/ov/cls_04438baedb1f.h"
#undef SHARED_FN

void func_80180C1C(s32 a0) {
    if (func_8014CB1C() != 0) {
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

/* func_80180C88 — per-frame actor step for the ov_SC03_112 entity.
 *
 * Runs the shared movement helper func_8012CBA4(self); on state 2 it hands off to
 * func_80131E00(self, 0x12) and on state 0x1A to the overlay-local func_80180FC0;
 * otherwise it clears bit 0x40 of +0xDC, clamps +0x14 to 0x100000, then walks the
 * 0x60-entry / 0x10C-stride global entity table guess_g_ObjectTable looking for the first
 * live neighbour (slot alive at +0x0, flag at +0x58 set, not itself) that is within
 * 0x2400 of us; it pushes itself away along func_8012B6D4's bearing and commits the
 * new position only if func_8012CEB0 reports bit 0x2000.
 *
 * §71 sibling-first: func_8012CBA4 / func_80131E00 / func_8012ADE4 signatures are
 * copied VERBATIM from this TU's own func_8018128C block (L4722-L4730); func_80180FC0
 * from the TU's file-scope decl (L4213).  func_8012BC60 / func_8012B6D4 /
 * func_8012B0B4 / func_8012CEB0 / guess_g_ObjectTable are not declared anywhere in this TU;
 * the forms below are the fleet-majority shapes (cf. ov_SC06_018 func_80187320).
 *
 * Load-bearing constructs (do NOT "clean up"):
 *  1. NO SECOND WALKED POINTER — +0x6/+0xA/+0xE/+0x58 are all written as
 *     *(T *)(p + k) off the single biv `p`, so combine_givs merges the four
 *     DEST_ADDR givs onto ONE anchor (the +0xE one) => the target's
 *     `$s2 = $s0 + 0xE` with -0x8 / -0x4 / 0x0 / 0x4A displacements.
 *  2. do-while with `i++` BEFORE `p += 0x10C` — strength_reduce puts the reduced
 *     giv's addiu immediately before its biv's increment, giving the target's
 *     `addiu $s4,$s4,1` / `addiu $s2,$s2,0x10C` / (delay) `addiu $s0,$s0,0x10C`.
 *  3. `self4` and `sc` are REAL pre-loop locals, declared in the order
 *     (p, i, self4, sc) — that is the preheader emission order $s0/$s4/$s5/$s6
 *     (§190-A: source biv inits, then hoisted invariants, then reduced-giv inits).
 *  4. `s32 sp20[2]` — an EIGHT-byte func_8012B0B4 output buffer, the fleet's
 *     canonical shape; the >>16 half is read back as an arithmetic shift.
 */

struct Vec;

s32 func_80180C88(s32 param_1)
{

    u8 *p;
    s16 *self4;
    unsigned int *sc;
    s32 i;
    s32 st;
    s32 ang;
    s16 v10[4];  /* sp+0x10 */
    s16 v18[4];  /* sp+0x18 */
    s32 sp20[2]; /* sp+0x20 — func_8012B0B4 output */

    st = func_8012CBA4(param_1);
    if ((st & 0xff) == 2) {
        func_80131E00(param_1, 0x12);
        return 0;
    }
    if ((st & 0xff) == 0x1a) {
        func_80180FC0(param_1);
        return 0;
    }
    if ((st & 0x2000) == 0) {
        func_8012ADE4((u8 *)param_1);
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val &= ~0x40;
    if (0xfffff < ((Unkstruct_801202A0 *)param_1)->unk14.val) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x100000;
    }

    p = guess_g_ObjectTable;
    i = 0;
    self4 = (s16 *)(param_1 + 4);
    sc = (unsigned int *)sp20;
    do {
        if (((Unkstruct_801202A0 *)p)->unk0 != 0 && ((Unkstruct_801202A0 *)p)->unk58.s != 0 && (u8 *)param_1 != p) {
            if (func_8012BC60((VECTOR *)self4, (VECTOR *)(p + 4)) < 0x2400) {
                ang = func_8012B6D4(self4, (s16 *)(p + 4));
                func_8012B0B4(sc, ang, 0x61);
                v18[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                v18[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                v18[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                v18[0] += sp20[0];
                v18[2] += sp20[0] >> 16;
                v10[0] = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk3A.u;
                v10[1] = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk3E.u;
                v10[2] = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk42.u;
                if ((func_8012CEB0(v10, v18, 0) & 0x2000) == 0) {
                    func_8012ADE4((u8 *)param_1);
                    return 1;
                }
                ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = v18[0];
                ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = v18[1];
                ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = v18[2];
                /* §186 / law 10: the commit arm and the loop-exit arm SHARE the
                 * `return 1`.  Written as two `return 1`s, gcc schedules the
                 * `li $v0,1` into the commit block ahead of the last `sh` and
                 * jump2's cross-jump can no longer merge the suffix (128 ins,
                 * one too many).  Writing the shared tail explicitly in the
                 * source gives the target's `j .L80180E54` + `sh` delay slot. */
                goto done;
            }
        }
        i++;
        p += 0x10c;
    } while (i < 0x60);

done:
    return 1;
}


#include "common.h"

s32 func_80180E84(s32 a0, s32 a1) {
    s32 sp10[3];
    s32 sp20[3];
    s16 buf[8];

    sp20[1] = 0;
    sp20[0] = 0;
    sp20[2] = 0xFFF80000;

    ApplyMatrixLV(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34, (s32)sp20, (s32)sp10);

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;

    sp10[0] = sp10[0] + ((Unkstruct_801202A0 *)a0)->unk44.w.unk44;
    sp10[1] = sp10[1] + ((Unkstruct_801202A0 *)a0)->unk44.w.unk48;
    sp10[2] = sp10[2] + ((Unkstruct_801202A0 *)a0)->unk4C;

    sp10[0] = sp10[0] + CAST_WIDTH(s32, a0, 0x4);
    sp10[1] = sp10[1] + CAST_WIDTH(s32, a0, 0x8);
    sp10[2] = sp10[2] + CAST_WIDTH(s32, a0, 0xC);

    buf[4] = *(u16 *)((s32)sp10 + 0x2);
    buf[5] = *(u16 *)((s32)sp10 + 0x6);
    buf[6] = *(u16 *)((s32)sp10 + 0xA);

    func_8012CEB0(&buf[0], &buf[4], 0);

    if (CAST_SIGN(s16, a0, 0xA) > *(s16 *)&buf[5]) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8 = 0xFFF80000 - (a1 << 19);
        return 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8 = 0xFFFE0000 - (a1 << 17);
        return 0;
    }
}

#define SHARED_FN func_80180FC0
#include "../shared/ov/cls_7d23846950fc.h"
#undef SHARED_FN


extern s32 func_8012C044(void *);

void func_80181054(void *a0)
{
    void *s0;
    u16 v0;
    s32 result;

    s0 = a0;
    v0 = CAST_SIGN(u16, (u8 *)s0, 2);
    D_801A83E8[v0]();

    func_80182944(s0);
    v0 = CAST_SIGN(u16, (u8 *)s0, 0x70);
    if (v0 & 1)
        goto L_end;

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (!v0)
        goto L_end;

    result = func_8012C044(s0);
    if (result != 1)
        goto L_end;

    func_8018290C(s0);

L_end:
    return;
}


#include "common.h"

/* Sibling pattern for the guess_InitActorModel(a0, &D_xxx) gate + s0+0xC0/s0+0x2 flag
 * writes is func_8017F3F4 in this same TU (ov_SC03_112_jr_8017C294.c, ~L3892):
 * it declares the target-only data symbol as `extern M2C_UNK D_xxx;` and passes
 * `(s32)&D_xxx` as the gate's second arg. Followed here for D_801A827C.
 *
 * guess_InitActorModel(s32,s32)->s32   : TU decl at L3911 (verbatim, adopted).
 * guess_InitObjectKind6(int,void*)      : TU decl at L1818 (verbatim, adopted); defined
 *                                 void at src/800.c:5936 as (s32,s32) -- the TU's
 *                                 own extern spelling wins per law 2/8.
 * guess_AllocSpriteObjectHigh(void)->s32, func_80143994(s32,s32)->s32, guess_HideObjectModel(u8*)->void
 *   : not declared in this TU; typed by the majority project-wide spelling.
 */

extern M2C_UNK D_801A82F8;

void func_801810E4(s32 a0) {
    s32 s0;
    s32 v1;
    u16 v0;

    if (guess_InitActorModel(a0, (s32)&D_801A827C)) {
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x30;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(void *, v1, 0x80) = &D_801A82B0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_108_8017F0B0.unkE8 = 0x40;
        s0 = (s32)guess_AllocSpriteObjectHigh();
        if (s0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
            guess_InitObjectKind6((int)s0, (void *)&D_801A82F8);
            *(s16 *)(s0 + 0x18) = 0x555;
            *(s16 *)(s0 + 0x1A) = 0x555;
            *(s32 *)(s0 + 0x4) |= 0x50000000;
        }

        v0 = CAST_SIGN(u16, a0, 0x70);
        if (v0 & 0x2) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
            ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
            CAST_SIGN(void *, a0, 0xBC) = &D_801A8348;
            ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x249D;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
            guess_HideObjectModel((u8 *)a0);
            return;
        }

        if (v0 & 0x1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0x5FFF;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
            CAST_SIGN(void *, a0, 0xBC) = &D_801A8348;
            ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x249D;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
        }

        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143994(a0, 0x1000);
    }
}


#define SHARED_FN func_80181240
#include "../shared/ov/cls_b6ccd7c343f8.h"
#undef SHARED_FN

void func_8018128C(s32 param_1)
{
    extern void func_80182858(s32);

    s32 sVar1;
    s32 iVar1;
    s32 pad[4];

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80182858(param_1);
        return;
    }

    sVar1 = rsin((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_112_80181054.unkE4 << 6) & 0x7c0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = (sVar1 >> 1) + 0x800;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0: {
        s32 d = 0x1000 - sVar1;
        s32 arg1;

        if (d >= 0) {
            arg1 = -0x8000 - (d << 4);
        } else {
            arg1 = -0x8000 - ((sVar1 - 0x1000) << 4);
        }
        guess_SetForwardVelocity(param_1, arg1);
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            func_80182858(param_1);
            return;
        }
        if ((iVar1 & 0x6000) == 0) {
            func_8012ADE4((u8 *)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_112_80181054.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800;
        } else if (--((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_112_80181054.unkE8 == 0) {
            s32 nVar;
            s32 sVar2;
            s32 uVar2;

            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
            nVar = rand() % 1024;
            sVar2 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
            if (rand() & 1) {
                uVar2 = sVar2 + nVar;
            } else {
                uVar2 = sVar2 - nVar;
            }
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_112_80181054.unkE0 = uVar2;
        }
        break;
    }

    case 1: {
        s32 ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_112_80181054.unkE0, 0x14);
        s32 ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        s32 d = 0x1000 - sVar1;
        s32 arg1;

        ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u + ret;
        if (d >= 0) {
            arg1 = -(d << 4) - 0x4000;
        } else {
            arg1 = -((sVar1 - 0x1000) << 4) - 0x4000;
        }
        guess_SetForwardVelocity(param_1, arg1);
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            func_80182858(param_1);
            return;
        }
        if ((iVar1 & 0x6000) == 0) {
            func_8012ADE4((u8 *)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_112_80181054.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800;
        } else if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_112_80181054.unkE8 = 0x40;
        }
        break;
    }

    case 2: {
        s32 ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_112_80181054.unkE0, 0xa);
        s32 ptr;

        if (ret == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        }
        ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u + ret;
        break;
    }

    case 3:
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            func_80182858(param_1);
            return;
        }
        if ((iVar1 & 0x2000) != 0) {
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetForwardVelocity(param_1, 0xFFFD8000);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            break;
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x3c) {
            func_80131E00(param_1, 0xd);
        }
        break;
    }

    if (func_8012BD3C(param_1, 0x400, 0x24000) == 1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
    }
    if (0x100000 < ((Unkstruct_801202A0 *)param_1)->unk14.val) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x100000;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_112_80181054.unkE4 += 1;
}


#include "common.h"

void func_801815E4(s32 param_1)
{
    extern void func_80182858(s32 a0);

    s32 dist;
    s32 angle;
    s32 iVar1;
    s32 a1;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80182858(param_1);
        goto end;
    }

    dist = guess_DistSqToPlayer(param_1);
    if (func_8012BDBC(param_1, 0x400) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        goto end;
    }
    if (dist > 0x24000) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        goto end;
    }
    if (dist < 0x4001) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
        goto end;
    }

    angle = rsin((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 << 7) & 0x780);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = (angle >> 1) + 0x800;
    iVar1 = guess_TurnStepToTarget(param_1, 0xa);
    {
        s32 ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        s32 v = ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u + iVar1;
        ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u = v;
        if (0x1000 - angle >= 0) {
            a1 = 0xFFFF0000 - ((0x1000 - angle) << 7);
        } else {
            a1 = 0xFFFF0000 - ((angle - 0x1000) << 7);
        }
    }
    guess_SetForwardVelocity(param_1, a1);
    iVar1 = func_8012CBA4(param_1);
    if ((iVar1 & 0x6000) == 0) {
        func_8012ADE4((u8 *)param_1);
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 += 1;

end:
    return;
}

#define SHARED_FN func_8018172C
#include "../shared/ov/cls_1a8ff18bfb76.h"
#undef SHARED_FN

