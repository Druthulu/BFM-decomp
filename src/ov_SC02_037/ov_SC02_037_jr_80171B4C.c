#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_037.h"

typedef void (*Handler)(Entry_tag *);
extern s32 guess_TestGameFlag(s32);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern Unkstruct_80126948 guess_g_MainCamera[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_MainCamera
extern u16 D_801270C0;
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80015954(SVECTOR *a0, s32 a1);
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
s32 func_801439C0(Unkstruct_801202A0 *a0);
void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void guess_FreeActor(Unkstruct_801202A0 *a0);
s32 func_8012C098(Unkstruct_801202A0 *param_1);
void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_TestGameFlag(s32 a0);
extern u16 D_80078EA6;
extern u16 g_PlayerHp;
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_8015BDD0(Unkstruct_80126B58 *a0);
void func_8015BF48(s32 *a0);
void func_80015954(SVECTOR *a0, s32 a1);
void guess_SpawnSmallObjectType2(void *a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_80149864(void);
s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
s32 func_8014C568(s16 *a0, s16 *a1);
s32 func_80012B04(s32 a0, s32 a1, s32 a2);

#include "../shared/ov/func_80171B4C.h"

#include "../shared/ov/func_80171C64.h"


#include "../shared/ov/func_80171CC4.h"


#include "../shared/ov/func_80171D1C.h"


#include "../shared/ov/func_80171D78.h"


#include "../shared/ov/func_80171E08.h"


#include "../shared/ov/func_80171EC8.h"


#include "../shared/ov/func_80171FFC.h"


#include "../shared/ov/func_8017209C.h"


#include "../shared/ov/func_80172170.h"


#include "../shared/ov/func_801722CC.h"


#include "../shared/ov/func_80172304.h"


#include "../shared/ov/func_80172310.h"


#include "../shared/ov/func_80172358.h"


#include "../shared/ov/func_801723C4.h"


#include "../shared/ov/func_80172414.h"


#include "../shared/ov/func_8017248C.h"


#include "../shared/ov/func_801724EC.h"


#include "../shared/ov/func_8017250C.h"


#include "../shared/ov/func_80172560.h"


#include "../shared/ov/func_80172588.h"


#include "../shared/ov/func_80172590.h"


#include "../shared/ov/func_801725A4.h"


#include "../shared/ov/func_801725B8.h"


#include "../shared/ov/func_801725CC.h"


#include "../shared/ov/func_801725E0.h"


#include "../shared/ov/func_801725F4.h"


#include "../shared/ov/func_80172608.h"


#include "../shared/ov/func_8017261C.h"


#include "../shared/ov/func_80172630.h"


#include "../shared/ov/func_80172644.h"


#include "../shared/ov/func_80172658.h"


#include "../shared/ov/func_80172664.h"


#include "../shared/ov/func_80172670.h"


#include "../shared/ov/func_8017267C.h"


#include "../shared/ov/func_80172688.h"


#include "../shared/ov/func_80172694.h"


#include "../shared/ov/func_801726A0.h"


#include "../shared/ov/func_801726AC.h"


#include "../shared/ov/func_801726B8.h"


#include "../shared/ov/func_801726C4.h"


#include "../shared/ov/func_801726D0.h"


#include "../shared/ov/func_80172710.h"


#include "../shared/ov/func_80172738.h"


#include "../shared/ov/func_80172760.h"

#include "../shared/ov/func_80172780.h"

#define SHARED_FN func_801727D0
#define SHARED_SLOT D_8018718C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017280C.h"


#include "../shared/ov/func_80172844.h"


#define SHARED_FN func_8017288C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172894.h"

#define SHARED_FN func_801728E4
#define SHARED_SLOT D_80187198
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80172920.h"


#include "../shared/ov/func_80172958.h"


#define SHARED_FN func_801729A8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801729B0.h"

#define SHARED_FN func_801729F0
#define SHARED_SLOT D_801871A4
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80172A2C.h"


#include "../shared/ov/func_80172A8C.h"


#include "../shared/ov/func_80172ACC.h"


#define SHARED_FN func_80172B0C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172B14.h"


#define SHARED_FN func_80172B44
#define SHARED_SLOT D_801871B4
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80172B80.h"


#include "../shared/ov/func_80172BC8.h"


#define SHARED_FN func_80172C48
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172C50.h"




#define SHARED_FN func_80172CA0
#define SHARED_SLOT D_801871C0
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80172CDC.h"


#include "../shared/ov/func_80172D14.h"


#define SHARED_FN func_80172D60
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172D68.h"


#define SHARED_FN func_80172DAC
#define SHARED_SLOT D_801871CC
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80172DE8.h"


#include "../shared/ov/func_80172E20.h"


#define SHARED_FN func_80172E8C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80172E94.h"


#include "../shared/ov/func_80172ED4.h"


#include "../shared/ov/func_80172EFC.h"


#include "../shared/ov/func_80172F24.h"


#include "../shared/ov/func_80172F4C.h"


#include "../shared/ov/func_80172F9C.h"


#include "../shared/ov/func_80172FEC.h"

#include "../shared/ov/func_8017303C.h"


#define SHARED_FN func_80173078
#define SHARED_SLOT D_801871D8
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801730B4.h"


#include "../shared/ov/func_801730FC.h"


#define SHARED_FN func_8017316C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80173174.h"

#define SHARED_FN func_8017319C
#define SHARED_SLOT D_801871E4
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_801731D8.h"

#include "../shared/ov/func_80173220.h"


#define SHARED_FN func_80173294
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017329C.h"


#include "../shared/ov/func_801732C4.h"


#include "../shared/ov/func_801732F4.h"


#include "../shared/ov/func_8017331C.h"


#include "../shared/ov/func_8017334C.h"


#include "../shared/ov/func_80173374.h"


#include "../shared/ov/func_801733A4.h"


#include "../shared/ov/func_801733CC.h"

void func_801734BC(s32 a0, SVECTOR *a1);


#include "../shared/ov/func_801733FC.h"


#include "../shared/ov/func_80173460.h"

#include "../shared/ov/func_801734BC.h"



#define SHARED_FN func_80173544
#define SHARED_SLOT D_801871F0
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80173580.h"


#include "../shared/ov/func_801735B8.h"


#include "../shared/ov/func_801735EC.h"


#include "../shared/ov/func_80173648.h"


#define SHARED_FN func_801736A8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801736B0.h"


#define SHARED_FN func_801736FC
#define SHARED_SLOT D_80187204
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80173738.h"


#include "../shared/ov/func_80173770.h"


#define SHARED_FN func_801737B0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801737B8.h"

#define SHARED_FN func_801737E8
#define SHARED_SLOT D_80187210
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80173824.h"


#include "../shared/ov/func_8017385C.h"


#define SHARED_FN func_801738D4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801738DC.h"


#define SHARED_FN func_8017390C
#define SHARED_SLOT D_8018721C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80173948.h"


#include "../shared/ov/func_80173980.h"


#include "../shared/ov/func_801739D8.h"


#define SHARED_FN func_80173A20
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80173A28.h"

#include "../shared/ov/func_80173A60.h"




#define SHARED_FN func_80173B4C
#define SHARED_SLOT D_8018722C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80173B88.h"


#include "../shared/ov/func_80173BC0.h"


#define SHARED_FN func_80173C64
#include "../shared/ov/cls_0cb398776c32.h"
#undef SHARED_FN


#include "../shared/ov/func_80173CB4.h"


#include "../shared/ov/func_80173E1C.h"


#include "../shared/ov/func_80173EF8.h"


#include "../shared/ov/func_80174158.h"


#include "../shared/ov/func_80174188.h"


#include "../shared/ov/func_801741A8.h"


#include "../shared/ov/func_801741EC.h"


#define SHARED_FN func_80174274
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017427C.h"

#define SHARED_FN func_801742A4
#define SHARED_SLOT D_8018724C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801742E0.h"


#include "../shared/ov/func_80174318.h"


#define SHARED_FN func_80174354
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017435C.h"

#define SHARED_FN func_80174384
#define SHARED_SLOT D_80187258
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801743C0.h"


#include "../shared/ov/func_801743F0.h"


#define SHARED_FN func_80174430
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80174438.h"

#define SHARED_FN func_80174474
#define SHARED_SLOT D_80187264
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801744B0.h"


#include "../shared/ov/func_801744E0.h"


#define SHARED_FN func_80174524
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017452C.h"


#include "../shared/ov/func_80174554.h"


#include "../shared/ov/func_80174584.h"


#include "../shared/ov/func_801745AC.h"


#include "../shared/ov/func_801745DC.h"


#include "../shared/ov/func_80174604.h"


#include "../shared/ov/func_80174630.h"


#include "../shared/ov/func_80174650.h"


#include "../shared/ov/func_80174674.h"


#include "../shared/ov/func_80174684.h"


#include "../shared/ov/func_801746A4.h"


#include "../shared/ov/func_801746DC.h"


#include "../shared/ov/func_80174714.h"


#include "../shared/ov/func_80174754.h"


#include "../shared/ov/func_80174764.h"


#include "../shared/ov/func_80174774.h"

#include "../shared/ov/func_80174784.h"


#define SHARED_FN func_801747AC
#include "../shared/ov/cls_2e1be8624a8c.h"
#undef SHARED_FN


#define SHARED_FN func_801747CC
#define SHARED_SLOT D_80187270
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80174808
#include "../shared/multi/cls_0e3d12a08721.h"
#undef SHARED_FN


#define SHARED_FN func_8017481C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80174824.h"


#include "../shared/ov/func_8017484C.h"

#define SHARED_FN func_80174888
#define SHARED_SLOT D_80187278
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801748C4.h"


#define SHARED_FN func_801748E4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801748EC.h"


#define SHARED_FN func_8017496C
#define SHARED_SLOT D_80187280
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_801749A8.h"



// @class: schedule
// @unstuck(P36): none — MATCH (105 ins). Keys: (1) single-buffer struct for the RotMatrixZYX/guess_RotTransSVWithMatrix
//   out-params (local_2c..local_14 are fields of ONE stack buffer, not separate scalars — else gcc
//   DCEs the unread ones + overlaps the buffer -> wrong 0x40 frame); (2) $s2/$s1 pins for iVar5/iVar4
//   (call-crossing saved regs); (3) load guess_g_PlayerPosZ as RAW u16 (lhu) with (s16) sext at each USE —
//   this defeats gcc's lhu+sext->lh combine fold so the target's lhu+sll+sra reappears; (4) inline
//   `iVar5 = (s16)guess_g_PlayerPosX` into the f48 expression so the f28 operand load schedules first.


#include "../shared/ov/func_801749C8.h"

#include "../shared/ov/func_80174B6C.h"


#include "../shared/ov/func_80174BBC.h"



// @class: struct
// @unstuck(P36): none — MATCH (27 ins) via func-ptr array fold extern void(*engData_80182280[])()


#include "../shared/ov/func_80174BF4.h"


#include "../shared/ov/func_80174C60.h"

#include "../shared/ov/func_80174C80.h"


#include "../shared/ov/func_80174CB0.h"

#include "../shared/ov/func_80174E9C.h"


#define SHARED_FN func_80174ED4
#include "../shared/ov/cls_2146c321436c.h"
#undef SHARED_FN


#include "../shared/ov/func_80174EF0.h"


#define SHARED_FN func_80174F28
#define SHARED_SLOT D_8018728C
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80174F64.h"


#include "../shared/ov/func_80174FBC.h"


#include "../shared/ov/func_80175014.h"


#define SHARED_FN func_8017509C
#include "../shared/ov/cls_d229cf679613.h"
#undef SHARED_FN


#include "../shared/ov/func_80175114.h"

#include "../shared/ov/func_80175150.h"

#include "../shared/ov/func_80175184.h"


#include "../shared/ov/func_801751D8.h"



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table indexed by D_80078EC0-1; param preserved in $s0 across 1st call)

/* $v0 at exit: result of guess_NextStep; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x3C, ov_SC02_037 objdump */
#include "../shared/ov/func_80175218.h"




/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x48, ov_SC02_037 objdump */
#include "../shared/ov/func_80175268.h"


#include "../shared/ov/func_801752BC.h"


#include "../shared/ov/func_80175308.h"


#include "../shared/ov/func_80175414.h"


#include "../shared/ov/func_80175454.h"


#include "../shared/ov/func_80175494.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (37 ins, relocation-masked proxy)

#include "../shared/ov/func_801754A8.h"

#define SHARED_FN func_8017553C
#define SHARED_SLOT D_80187404
#include "../shared/ov/dispatch_unk1_then_update.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80175590.h"


#include "../shared/ov/func_80175624.h"


#include "../shared/ov/func_80175668.h"

#define SHARED_FN func_80175690
#define SHARED_SLOT D_80187410
#include "../shared/ov/dispatch_unk1_then_update.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801756E4.h"


#define SHARED_FN func_80175798
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_801757A0.h"


#include "../shared/ov/func_801757E0.h"


#include "../shared/ov/func_80175820.h"


#include "../shared/ov/func_801758FC.h"





   /* size 0x14 */
    /* size 0x0C */

#include "../shared/ov/func_801759D8.h"



#include "../shared/ov/func_80175AB8.h"



   /* size 0x0C */

  /* 0x14 */

#include "../shared/ov/func_80175DA8.h"


#include "../shared/ov/func_80176144.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH (327/327 ins, match_one MATCH; symcheck SYMS-OK 18 symbols)
//
// STRUCTURE (byte-derived, all verified against the .s):
//   $s3=st=&guess_g_HudState (int base), $s1=st+0x48 (cach), $s2=st+0xE0 (flag), $s5=&(*(u8 *)guess_g_PlayerRecord) (src), $s4=param.
//   6 HUD fields synced src->cach with a chg-flag at [flag]: pairs 0x3A/0x3C and 0x3E/0x40, then 0x14(s32),
//   0x34(u16)+0x42(u8), 0x1A(s16), 0x4A(u8). Each: `if (cach==src) { if(!chg) goto skip; chg=0; } else {adjust}` + draw.
// KEY FINDINGS (reusable):
//   * Base MUST be `s32`, and the index expr written OFFSET-FIRST (`((p<<16)>>14) + st + 0x18`) — a `u8*` base
//     yields `addu rd,st,off`; the target is `addu rd,off,st`. Matches Ghidra's `(...>>0xe) + -0x7fee0840`.
//   * buf is 24 bytes, NOT Ghidra's 32: MIPS STARTING_FRAME_OFFSET = outgoing_args_size(20), so get_frame_size()
//     counts the 4-byte args-alignment gap. var=MIPS_STACK_ALIGN(4+24)=32 -> 32+24+28 -> 0x58. buf[32] gives 0x60.
//   * Block 1 uses RAW GLOBALS (guess_g_HudShownHp...) -> absolute lui/%lo; the ne-block uses `st+0x82`/`st+0x11C`
//     ($s3-relative) — both byte-confirmed; cse blocks end at labels so each region picks its own form.
//   * `ne` pinned to $v0 (+6 aligned).
//
// THE TWO LEVERS THAT CLOSED IT (SESSION-21, both byte-proven here; 18 -> 7 -> 3 -> 1 -> 0):
//   (L1) BLOCK-5 STORE DUPLICATED INTO BOTH ARMS (`if (f&1) *(e+0x32A)=0x200; else *(e+0x32A)=...+0x65;`)
//        instead of computing a phi `sv` and storing once after the merge.  Reason: sched1 is a BACKWARD list
//        scheduler and a store is a memory-unit user, so `potential_hazard` floats it to the FRONT of the
//        backward ready list => it is EMITTED ~8 insns late, which stretches the `sv`/`e` live ranges over
//        $v0/$v1/$a0/$a1 and pushes them out to $a2/$a3.  Writing the store in both arms lets cross_jump
//        merge the common tail, so the store lands first at the merge label, `sv`->$v0 and `e`->$a0, and the
//        `lui $a0` anti-dependence then PINS the schedule.  (18 mismatches -> 7.)
//   (L2) THE COMMUTATIVE-ADD OPERAND SWAP.  Target is `addu $a1,$s0,$v0` = plus(ret1, ret2) into a FRESH
//        non-call-crossing quantity that inherits the $a1 arg copy-suggestion.  Plain `sum = i6 + i4` lets
//        local_alloc TIE the dest to the dying `i6` (which crosses call2) => the whole chain is forced
//        call-saved => `addu $s0,$s0,$v0` (3 mismatched).  Accumulating (`i4 = i6 + i4`) frees $a1 but
//        expand_binop SWAPS a commutative op when target==op1, printing `addu $a1,$v0,$s0` (1 mismatched).
//        Fix: route the second call's value through a copy temp first —
//            sum = i4;  i4 = i6 + sum;
//        target(i4) != op1(sum) at EXPAND time so no swap; cse then folds sum back and deletes the copy.
//        => `addu $a1,$s0,$v0`.  MATCH.

extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);

