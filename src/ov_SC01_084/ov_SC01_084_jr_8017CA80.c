#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_084.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern void func_80013F3C(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800D0C48(s32 a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017CA80 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017CA80__t67f11bf2.h"


void func_8017D960(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x1F4;
    D_8012695C = 0x320;
    guess_g_MainCameraPitchTarget = 0x60;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0x18;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = -0x7D;
    guess_SetMainCameraHandler((s32)func_8017DD2C, 0);
    func_8017DD2C(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
}


void func_8017DA00(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    Unkstruct_80126948 *cam = ((u8 *)guess_g_MainCamera);

    *(Unkstruct_80126948 *)D_8011F920 = *(Unkstruct_80126948 *)cam;
    cam->unk8.v0.unk8 = 500;
    cam->unkC.v0.unkC.val = 500;
    guess_SetMainCameraHandler((s32)func_8017DD2C, 1);
    func_8017DD2C(cam);
    func_8012A094((s32)cam);
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

/* $v0 at exit: leftover of void func_8012A094; no byte-neutral return: `return 0;` inserts `move v0,zero` at +0x48 (+1 insn), ov_SC01_084 objdump */
s16 func_8017DA9C() {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126950 = 0x1f4;
    D_80126954 = 0x1f4;
    guess_SetMainCameraHandler((s32)func_8017DD2C, 2);
    func_8017DD2C(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
}


void func_8017DAF8(void)
{
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    Blk16_956C *src;
    Blk16_956C *dst;
    Blk16_956C *end;

    dst = (Blk16_956C *)&guess_g_MainCamera;
    src = (Blk16_956C *)D_8011F920;
    end = src + 10;
    do {
        *dst = *src;
        src++;
        dst++;
    } while (src != end);
    ((Unkstruct_80126948 *)dst)->unk0 = *(s32 *)src;
}

void func_8017DB44(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126950 = 0x190;
    D_80126954 = 0x190;
    guess_SetMainCameraHandler((s32)func_8017DD2C, 3);
    func_8017DD2C(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
}


extern s8 D_8012694C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017DBA0(void) {
    D_8012694C = 4;
    D_8012695C = 0x258;
    guess_g_MainCameraPitchTarget = -0xE3;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
}

    extern s8 D_8012694C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    void func_8017DBDC(void) {
        D_8012695C = 0x320;
        D_8012694C = 0;
        guess_g_MainCameraPitchTarget = 0x60;
    }


void func_8017DC04(void)
{
  extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
  extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
  extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
  extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
  extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

  ((void (*)(void *))func_80174E9C)(&D_801B67C8);
  D_80126950 = 500;
  D_80126954 = 500;
  D_8012695C = 800;
  guess_g_MainCameraPitchTarget = 0x60;
  guess_g_MainCameraYawTarget = 0x800;
  guess_g_MainCameraRefOffsetTargetX = 0x18;
  guess_g_MainCameraRefOffsetTargetY = -0x80;
  guess_g_MainCameraRollTarget = 0;
  guess_g_MainCameraRefOffsetTargetZ = -0x7D;
  func_8017DD2C(((u8 *)guess_g_MainCamera));
  func_8012A094((s32)((u8 *)guess_g_MainCamera));
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017DCAC(void)
{
    D_80126954 = 0x1F4;
    D_8012695C = 0x320;
    guess_g_MainCameraPitchTarget = 0x60;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0x18;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = -0x7D;
    ((void (*)(void (*fn)(void *), int))guess_SetMainCameraHandler)(func_8017DD2C, 0);
}

void func_8017DD2C(void *a0) {
    D_8018A294[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

void func_8017DD68(s32 param_1) {
    s32 angle;
    s32 delta;

    angle = ratan2(*(s16 *)&guess_g_PlayerPosX, *(s16 *)&guess_g_PlayerPosZ) & 0xFFF;
    delta = angle - 0x400;

    *(s16 *)(param_1 + 0x2e) = rsin(delta) / 32;
    *(s16 *)(param_1 + 0x32) = rcos(delta) / 32;

    func_8017DECC(param_1, angle);
}


void func_8017DDFC(s32 *a0) {
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk3C = 0x380;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk40 = -0x200;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk44 = 0;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk48 = 0;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk4C = -0x440;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk50 = 0;
    }


void func_8017DE24(s32 *a0) {
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk3C = 0x140;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk40 = -0x880;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk44 = -0x140;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk48 = 0;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk4C = -0x440;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk50 = 0;
    }


void func_8017DE50(s32 *a0) {
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk3C = 0x409;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk40 = -0x840;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk44 = 0x1df;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk48 = 0x129;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk4C = -0x592;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk50 = 0x36;
    }


#include "common.h"

void func_8017DE84(s32 param_1) {
    func_8017DECC(param_1, ratan2(*(s16 *)&guess_g_PlayerPosX, *(s16 *)&guess_g_PlayerPosZ) & 0xFFF);
}


#include "common.h"

/* Local aliases of the PsyQ MATRIX / SVECTOR layouts (src/shared/engine_types.h:1168,997).
 * Uniquely named on purpose (§183.1 law 8): match_one's standalone -Iinclude compile cannot
 * reach src/shared/, and the destination TU already pulls the canonical typedefs in via
 * "../shared/engine_core.h" — identical layout, so keeping our own name collides with nothing. */
   /* 0x20; .t @ +0x14 */
       /* 0x08 */

/* TU-verified declarations (src/ov_SC01_084/ov_SC01_084_jr_8017CA80.c) */
extern void func_80013F3C(s32 a0);

/* not present in the destination TU; sibling TU ov_SC01_084_jr_801789AC.c spells it this way */

/* $v0 at exit: lh $v0, 0x3C($sp) at ov_SC01_084:0x8017E09C; no byte-neutral return: `return 0;` moved `lh v1,60(sp)` at +0x1D0, ov_SC01_084 objdump */
s32 func_8017DECC(s32 param_1, s32 param_2)
{
    Mtx_8017DECC mtx;    /* sp+0x10 */
    Sv_8017DECC vec;   /* sp+0x30 */
    Sv_8017DECC out;   /* sp+0x38 */
    Sv_8017DECC rot;   /* sp+0x40 */

    *(s32 *)(param_1 + 8) = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 8), (s32)*(s16 *)(param_1 + 0xc), 4);
    *(s32 *)(param_1 + 0x10) = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1a) = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)*(s16 *)(param_1 + 0x1a), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1c) = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)*(s16 *)(param_1 + 0x1c), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2e), 0x10);
    *(s16 *)(param_1 + 0x2a) = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x2a), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2c) = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x2c), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)(s16)guess_g_PlayerPosX;
    *(s32 *)(param_1 + 0x4c) = (s32)*(s16 *)(param_1 + 0x2a) + (s32)(s16)guess_g_PlayerPosY;
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2c) + (s32)(s16)guess_g_PlayerPosZ;

    rot.vx = *(u16 *)(param_1 + 0x18);
    rot.vy = *(u16 *)(param_1 + 0x1a) + param_2;
    rot.vz = *(u16 *)(param_1 + 0x1c);

    func_80013F3C((s32)&mtx);
    func_800123F0((s32)&mtx, (s32)rot.vz);
    func_80012558((s32)&mtx, (s32)rot.vy);
    func_800126C4((s32)&mtx, (s32)rot.vx);

    mtx.t[0] = (s32)*(s16 *)(param_1 + 0x28) + (s32)(s16)guess_g_PlayerPosX;
    mtx.t[1] = (s32)*(s16 *)(param_1 + 0x2a) + (s32)(s16)guess_g_PlayerPosY;
    mtx.t[2] = (s32)*(s16 *)(param_1 + 0x2c) + (s32)(s16)guess_g_PlayerPosZ;

    vec.vx = 0;
    vec.vy = 0;
    vec.vz = (s16)*(s32 *)(param_1 + 0x10);

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&mtx, (s32)&vec, (s32)&out);

    *(s32 *)(param_1 + 0x3c) = (s32)out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)out.vz;
}

void func_8017E0C0(void *a0) {
    D_8018A2F8[((Dst *)a0)->unk15]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (simple two-call wrapper, $s0 holds param across calls by default regalloc)

s32 func_8017E0FC(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017E290, 0x1000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

#define SHARED_FN func_8017E14C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017E170(void *a0) {
    D_8018A300[((Dst *)a0)->unk15]();
}

extern void func_800D0C48(s32 a0);

s32 func_8017E1AC(s32 param_1)
{
    guess_RequestSound(0x1c, 0);
    func_8001BFD0();
    func_800D0C48(2);
    guess_RequestSound(7, 0);
    ((void (*)(void *, s32))func_8016EDEC)(func_8017E524, 0x1000000);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}


#define SHARED_FN func_8017E21C
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

s32 func_8017E224(s32 param_1)
{
    guess_RequestSound(0x1D, 0);
    func_800D1E28();
    *(u8 *)(param_1 + 0x15) = *(u8 *)(param_1 + 0x15) + 1;
    return 0;
}

#define SHARED_FN func_8017E270
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017E290(void *a0) {
    D_8018A47C[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}

void func_8017E2CC(int param_1)
{
    s8 sVar1;

    func_8016F398();
    if (KR_AS(s32, func_800CF854)() != 0) {
        sVar1 = 3;
    } else {
        func_8017DC04();
        guess_SetAnimScript((s32 *)param_1, (s32)&D_800D5A34);
        func_8014706C((void *)param_1);
        sVar1 = ((Unkstruct_80126B58 *)param_1)->unk214.u + 1;
    }
    ((Unkstruct_80126B58 *)param_1)->unk214.u = sVar1;
}

void func_8017E334(void *arg0) {
    if (D_80126980 & 0x8000) {
        ((Unkstruct_80126B58 *)arg0)->unk20C.s = 0;
        ((Unkstruct_80126B58 *)arg0)->unk198 = guess_OpenTextWindow(((Unkstruct_80126B58 *)arg0)->unk198);
        (((Unkstruct_80126B58 *)arg0)->unk214.u)++;
    }
}

void func_8017E384(int param_1)
{
    switch (((Unkstruct_80126B58 *)param_1)->unk20C.s) {
    case 0:
        if (func_8016F410(0) != 0) {
            guess_SetAnimScript((s32 *)param_1, (s32)&D_8018A310);
            ((Unkstruct_80126B58 *)param_1)->unk20E.s = 0;
            ((Unkstruct_80126B58 *)param_1)->unk20C.s = CAST_SIGN(u16, param_1, 0x20C) + 1;
        }
        break;
    case 1:
        if (((((Unkstruct_80126B58 *)param_1)->unkB8.u & 0x8000) != 0) && (((Unkstruct_80126B58 *)param_1)->unk20E.s == 0)) {
            ((Unkstruct_80126B58 *)param_1)->unk20E.s = 1;
            guess_SetAnimScript((s32 *)param_1, (s32)&D_8018A410);
        }
        if (func_8016F410(1) != 0) {
            guess_SetAnimScript((s32 *)param_1, (s32)&D_8018A390);
            ((Unkstruct_80126B58 *)param_1)->unk20C.s = CAST_SIGN(u16, param_1, 0x20C) + 1;
        }
        break;
    case 3:
        if (func_8016F410(2) != 0) {
            guess_SetAnimScript((s32 *)param_1, (s32)&D_800D59EC);
            ((Unkstruct_80126B58 *)param_1)->unk20C.s = CAST_SIGN(u16, param_1, 0x20C) + 1;
        }
        break;
    case 2:
    case 4:
        if ((((Unkstruct_80126B58 *)param_1)->unkB8.u & 0x8000) != 0) {
            guess_SetAnimScript((s32 *)param_1, (s32)&D_800D5A34);
            ((Unkstruct_80126B58 *)param_1)->unk20C.s = CAST_SIGN(u16, param_1, 0x20C) + 1;
        }
        break;
    case 5:
        break;
    }

    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        ((Unkstruct_80126B58 *)param_1)->unk4D = ((Unkstruct_80126B58 *)param_1)->unk4D - 1;
        ((Unkstruct_80126B58 *)param_1)->unk214.u = ((Unkstruct_80126B58 *)param_1)->unk214.u + 1;
    }
}

void func_8017E4E4(s32 arg0)
{
    s32 s0;

    s0 = arg0;
    func_8017DCAC();
    ((void (*)(s32))func_8016F0E4)(s0);
    ((void (*)(s32))func_80165770)(s0);
    ((void (*)())func_80175414)();
}

void func_8017E524(void *a0) {
    D_8018A48C[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}

    void func_8017E560(u8 *a0) {
        u8 *p = a0;
        func_80175454();
        *(u8 *)(p + 0x214) += 1;
    }

void func_8017E598(void *arg0) {
    Blk8 buffer;

    buffer = D_801C60B8;
    if (func_80171D78((s32)arg0, (s32)&buffer)) {
        (((Unkstruct_80126B58 *)arg0)->unk214.u) += 1;
    }
}

void func_8017E608(u8 *a0) {
    s32 v0;
    s32 s1;
    s32 t;
    v0 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    s1 = func_80012B04(CAST_SIGN(s16, v0, 0x12), 0xB1C, 4);
    if ((s16)s1 == 0) {
        guess_SpawnSmallObjectAtOrigin(25, (s32)a0, 0x4BB04BC, 0);
        func_8017DB44();
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
        ((Unkstruct_80126B58 *)a0)->unk4D += 1;
    }
    t = ((Unkstruct_80126B58 *)a0)->unk20.val;
    ((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.u = (((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.u + s1) & 0xFFF;
}

void func_8017E6A8(s32 a0)
{
    if (func_8014C050(a0, 0x19) == 0) {
        *(u8 *)(a0 + 0x214) += 1;
        guess_g_EventSubStep += 1;
    }
}


void func_8017E704(void) {
}

    void func_8017E70C(void) {
        ((void (*)(s32, s32))func_8016EDEC)((s32)&func_8017E734, 0x5000000);
    }




void func_8017E734(void *a0) {

    D_8018A4A0[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}

void func_8017E770(void *a0) {
    guess_RequestSound(0x12, 2);
    func_8017DBA0();
    func_80175454();
    (*(u8 *)((s32)a0 + 0x214))++;
}



void func_8017E7C0(void *a0) {
    Blk8 buffer;

    buffer = D_801C60C0;
    if (func_80171D1C(a0, &buffer, 0x80)) {
        *(s32 *)((s32)a0 + 0x204) = 8;
        (*(u8 *)((s32)a0 + 0x214))++;
    }
}

void func_8017E834(void *arg0) {
    if (func_80171AB0((s32)arg0, &D_8018A4C0) == 0) {
        ((Unkstruct_80126B58 *)arg0)->unk198 = guess_OpenTextWindow((s32)&D_801A3220);
        ((Unkstruct_80126B58 *)arg0)->unk214.u = ((Unkstruct_80126B58 *)arg0)->unk214.u + 1;
    }
}

void func_8017E890(u8 *a0) {
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)a0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
        ((Unkstruct_80126B58 *)a0)->unk204.s = 0x40;
        ((Unkstruct_80126B58 *)a0)->unk214.u = ((Unkstruct_80126B58 *)a0)->unk214.u + 1;
    }
}

void func_8017E8E8(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_80126B58 *)arg0)->unk204.s - 1;
    ((Unkstruct_80126B58 *)arg0)->unk204.s = temp_v0;
    if (temp_v0 == -1) {
        ((Unkstruct_80126B58 *)arg0)->unk198 = guess_OpenTextWindow((s32)&D_801A3288);
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0;
        ((Unkstruct_80126B58 *)arg0)->unk20C.s = 0x5A;
        ((Unkstruct_80126B58 *)arg0)->unk214.u = ((Unkstruct_80126B58 *)arg0)->unk214.u + 1;
    }
}


void func_8017E94C(u8 *a0) {
    s32 v0;

    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)a0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
        ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow((s32)&D_801A32A4);
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    } else if (((Unkstruct_80126B58 *)a0)->unk20C.s != 0) {
        v0 = ((Unkstruct_80126B58 *)a0)->unk204.s;
        ((Unkstruct_80126B58 *)a0)->unk204.s = v0 + 1;
        if ((v0 & 0xF) == 0) {
            ((Unkstruct_80126B58 *)a0)->unkAC.s = 0x40;
            ((Unkstruct_80126B58 *)a0)->unkAA.s = 0x40;
        }
        CAST_SIGN(u16, a0, 0x20C) -= 1;
    }
}

void func_8017E9F8(u8 *a0) {
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)a0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
        ((Unkstruct_80126B58 *)a0)->unk214.u = ((Unkstruct_80126B58 *)a0)->unk214.u + 1;
    }
}

void func_8017EA4C(s32 param_1) {
    func_80175414(param_1);
    guess_RequestSound(0x13, 2);
    func_8017DBDC();
    ((void (*)(s32))func_8016F0E4)(param_1);
    ((void (*)(s32))func_80165770)(param_1);
}


#include "common.h"

/* func_8017EA98 - ov_SC01_084 / ov_SC01_084_jr_8017CA80   (177 ins, MATCH)
 *
 * Layout: the whole 0x10..0x37 local block is one s16[20] (frame -0x48 = 0x10
 * outgoing-arg area + 40 bytes of locals + ra/s1/s0).  Both arms index it with
 * hard offsets: [0..2] = the (guess_g_PlayerPosX, guess_g_PlayerPosY, guess_g_PlayerPosZ) triple, the
 * 3-word "high-half only" struct at &sp10[8] (arm 1) / &sp10[4] (arm 2), and the
 * func_8012B77C output word at &sp10[16] / &sp10[12].
 *
 * Idioms that were load-bearing here:
 *  - The interval scan uses an EXPLICIT byte-offset variable (`off += 4`), not
 *    `tbl[i * 2]`.  With an array subscript, loop.c strength-reduces the address
 *    into two pointer givs (`la`+`addiu` per table); with `(s32)&sym + off` the
 *    address stays `sym($off)` and the assembler expands the lui/addu/lh macro,
 *    which is what the target does.
 *  - abs(): the SECOND difference is computed UNCONDITIONALLY into its own
 *    variable (dz2) so the delay-slot filler takes it from before the branch;
 *    that is what keeps the `bltz` un-inverted and pays for the `j` + duplicated
 *    `addu` in both arms (an `if (t < 0) t = -t;` merge comes out 1 ins short).
 *  - `guess_g_PlayerPosY - 0xA0` is its own statement: written as one expression, fold
 *    reassociates it to `62 - (0xA0 + (x << 5))` (addiu on the shift instead).
 *  - `amt` is computed BEFORE the sp10[5]/[7]/[9] stores (source order is the
 *    sched1 order here); after them, the second `lh 0x70` sinks 3 slots.
 *  - Separate tmp/tmp2: reusing one variable for both `lw`s makes it one
 *    long-lived pseudo, which loses the $a1 copy-preference on the
 *    guess_GetAngleStepToward argument.
 *  - The two $v1/$a0 pins are the last residual: global-alloc ranks the loaded
 *    `*(s16*)(a0+6)` above `dx` by a knife-edge live-length margin and hands it
 *    $v1.  No source shape tried (declared temps, if/else abs, decl order,
 *    ternary, variable merging) moved it; the pins are dead before every call in
 *    scope, and the emitted bytes are the target's, so no §175 exposure.
 */
extern s16 D_801C7748[];

void func_8017EA98(s32 a0) {

    s16 sp10[20];
    s32 i;
    s32 off;
    s32 ang;

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 1) {
        KR_AS(void, func_8017ED5C)();
        return;
    }

    off = 0;
    ang = D_801C7748[0];
    for (i = 0; i < 3; i++) {
        if (ang >= *(s16 *)((s32)&D_8018A6D4 + off) && ang < *(s16 *)((s32)&D_8018A6D6 + off)) {
            break;
        }
        off += 4;
    }

    if (i == 3) {
        s32 tmp;
        s32 tmp2;
        register s32 dx __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        register s32 dz __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        s32 dz2;
        s32 sum;

        func_8012B0B4((u32 *)&sp10[4], -ang & 0xFFF, 0x400);
        tmp = *(s32 *)&sp10[4];
        sp10[0] = guess_g_PlayerPosX;
        sp10[1] = guess_g_PlayerPosY;
        sp10[2] = guess_g_PlayerPosZ;
        sp10[0] = tmp;
        sp10[2] = tmp >> 16;
        sp10[9] = tmp;
        sp10[11] = guess_g_PlayerPosY;
        sp10[13] = tmp >> 16;
        guess_SetLocalVelocity(a0, (s32)D_8018A6C8);
        guess_ApplyAccelAndVelocity(a0);
        dx = CAST_SIGN(s16, a0, 6) - sp10[0];
        if (dx < 0) {
            dx = sp10[0] - CAST_SIGN(s16, a0, 6);
        }
        dz = CAST_SIGN(s16, a0, 0xE) - sp10[2];
        dz2 = sp10[2] - CAST_SIGN(s16, a0, 0xE);
        if (dz >= 0) {
            sum = dx + dz;
        } else {
            sum = dx + dz2;
        }
        if (sum >= 0x80) {
            func_8012B77C(&sp10[16], a0 + 4, &sp10[8]);
            tmp2 = *(s32 *)&sp10[16];
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = tmp2;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), tmp2 >> 16, 3);
        }
    } else {
        s32 tmp;
        s32 tmp2;
        register s32 dx __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        register s32 dz __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        s32 dz2;
        s32 sum;
        s32 amt;

        sp10[0] = guess_g_PlayerPosX;
        sp10[1] = guess_g_PlayerPosY;
        sp10[2] = guess_g_PlayerPosZ;
        tmp = guess_g_PlayerPosY - 0xA0;
        tmp = tmp - (((Unkstruct_801202A0 *)a0)->unk70.s << 5);
        sp10[1] = tmp;
        amt = (((Unkstruct_801202A0 *)a0)->unk70.s << 2) + 6;
        sp10[5] = guess_g_PlayerPosX;
        sp10[7] = tmp;
        sp10[9] = guess_g_PlayerPosZ;
        guess_SetLocalVelocity(a0, (s32)D_8018A6C8);
        guess_ApplyAccelAndVelocity(a0);
        dx = CAST_SIGN(s16, a0, 6) - sp10[0];
        if (dx < 0) {
            dx = sp10[0] - CAST_SIGN(s16, a0, 6);
        }
        dz = CAST_SIGN(s16, a0, 0xE) - sp10[2];
        dz2 = sp10[2] - CAST_SIGN(s16, a0, 0xE);
        if (dz >= 0) {
            sum = dx + dz;
        } else {
            sum = dx + dz2;
        }
        if (sum >= 0x80) {
            func_8012B77C(&sp10[12], a0 + 4, &sp10[4]);
            tmp2 = *(s32 *)&sp10[12];
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = tmp2;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), tmp2 >> 16, amt);
        }
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= 0x7FFFFFFF;
    }
}


#include "common.h"

void func_8017ED5C(s32 param_1) {
    func_8012E9C0(param_1);
    guess_StartActorSequence(param_1, &D_8018A610);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x14;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(s16, param_1, 0x62) + 0x800U & 0xFFF;
}


#include "common.h"

/* callees — raw signatures inferred from this TU's own call sites (law 1b/2:
   no prior declaration of any of these exists in this TU) */

/* globals — raw access-width form (law 2 fallback: no existing decl in this TU) */
extern s16 D_801C7748[0];

void func_8017EDBC(u8 *a0) {
    s16 buf[3];
    s32 base;
    s32 ret;

    base = D_801C7748[0] + D_8018A6E0 + (((Unkstruct_801202A0 *)a0)->unk70.b - 1) * D_8018A6EA;
    func_8018072C(base, D_801C774A + D_8018A6E2, buf);

    buf[1] -= D_8018A6E4 + D_8018A6E8 * ((Unkstruct_801202A0 *)a0)->unk1C.s;

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC01_084_8017F198.unkE2 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC01_084_8017F198.unkE2 + 0x70;
    ret = rsin(CAST_SIGN(s16, a0, 0xE2));

    buf[1] += ret >> 8;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = buf[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = buf[1];

    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = buf[2];
    ret = func_80180720(base);

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12) = ret + 0x400;

    CAST_ALIAS(s32, a0, 0x1C) += 1;
    if (((Unkstruct_801202A0 *)a0)->unk1C.s >= D_8018A6E6) {
        func_8017EEF4(a0);
    }
}


void func_8017EEF4(u8 *a0) {
    extern s16 D_801C7748[0];
    s32 frame_pad[2];
    u16 temp;

    (void)&frame_pad;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    temp = D_801C7748[0];
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC01_084_8017F198.unkE0 = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.s = temp + 0x600;
}


#include "common.h"

/* callees/globals — TU-compatible spellings (law 2: identical text to this TU's
   existing file-scope decls; the rest are new and typed by access width). */
extern void func_8012E9C0(s32 a0);   /* already declared in this TU with an arg;
                                        the .s calls it with NO argument (nop delay
                                        slot, no `move $a0,$s0`) -> cast-call, the
                                        engine_core.h house idiom */

void func_8017EF28(s32 a0) {
    s16 buf[3];

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 1) {
        ((void (*)(void))func_8012E9C0)();
        guess_StartActorSequence(a0, &D_8018A610);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(s16, a0, 0x62) + 0x800U & 0xFFF;
    } else {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
        {
            s32 t;

            CAST_WIDTH(u16, a0, 0xDC) = CAST_WIDTH(u16, a0, 0xDC) - D_8018A6EC;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_80180720(CAST_WIDTH(s16, a0, 0xDC));
            func_8018072C(CAST_WIDTH(s16, a0, 0xDC),
                          D_801C774A + (CAST_WIDTH(u8, a0, 0x70) - 1) * D_8018A6F4,
                          buf);

            t = D_8018A6F0 - D_8018A6F2 * ((Unkstruct_801202A0 *)a0)->unk1C.s;
            if (t < 0) {
                t = 0;
            }
            buf[1] = buf[1] - t + 0x10;

            *(u16 *)(a0 + 0xE2) = *(u16 *)(a0 + 0xE2) + 0x70;
            buf[1] += rsin(*(s16 *)(a0 + 0xE2)) >> 8;

            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = buf[2];

            if (CAST_WIDTH(s16, a0, 0xE0) == 0) {
                if (func_8012D5E4(a0, (s32)&D_8018A704, (s32)&D_8018A704 + 8, 5)) {
                    CAST_WIDTH(s16, a0, 0xE0) = 1;
                }
            }

            if (((Unkstruct_801202A0 *)a0)->unk1C.s == D_8018A6F6) {
                guess_RequestSound(0x4B5, 0);
            }
            CAST_ALIAS(s32, a0, 0x1C) = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;

            if (((Unkstruct_801202A0 *)a0)->unk1C.s >= D_8018A6EE) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                guess_SetLocalVelocity(a0, (s32)&D_8018A6F8);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            }
            break;
        }
        case 1:
        {
            s16 sVar1;

            guess_ApplyAccelAndVelocity(a0);
            if (guess_TickWaitTimer(a0)) {
                sVar1 = ((Unkstruct_801202A0 *)a0)->unk70.s;
                if (sVar1 == 0x100) {
                    D_801270D0 = 0;
                } else if ((sVar1 & 0xFF00) == 0) {
                    guess_SpawnActorNoArg(0x26, 0);
                }
                guess_FreeActor((void *)a0);
            }
            break;
        }
        }
    }
}


/* func_8017F198 — ov_SC01_084 / ov_SC01_084_jr_8017CA80
 * 2-case dispatch on (*(s16*)(a0+0x70) & 0xFF00), then an indirect call through
 * one of two handler tables indexed by *(u16*)(a0+0x2).
 *
 * Construct: cookbook §199-G — the header is ALL-POSITIVE equality tests
 * (`beqz $v1,.L8017F1C4` / `beq $v1,$v0,.L8017F1E4`) with the compare-constant
 * `addiu $v0,$zero,0x100` in the first branch's delay slot, falling out to
 * `j .L8017F208` (the epilogue = the implicit default). That is a bare `switch`,
 * not an if/else-if chain (an if-chain would spend one INVERTED test and put a
 * body inside the header, and would come up 2 instructions short).
 * The shared `jalr $v0` tail sits AFTER the last arm, i.e. a post-switch
 * statement (§298: a folded tail BETWEEN arms would mean per-arm duplication).
 * Handler-table shape copied from the sibling func_8017F294 in this same TU.
 */

void func_8017F198(void *a0) {
    void (*fp)(void);

    switch (((Unkstruct_801202A0 *)a0)->unk70.s & 0xFF00) {
    case 0:
        fp = D_8018A758[((Unkstruct_801202A0 *)a0)->unk2.u];
        break;
    case 0x100:
        fp = D_8018A768[((Unkstruct_801202A0 *)a0)->unk2.u];
        break;
    default:
        return;
    }
    fp();
}


