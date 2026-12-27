#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_009.h"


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
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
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

/* NOTE: func_8017D420 is DEFINED later in this TU as `int func_8017D420(int)`.
 * Conform to that signature (byte-neutral: return value unused, $a0 = 0). */

void func_8017CD9C(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD7, 1);
    func_800291F0(4, 0xD7);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_80182994;
    D_801274CC = (void *)&D_80182A20;
    func_8017D420(0);
}

#define SHARED_FN func_8017CE0C
#define SHARED_SLOT D_80182550
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE48
#define SHARED_SLOT func_8017D078
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE8C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEB0
#define SHARED_SLOT D_80182558
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CEEC
#define SHARED_SLOT func_8017D0A0
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF2C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFA8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFC8
#define SHARED_SLOT D_80182564
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D004
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D078
#define SHARED_SLOT D_80182570
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D0A0
#define SHARED_SLOT D_80182574
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017D0C8(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x1F4;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D170, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D170((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D170((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017D170
#define SHARED_SLOT D_80182580
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



void func_8017D1AC(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D1AC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D1AC sp10;
    u8 t;
    s16 v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80182584[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vy;
    if (v1 < -0x680) {
        ((Unkstruct_80126948 *)a0)->unk20.s = 0x2AA;
    } else if (v1 >= -0x602) {
        ((Unkstruct_80126948 *)a0)->unk20.s = 0x1C7;
    } else if (sp10.vx < 0x81) {
        ((Unkstruct_80126948 *)a0)->unk20.s = 0x1C7;
    } else {
        ((Unkstruct_80126948 *)a0)->unk20.s = 0x2AA;
    }

    func_8017D288(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D288
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC04_009 objdump */
int func_8017D420(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80182588 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

#define SHARED_FN func_8017D450
#define SHARED_SLOT D_8018260C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017D48C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk100 = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk104 = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk102 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk106 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    }


s32 func_8017D4AC(void *a0) {
    switch (((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk100) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk104 += 8;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk102 + ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk104;
        if (CAST_SIGN(s16, (s32)a0, 0x104) >= 0x30) {
            (CAST_SIGN(u16, (s32)a0, 0x100))++;
            guess_RequestSound(0xA48, 0);
        }
        return 0;
    case 1:
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk108 -= 4;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk106 + ((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017D450.unk108;
        if (CAST_SIGN(s16, (s32)a0, 0x108) < -0xBF) {
            *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 4) |= 0x80000000;
            guess_RequestSound(4, 0xA48);
            return 1;
        }
        return 0;
    }
}

#define SHARED_FN func_8017D57C
#define SHARED_SLOT D_8018278C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D5B8(void) {
    KR_AS(void, func_8017D5E4)();
    ((s32 (*)(s32, s32))guess_RequestSound)(0xC5F, 0);
}

void func_8017D5E4(void *param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0;
    ((Unkstruct_801202A0 *)param_1)->extE.kcls_431f99de0b6a.unkAE = -1;
    ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E = 0;
    KR_AS(s32, func_8017D638)();
    (*(u16 *)((s32)((Unkstruct_801202A0 *)param_1)->unk64 + 0xFE))--;
}


extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);

void func_8017D638(void *a0)
{

    guess_InitModelObjectKind3(CAST_SIGN(void *, (s32)a0, 0x20), D_80182614);
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0x2800;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0x2800;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x50000000;
    guess_StartActorSequence((s32)a0, &D_801826D4);
}

extern s32 guess_TestGameFlag(s32 arg);

void func_8017D6A8(s32 a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_80194B98);
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x1000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xC800;
    ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_801825FC;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    guess_SpawnActor(0x286, 0, a0);
    guess_SpawnActor(0x286, 1, a0);
    ((Unkstruct_801202A0 *)a0)->unkFE.h = 2;
    if ((guess_TestGameFlag(0xDD) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        func_8012AD50((void *)a0);
    }
}


void func_8017D768(s32 arg0) {

    u16 v1 = ((Unkstruct_801202A0 *)arg0)->unk34;

    switch (v1) {
    case 0:
        if (((Unkstruct_801202A0 *)arg0)->unkFE.h == 0) {
            guess_SetGameFlag(0xDD, 1);
            func_80178B18(arg0, D_8018259C);
            ((Unkstruct_801202A0 *)arg0)->unk34 = ((Unkstruct_801202A0 *)arg0)->unk34 + 1;
        }
        break;
    case 1:
        if (func_80178970(arg0) != 0) {
            ((void (*)(s32))func_80178D18)(arg0);
            ((void (*)(s32))guess_FreeActor)(arg0);
        }
        break;
    }
}

extern s32 guess_TestGameFlag(s32 arg);

void func_8017D808(void *a0)
{
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C2C4(v0);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = D_8018277C[((Unkstruct_801202A0 *)a0)->unk70][0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = D_8018277E[((Unkstruct_801202A0 *)a0)->unk70][0];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_80182780[((Unkstruct_801202A0 *)a0)->unk70][0];

    ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8000;
    ((Unkstruct_801202A0 *)a0)->extE.kcls_431f99de0b6a.unkAE = -5;
    ((Unkstruct_801202A0 *)a0)->unkB4 = 0;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8018276C;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 2;
    ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_8018275C;

    if ((guess_TestGameFlag(0xDD) & 0xFF) != 0) {
        ((s32 (*)(s32))func_8017D5E4)((s32)a0);
    }

    func_8012AD50(a0);
}


#define SHARED_FN func_8017D904
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017D90C
#include "../shared/ov/cls_3f9a49591d32.h"
#undef SHARED_FN

#define SHARED_FN func_8017D914
#define SHARED_SLOT D_80182794
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D950
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

void func_8017D984(void *a0)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_8017D6B0_2 *)a0)->unk70;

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

    func_8017DAD4(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017DAD4(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017DAD4(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017DAD4(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017DAD4(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017DAD4(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}

void func_8017DAD4(void *a0) {

    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_8018279C[t * 8];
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

#define SHARED_FN func_8017DBC0
#define SHARED_SLOT D_801827D0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* func_8017DBFC — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_801827C4 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_8017DBFC(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_801827C4, 0x270, 0x100);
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

#define SHARED_FN func_8017DCE0
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_8017DD4C — per-frame update for the effect entity that func_8017E8CC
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

#define SHARED_FN func_8017DD4C
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN

#define SHARED_FN func_8017DE38
#define SHARED_SLOT D_80194ED0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_8017DE74(void *a0) {

    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_80194BC0);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_80194C28[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_8017E520);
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
        guess_StartActorSequence((s32)a0, engData_8017EF34);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}




#define SHARED_FN func_8017DF48
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#define SHARED_FN func_8017DF70
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_8017DF78(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_80194E0C = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_80194DF4 = 0;
                D_80194DF8 = D_80194D70[v0];
            } else {
                D_80194DF8 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_80194D70[v0], 1);
                D_80194DF4 = 2;
            }
        } else {
            D_80194E0C = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_80194DF4 = 0;
            D_80194DF8 = D_80194CEC[v0];
        }

        func_80178CBC(a0, &D_80194E20);
    } else {
        p = &D_80194E8C;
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

void func_8017E0C4(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC(arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_80194C28[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_80194C28[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_8017E2C8() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70 &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
    }
}

#define SHARED_FN func_8017E1E4
#include "../shared/ov/cls_d43aa6bd9c33.h"
#undef SHARED_FN


#define SHARED_FN func_8017E210
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_8017E220
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_8017E230(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_80194C28[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_8017E270
#include "../shared/ov/cls_7d0cdae03069.h"
#undef SHARED_FN

#define SHARED_FN func_8017E2A4
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_8017E2C8(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_80194C28[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

#define SHARED_FN func_8017E32C
#define SHARED_SLOT D_80194EF8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E368(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_80194BF4) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_80195704);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801954E4);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_8017E3F0(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h != (s16)((Unkstruct_801202A0 *)a0)->unk64->unk36) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_801954F4);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_801955FC);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8C00;
    }
}



/* func_8017E4B0 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_80195704, else
 * D_801954E4), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_80195704 / D_801954E4)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_8017E4B0(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.h == 1) {
            guess_StartActorSequence((s32)a0, D_80195704);
        } else {
            guess_StartActorSequence((s32)a0, D_801954E4);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    }
}

extern void func_80178BF8(void);

s32 aF8018A224(void *) __asm__("func_8017E520");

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

    RotTransSV(D_80194EE8, sv0, &flag);
    RotTransSV(D_80194EE8 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_8017E520_2 *)obj)->unk20.val, ((Unkstruct_8017E520_2 *)obj)->unk58, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_8017E520_2 *)obj)->unk2 = 3;
    func_80178BF8();
    return (s32)func_80172710;
}

#define SHARED_FN func_8017E618
#define SHARED_SLOT D_80195024
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E654(s32 param_1) {

    s32 v;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(
            param_1, &D_80194F24[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 0x34]) != 0) {
        if ((CAST_SIGN(u16, param_1, 0x70) & 1) == 0) {
            v = (s32)guess_SpawnActor(0x1E3, 1, param_1);
            ((Unkstruct_801202A0 *)param_1)->unk6C = v;
            if (v == 0) {
                ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
                ((Unkstruct_801202A0 *)param_1)->unkCC.val =
                    ((s32 (*)(s32, void *))func_801788B8)(param_1, func_8017E950);
            }
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 5;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC04_009_8017E618.unk100 = ((Unkstruct_801202A0 *)param_1)->unk64->unk36;
            guess_StartActorSequence(param_1, D_801954E4);
        }
    }
}




#define SHARED_FN func_8017E72C
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#define SHARED_FN func_8017E754
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_8017E75C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
        func_80178CBC(arg0, &D_80194FD4);
    }

#define SHARED_FN func_8017E788
#include "../shared/ov/cls_7d38b9d997d7.h"
#undef SHARED_FN

void func_8017E7C8(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->extD.kSC04_009_8017E618.unk100 != (s16)((Unkstruct_801202A0 *)a0)->unk64->unk36) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_801954F4);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        guess_StartActorSequence((s32)a0, D_801955FC);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8C00;
    }
}


void func_8017E888(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        if (((Unkstruct_801202A0 *)a0)->unkFE.h == 2) {
            guess_RequestSound(0x888, 0);
            guess_StartActorSequence((s32)a0, D_801954E4);
        }
        ((Unkstruct_801202A0 *)a0)->unk2 = 5;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    }
}


#define SHARED_FN func_8017E8F4
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_8017E904
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN





#define SHARED_FN func_8017E914
#define SHARED_SLOT engData_801A578C
#include "../shared/ov/return_is_1.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E92C
#include "../shared/ov/cls_07edf16b34a0.h"
#undef SHARED_FN

extern void func_80178BF8(void);

/* §71 sibling: identical shape to func_8018F390 (same TU, this file, guess_g_PlayerModelPtr/RotTransSV/
 * func_80135888/func_8012BDBC/func_80178BF8/func_80172710 idiom) already MATCHED -- only the
 * per-overlay data symbol (D_80195040 vs D_801E33F0) differs. §37 asm-label alias avoids the
 * `conflicting types` clash with the fleet's `extern void func_8017E950(void *a0);` used elsewhere
 * in this TU as a state-handler function pointer. */

s32 aF801904E0(void *) __asm__("func_8017E950");

s32 aF801904E0(param_1)
    void *param_1;
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    MATRIX m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    obj = *(s32 *)((s32)param_1 + 0x64);
    m = guess_g_PlayerModelPtr->unk34.coord;

    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);

    RotTransSV(D_80195040, sv0, &flag);
    RotTransSV(D_80195040 + 8, sv1, &flag);

    if (func_80135888(*(s32 *)(*(s32 *)((s32)param_1 + 0x64) + 0x20),
                       *(s32 *)(*(s32 *)((s32)param_1 + 0x64) + 0x58),
                       (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    *(s16 *)(obj + 0x2) = 3;
    func_80178BF8();
    return (s32)func_80172710;
}





