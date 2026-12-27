#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_037.h"

extern s32 guess_TestGameFlag(s32);
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
s32 func_801439C0(Unkstruct_801202A0 *a0);
void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void guess_FreeActor(Unkstruct_801202A0 *a0);
s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern u8 D_80078E50;
void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s16 g_PlayerHp;
s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern void func_800139C8(s32 a0, void *a1, void *a2);

extern s32 guess_TestGameFlag(s32 arg);

#include "../shared/ov/func_801555F4.h"

#include "../shared/ov/func_80155800.h"


#include "../shared/ov/func_80155A44.h"


#include "../shared/ov/func_80155B20.h"


#include "../shared/ov/func_80155B9C.h"


#include "../shared/ov/func_80155C0C.h"


#include "../shared/ov/func_80155C64.h"


#include "../shared/ov/func_80155D70.h"


#include "../shared/ov/func_80155E30.h"


#include "../shared/ov/func_80155EA4.h"


#define SHARED_FN func_80155F58
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80155F60.h"


#define SHARED_FN func_80155F80
#include "../shared/multi/cls_31791b27f492.h"
#undef SHARED_FN


#include "../shared/ov/func_80155FB0.h"


#include "../shared/ov/func_80155FD4.h"

#include "../shared/ov/func_80155FF8.h"



#include "../shared/ov/func_80156044.h"


#include "../shared/ov/func_8015616C.h"


#include "../shared/ov/func_80156370.h"




#include "../shared/ov/func_801563EC.h"


#include "../shared/ov/func_8015640C.h"


#include "../shared/ov/func_801564B0.h"


#include "../shared/ov/func_801565C0.h"


#include "../shared/ov/func_80156600.h"


#include "../shared/ov/func_80156648.h"



#include "../shared/ov/func_80156670.h"


#include "../shared/ov/func_801567BC.h"


#include "../shared/ov/func_80156848.h"


#include "../shared/ov/func_80156A14.h"



// @class: struct
// @unstuck(P36): none — MATCH expected; D_8011520C indexed by param_2 (byte) folds %lo; engData_80180EDC indexed halfword folds %lo

#include "../shared/ov/func_80156A1C.h"


#include "../shared/ov/func_80156A88.h"


#include "../shared/ov/func_80156B74.h"


#include "../shared/ov/func_80156ECC.h"


#include "../shared/ov/func_80156FA8.h"


#include "../shared/ov/func_80157158.h"


#include "../shared/ov/func_801571C4.h"


#include "../shared/ov/func_801574DC.h"

#include "../shared/ov/func_80157510.h"




#define SHARED_FN func_80157544
#define SHARED_SLOT D_80185EF0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80157580.h"


#include "../shared/ov/func_801575E4.h"


#include "../shared/ov/func_801576A8.h"


#include "../shared/ov/func_8015771C.h"


#include "../shared/ov/func_8015773C.h"


void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);

#include "../shared/ov/func_80157788.h"

#include "../shared/ov/func_801577C8.h"

#include "../shared/ov/func_80157808.h"

#include "../shared/ov/func_80157880.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (expected); STUB: param_1 held in $s0 across calls, u8 store of 9 before guess_SetAnimScript

#include "../shared/ov/func_801578C0.h"



// @class: other
// @unstuck(P36): none — MATCH (76 ins). Body is byte-identical with a plain transcription; the only
//   delta was frame size: target frame is 0x30 (saves at 0x20/0x24/0x28), not 0x20. Target reserves
//   a 16-byte UNREFERENCED stack local (no sp refs anywhere in the body) — gcc-2.7.2 does NOT
//   dead-strip an aggregate local even at -O2, so a dead `int frame_pad[4]` reproduces vars=16
//   (.frame $sp,48: vars=16, regs=3, args=16) with zero body footprint. match_one => MATCH.

#include "../shared/ov/func_8015795C.h"


#include "../shared/ov/func_80157A8C.h"


#include "../shared/ov/func_80157AC8.h"


#include "../shared/ov/func_80157B74.h"


#include "../shared/ov/func_80157BC8.h"


#include "../shared/ov/func_80157CCC.h"



#include "../shared/ov/func_80157D20.h"

#include "../shared/ov/func_80157D74.h"




#define SHARED_FN func_80157DC4
#define SHARED_SLOT D_80185F58
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80157E00.h"


#include "../shared/ov/func_80157E38.h"


#include "../shared/ov/func_80157EA4.h"


#include "../shared/ov/func_80157F64.h"




#define SHARED_FN func_80157FC4
#define SHARED_SLOT D_80185F60
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80158000.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (expected); straight-line call sequence with two stores scheduled into jal delay slots

#include "../shared/ov/func_80158038.h"


#include "../shared/ov/func_801580B4.h"


#include "../shared/ov/func_801581AC.h"




#define SHARED_FN func_8015824C
#define SHARED_SLOT D_80185F6C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80158288.h"


#include "../shared/ov/func_801582C0.h"


#include "../shared/ov/func_80158344.h"



// @class: other
// @unstuck(P36): none — MATCH (branch-polarity invert on both dispatch ifs + goto block-order to put the v1!=0/L508 paths as fallthrough; phantom 0x10 frame via address-taken frame_pad[4] + (void)& — zero code)

#include "../shared/ov/func_80158434.h"


#include "../shared/ov/func_80158548.h"


#include "../shared/ov/func_801585A4.h"


#include "../shared/ov/func_801585AC.h"


#include "../shared/ov/func_801585EC.h"



// @class: loose-typing
// @unstuck(P36): none — MATCH (87 ins, match_one) + symcheck SYMS-OK (17 symbols agree); same file also
//         MATCHes verbatim against ov_SC03_099 and ov_SC06_008 (sibling asm bodies are identical)

/* func_80158638 @ 0x80158638 — ov_SC01_077 / ov_SC01_077_jr_80154C24 (87 ins).
 *
 * TWO decl-ROBUSTNESS choices in the BODY, deliberate — these are the only two things the gate's
 * decl ladder (cast_call_sites/reconcile_tu/sig_unify) CANNOT repair, because they change codegen,
 * not plumbing. Both are load-bearing for templating this exemplar onto its 138 h_seq siblings,
 * where each overlay TU carries its own spelling of these decls:
 *
 *  1) `*(u16 *)&g_PlayerHp` — the target loads it with `lhu`. The ov_SC01_077 TU already carries
 *     `extern s16 g_PlayerHp;` (line 504), and a plain `g_PlayerHp != 0` read through an s16 decl
 *     compiles to `lh` => WIDTH/lh!=lhu, closeness 1. A `(u16)` cast does NOT fix it (gcc-2.7.2
 *     folds the zero_extend away for a !=0 test and keeps `lh`); the pointer pun does, and it is
 *     correct under EITHER declared signedness.
 *  2) `(s16)func_80159464(...)` with the fleet-canonical `extern s32 func_80159464();` decl.
 *     The target truncates the return to 16 bits at BOTH call sites (`sll 16` + `blez`, then
 *     `sll 16`/`sra 16`/`slti 6`). Declaring the callee `s16` also matches, but the fleet's carried
 *     decl layer spells it `extern s32 func_80159464(void);` in 1600 places — if reconcile_tu wins
 *     that conflict the truncation vanishes and the match dies. The explicit cast makes the body
 *     independent of which decl survives.
 *
 * Symbols verified present in build/ov_SC01_077/undefined_syms_auto.txt:
 *   g_PlayerHp=0x80078EB4  D_800B9A17=0x800B9A17  D_800B9A64=0x800B9A64  D_80110EC0=0x80110EC0
 */

#include "../shared/ov/func_80158638.h"


#define SHARED_FN func_80158794
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: plumbing
// @unstuck(P36): none — MATCH expected (3 scalar global stores + byte store + 6 calls, source order)

#include "../shared/ov/func_8015879C.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (STUB: 3 global stores + byte store + 5 calls in source order)

#include "../shared/ov/func_80158814.h"

#include "../shared/ov/func_80158880.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (122 ins). switch (engData_801A45B0) over jtbl_801C7CC4, 9 arms, arm 0 empty.
//
// Integration note (§8b, the lesson recorded above func_80158638 in this same file):
// a previous attempt was already byte-correct in isolation but carried a file-local
// re-declaration of the s32 type, which collides with the one common.h already gives this
// TU — recover_integration's probe named it as the sole blocker. It is dropped here and the
// body is spelled in the TU's own types instead. Callee decls use the fleet-canonical
// spellings and every call site carries an explicit cast, so the body stays independent of
// whichever decl reconcile_tu leaves standing.
//
// (s16) on the func_80159464 return is what reproduces the target's `sll 16; beqz` at
// 0x801589A0 — gcc-2.7.2 folds the sra away for a bare !=0 test. Same trick the banked
// neighbour func_80158FA4 uses on this exact callee.
//
// Arms 2 and 7 are the same source; the differing codegen (beqz-to-SsGetMute vs
// bnez-to-the-store) is purely block placement, and both fall out at closeness 0.

#include "../shared/ov/func_801588CC.h"


#include "../shared/ov/func_80158AB4.h"


#include "../shared/ov/func_80158AE4.h"

#include "../shared/ov/func_80158BB0.h"


#include "../shared/ov/func_80158C40.h"


#include "../shared/ov/func_80158CD8.h"


#include "../shared/ov/func_80158D60.h"


#include "../shared/ov/func_80158E24.h"



// @class: other
// @unstuck(P36): none — MATCH (signed %11 magic + word-array %lo fold; ((void (*)(int))guess_NextStep)(param_1) reuses $a0 for the 0x198 store in its jal delay slot)

#include "../shared/ov/func_80158F00.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (51 ins). Key: func_801594E8 takes a 2nd arg = sVar1 (the (short)func_80159464
//        return). $a1 is set by sra BEFORE the beqz and stays live into the jal, so the value is used
//        twice (branch test + arg2) — that 2nd use is what keeps the sll;sra (gcc folds sll;sra;beqz
//        -> sll;beqz otherwise). Also: branch-polarity invert (!=0 -> 594E8 fall-through, else 767C);
//        guess_OpenTextWindow arg is &(*(u8 *)&guess_g_StartPromptText) (lui%hi+addiu%lo, not a literal). Ghidra missed the 2nd arg.

#include "../shared/ov/func_80158FA4.h"


#include "../shared/ov/func_80159070.h"


#include "../shared/ov/func_80159120.h"


#include "../shared/ov/func_801592CC.h"

#include "../shared/ov/func_8015934C.h"


#include "../shared/ov/func_801593E4.h"


#include "../shared/ov/func_80159404.h"


#include "../shared/ov/func_80159434.h"

#include "../shared/ov/func_80159464.h"