void func_8017F218(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
    guess_StartActorSequence((s32)arg0, &D_8018A4C8);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x3C;
    func_80174824();
    guess_RequestSound(0x4BA, 0);
}

    void func_8017F26C(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x3;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((void (*)(void))func_8017484C)();
    }

void func_8017F294(void *a0) {
    D_8018A798[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F2D0(void *arg0) {

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_8018A568);
    ((Unkstruct_8017F2D0 *)arg0)->unk2.s = 0x2;
}


void func_8017F308(void *a0)
{

    s16 sVar1;

    if (guess_TickWaitTimer((s32)a0)) {
        func_80130D48((s32)a0);
        sVar1 = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (sVar1 == 0x100) {
            D_801270D0 = 0;
        } else if ((sVar1 & 0xFF00) == 0) {
            guess_SpawnActorNoArg(0x26, 0);
        }
        guess_FreeActor(a0);
    }
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F378(s32 param_1)
{
    s32 iVar1;
    u16 uVar2;
    s32 sVar3;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((s32 (*)(s32, void *))guess_InitModelObject)(iVar1, D_801BB3C0);
    func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0xAA, 0xD0);
    ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)D_8018A714;
    ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)D_8018A6B8;
    ((Unkstruct_801202A0 *)param_1)->unk78 = (s32)D_8018A724;
    uVar2 = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u | 0x8000;
    sVar3 = ((Unkstruct_801202A0 *)param_1)->unk70.s & 0xFF00;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = uVar2;
    switch (sVar3) {
    case 0:
        guess_StartActorSequence(param_1, &D_8018A568);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        break;
    case 0x100:
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_StartActorSequence(param_1, &D_8018A568);
        guess_RequestSound(0x4AA, 0);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        *(s16 *)(param_1 + 0xE2) = rand() & 0xFFF;
        break;
    }
}


void func_8017F474(void *a0) {
    extern s32 D_801270D8;

    CAST_WIDTH(Unkstruct_8013B83C, (s32)a0, 0x50) = D_8018A790[0];

    if (D_801270D8 == 6) {
        if (guess_TickWaitTimer((s32)a0)) {
            if (func_8012BD14((s32)a0) <= 0x27100) {
                if (D_80126B9C & 0x8000000) {
                    func_8017F218(a0);
                }
            }
        }
    }
}

    void func_8017F520(s32 *a0) {
        if (guess_TickWaitTimer((s32)a0)) {
            func_8017F26C(a0);
        }
    }


void func_8017F558(void) {
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F560(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)D_801BE5E8);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_8018A778;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
        guess_StartActorSequence((s32)a0, D_8018A788);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x140;
    }
}

extern s32 D_801270D8;

void func_8017F5E4(s32 param_1)
{
    s32 iVar1;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(s32, void *))guess_InitModelObjectKind3)(iVar1, &D_8018A7A8);
        *(s16 *)(iVar1 + 0x1A) = 0x3000;
        *(s16 *)(iVar1 + 0x18) = 0x3000;
        *(s32 *)(iVar1 + 4) |= 0x50000000;
        CAST_ALIAS(s16, param_1, 0xE) = 0;
        CAST_ALIAS(s16, param_1, 6) = 0;
        CAST_ALIAS(s16, param_1, 0xA) = -0x3AA;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = D_801270D8;
        guess_StartActorSequence(param_1, &D_8018A838);
        func_8012AD50(param_1);
    }
}