#include "../shared/ov/func_80176218.h"



#include "../shared/ov/func_80176734.h"


#include "../shared/ov/func_80176D00.h"


#include "../shared/ov/func_80176D94.h"


#include "../shared/ov/func_80176FF4.h"


#include "../shared/ov/func_801770E0.h"


#include "../shared/ov/func_80177340.h"


#include "../shared/ov/func_8017742C.h"


#include "../shared/ov/func_801775E0.h"


#include "../shared/ov/func_801776EC.h"


#include "../shared/ov/func_80177784.h"


#include "../shared/ov/func_801777BC.h"





// @class: regalloc-order
// @stuck: none — MATCH
#include "../shared/ov/func_801778A8.h"


#include "../shared/ov/func_80177940.h"


#include "../shared/ov/func_80177AD4.h"



#include "../shared/ov/func_80177B5C.h"




#include "../shared/ov/func_80177DA8.h"


#include "../shared/ov/func_80177EA4.h"


#include "../shared/ov/func_80177F84.h"




#include "../shared/ov/func_80178004.h"


#include "../shared/ov/func_80178298.h"


#define SHARED_FN guess_IntToBcd
#include "../shared/multi/cls_7933fb568904.h"
#undef SHARED_FN



/* guess_ShowEneLabelAndValue: posts the string "ENE" at screen (0x80, 0x88) and the u16 *a0 as 8 decimal digits at (0xA8, 0x88) to text slots 2 and 3, which are drawn every frame
 * Confidence medium, string: func_8001534C(2, "ENE", 0x80, 0x88) fills a type-1 (string) slot, func_800153CC(3, *a0, 0xA8, 0x88, 0x40) a type-2 (number, 0x40 = decimal) slot; func_80015498 draws both kinds
 * Names ledger: config/names.tsv guess_ShowEneLabelAndValue */
void guess_ShowEneLabelAndValue(u16 *arg0) {

    func_8001534C(2, &D_801C8078, 0x80, 0x88, 0, 0);
    func_800153CC(3, *arg0, 0xA8, 0x88, 0x40, 0);
}


#include "../shared/ov/func_8017849C.h"


#include "../shared/ov/func_80178608.h"


#include "../shared/ov/func_8017869C.h"


#include "../shared/ov/func_80178744.h"


#include "../shared/ov/func_801787D4.h"



// @class: regalloc-order
// @unstuck(P36): sll $v0,$s1,2 must be recomputed AFTER the call (target nops the delay slot)

#include "../shared/ov/func_80178840.h"


#include "../shared/ov/func_801788B8.h"



// @class: regalloc-order
// @stuck: none — MATCH (result pinned to $v0 forces call-result copy to $v1 + delay-slot zero)

int func_80178970(void)
{
    if (((s32 (*)(void))func_801789AC)() && !engData_801A5870)
        return 1;
    return 0;
}



