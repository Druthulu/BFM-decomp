#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_010.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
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

/* NOTE: func_8017D478 is DEFINED later in this TU as `int func_8017D478(int)`.
 * Conform to that signature (byte-neutral: return value unused, $a0 = 0). */

void func_8017CD9C(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD8, 1);
    func_800291F0(4, 0xD8);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_80181E98;
    D_801274CC = (void *)&D_80181EFC;
    func_8017D478(0);
}

#define SHARED_FN func_8017CE0C
#define SHARED_SLOT D_80181BD8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE48
#define SHARED_SLOT func_8017D03C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE8C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEB0
#define SHARED_SLOT D_80181BE0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017CEEC(s32 a0) {
    func_8017D08C();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CF2C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFA8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFC8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D03C
#define SHARED_SLOT D_80181C68
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D064
#define SHARED_SLOT D_80181C78
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D08C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80181C84, 0x1000000);
    guess_RequestSound(0x1D, 0);
}


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC04_010/nonmatchings/ov_SC04_010_jr_8017BEBC/func_8017D0C0.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017D0C0(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x352;
    guess_g_MainCameraPitchTarget = 0x18E;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0xE4;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017D1D4, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017D1D4)(&guess_g_MainCamera);
}

void func_8017D15C(void) {
    D_80126950 = 0x1A5;
    func_80174E9C((s32)&D_8018B798);
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017D190(void) {
    D_80126950 = 0x1A5;
    func_80175014(&guess_g_MainCamera, &D_8018B798, 0);
    func_80129FF4();
}

#define SHARED_FN func_8017D1D4
#define SHARED_SLOT D_80181C8C
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern Blk8_80126940_8017D210 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017D210(s32 a0) {
    Blk8_80126940_8017D210 sp10;
    Blk8_80126940_8017D210 sp18;
    s16 y;

    sp10 = guess_g_CameraFollowPos;
    sp18 = guess_g_CameraFollowPos;

    sp10.vx = 0x1D0;
    *(s16 *)&sp10.vy = -0x802;
    sp10.vz = 0x1180;
    y = sp18.vx;
    if (y >= 0x1D1) {
        sp18.vx = 0x1D0;
    }

    y = sp18.vz;
    if (y < 0x10E0) {
        sp18.vz = 0x10E0;
    } else if (y >= 0x1221) {
        sp18.vz = 0x1220;
    }

    func_8017D2D4(a0, (s16 *)&sp10.vx, (s16 *)&sp18.vx);
}



   /* 8 bytes */
 /* 32 bytes */

#define SHARED_FN func_8017D2D4
#include "../shared/ov/cls_dbe73d6718d6.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC04_010 objdump */
int func_8017D478(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80181C90 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

#define SHARED_FN func_8017D4A8
#include "../shared/ov/cls_b6fa1cb50ad1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D4C8
#include "../shared/ov/cls_9dbe668f97c6.h"
#undef SHARED_FN

#define SHARED_FN func_8017D4E8
#define SHARED_SLOT D_80181C94
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D524
#define SHARED_SLOT D_80181D60
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017D560(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
    CAST_WIDTH(s16, a0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
    guess_SetGameFlag(0xBC, 1);
    if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
        guess_ZeroMemory((void *)((Unkstruct_801202A0 *)a0)->unkCC.val, 0x38);
    }
    func_80178B18(a0, D_80181D00);
    func_8012AD44((s32 *)a0, 2);
    guess_RequestSound(0xAAF, 0);
}

s32 func_8017D5DC(void* param_1)
{
    u8 *s0;
    s32 s1;
    s32 ret;

    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s1 == 0) {
        return 0;
    }

    s0 = D_8018F598;
    guess_BuildCircle12Points(s0, 0x28);
    *(CVECTOR *)s0 = *(CVECTOR *)D_8018E24C;
    *(CVECTOR *)D_8018F59C = *(CVECTOR *)D_8018E250;

    guess_InitObjectKind6(s1, s0);

    ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 0xC008;
    CAST_WIDTH(u32, s1, 4) |= 0x50000000;

    ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unk8.u = *(u16 *)(param_1 + 6);
    ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unkA.u = *(u16 *)(param_1 + 0xA);
    ret = *(u16 *)(param_1 + 0xE);
    ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unkC.u = ret;
    return ret;
}




#define SHARED_FN func_8017D6C4
#include "../shared/ov/cls_208db74d4560.h"
#undef SHARED_FN



void func_8017D6CC(void *a0)
{

    if (((Unkstruct_801202A0 *)a0)->unkFE.h != 0) {
        D_8018F598[2] += 0x10;
        D_8018F598[1] += 0xC;
        D_8018F598[0] += 4;
        if (D_8018F598[2] >= 0xF0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
        }
    } else {
        D_8018F598[2] -= 0x10;
        D_8018F598[1] -= 0xC;
        D_8018F598[0] -= 4;
        if (D_8018F598[2] < 0x61) {
            CAST_SIGN(u16, a0, 0xFE) += 1;
        }
    }
}

    void func_8017D7A0(u8 *a0) {
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x2D6, (s32)a0);
    }

