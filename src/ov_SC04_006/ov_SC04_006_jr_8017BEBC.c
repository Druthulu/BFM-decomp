#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_006.h"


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
extern void func_80013F3C(s32 a0);
extern s32 guess_TestGameFlag(s32 a0);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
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
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"

/* NOTE: func_8017D584 is DEFINED later in this TU as `int func_8017D584(int)`.
 * Conform to that signature (byte-neutral: return value unused, $a0 = 0). */

void func_8017CD9C(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD0, 1);
    func_800291F0(4, 0xD0);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_8018390C;
    D_801274CC = (void *)&D_801839C0;
    func_8017D584(0);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CE0C(void)
{
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD1, 1);
    func_800291F0(4, 0xD1);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_801839D4;
    D_801274CC = (void *)&D_80183A38;
    ((void (*)(s32))func_8017D584)(1);
}

void func_8017CE7C(void *a0) {
    D_801836B0[((Dst *)a0)->unk15]();
}




#define SHARED_FN func_8017CEB8
#include "../shared/ov/cls_d06a6e548463.h"
#undef SHARED_FN



#define SHARED_FN func_8017CEFC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




#include "../shared/ov/func_8017CF20__b2f519b3.h"



#define SHARED_FN func_8017CF60
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


#define SHARED_FN func_8017CFDC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017CFFC(void *a0) {
    D_801836C4[((Dst *)a0)->unk15]();
}




#define SHARED_FN func_8017D038
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D0AC(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801836D0, 0x1000000);
}

void func_8017D0D4(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801836D4, 0x1000000);
}

void func_8017D0FC(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0xa00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D22C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D22C(((u8 *)guess_g_MainCamera));
}

void func_8017D194(void) {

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
    guess_SetMainCameraHandler((s32)func_8017D22C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D22C(((u8 *)guess_g_MainCamera));
}

void func_8017D22C(void *a0) {
    D_801836E0[((Unkstruct_80126948 *)a0)->unk4]();
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017D268(s32 a0) {

    extern Blk8_80126940_8017D344 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D344 sp10;
    u8 t;
    s32 n;
    s32 lim;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_801836E8[t];
    }
    sp10 = guess_g_CameraFollowPos;
    n = (u16)sp10.vx;
    n -= 0x4C0;
    n <<= 16;
    n >>= 6;
    lim = n / 0xE40 + 0x600;
    *(s16 *)(a0 + 0x1A) = lim;
    *(s16 *)(a0 + 0x22) = lim;
    func_8017D3E4(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D344(s32 a0) {

    extern Blk8_80126940_8017D344 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D344 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_801836EC[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D3E4(a0, &sp10.vx);
}


void func_8017D3E4(s32 self, s16 *pos) {
    u16 sp10[16];
    u16 sp30[4];
    u16 sp38[3];

    *(s32 *)(self + 0x8) = (s16)guess_EaseToward(*(s16 *)(self + 0x8), *(s16 *)(self + 0xC), 4);
    *(s32 *)(self + 0x10) = (s16)guess_EaseToward(*(s16 *)(self + 0x10), *(s16 *)(self + 0x14), 4);
    *(s16 *)(self + 0x18) = func_80012ABC(*(s16 *)(self + 0x18), *(s16 *)(self + 0x20), 4);
    *(s16 *)(self + 0x1A) = func_80012ABC(*(s16 *)(self + 0x1A), *(s16 *)(self + 0x22), 4);
    *(s16 *)(self + 0x1C) = func_80012ABC(*(s16 *)(self + 0x1C), *(s16 *)(self + 0x24), 4);
    *(s16 *)(self + 0x28) = guess_EaseToward(*(s16 *)(self + 0x28), *(s16 *)(self + 0x2E), 0x10);
    *(s16 *)(self + 0x2A) = guess_EaseToward(*(s16 *)(self + 0x2A), *(s16 *)(self + 0x30), 0x10);
    *(s16 *)(self + 0x2C) = guess_EaseToward(*(s16 *)(self + 0x2C), *(s16 *)(self + 0x32), 0x10);

    *(s32 *)(self + 0x48) = *(s16 *)(self + 0x28) + pos[0];
    *(s32 *)(self + 0x4C) = *(s16 *)(self + 0x2A) + pos[1];
    *(s32 *)(self + 0x50) = *(s16 *)(self + 0x2C) + pos[2];

    func_8017DD28((u16 *)(self + 0x18), (s16 *)sp10);

    sp30[0] = 0;
    sp30[1] = 0;
    sp30[2] = *(s32 *)(self + 0x10);

    ApplyMatrixSV(sp10, sp30, sp38);

    *(s32 *)(self + 0x3C) = (((s32)sp38[0] << 16) >> 19) + *(s16 *)(self + 0x28) + pos[0];
    *(s32 *)(self + 0x40) = (((s32)sp38[1] << 16) >> 19) + *(s16 *)(self + 0x2A) + pos[1];
    *(s32 *)(self + 0x44) = (((s32)sp38[2] << 16) >> 19) + *(s16 *)(self + 0x2C) + pos[2];
}

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC04_006 objdump */
int func_8017D584(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_801836F0 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_8017D5B4(void *param_1) {
    s32 ret;
    if (CAST_SIGN(u16, (s32)param_1, 2) == 0) {
        ret = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)param_1)->unk20.p = ret;
        if (ret == 0) {
            guess_FreeActorDuringSpawn(param_1);
        } else {
            func_8001C2C4(ret);
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0x40;
            ((Unkstruct_801202A0 *)param_1)->unk58.s = (u32)&D_801836F8;
            ((Unkstruct_801202A0 *)param_1)->unk75 = 2;
            (CAST_SIGN(u16, (s32)param_1, 2))++;
        }
    }
}

#define SHARED_FN func_8017D638
#include "../shared/ov/cls_3f9a49591d32.h"
#undef SHARED_FN

void func_8017D640(void *a0) {
    D_80183708[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017D67C
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

void func_8017D6B0(void *a0)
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

    func_8017D800(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017D800(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017D800(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017D800(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017D800(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017D800(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}

void func_8017D800(void *a0) {

    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_80183710[t * 8];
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

#define SHARED_FN func_8017D8EC
#include "../shared/ov/cls_42aa21d2d5f1.h"
#undef SHARED_FN



/* func_8017D928 — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_80183738 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_8017D928(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_80183738, 0x270, 0x100);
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

#define SHARED_FN func_8017DA0C
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_8017DA78 — per-frame update for the effect entity that func_8017E8CC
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

#define SHARED_FN func_8017DA78
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN



/* func_8017DB64 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_8017DBC8((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017DB64(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_8017DBC8)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_8017DBC8(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_8017DFC8(s0);
    sin_val = func_8017DF0C(s0);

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



void func_8017DD28(u16 *r, s16 *m) {
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_8017DFC8(r[0] & 0xFFF);
    sx = func_8017DF0C(r[0] & 0xFFF);
    cy = func_8017DFC8(r[1] & 0xFFF);
    sy = func_8017DF0C(r[1] & 0xFFF);
    cz = func_8017DFC8(r[2] & 0xFFF);
    sz = func_8017DF0C(r[2] & 0xFFF);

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



/* func_8017DF0C — quadrant-folded sine lookup over a 0x400-entry u16 table.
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
 * Q2's base is D_801934F0 == D_801944F0 - 0x1000: gcc folded the `- 0x800`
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


s16 func_8017DF0C(u32 a0)
{

    if (a0 < 0x400) {
        return D_801944F0[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801944F0[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801944F0[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801944F0[0xFFF - a0];
    }
}



/* func_8017DFC8 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801944F0); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801944F0)[a - 0x400]  ->  base ((s16 *)D_801944F0)-0x800 = D_80193CF0, index a*2
 *   ((s16 *)D_801944F0)[a - 0xC00]  ->  base ((s16 *)D_801944F0)-0x1800 = D_80192CF0, index a*2
 * so no extra externs are needed for D_80193CF0 / D_80192CF0.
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


s32 func_8017DFC8(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_801944F0)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801944F0)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801944F0)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801944F0)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}

void func_8017E074(void *a0) {
    D_80195020[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_8017E0B0(void *a0) {

    extern u8 D_8017FF00[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_80194D10);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_80194D78[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_8017E75C);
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
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8017FF00);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_8017E184
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_8017E1AC(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_8017E1B4(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_80194F5C = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_80194F44 = 0;
                D_80194F48 = D_80194EC0[v0];
            } else {
                D_80194F48 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_80194EC0[v0], 1);
                D_80194F44 = 2;
            }
        } else {
            D_80194F5C = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_80194F44 = 0;
            D_80194F48 = D_80194E3C[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_80194F70);
    } else {
        p = &D_80194FDC;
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

void func_8017E300(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_80194D78[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_80194D78[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_8017E504() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC04_006 objdump */
    s32 func_8017E420(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_8017E44C
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_8017E45C
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_8017E46C(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_80194D78[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E4AC(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_8017E4E0
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_8017E504(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_80194D78[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_8017E568(void *a0) {
    D_80195048[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E5A4(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_80194D44) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80195708);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801954E8);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_8017E62C(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801954F8);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80195600);
        CAST_ALIAS(u16, (s32)a0, 0x5C) = 0x8C00;
    }
}



/* func_8017E6EC — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_80195708, else
 * D_801954E8), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `((void (*)(s32, void *))guess_StartActorSequence)(entity, D_80195708 / D_801954E8)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_8017E6EC(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80195708);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801954E8);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_8017E75C");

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

    RotTransSV(D_80195038, sv0, &flag);
    RotTransSV(D_80195038 + 8, sv1, &flag);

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

void func_8017E854(void *a0) {
    D_801957C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E890(param_1)
s32 param_1;
{
    if (guess_InitActorModel(param_1, (s32)&D_80195728) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_8019575C;
    ((Unkstruct_801202A0 *)param_1)->unkB4.s = -0x2021;
    *(s16 *)(param_1 + 0xDE) = 0;
    ((Unkstruct_801202A0 *)param_1)->unkC4 |= 1;
    guess_StartActorSequence(param_1, (s32)&D_8019ADFC);

    if ((CAST_SIGN(u16, param_1, 0x70) & 1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x4) |= 0x80000000;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = ((s32 (*)(s32))func_80143970)(param_1);
    }
}

void func_8017E948(void *a0) {
    s32 mask;
    s32 ret;
    s32 *obj;
    s32 *tail;

    ret = func_8012BD14((s32)a0);
    if (ret > 0x18FFF) {
        mask = 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        CAST_NONSTRUCT(s32, (s32)(*(s32 **)((s32)a0 + 0x20)), 4) &= mask;
        obj = *(s32 **)((s32)a0 + 0x20);
        ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u |= 0x10;
        obj = *(s32 **)((s32)a0 + 0x20);
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1C.u = 1;
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1A.u = 1;
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk18.u = 1;
        ret = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = ret;
        tail = *(s32 **)((s32)a0 + 0x78);
        ((Unkstruct_801202A0 *)a0)->unk76.u = *(u16 *)tail;
    }
}

void func_8017E9EC(s32 s0) {
    s32 v0;
    s32 v1;

    if (guess_TickWaitTimer(s0) != 0) {
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.val;
        v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u;
        v0 &= 0xFFEF;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = v0;
        CAST_ALIAS(s16, s0, 0x2) = 3;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = D_8019572A;
    } else {
        s32 a0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
        a0 = (a0 << 10) >> 4;
        v0 = rcos(a0);
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.val;
        CAST_WIDTH(s16, v1, 0x1C) = v0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = v0;
    }
}

    void func_8017EA74(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        guess_StartActorSequence((int)arg0, (int)&D_8019ADFC);
    }

#define SHARED_FN func_8017EAA0
#include "../shared/ov/cls_ba50f1648f56.h"
#undef SHARED_FN

void func_8017EAE0(a0)
s32 a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    guess_StartActorSequence(a0, &D_8019AE0C);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x17;
}

#define SHARED_FN func_8017EB20
#include "../shared/ov/cls_c3dd816e7740.h"
#undef SHARED_FN

void func_8017EB54(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
    guess_ClearVelocityAndSetGravity(s0);
    func_8017EF74(s0);
    ((void (*)(s32, void *))guess_StartActorSequence)(s0, (void *)&D_8019AED4);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x23;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_006_8017EB54.unkE0 = 0;
}

void func_8017EBA8(void *a0) {
    s32 s0 = (s32)a0;
    s32 s1;
    s32 v1_addr;
    u16 v0_val, v0_val2;

    
    v1_addr = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0_val = ((Unkstruct_8001C9D0 *)v1_addr)->head.unk10.w.unk12.u;
    ((Unkstruct_8001C9D0 *)v1_addr)->head.unk10.w.unk12.u = (u16)(v0_val - 0x71);

    
    func_8017EFF4(a0);

    
    v0_val2 = ((Unkstruct_801202A0 *)s0)->unk72;
    if (v0_val2 & 0x4000) {
        if (func_8012E778(s0, 0x8C00B4) == 1) {
            guess_RequestSound(0x662, 0);
        }
    }

    
    s1 = func_8017EE34(s0);

    
    if (s1 != -1) {
        
        if (guess_TickWaitTimer(s0) != 0) {
            
            if (s1 != 0) {
                func_8017EF74(s0);
            }
            
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x23;
        }
    }
}


void func_8017EC64(void *a0) {
    s16 in[4];
    s16 out[4];
    s32 x;
    s32 z;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x37;
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x10) = 0;
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_8019B094);
    ((Unkstruct_801202A0 *)a0)->unk34.s = 0;

    in[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    in[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    in[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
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

void func_8017ED40(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0xC) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) ^= 0x80000000;
    }
    if (guess_TickWaitTimer(a0) != 0) {
        if ((rand() & 3) == 0) {
            func_80130D48(a0);
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) = 0x80000000;
        KR_AS(void, func_8017F354)(a0);
    }
}




#define SHARED_FN func_8017EDD8
#include "../shared/ov/cls_eedc35192e5f.h"
#undef SHARED_FN


void func_8017EDEC(void) {
}


void func_8017EDF4(s32 param_1) {
    s16 buf[3];
    if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E.u == 0x24) {
        buf[2] = 0;
        buf[0] = 0;
        buf[1] = -8;
        func_8017FB28(param_1, buf, 0xb);
    }
}

s32 func_8017EE34(s32 a0) {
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
        ((void (*)(s32))func_8017F354)(obj);
        return -1;
    }
    if ((flags & 0x8000) != 0) {
        if ((flags & 0x2000) == 0) {
            func_8012ADE4((u8 *)obj);
        }
        ((void (*)(s32, s32))func_8017F180)(obj, 5);
    } else {
        if ((flags & 0x4000) == 0) {
            goto walk;
        }
    call_ade4:
        func_8012ADE4((u8 *)obj);
        ((void (*)(s32, s32))func_8017F180)(obj, 2);
    }
    state = 0;

walk:
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (*(u16 *)p != 0 && ((Unkstruct_801202A0 *)obj)->unk0 == *(u16 *)p && obj != (s32)p) {
            if (((s32 (*)(s32, s32))func_8012AF0C)(obj, (s32)p) != 0) {
                if (state != 0) {
                    ((void (*)(s32, s32))func_8017F180)(obj, 2);
                }
                return state;
            }
        }
    }
    return state;
}

s32 func_8017EF74(a0)
s32 a0;
{
    s32 s0 = a0;

    if (*(s16 *)(s0 + 0xAA) > 0) {
        func_8017F180(s0, 4);
        return 0;
    }
    if (guess_DistSqToPlayer(s0) > 0x24000 || ((s32 (*)(s32))func_8017F43C)(s0) == 0) {
        func_8017F180(s0, 3);
        return 0;
    }
    func_8017F180(s0, 0);
    return 1;
}

#define SHARED_FN func_8017EFF4
#include "../shared/ov/cls_bb092e2ab9f0.h"
#undef SHARED_FN


void func_8017F180(s32 param_1, s32 param_2) {
    u8 *pb;
    s32 pd;
    s32 stack[6];
    Blk32 m;
    s32 q;
    s32 r;

    pb = &guess_g_PlayerRecord;
    stack[1] = 0;
    stack[0] = 0;
    if (D_80078EAE != 0) {
        stack[2] = -0x60000;
    } else {
        stack[2] = -0x80000;
    }
    switch (param_2) {
    case 0:
        if (pb[0x36] != 0 && (rand() & 1) != 0) {
            break;
        }
    case 1:
        CAST_WIDTH(s16, param_1, 0xDC) = func_8012B864(param_1);
        break;
    case 2:
        CAST_WIDTH(u16, param_1, 0xDC) += 0x800;
        break;
    case 3:
        do {
            r = rand() % 4096;
        } while (CAST_WIDTH(s16, param_1, 0xDC) == (s16)r);
        break;
    case 4:
        CAST_WIDTH(s16, param_1, 0xDC) = (func_8012B864(param_1) + 0x800) & 0xFFF;
        break;
    case 5:
        pd = (s32)D_800D3918;
        *(s16 *)&stack[4] = CAST_WIDTH(s32, param_1, 0x10) >> 8;
        *(s16 *)&stack[5] = CAST_WIDTH(s32, param_1, 0x18) >> 8;
        q = func_8012B70C((s16 *)pd, &D_801152B0);
        CAST_WIDTH(s16, param_1, 0xDC) = (q * 2 - func_8012B70C((s16 *)&stack[4], (s16 *)pd)) & 0xFFF;
        break;
    }
    m = D_800AE620;
    RotMatrixY(CAST_WIDTH(s16, param_1, 0xDC), &m);
    ApplyMatrixLV(&m, stack, param_1 + 0x10);
}

void func_8017F354(s32 a0, void* _arg1, s32 _arg2, s32 _arg3)
{
    s32 s0 = (s32)a0;
    s32 p20a;

    ((Unkstruct_801202A0 *)s0)->unk76.s = 0;

    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_006_8017F354.unkE4 == 0) {
        p20a = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        CAST_WIDTH(s32, p20a, 0x4) |= 0x80000000;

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
            *(s16 *)(s0 + 0xDE) = 0;
            ((Unkstruct_801202A0 *)s0)->unkAA = 0;
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = t88;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = (((Unkstruct_801202A0 *)s0)->unk8A.u);
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8C.u;
            guess_StartActorSequence(s0, (s32)&D_8019ADFC);
        }
        guess_UpdateActorModelMatrix(s0);
        func_8002A04C(s0);

        if (((Unkstruct_801202A0 *)s0)->unkCC.val != 0) {
            func_801439C0(CAST_SIGN(u8 *, s0, 0xCC));
        }
    } else {
        func_8012C098(a0);
    }
}


#define SHARED_FN func_8017F43C
#include "../shared/ov/cls_e675e1e100d0.h"
#undef SHARED_FN

void func_8017F4B4(void *a0) {
    D_8019B250[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F4F0(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_8017FA10(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_8019B204, 0x214, 0x168);
        *(s32 *)(s0 + 0x4) = 0x50000000;
        *(u8 *)(s0 + 0x27) = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_8019B210);
        func_8017FA68(a0);
        *(u16 *)(s0 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(u16 *)(s0 + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        *(u16 *)(s0 + 0x1A) = 0x2000;
        *(u16 *)(s0 + 0x18) = 0x2000;
        *(u16 *)(s0 + 0x2C) = 0xC010;
        *(u16 *)(s0 + 0xC) = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2.s = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_8017F5EC(s32 arg0) {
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
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == CAST_SIGN(s16, p, 0x36) && ((Unkstruct_801202A0 *)p)->unk76.s > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == (((Unkstruct_801202A0 *)arg0)->unk1C.s / 0x30) * 0x30 &&
            CAST_SIGN(u8, p, 0xC1) == 0) {
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0xA;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u |= 1;
            v = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u;
            CAST_WIDTH(s16, p, 0x5E) = 1;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk62 = v + 0x800;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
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
            func_8017FA68(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (CAST_WIDTH(u16, p, 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_8017FAE4((void *)arg0);
}

void func_8017F87C(s32 arg0) {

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
        func_8017FA68(arg0);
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
    func_8017FAE4((void *)arg0);
}



/* func_8017FA10 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_8017FA10
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_8017FA68
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_8017FAE4 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_8017FAE4
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_8017FB28
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN





