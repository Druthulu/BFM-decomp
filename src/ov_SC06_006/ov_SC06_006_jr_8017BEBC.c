#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_006.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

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

#define SHARED_FN func_8017CD9C
#define SHARED_SLOT D_801857E8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CDD8
#define SHARED_SLOT func_8017D0AC
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017CE1C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE40
#define SHARED_SLOT D_801857F0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_8017CE7C(void *a0) {
    s32 *base = &guess_g_PlayerActor;
    u8 b;
    func_8014706C(base);
    func_8014708C(base);
    func_801472C8((void *)base);
    b = ((Unkstruct_8017CE7C_3 *)a0)->unk15;
    ((Unkstruct_8017CE7C_3 *)a0)->unk28 = 10;
    do {  // !FAKE: do-while
        b += 1;
        ((Unkstruct_8017CE7C_3 *)a0)->unk15 = b;
    } while (0);
    return 0;
}

#define SHARED_FN func_8017CEE0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


#define SHARED_FN func_8017CF5C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF7C
#define SHARED_SLOT D_80185804
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017CFB8(void *arg0)
{
    D_801F8070 = 0;
    func_8014706C(arg0);
    func_8014708C(arg0);
    func_801472C8(arg0);
    func_80171990(arg0);
}

void func_8017D000(u8 *arg0)
{
    if ((D_801F8070 == 0) && ((guess_g_FrameCounter & 0x3F) == 0)) {
        func_80154B7C(arg0, (s32)&D_800D5F14);
    }
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017D04C(s32 arg0) {
    s32 *base = &guess_g_PlayerActor;

    D_801F8070 = arg0;
    switch (arg0) {
    case 0:
        func_80154B7C((u8 *) base, (s32) &D_800D5F14);
        break;
    case 1:
        func_80154B7C((u8 *) base, (s32) &D_800D5FD4);
        break;
    }
}

#define SHARED_FN func_8017D0AC
#define SHARED_SLOT D_801857FC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D0D4
#define SHARED_SLOT D_8018580C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D0FC(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_801F8AEC = 0x10C;
    D_80126954 = 0x10C;
    D_8012695C = 0x10C;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D19C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D19C(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017D19C
#define SHARED_SLOT D_80185810
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D1D8(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D1D8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D1D8 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_80185814[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D278(a0, &sp10.vx);
}


#include "common.h"

/* decl_prior: TU declares func_8017D278(s32 param_1, s16 *param_2) at
   src/ov_SC06_006/ov_SC06_006_jr_8017BEBC.c:3275 (law 3 — adopted verbatim). */

/* TU-existing declarations (law 2), copied verbatim: */

/* func_80012ABC: NOT declared anywhere in this TU. Fleet-modal spelling
   (n=551, decl_prior) — matches the twin's own fallback spelling too. */

/* Fresh global, not previously declared anywhere in the tree; raw s32 word
   copied straight into an s32 struct field (lw/sw, no narrowing). */

/* local shapes for the sp-frame locals (mirrors shared/engine_types.h's
   MATRIX / SVECTOR layouts; declared locally since common.h here doesn't
   pull in engine_types.h) */
   /* 0x20; .t @ +0x14 */
      /* 0x08 */

void func_8017D278(s32 param_1, s16 *param_2)
{
    Mtx_8017D278 mtx;    /* sp+0x10 */
    Sv_8017D278 vec;     /* sp+0x30 */
    Sv_8017D278 out;     /* sp+0x38 */

    *(s32 *)(param_1 + 8) = D_801F8AEC;
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1a) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1a), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1c) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1c), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2e), 0x10);
    *(s16 *)(param_1 + 0x2a) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2a), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2c) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2c), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4c) = (s32)*(s16 *)(param_1 + 0x2a) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2c) + (s32)param_2[2];

    RotMatrixZYX(param_1 + 0x18, (s32)&mtx);

    mtx.t[0] = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    mtx.t[1] = (s32)*(s16 *)(param_1 + 0x2a) + (s32)param_2[1];
    mtx.t[2] = (s32)*(s16 *)(param_1 + 0x2c) + (s32)param_2[2];

    vec.vx = 0;
    vec.vy = 0;
    vec.vz = (s16)*(s32 *)(param_1 + 0x10);

    guess_RotTransSVWithMatrix((s32)&mtx, (s32)&vec, (s32)&out);

    *(s32 *)(param_1 + 0x3c) = (s32)out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)out.vz;
}

void func_8017D400(void) {
    func_8013C938();
}

s32 func_8017D420(void) {
    return 0x96;
}

void func_8017D428(a0)
u8 *a0;
{
    *(s16 *)(a0 + 0x2) = 0x1;
    func_801800B8(&D_8018597C);
    func_8017D04C(0);
}

void func_8017D460(u8 *a0) {
    *(s16 *)(a0 + 0x2) = 0x2;
    func_801800B8(&D_801859C8);
}

void func_8017D490(u8 *a0) {
    *(s16 *)(a0 + 0x2) = 0x3;
    func_801800B8(&D_80185A24);
}

    void func_8017D4C0(s16 *a0) {
        *(s16 *)((char *)a0 + 0x2) = 0x4;
        func_801800B8(&D_80185A80);
    }

void func_8017D4F0(u8 *a0) {
    *(s16 *)(a0 + 0x2) = 0x5;
    ((void (*)(s32))func_801800B8)((s32)&D_80185AD8);
    ((void (*)(s32))func_8001AAA0)(0x99);
}

void func_8017D528(s16 *a0) {
    *(s16 *)((char *)a0 + 0x2) = 0x6;
    func_801800B8(&D_80185B2C);
}

void func_8017D558(u8 *a0) {
    *(s16 *)(a0 + 2) = 7;
    func_801800B8(&D_80185B60);
    D_801F8094 = D_801F8094 + 1;
}

    void func_8017D5A0(s16 *param) {
        param[1] = 0x8;
        func_801800B8(&D_80185B94);
    }

    void func_8017D5D0(s16 *a0) {
        *(s16 *)((char *)a0 + 0x2) = 0x9;
        func_801800B8(&D_80185BC0);
    }

void func_8017D600(u8 *a0) {
    *(s16 *)(a0 + 0x2) = 0xA;
    func_801800B8(&D_80185BEC);
    D_801F8094 = D_801F8094 + 1;
    func_8017D04C(1);
}

void func_8017D650(u8 *a0) {
    *(s16 *)(a0 + 0x2) = 0xB;
    func_801800B8(&D_80185C18);
    func_8017D04C(0);
}

void func_8017D688(u8 *a0) {
    *(s16 *)(a0 + 2) = 12;
    func_801800B8(&D_80185C64);
    D_801F8094 = D_801F8094 + 1;
}

void func_8017D6D0(s16 *a0) {
    *(s16 *)((char *)a0 + 0x2) = 0xD;
    func_801800B8(&D_80185C98);
}

    void func_8017D700(s16 *a0) {
        *(s16 *)((char *)a0 + 0x2) = 0xE;
        func_801800B8(&D_80185CE4);
    }


#include "common.h"

void func_8017D730(void) {
    s32 a0;
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:flow-unused-result
    s32 v1;
    s32 t;
    s32 rem;

    if (!func_8018034C()) {
        func_8017F7C4((s32)&D_80185AFC);
    }

    func_8017FECC(7);
    func_8017FECC(9);

    a0 = D_801F8084;
    if (a0 == 0x5A) {
        D_801F8094 = D_801F8094 + 1;
    }

    if (D_80185CF8 < a0) {
        rem = a0 % D_80185CFC;
        if (rem == D_80185D00) {
            t = ((a0 - 0x171) << 12) / 81;
            v0 = (t * 96) >> 12;
            v1 = 0x7F - v0;
            if (v1 < 0x1F) {
                v1 = 0x1F;
            }
            a0 = 0x406;
            if (v1 >= 0x80) {
                v1 = 0x7F;
            }
            guess_RequestSound(a0, (u16)(v1 | 0x1000));
        }

        a0 = D_801F8084;
        rem = a0 % D_80185CFC;
        if (rem == D_80185D04) {
            t = ((a0 - 0x171) << 12) / 81;
            v0 = (t * 96) >> 12;
            v1 = 0x7F - v0;
            {
                s32 cmp = (v1 < 0x1F);
                __asm__ __volatile__("" :: "r"(cmp));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus10) wall:flow-unused-result
            }
            {
                register s32 tmp3 __asm__("$3") = 0x1F;  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus10) wall:flow-unused-result
                __asm__ __volatile__("" :: "r"(tmp3));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus10) wall:flow-unused-result
            }
            guess_RequestSound(0x407, 0);
        }
    }
}

void func_8017D90C(u8 *a0) {
    *(s16 *)(a0 + 0x2) = 0xf;
    ((void (*)(s32))func_801800B8)((s32)&D_80185D28);
    ((void (*)(s32))func_8001AAA0)(0x9A);
}

    void func_8017D944(s16 *param) {
        param[1] = 0x10;
        func_801800B8(&D_80185D94);
    }

void func_8017D974(u8 *a0) {
    *(s16 *)(a0 + 0x2) = 0x11;
    func_801800B8(&D_80185DE8);
    func_8017F2A0();
}

void func_8017D9AC(u8 *a0) {
    *(s16 *)(a0 + 0x2) = 0x12;
    ((void (*)(s32))func_801800B8)((s32)&D_80185E14);
    ((void (*)(s32))func_8001AAA0)(0x9B);
}

extern void func_80015D4C(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8);

void func_8017D9E4(void) {
    s32 pad[2];
    s32 i;
    s32 r;
    s32 g;
    s32 b;
    s16 *p;

    i = 0;
    p = D_80185E28;
    if (D_80185E3A > 0) {
        do {
            func_801437D8((s32)D_80185E40, (s32)p, (s32)(p + 4), *(u16 *)(p + 8));
            i++;
        } while (i < *(s16 *)(p + 9));
    }
    r = *(u8 *)((s32)p + 0x14);
    g = *(u8 *)((s32)p + 0x15);
    b = *(u8 *)((s32)p + 0x16);
    func_80015D4C(0, 0, 0xA0, 0x78, r, g, b, 0xF00, 2);
}

void func_8017DA8C(void *param_1)
{
    ((void (*)(void *))D_80185E90[*(u16 *)((s32)param_1 + 2)])((void *)param_1);
    ((void (*)(void))func_8017F5D0)();
    ((void (*)(void))func_8017F3E8)();
    ((void (*)(void))func_8017F8CC)();
    D_801F8080 = D_801F8080 + 1;
    D_801F8084 = D_801F8084 + 1;
    D_801F8088 = D_801F8088 + 1;
    if (D_801F80A8 == 0 && func_800CF8B4() != 0 &&
        ((s16)func_80014C54(0, 0, 0x800) != 0 || (s16)func_80014C54(0, 0, 0x40) != 0)) {
        D_801F80A8 = 1;
        ((void (*)(s32))func_800D1724)((s32)&D_801857BC);
        ((void (*)(void))func_801379D8)();
    }
}
