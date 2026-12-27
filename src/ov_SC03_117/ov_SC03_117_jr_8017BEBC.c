#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_117.h"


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
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern void func_800D23D0(void *a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
















#define SHARED_FN func_8017BEBC
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN

#define SHARED_FN func_8017CD9C
#define SHARED_SLOT D_80188358
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CDD8
#define SHARED_SLOT D_801882A8
#include "../shared/ov/set_anim_script.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE18
#include "../shared/ov/cls_fd3b1917a08d.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE94
#include "../shared/ov/cls_2c53c4c55e5d.h"
#undef SHARED_FN


#define SHARED_FN func_8017CEF4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEFC
#define SHARED_SLOT D_80188350
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN




















s32 func_8017CF24(void)
{

  int new_var;
  ;
  new_var++;
  new_var = (double) 1;
  new_var--;
  return ((u32) (D_80126D54 ^ ((u32) (&D_80188350)))) == new_var;
}


#define SHARED_FN func_8017CF40
#include "../shared/ov/cls_bbfea9829765.h"
#undef SHARED_FN

    void func_8017CF50(void *a0) {
        D_801883A0[((Ent_80164930_80164930 *)a0)->unk2.u]();
        if (((Ent_80164930_80164930 *)a0)->unk20.val != 0) {
            ((void (*)(void *))func_80162D28)(a0);
        }
    }

void func_8017CFB0(s32 a0) {

    extern s16 D_8018839C;
    extern s16 D_8018839A;
    extern s16 D_80188398;
    s32 iVar1;
    s32 iVar2;

    iVar1 = *(s32 *)(a0 + 0x4C);
    iVar2 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = iVar2;
    if (iVar2 != 0) {
        guess_InitModelObject(iVar2, (s32)&D_801CA794);
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = 0x800;
        ((Unkstruct_80126B58 *)a0)->unk60.u = 0;
        guess_TransformPosByObjMatrix(iVar1, a0 + 4);
        func_80146DE8((s32 *)a0, 0, 0xFFC00000, 0);
        D_8018839C = 0x80;
        D_8018839A = 0x80;
        D_80188398 = 0x80;
        guess_NextStep((void *)a0);
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u | 0x10;
        }
    }
}

void func_8017D07C(s32 a0) {

    s32 iVar1;
    s32 iVar2;
    s16 sVar1;

    iVar1 = *(s32 *)(a0 + 0x4c);
    iVar2 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    func_8016325C(a0, 0, 0x20000, 0);
    guess_AddVelocityToPos_2((s32 *)a0);
    if ((CAST_SIGN(s16, a0, 0x60) == 0) && (0 < ((Unkstruct_80126B58 *)a0)->unk28)) {
        u16 uVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = 0;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        ((Unkstruct_80126B58 *)a0)->unk60.u = uVar1 + 1;
    }
    sVar1 = ((Unkstruct_80126B58 *)iVar1)->unk8.i.hi.s;
    if (sVar1 < ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s) {
        u16 uVar1;
        s32 uVar2;
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = sVar1;
        func_8013C9C4(D_801883B0);
        ((Unkstruct_80126B58 *)a0)->unk60.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u;
        func_8001C810(iVar2, (s32)&D_801CADEC);
        CAST_WIDTH(s32 *, iVar2, 0x80) = &D_80188368;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u | 0xA0;
        CAST_WIDTH(u32, iVar2, 4) = CAST_WIDTH(u32, iVar2, 4) | 0x50000000;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        CAST_WIDTH(u16, iVar2, 0x1c) = uVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = uVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = uVar1;
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar2)->head.unk2C.u | 0x10;
            func_801466B4(0x1B, a0, 0, 0, 1);
            func_801466B4(0x1B, a0, 1, 0, 1);
            func_801466B4(0x1B, a0, 2, 0, 1);
            func_801466B4(0x1B, a0, 3, 0, 1);
            uVar2 = 0x81D;
        } else {
            uVar2 = 0xC5E;
        }
        guess_PlaySoundUnlessSkipped(uVar2);
        guess_NextStep((void *)a0);
    } else if (CAST_SIGN(s16, a0, 0x60) != 0) {
        s16 sVar2;
        sVar2 = CAST_WIDTH(u16, iVar2, 0x1c) + 0x100;
        CAST_WIDTH(s16, iVar2, 0x1c) = sVar2;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = sVar2;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = sVar2;
    }
}

void func_8017D248(s32 a0) {
    extern u16 D_8018839C;
    extern u16 D_8018839A;
    extern u16 D_80188398;
    u16 uVar1;

    uVar1 = D_8018839C + 8;
    D_8018839C = uVar1;
    D_8018839A = uVar1;
    D_80188398 = uVar1;
    if ((s16)uVar1 > 0x100) {
        guess_NextStep((void *)a0);
    }
}


#include "common.h"

void func_8017D2A4(void) {
    extern s16 D_8018839C;
    extern s16 D_8018839A;
    extern s16 D_80188398;
    s16 sVar1;

    sVar1 = D_8018839C - 8;
    D_8018839C = sVar1;
    D_8018839A = sVar1;
    D_80188398 = sVar1;
    if (sVar1 < -0x80) {
        KR_AS(void, guess_ClearObjectAndSubObject)();
    }
}

    void func_8017D300(int param_1)
    {
        KR_AS(void, func_8017D598)();
        D_801883E4[*(unsigned short *)(param_1 + 2)](param_1);
        if (((Ent_80164930_80164930 *)param_1)->unk20.val != 0) {
            ((void (*)(int))func_80162D28)(param_1);
        }
    }

void func_8017D364(int param_1) {

    s32 iVar1;
    iVar1 = ((s32 (*)(void))func_8014659C)();
    ((Ent_80164930_80164930 *)param_1)->unk20.val = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32, void *))func_8001C810)(iVar1, &D_800DF2E0);
        *(s32 **)(iVar1 + 0x80) = &D_80188368;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u | 0x50000000;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u | 0xb0;
        ((Ent_80164930_80164930 *)param_1)->unk58.step = &D_801883C4[((Ent_80164930_80164930 *)param_1)->f50.val];
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1C.u = 0;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk18.u = 0;
        ((void (*)(s32))guess_NextStep)(param_1);
    } else {
        ((void (*)(s32))guess_ClearObjectAndSubObject)(param_1);
    }
}



/* func_8017D414 — per-frame spin + clamp handler (ov_SC03_014, reach x8).
 *
 * Byte-proven shape notes:
 *  - obj->0x1C/0x1A are read u16 / written s16 (this file's house idiom), so
 *    "+= 0x800" is lhu+addiu+sh and the compare re-derives the s16 (sll/sra).
 *  - each clamp needs TWO pseudos: `limN` (s32, the compare operand — it must be
 *    SINGLE-BLOCK so local-alloc TIES the `slt` dest into it, giving the target's
 *    `slt $v1,$v1,$v0`) and `lvN` (s16, the store value — it crosses the branch,
 *    so it is a GLOBAL allocno, global.c never coalesces, and the target's
 *    `addu $aN,$v1,$zero` copy survives).  Sharing one variable per role across
 *    the two blocks makes both global, kills the tie and loses both copies
 *    (regalloc map K8).  `lvN` must be s16: an s32 copy folds away (-2 ins).
 *  - `o` (9 refs / 28 insns, density 9642) out-prioritises lv1 (3 refs / 7,
 *    4285) in global.c's allocno_compare and grabs $a0 first; the target has
 *    $a0 = lv, $a1 = o.  The zero-byte read-modify-write asm below gives lv1 two
 *    extra refs (5 refs / 8 insns -> 12500) so it allocates first and takes $a0,
 *    pushing `o` to $a1.  It emits nothing.  (Byte-identical alternatives:
 *    `register s32 o __asm__("$5");`, or pinning lv1/lv2 to "$4".)
 *    NB gcc-2.7.2 rejects "+r" constraints — use "=r"(x) : "0"(x).
 *  - the 0x10 phantom frame slot is an address-taken pad (cookbook S17/S36#3).
 */

#define SHARED_FN func_8017D414
#include "../shared/ov/cls_ac421feceed8.h"
#undef SHARED_FN

#define SHARED_FN func_8017D4D8
#include "../shared/ov/cls_80233732c744.h"
#undef SHARED_FN




#define SHARED_FN func_8017D598
#include "../shared/ov/cls_71b73fe196bb.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017D5DC
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


#define SHARED_FN func_8017D6A8
#include "../shared/ov/spark_from_parent.h"
#undef SHARED_FN

#define SHARED_FN func_8017D804
#define SHARED_SLOT D_801883FC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Decl reconciliation (lever A, cookbook §37/§124):
 * The TU declares both callees with signatures that disagree with this draft's
 * natural call shape:
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1683/1701/3352
 *         extern void guess_FreeSmallObject(void);      <- 0-arity  => "too many arguments"
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1686
 *         extern void guess_AddVelocityToPos_4(s32 a0);    <- s32, not void *
 * We do NOT invent a competing prototype and we touch no shared header. The two
 * decls below are copied VERBATIM from the TU, so at the splice point they are
 * identical redeclarations (legal, zero conflict, zero blast radius); they are
 * carried in the draft only so the ISOLATED match_one context can resolve
 * guess_FreeSmallObject as a *value* -- implicit declaration covers a plain call but not
 * a func-ptr cast, so without it match_one alone fails "undeclared".
 * Every type disagreement is then pushed to a cast at the use site; the TU
 * already uses exactly this func-ptr-cast form for guess_FreeSmallObject at line 3374.
 * Casts emit no code -- both calls remain direct `jal`. Byte-neutral. */

void func_8017D840(void *a0)
{
    s32 val;

    val = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    val--;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = val;

    if (val != -1) {
        guess_AddVelocityToPos_4((s32)a0);
        ((Unkstruct_8011D030 *)a0)->unk14.val += 0x1A000;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}

#define SHARED_FN func_8017D8A0
#define SHARED_SLOT D_8018841C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

#define SHARED_FN func_8017D8DC
#include "../shared/ov/burst_at_camera_side.h"
#undef SHARED_FN

void func_8017DAA0(u8 *p) {
    u8 *q;
    s32 t;
    s32 b;
    q = *(u8 **)(p + 0x20);
    ((Unkstruct_8011D030 *)p)->unk14.i.hi.u = ((Unkstruct_8011D030 *)p)->unk14.i.hi.u + ((Unkstruct_8011D030 *)p)->unk14.i.lo;
    if (((Unkstruct_8011D030 *)p)->unk1C.s < 8) {
        ((Unkstruct_8011D030 *)p)->unk14.i.lo = ((Unkstruct_8011D030 *)p)->unk14.i.lo - 0x200;
    } else {
        ((Unkstruct_8011D030 *)p)->unk14.i.lo = ((Unkstruct_8011D030 *)p)->unk14.i.lo - 0x51;
    }
    b = ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk26 - 2;
    ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.s = ((Unkstruct_8011D030 *)p)->unk14.i.hi.u;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk26 = b;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk25.s = b;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk24.s = b;
    t = ((Unkstruct_8011D030 *)p)->unk1C.s;
    ((Unkstruct_8011D030 *)p)->unk1C.s = t + 1;
    if (t >= 0x1E) {
        ((void (*)(u8 *))guess_FreeSmallObject)(p);
    }
}

#define SHARED_FN func_8017DB34
#define SHARED_SLOT D_80188424
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017DB70
#include "../shared/ov/alloc_sprite_size_0x3000.h"
#undef SHARED_FN

void func_8017DC14(int a0) {
    int v0 = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    unsigned char *p;
    do { p = *(unsigned char **)(a0 + 0x20); } while (0);
    ((Unkstruct_8011D030 *)a0)->unk1C.s = v0 + 1;
    if (v0 >= 0x1F) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        unsigned short hv = *(unsigned short *)(p + 0x1A) + 0x1E0;
        signed char bv = *(unsigned char *)(p + 0x26) - 3;
        *(unsigned short *)(p + 0x1A) = hv;
        *(unsigned short *)(p + 0x18) = hv;
        *(signed char *)(p + 0x26) = bv;
        *(signed char *)(p + 0x25) = bv;
        *(signed char *)(p + 0x24) = bv;
    }
}

#define SHARED_FN func_8017DC78
#define SHARED_SLOT D_8018847C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DCB4
#define SHARED_SLOT func_8017DFC0
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DCF8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017DD1C
#define SHARED_SLOT D_80188484
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DD58
#define SHARED_SLOT func_8017E0A0
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DD9C
#define SHARED_SLOT func_8017E0C8
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DDDC
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017DE58
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017DE78
#define SHARED_SLOT D_80188498
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017DEB4
#include "../shared/ov/cls_eb4731f85540.h"
#undef SHARED_FN

#define SHARED_FN func_8017DF44
#define SHARED_SLOT D_801884A4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DF80
#define SHARED_SLOT func_8017E0F0
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DFC0
#define SHARED_SLOT D_801884B0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DFE8
#define SHARED_SLOT D_801884C4
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E024(s32 *a0) {
    ((void (*)(s32 *, s16))func_80171A80)(a0, 90);
    ((void (*)(void *))func_80171990)(a0);
}


void func_8017E058(void *a0) {
    if (func_80172658((s32 *)a0) || func_80171A88((s32)a0)) {
        func_80171928(a0);
    }
}

#define SHARED_FN func_8017E0A0
#define SHARED_SLOT D_801884BC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E0C8
#define SHARED_SLOT D_801884CC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E0F0
#define SHARED_SLOT D_801884E0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017E118(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E1DC, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E1DC(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_80126962 = guess_g_MainCameraYawTarget;
    func_8017E1DC(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017E1DC
#define SHARED_SLOT D_801884EC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E218(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017E218 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E218 sp10;
    u8 t;
    s32 v;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801884F0[t];
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vz < 0x100) {
        sp10.vz = 0x100;
    }
    if (sp10.vz >= 0x1341) {
        ((Unkstruct_80126948 *)a0)->unk20.s = 0x155;
        v = 0x600;
    } else {
        ((Unkstruct_80126948 *)a0)->unk20.s = 0xE3;
        v = 0x400;
    }
    ((Unkstruct_80126948 *)a0)->unk22.s = v;
    func_8017E300(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017E300
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);

void func_8017E498(s32 a0) {
    u16 *mode = (u16 *)&guess_g_PlayerActor;   /* §20: address force_reg'd into $s1 at entry */
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (func_8012BE54(a0) < 0x1900) {
            if ((u32)(*mode - 2) >= 2) {
                if ((guess_TestGameFlag(0x8C) & 0xFF) == 0) {
                    func_80178B18(a0, D_8018865C);
                    /* LOAD-BEARING (§5a cross-jump barrier, zero bytes): without it
                       jump2 tail-merges the two identical [set $a0][jal] arms into one
                       shared call site and the function comes out 2 instructions short. */
                    ((Unkstruct_801202A0 *)a0)->unk34 += 1;
                } else {
                    func_80178B18(a0, D_8018866C);
                    ((Unkstruct_801202A0 *)a0)->unk34 += 1;
                }
            }
        }
        break;
    case 1:
        if (func_80178970(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk34 = 3;
            if ((guess_TestGameFlag(0x8C) & 0xFF) == 0) {
                ((Unkstruct_801202A0 *)a0)->unk34 = 2;
            }
        }
        break;
    case 3:
        if (func_8012BE54(a0) < 0x1900) {
            if ((u32)(*mode - 2) >= 2) {
                if (func_8014CB58() == 4) {
                    func_8014B598(4, (s32)&D_80188350);
                    if (func_8017CF24() != 0) {
                        ((Unkstruct_801202A0 *)a0)->unk84 = 0x5A;
                        ((Unkstruct_801202A0 *)a0)->unk34 += 1;
                    }
                }
            }
        }
        break;
    case 4: {
        /* §167-10 — the guard read and the arm's re-read of this ONE signed-narrow
           lvalue are what mint the `addu $v1,$v0,$zero` copy AND the orphan 8 bytes of
           frame (0x28, not 0x20). Hoisting it into a local deletes both. */
        if (((Unkstruct_801202A0 *)a0)->unk84 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk84 = ((Unkstruct_801202A0 *)a0)->unk84 - 1;
            if (((Unkstruct_801202A0 *)a0)->unk84 == 0) {
                func_800D0C48(0);
            }
        }
        if (((s32 (*)(void))func_8017CF40)() != 0) {
            s32 obj = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            if (obj != 0) {
                func_80180A70(obj);
                ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
                func_8017EA1C(a0);
            }
            ((Unkstruct_801202A0 *)a0)->unk34 += 1;
        }
        break;
    }
    case 5:
        if (func_8014CB2C() < 0) {
            func_8016F0AC();
            func_8017E6A0(a0);
        }
        break;
    }
}

void func_8017E6A0(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x40;
    KR_AS(void, func_8017EBCC)();
    func_80178B18(param_1, &D_8018868C);
    func_8012AD44((s32 *)param_1, 2);
}
