#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_009.h"

extern u8 D_80078E50;
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);

void func_801588CC(int param_1) {

    short sVar1;

    engData_80180FA8[*(unsigned short *)(param_1 + 2)]();
    switch (engData_801A45B0) {
    case 0:
        break;
    case 1:
        func_800D0CA0(2);
        engData_801A45B8 = 0;
        engData_801A45B4 = 0x46;
        engData_801A45B0 += 1;
        break;
    case 2:
        if (engData_801A45B4 == 0) {
            if (SsGetMute() == 0) {
                engData_801A45B0 += 1;
            }
        } else {
            engData_801A45B4 -= 1;
        }
        break;
    case 3:
        if (func_8001AAA0(0x83) != 0) {
            engData_801A45B0 += 1;
        }
        break;
    case 4:
        engData_801A45BC = 0;
        sVar1 = ((int (*)(int))func_80159464)(param_1);
        if (sVar1 != 0) {
            engData_801A45B4 = 0xd2;
        } else {
            engData_801A45B4 = 1;
        }
        break;
    case 5:
        engData_801A45B4 -= 1;
        if (engData_801A45B4 == -1 || engData_801A45C0 != 0) {
            engData_801A45B4 = 0;
            engData_801A45B0 += 1;
        }
        break;
    case 6:
        func_800D0CA0(1);
        engData_801A45B4 = 0x28;
        engData_801A45B0 += 1;
        break;
    case 7:
        if (engData_801A45B4 == 0) {
            if (SsGetMute() == 0) {
                engData_801A45B0 += 1;
            }
        } else {
            engData_801A45B4 -= 1;
        }
        break;
    case 8:
        engData_801A45B8 = 1;
        break;
    }
}


#include "../shared/ov/func_80158AB4.h"

#include "../shared/ov/func_80158AE4.h"

void func_80158BB0(void *arg0) {
    if (engData_801A45B0 == 0) {
        engData_801A45B0 = 1;
    }
    guess_PlaySoundUnlessSkipped(0x456);
    guess_SetAnimScript(arg0, &D_800D58D8);
    guess_SetTexAnim(arg0, 0x16);
    ((Unkstruct_80126B58 *)arg0)->unk234.val = 0xE30000;
    ((Unkstruct_8001C9D0 *)M2C_FIELD(arg0, void **, 0x20))->head.unk10.w.unk10.u = 0;
    guess_ClearTiltVectors(arg0);
    func_801474D8(arg0);
    func_801472C8(arg0);
    guess_NextStep(arg0);
}


#include "../shared/ov/func_80158C40.h"

#include "../shared/ov/func_80158CD8.h"

#include "../shared/ov/func_80158D60.h"

#include "../shared/ov/func_80158E24.h"


// @class: other
// @unstuck(P36): none — MATCH (signed %11 magic + word-array %lo fold; ((void (*)(int))guess_NextStep)(param_1) reuses $a0 for the 0x198 store in its jal delay slot)

void func_80158F00(int param_1) {
    int *self = (int *)param_1;
    Unkstruct_8001C9D0 *act = (Unkstruct_8001C9D0 *)self[0x20 / 4];
    int gate = engData_801A45BC;

    act->head.unk10.w.unk12.u = (u16)((act->head.unk10.w.unk12.u + 0x16) & 0xfff);

    if (gate == 0) {
        s32 r = rand();
        ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow(engData_80180F78[r % 0xb]);
        ((void (*)(int))guess_NextStep)(param_1);
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (51 ins). Key: func_801594E8 takes a 2nd arg = sVar1 (the (short)func_80159464
//        return). $a1 is set by sra BEFORE the beqz and stays live into the jal, so the value is used
//        twice (branch test + arg2) — that 2nd use is what keeps the sll;sra (gcc folds sll;sra;beqz
//        -> sll;beqz otherwise). Also: branch-polarity invert (!=0 -> 594E8 fall-through, else 767C);
//        guess_OpenTextWindow arg is &(*(u8 *)&guess_g_StartPromptText) (lui%hi+addiu%lo, not a literal). Ghidra missed the 2nd arg.

void func_80158FA4(s32 param_1)
{
    s32 v0;
    s16 sVar1;

    v0 = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u = (((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u + 0x16) & 0xfff;
    if (((s32 (*)(void))guess_GetPadPressed)() & 0xf0) {
        engData_801A45C0 = 1;
    }
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        ((Unkstruct_80126B58 *)param_1)->unk198 = 0;
        sVar1 = ((s32 (*)(s32))func_80159464)(param_1);
        if (sVar1 != 0) {
            func_801594E8(param_1, sVar1);
            ((void (*)(s32, s32))guess_SetStep)(param_1, 0xc);
        } else {
            ((Unkstruct_80126B58 *)param_1)->unk198 = ((s32 (*)(u8 *))guess_OpenTextWindow)(&(*(u8 *)&guess_g_StartPromptText));
            ((void (*)(s32))guess_NextStep)(param_1);
        }
    }
}


#include "../shared/ov/func_80159070.h"

#include "../shared/ov/func_80159120.h"

#include "../shared/ov/func_801592CC.h"

void func_8015934C(void *arg0) {
    void *temp_v1;

    if (engData_801A45B0 == 4) {
        engData_801A45B0 = 5;
    }
    if (engData_801A45B8 != 0) {
        func_80145BF8();
        guess_NextStep(arg0);
        guess_g_EventSubStep += 1;
    }
    temp_v1 = M2C_FIELD(arg0, void **, 0x20);
    ((Unkstruct_8001C9D0 *)temp_v1)->head.unk10.w.unk12.u = (u16) ((((Unkstruct_8001C9D0 *)temp_v1)->head.unk10.w.unk12.u + 0x16) & 0xFFF);
}


#include "../shared/ov/func_801593E4.h"

#include "../shared/ov/func_80159404.h"

#include "../shared/ov/func_80159434.h"

#include "../shared/ov/func_80159464.h"

extern s32 guess_TestGameFlag(s32);

#include "../shared/ov/func_801594E8.h"

#define SHARED_FN func_80159698
#define SHARED_SLOT D_801810B0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801596D4.h"


// @class: iv-combine
// @unstuck(P36): none — MATCH (97 ins). Recipe: $s0=base=&(*(u8 *)&guess_g_RenderWork) hoisted at top; loop1 = for(p=base+0x65A8;
//   p<base+0x9DA8;p+=0xe) p[1]|=... (the +4 field-offset store folds into the reduced IV -> gcc emits the
//   -4 loop-inversion guard + reuses END for END+4). BOTHER: loop2 needs ab=&guess_g_PlayerModelObject POST-guard as a
//   shared base for A=ab+1,B=ab+0x22 -> a for-loop hoists it PRE-guard (fold or perm); the fix is a manual
//   guarded do-while `if(base+0x2A8<base+0x65A8){ ... do{}while(q<inline base+0x65AC);}` with a DISTINCT loop
//   var (q, not p) so loop1's biv-elim survives, an INLINE while-bound (frees the delay slot for the OR
//   const), and the OR const HOISTED to a var declared first so it fills the guard delay slot (a3) and A/B
//   fall into a2/a1. Barrier after the two 0x7fff stores fixes their vs the loop-guard-low ordering.

extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern u16 D_801270C0;
extern u32 guess_g_PlayerModelObject[]; // Names ledger: config/names.tsv guess_g_PlayerModelObject

#include "../shared/ov/func_801596F0__501091d3.h"


#define SHARED_FN func_80159874
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

#include "../shared/ov/func_8015987C.h"

#define SHARED_FN func_801598BC
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN

#include "../shared/ov/func_801598E0.h"

#include "../shared/ov/func_80159968__90b7fc31.h"




#include "../shared/ov/func_801599A4__4d243f19.h"

#include "../shared/ov/func_801599E0.h"

#define SHARED_FN func_80159A18
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: struct
// Redraft of the DECAYED backlog draft. The stored seed took `void *param_1` and then
// dereferenced it (`param_1[0xdd]`) — gcc-2.7.2 rejects that ("void value not ignored
// as it ought to be"), so the seed no longer compiles at all. Fix: retype the parameter
// as `unsigned char *`, which keeps every pointer offset byte-scaled (as void* arith did)
// while making the byte load legal.
// Structure preserved from the seed: the two return-tests are kept STRUCTURALLY
// DIFFERENT (positive `if(==) goto mask;` per branch, not `if(!=) return;`) so gcc's
// cross-jump pass cannot tail-merge them; and the outer test is inverted (`if(d != 1)`)
// so the ==4/return path is the inline fall-through and the d==1 / p[2] path becomes the
// forward beq-target block — matching the target block order.
// Typedefs are BLOCK-SCOPE so the match travels to the sibling overlays.

#include "../shared/ov/func_80159A20__t53576cdf.h"

#include "../shared/ov/func_80159B08.h"

#include "../shared/ov/func_80159B3C.h"

#define SHARED_FN func_80159B70
#define SHARED_SLOT D_801812A8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80159BAC.h"


// @class: schedule
// @stuck: none — MATCH (40 ins). Duplicate guess_SetTexAnim(arg0,K) into BOTH branch arms (not a
//         single shared-join call): forces gcc to cross-jump the jal while keeping per-arm
//         `addu $a0,$s0` setup + a `nop` join delay slot, matching the 40-ins layout. Branch
//         polarity: write `if (flag & 0x200 != 0){5,0x1C} else {4,0x11}` to get the `beqz`.

#include "../shared/ov/func_80159BE4__d4682fe2.h"