void func_8017D7C4(u8 *a0) {
    a0 = CAST_SIGN(u8 *, a0, 0xD0);
    if (a0 != NULL) {
        guess_FreeActor(a0);
    }
    func_8017D4A8();
    guess_RequestSound(0xA49, 0);
}

#define SHARED_FN func_8017D808
#define SHARED_SLOT D_80181D6C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D844(void *a0) {
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, (s32)D_8018CBA8);
    CAST_ALIAS(s16, (s32)a0, 0xA) = -0x880;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0x1330;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x70000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0;
    guess_RequestSound(0x90F, 0);
    func_8012AD50(a0);
}


void func_8017D904(void *a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(u32 *)((u8 *)a0 + 0x20))->head.unk18.w.unk18.u += 0x400;
        ((Unkstruct_8001C9D0 *)*(u32 *)((u8 *)a0 + 0x20))->head.unk18.w.unk1A.u += 0x333;
        CAST_WIDTH(u16, *(u32 *)((u8 *)a0 + 0x20), 0x1C) += 0x400;
        if (CAST_SIGN(s16, *(u32 *)((u8 *)a0 + 0x20), 0x18) >= 0x1400) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x60;
            ((Unkstruct_801202A0 *)a0)->unk34 += 1;
        }
        break;
    case 1:
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_8001C9D0 *)*(u32 *)((u8 *)a0 + 0x20))->head.unk18.w.unk18.u -= 0x400;
            ((Unkstruct_8001C9D0 *)*(u32 *)((u8 *)a0 + 0x20))->head.unk18.w.unk1A.u -= 0x333;
            CAST_WIDTH(u16, *(u32 *)((u8 *)a0 + 0x20), 0x1C) -= 0x400;
            if (CAST_SIGN(s16, *(u32 *)((u8 *)a0 + 0x20), 0x18) <= 0) {
                guess_FreeActor(a0);
                return;
            }
        }
        break;
    }
    ((Unkstruct_8001C9D0 *)*(u32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u += 0x10;
}

void func_8017DA58(s32 a0) {
    s32 v0;

    v0 = (s32)guess_SpawnActorNoArg(0x288, a0);
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v0;
    if ((u32)guess_GetStoryProgress() >= 900) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        if (guess_InitActorModel(a0, (s32)D_80181CBC) != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x400;
            ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80181C9C;
            ((Unkstruct_801202A0 *)a0)->extE.kcls_7edb30ee0251.unkAE = -4;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 2;
            ((Unkstruct_801202A0 *)a0)->unkB4 = 0;
            ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
            ((Unkstruct_801202A0 *)a0)->unk75 = 0x14;
            ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8017D5DC(a0);
            func_8017D6C4(a0);
            func_8012AD50(a0);
        }
    }
}

    void func_8017DB20(void) {
        ((void (*)(void))func_8017D6CC)();
    }

#define SHARED_FN func_8017DB40
#include "../shared/ov/cls_27f0c092209a.h"
#undef SHARED_FN

void func_8017DB9C(int param_1)
{
    int v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(v0, &D_8018C568);
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x40;
        CAST_ALIAS(s16, param_1, 0xA) = -0x7E0;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x129C;
        func_8012AD50(param_1);
    }
}


#define SHARED_FN func_8017DC1C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

s32 func_8017DC24(void) {
        return 0x5C;
    }

#define SHARED_FN func_8017DC2C
#define SHARED_SLOT D_80181D74
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DC68
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

void func_8017DC9C(void *a0)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_8017DC9C_2 *)a0)->unk70;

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

    func_8017DDEC(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017DDEC(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017DDEC(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017DDEC(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017DDEC(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017DDEC(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}

void func_8017DDEC(void *a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_80181D7C[t * 8];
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

#define SHARED_FN func_8017DED8
#define SHARED_SLOT D_80181DB0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* func_8017DF14 — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_80181DA4 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_8017DF14(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_80181DA4, 0x270, 0x100);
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

#define SHARED_FN func_8017DFF8
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_8017E064 — per-frame update for the effect entity that func_8017E8CC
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

#define SHARED_FN func_8017E064
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN





