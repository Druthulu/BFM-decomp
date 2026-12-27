#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_009.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void *memcpy(void *dst, const void *src, u32 n);
extern s32 D_80127098;
extern s32 D_80127094;
extern s32 D_80127090;
extern s32 D_8011F9D0;
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16 param_1, u16 param_2);
extern void func_80147364(u16 param_1, u16 param_2);
extern s32 guess_TestGameFlag(s32 a0);
extern s16 D_80078EB8;
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern void func_80150820(s32 a0, s32 a1);
extern s32 guess_TestGameFlag(s32);
extern s32 func_801659DC(Unkstruct_80126B58 *a0);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
extern void func_80161D20(int param_1, u32 param_2);
extern u16 D_801270C0;

extern void guess_EnterState9(s32*);

#include "../shared/ov/func_8015C32C__t3981b386.h"


#define SHARED_FN func_8015C6A4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8015C6AC.h"

#include "../shared/ov/func_8015C6E0.h"

#include "../shared/ov/func_8015C714__ae8afbf0.h"


#include "../shared/ov/func_8015C750.h"

#include "../shared/ov/func_8015C788.h"


// @class: struct
// @unstuck(P36): none — MATCH (match_one 88/88); fn-ptr-array dispatch, top-level if/else needed branch-polarity invert (small block falls through, big block at L854)

#include "../shared/ov/func_8015C7E4__4914f801.h"




// @class: struct
// @unstuck(P36): none — dispatch + control flow on a single callee-saved param; expect MATCH

#include "../shared/ov/func_8015C944__7ffb977d.h"



// @class: schedule
// @unstuck(P36): none — MATCH (goto forces the func_80161240 block to the function tail; bnez-to-end layout vs early-return fall-through)

#include "../shared/ov/func_8015CA28__7636e5de.h"


#include "../shared/ov/func_8015CB94.h"

#define SHARED_FN func_8015CBCC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBD4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBDC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBE4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBEC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBF4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CBFC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8015CC04
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8015CC0C.h"

#include "../shared/ov/func_8015CC40.h"



#define SHARED_FN func_8015CC74
#include "../shared/ov/cls_38040921a7c2.h"
#undef SHARED_FN


#include "../shared/ov/func_8015CCB0.h"

#include "../shared/ov/func_8015CCD0.h"

#define NULL 0





#include "../shared/ov/func_8015CD20__e74c4394.h"



#include "../shared/ov/func_8015CF24.h"

#include "../shared/ov/func_8015CF58.h"

#include "../shared/ov/func_8015CF8C.h"



#include "../shared/ov/func_8015CFC0__831dea09.h"


#include "../shared/ov/func_8015CFFC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (uVar1 pinned $s3, uVar5 pinned $s1; param_1->s2, iVar4->s0 fall out)


#include "../shared/ov/func_8015D01C__e7ca894e.h"





// @class: struct
// @unstuck(P36): none — MATCH (pending gate)

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015D104__c9b75610.h"

extern void (*D_80181160[])(void*);

#include "../shared/ov/func_8015D1B8__1d96adc0.h"



// @class: regalloc-order
// @unstuck(P36): pinning a0->$s1 and buffer-ptr->$s0; body copy already matches
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void *memcpy(void *dst, const void *src, u32 n);

#include "../shared/ov/func_8015D380__c3948e9b.h"




// @class: plumbing
// @unstuck(P36): none — MATCH

extern unsigned char D_80180474[];

#include "../shared/ov/func_8015D414__9ddda092.h"


#include "../shared/ov/func_8015D480.h"

#include "../shared/ov/func_8015D4B4.h"



#include "../shared/ov/func_8015D4E8__c587f931.h"


#define SHARED_FN func_8015D524
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

#include "../shared/ov/func_8015D544.h"

#include "../shared/ov/func_8015D57C.h"


// @class: loose-typing
// @unstuck(P36): none — MATCH (field 0xb8 compared as u16 == 0x8000, not s16 == -0x8000)

#include "../shared/ov/func_8015D5E8__f1f71c2f.h"

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015D738__d338deef.h"


#include "../shared/ov/func_8015DA5C.h"

#include "../shared/ov/func_8015DA90.h"

#include "../shared/ov/func_8015DAC4.h"



#define SHARED_FN func_8015DAF8
#include "../shared/ov/cls_681c64830e0b.h"
#undef SHARED_FN


#include "../shared/ov/func_8015DB34.h"

#include "../shared/ov/func_8015DB6C.h"


// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015DBD4__4a299ae8.h"


#include "../shared/ov/func_8015DC84.h"


// @class: other
// @unstuck(P36): none — MATCH (proxy gate)

#define SHARED_FN func_8015DCB8
#include "../shared/ov/cls_4babcb848bc0.h"
#undef SHARED_FN


#include "../shared/ov/func_8015DD74.h"

#include "../shared/ov/func_8015DDF0.h"

#include "../shared/ov/func_8015DE24.h"



#define SHARED_FN func_8015DE58
#include "../shared/ov/cls_2ff3ee2eb24a.h"
#undef SHARED_FN


#include "../shared/ov/func_8015DE94.h"

#include "../shared/ov/func_8015DECC.h"


// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015DF34__974d4915.h"


#include "../shared/ov/func_8015DFE4.h"


// @class: other
// @unstuck(P36): none — MATCH (proxy gate)

#define SHARED_FN func_8015E018
#include "../shared/ov/cls_4babcb848bc0.h"
#undef SHARED_FN


#include "../shared/ov/func_8015E0D4.h"

#include "../shared/ov/func_8015E150.h"

#include "../shared/ov/func_8015E184.h"



#define SHARED_FN func_8015E1B8
#include "../shared/ov/cls_28e420086c96.h"
#undef SHARED_FN


#include "../shared/ov/func_8015E1F4.h"

#include "../shared/ov/func_8015E22C.h"

#include "../shared/ov/func_8015E288.h"


// @class: struct
// @unstuck(P36): none — MATCH (pending whole-binary gate); fn-ptr table folds %lo via extern array, 0x234 single word store

extern void (*D_80181160[])(void*);

#include "../shared/ov/func_8015E344__2b28f966.h"


#include "../shared/ov/func_8015E40C.h"


// @class: struct
// @unstuck(P36): none — MATCH (pending whole-binary gate); s16 v[3] array forces all 3 locals addressable (reload-from-stack), u16* psVar1 → lhu null/flag check

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8015E4B0__f4f9ebd1.h"

#include "../shared/ov/func_8015E588__691d259e.h"


#include "../shared/ov/func_8015E5B0.h"


// @class: struct
// @unstuck(P36): none — MATCH (clean -O2 reconstruction; table-of-fnptr indexed by param_1[0])

/* function-pointer dispatch table */
extern void (*D_80181160[])(void*);

#include "../shared/ov/func_8015E698__e492ef12.h"


#include "../shared/ov/func_8015E714.h"

#include "../shared/ov/func_8015E84C.h"

#include "../shared/ov/func_8015E880.h"

#include "../shared/ov/func_8015E8B4.h"



#include "../shared/ov/func_8015E8E8__22e66ed6.h"


#include "../shared/ov/func_8015E924.h"

#include "../shared/ov/func_8015E95C.h"

#include "../shared/ov/func_8015E9B8.h"

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015EA3C__47c5b5e8.h"


#include "../shared/ov/func_8015ED6C.h"

#include "../shared/ov/func_8015EDA0.h"

#include "../shared/ov/func_8015EDD4.h"



#include "../shared/ov/func_8015EE08__a3e67552.h"


#include "../shared/ov/func_8015EE44.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (straight STUB call sequence; param saved to $s0 across calls)

#include "../shared/ov/func_8015EE7C__5ea0dae8.h"



extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015EEE0__a0a6f262.h"


#define SHARED_FN func_8015EF9C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8015EFA4.h"

#include "../shared/ov/func_8015EFD8.h"



#define SHARED_FN func_8015F00C
#include "../shared/ov/cls_ab953a4a8f26.h"
#undef SHARED_FN


#include "../shared/ov/func_8015F048.h"

#include "../shared/ov/func_8015F080.h"

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015F118__72104a89.h"


#include "../shared/ov/func_8015F260.h"

#include "../shared/ov/func_8015F2BC.h"

#include "../shared/ov/func_8015F2F0.h"



#define SHARED_FN func_8015F324
#include "../shared/ov/cls_0307b4d13966.h"
#undef SHARED_FN


#include "../shared/ov/func_8015F360.h"

#include "../shared/ov/func_8015F380.h"


extern void (*D_80181160[])(void *);

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_8015F448__ecce76ca.h"


#include "../shared/ov/func_8015F738.h"

#include "../shared/ov/func_8015F76C.h"

#include "../shared/ov/func_8015F7A0.h"



#include "../shared/ov/func_8015F7D4__4f579f95.h"


#include "../shared/ov/func_8015F810.h"

#include "../shared/ov/func_8015F848.h"


extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015F89C__44cecb64.h"


#include "../shared/ov/func_8015F948.h"


extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015F9A4__9596764a.h"


#define SHARED_FN func_8015FA24
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

#include "../shared/ov/func_8015FA44.h"

#include "../shared/ov/func_8015FA78.h"



#define SHARED_FN func_8015FAAC
#include "../shared/ov/cls_dc8c8d579016.h"
#undef SHARED_FN

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015FAE8__0dd4cbc4.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);

#include "../shared/ov/func_8015FBE0__7e0b6b06.h"

// @class: struct
// @unstuck(P36): none — MATCH (indexed fn-ptr table call + byte-offset struct stores; mirrors sibling func_801599A4 idiom)

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015FCC8__a0e69ecd.h"



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple 3-call sequence with global table index

#include "../shared/ov/func_8015FD74__ad91f4fb.h"


#include "../shared/ov/func_8015FDCC.h"


// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr-table dispatch + ushort struct fields)


extern void (*D_80181160[])(void*);

#include "../shared/ov/func_8015FE70__cddeae33.h"

extern void (*D_80181160[])(void *);
extern u16 D_801270C0;

extern void func_80150820(s32 a0, s32 a1);

#include "../shared/ov/func_8015FF20__387c90f3.h"


#include "../shared/ov/func_8016004C.h"

#include "../shared/ov/func_8016007C.h"

#include "../shared/ov/func_801600D0.h"

#include "../shared/ov/func_80160104.h"



#include "../shared/ov/func_80160138__c10d0db1.h"


#include "../shared/ov/func_80160174.h"

#include "../shared/ov/func_801601AC.h"

#include "../shared/ov/func_801601E4.h"

#include "../shared/ov/func_80160244.h"


extern void (*D_80181160[])(void*);

#include "../shared/ov/func_801602A4__e140e325.h"


#define SHARED_FN func_8016032C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80160334.h"

#include "../shared/ov/func_80160368.h"



#include "../shared/ov/func_8016039C__f2c04464.h"


#include "../shared/ov/func_801603D8.h"

#include "../shared/ov/func_80160410.h"







/* data */
extern void (*D_80181160[])(void *);

/* callees (engine_core.h canonical sigs) */

#include "../shared/ov/func_80160534__572e0905.h"


#include "../shared/ov/func_801607B8.h"

#include "../shared/ov/func_801607E4.h"

#include "../shared/ov/func_80160818.h"



#include "../shared/ov/func_8016084C__67056eb4.h"


#include "../shared/ov/func_80160888.h"

#include "../shared/ov/func_801608C0.h"


// @class: struct
// @unstuck(P36): none — MATCH (function-pointer table folds %lo via extern array indexed by halfword)


extern void (*D_80181160[])(void*);

#include "../shared/ov/func_80160920__f5fec854.h"




// @class: struct
// @unstuck(P36): none — MATCH (pending byte-gate); function-pointer table %lo-fold via extern array

/* function-pointer dispatch table; indexed by *param_1 (×4 = ptr size) */
extern void (*D_80181160[])(void*);

#include "../shared/ov/func_801609B8__0311db50.h"


#include "../shared/ov/func_80160A28.h"

#include "../shared/ov/func_80160A74.h"

#include "../shared/ov/func_80160ACC.h"

#include "../shared/ov/func_80160B00.h"



#define SHARED_FN func_80160B34
#include "../shared/ov/cls_17eb97e9e6d5.h"
#undef SHARED_FN


#include "../shared/ov/func_80160B70.h"

#include "../shared/ov/func_80160BB4.h"

#include "../shared/ov/func_80160C28.h"

#include "../shared/ov/func_80160CB4.h"


// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015DBD4 in same overlay; dispatch via D_80181160 + guess_SetState/func_80159B70 tail, func_80161208 else)

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_80160D10__0a67e5f3.h"


#include "../shared/ov/func_80160DEC.h"

#include "../shared/ov/func_80160E3C.h"

#include "../shared/ov/func_80160E70.h"

#define SHARED_FN func_80160EA4
#include "../shared/ov/cls_2ea76550f266.h"
#undef SHARED_FN


#include "../shared/ov/func_80160EE0.h"

#include "../shared/ov/func_80160F00.h"

#include "../shared/ov/func_80160F70.h"

#include "../shared/ov/func_80160FE0.h"


// @class: struct
// @unstuck(P36): none — MATCH

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_80161034__06792f0d.h"


#include "../shared/ov/func_80161094.h"

#define SHARED_FN func_801610FC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80161104.h"

#include "../shared/ov/func_80161124.h"

s32 aF80161208(void *a0) __asm__("func_80161208");
#include "../shared/ov/func_80161208.h"


#include "../shared/ov/func_80161240.h"

#include "../shared/ov/func_80161278.h"

#include "../shared/ov/func_801612B8.h"

/* REDRAFT (decay axis: RETURN TYPE). The stored draft had been flipped to
 * `void` to fit the fleet header decl in src/shared/engine_core.h, while the
 * body still `return 1; / return 0;`. gcc-2.7.2 silently drops the $v0 sets in
 * that situation, costing the three `addiu $v0, $zero, 1` / `addu $v0,$zero,$zero`
 * instructions the ASM plainly has. Restored to s32 (§109/§85 — the single call
 * site `func_8016130C(a0, func_801612B8(a0, 1));` discards the result, so the
 * void->s32 widen is caller-neutral and must be fixed on the HEADER side). */

/* RECONCILE (§37/§124 asm-label alias — zero header touch).
 * Gate error: jr_8015C32C.c:3501 conflicting types for `func_8016130C'
 *             :3479 previous declaration.
 * TU line 3479 is `DEFINE_func_80161240()`, whose expansion (engine_core.h:3781)
 * declares `extern void func_8016130C(void *a0, s32 a1);` — a RETURN-TYPE
 * disagreement with this draft's required `s32`.  The third line the gate quoted
 * (:5228 "location of previous definition") is unrelated noise: it is the
 * pre-existing `#define SHB(x)` redefinition *warning* between TU lines 5227 and
 * 5538, present with or without this draft.
 * Fix: the C identifier becomes aF8016130C, so it never collides with the
 * canonical `void func_8016130C` declaration, while the GNU asm label makes the
 * EMITTED symbol `func_8016130C`.  The macro's caller func_80161240 keeps calling
 * the `extern void` spelling and is byte-unaffected (it discards the return).
 * Codegen for this function is untouched — match_one still MATCH.
 * (Alternative, house style, NOT taken here per the no-header-edit rule: widen
 * src/shared/engine_core.h:3781 to `extern s32 func_8016130C(void *a0, s32 a1);`
 * and rename back to the plain name — byte-identical either way.) */


#include "../shared/ov/func_8016130C.h"



// @class: schedule
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_80161374.h"


#include "../shared/ov/func_80161418.h"

#include "../shared/ov/func_80161450.h"

#include "../shared/ov/func_80161488.h"

#include "../shared/ov/func_801614E4.h"

#include "../shared/ov/func_8016151C.h"

#include "../shared/ov/func_80161554.h"

#include "../shared/ov/func_8016158C.h"

#include "../shared/ov/func_801615C4.h"



// @class: other
// @unstuck(P36): first draft — plain if-chain over the flag bits
extern void func_80161D20(int param_1, u32 param_2);

#include "../shared/ov/func_8016163C.h"

extern void func_80161D20(int param_1, u32 param_2);

#include "../shared/ov/func_80161774.h"



// @class: schedule
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80161888.h"


#include "../shared/ov/func_8016191C.h"


#include "../shared/ov/func_8016197C.h"

#include "../shared/ov/func_801619A4.h"

#include "../shared/ov/func_801619D0.h"

#include "../shared/ov/func_80161A00.h"

#include "../shared/ov/func_80161A30.h"

#include "../shared/ov/func_80161A60.h"


#include "../shared/ov/func_80161A90.h"


#include "../shared/ov/func_80161B18.h"

#include "../shared/ov/func_80161B84.h"

#include "../shared/ov/func_80161BE0.h"

/* RECONCILE (§17a-1/§20): the TU already declares
 *   extern void func_80161C24(s32, s32);   (jr_8015C32C.c:1474 / :1417)
 * so the definition must use (int, int); the unsigned semantics of param_2
 * are restored by a cast at each use (codegen-neutral: sltiu + index math). */
#include "../shared/ov/func_80161C24__5f80fe41.h"



// @class: struct
// @unstuck(P36): none — MATCH (indexed-global %lo-fold via extern u16 array, §18)

#include "../shared/ov/func_80161C98__4818be5a.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (20 ins)
// DECAY AXIS: return type. The stored draft declared `s32 func_80161CD0(...)` with no
// return statement. That kept $v0 live-out at the epilogue, so gcc-2.7.2's delayed-branch
// pass refused to speculatively fill the second `beqz $v0` delay slot from the fall-through
// with `sll $v0, $s0, 1` — costing one extra nop (21 vs 20 ins) and shifting both branch
// displacements. Declaring the function `void` makes $v0 dead at the return and the fill
// happens. Same return-type axis as the wave, opposite direction (s32 -> void).
// param_2 must be UNSIGNED: the guard assembles as `sltiu $v0, $s0, 0x8`.
//
// RECONCILE (§37/§124 asm-label alias) — the ONLY change vs the uc2 draft; the body is
// byte-identical and untouched.
//   The real TU src/ov_SC01_077/ov_SC01_077_jr_8015C32C.c already carries the m2c canonical
//   declaration
//       :23   extern s32 func_80161CD0(s32 a0, s32 a1);   /* match-first, arity 2 */
//       :1207 extern s32 func_80161CD0(s32 a0, s32 a1);
//   so a plain `void func_80161CD0(int, unsigned int)` definition dies with
//       conflicting types for `func_80161CD0' / previous declaration ... (rtu_match CC1 FAIL).
//   This is the RETURN axis (s32 vs void) plus the param-2 signedness axis, and BOTH spellings
//   are load-bearing for the 20-instruction codegen — conforming the definition to the
//   declaration (escape #1) would perturb bytes, so it is not available here.
//   The alias fixes it at T0: the C identifier is aF80161CD0 (no declaration to collide with)
//   while the EMITTED SYMBOL is func_80161CD0. In-TU callers keep using the `extern s32`
//   spelling and are byte-unaffected (they discard the return). Zero tracked files touched;
//   no header edit is even possible/needed — grep shows func_80161CD0 has NO declaration in
//   include/ or src/shared/, the conflict is purely TU-local m2c boilerplate.
//   Exactly the pattern already banked at src/ov_SC03_099/ov_SC03_099_jr_8015C32C.c:3503
//   for the sibling func_8016191C.
//
//   NOTE on the third gate diagnostic (`:5223 note: location of previous definition`): that is
//   a RED HERRING, unrelated to this function. It is the pre-existing CPP note paired with
//   `:5533 warning: "SHB" redefined` — the TU defines the SHB scheduling-barrier macro twice
//   (post-splice :5222 with __volatile__, :5533 without). It is a warning, present with or
//   without this draft, and it does not fail cc1.

#include "../shared/ov/func_80161CD0__4851e1c6.h"



// @class: struct
// @unstuck(P36): none — MATCH (indexed-global %lo-fold via extern u16 array, §18)

#include "../shared/ov/func_80161D20__509e8578.h"


#include "../shared/ov/func_80161D58.h"


// @class: other
// @unstuck(P36): none — MATCH (short-circuit && chain; reused 0x80FFFFFF mask const, andi-0xFF on callee ret)

extern s32 D_800AE6A8;
extern s32 guess_TestGameFlag(s32 arg);

#include "../shared/ov/func_80161D88__b97e58fa.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (175 ins, relocation-masked). Giant, 3 similar guarded blocks. base=&guess_g_RenderWork
//   hoisted to $s2 (referenced only to build the 3 stored pointers base+0x65A8/0x65E0/0x6618 -> $s1);
//   guard reads (guess_g_TargetTimeLabel1/C10/C48) + the "=1" + coord stores use direct symbols. Coord idiom:
//   -(s32)(u16)guess_g_ScreenWidth/2 + K (negu;srl31;addu;sra1). a2=func_800291DC(8) survives in $s3 for the
//   final (a2&0x7FFF)==(s16)guess_g_ClockMinute test. KEY RESIDUAL (cracked): target computes each pointer into
//   scratch $v0 then `addu $s1,$v0` (dead-intermediate copy) and stores $s1 — natural C ALWAYS coalesces
//   that copy into a direct `addiu $s1,$s2,off` (172 ins, 3 short). Forcing the un-coalesced copy needs
//   an explicit `move` inline-asm (an empty "=r"/"0" re-tie is only a barrier, won't emit the copy).
#include "common.h"







void func_80161E08(s32 param_1) {
    extern s32 guess_SjisToGlyphCodes(void *a0, void *a1);
    extern void func_8001CE28(Unkstruct_800B5BD8 *a0, void *a1);
    extern s16 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
    extern u8 * D_80195940[];

    u8 *base = &(guess_g_RenderWork->unk0);
    u8 *p;
    s32 a2;

    if (*((u16 *)param_1) != 0x1A &&
        currentLocationId != 0x3012 &&
        currentLocationId != 0x3054 &&
        currentLocationId != 0x3079 &&
        currentLocationId != 0x3096 &&
        ((a2 = func_800291DC(8)) & 0x8000) != 0) {

        if (guess_g_TargetTimeLabel1 == 0) {
            p = D_80195940[0] = base + 0x65A8;
            guess_SjisToGlyphCodes(&D_801815CC, &D_8019594C);
            func_8001CE28(p, &D_8019594C);
            D_800B5C04 = 1;
            D_800B5BFF = 1;
            guess_g_TargetTimeLabel1X = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel1Y = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x28;
        }

        if (guess_g_TargetTimeLabel2 == 0) {
            p = D_80195940[1] = base + 0x65E0;
            guess_SjisToGlyphCodes(&D_801815EC, &D_80195974);
            func_8001CE28(p, &D_80195974);
            D_800B5C3C = 1;
            D_800B5C37 = 1;
            guess_g_TargetTimeLabel2X = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel2Y = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x30;
        }

        if (guess_g_TargetTimeDigits == 0) {
            p = D_80195940[2] = base + 0x6618;
            func_800242D0((s16)guess_GetTimeUntilGameVar08(), &D_8019598C, 0x84);
            func_8001CE68(p, &D_8019598C);
            D_800B5C74 = 1;
            guess_g_TargetTimeDigitsX = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeDigitsY = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x10;
        }

        func_800242D0((s16)guess_GetTimeUntilGameVar08(), &D_8019598C, 0x84);
        if ((a2 & 0x7FFF) == (s32)guess_g_ClockMinute) {
            func_801622C4();
        }
    }
}



#include "../shared/ov/func_801620C4.h"

#include "../shared/ov/func_80162120.h"


// @class: schedule
// @unstuck(P36): none — MATCH (do-while scan over 3-entry global; increments placed AFTER the call so p++ schedules between load and jal, i++ into the delay slot)

extern int D_80195940[];

void func_8016216C(void)
{
    int *p;
    int i;

    func_800291C8(8, 0);
    i = 0;
    p = D_80195940;
    do {
        int v = *p;
        ((void (*)(int, int))guess_ZeroMemory)(v, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}

extern u8 guess_g_ClockMinute; extern s16 aClockMinute_s __asm__("guess_g_ClockMinute"); // Names ledger: config/names.tsv guess_g_ClockMinute

#include "../shared/ov/func_801621CC__e45f3696.h"




// @class: schedule
// @unstuck(P36): none — MATCH
extern int D_80195940[];

void func_801622C4(void)
{
    int *p;
    int i;

    ((int (*)(int, int))guess_SetGameFlag)(0x141, 1);
    ((int (*)(int, int))func_800291C8)(8, 0);
    i = 0;
    p = &D_80195940;
    do {
        ((int (*)(int, int))guess_ZeroMemory)(*p, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}

#include "../shared/ov/func_80162330__cdf544d5.h"


#include "../shared/ov/func_8016236C.h"

#include "../shared/ov/func_801623B8.h"

#define SHARED_FN func_80162414
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH (160 ins, relocation-masked). Keys: (1) base=&guess_g_RenderWork hoisted, pinned $s2;
//   uVar2 UNPINNED (a $s3 pin forced the final `uVar2 & 0x7FFF` in-place+early, breaking the lh delay
//   slot). (2) item pinned $s1, dest INLINED (D_801D96Dx in both call args) so it lands $s0 AFTER a0.
//   (3) base assigned BEFORE the func_800291DC call so the return-copy `addu $s3,$v0` schedules after
//   the base lui/addiu. (4) THE MOVE: each block's `addu $s1,$v0,$zero` = compute `base+off` into a
//   $v0-PINNED temp `t`, then `item = t`. Two distinct hard regs ($v0 vs $s1) can't coalesce, forcing
//   the exact `addiu $v0,$s2,off ; addu $s1,$v0` pair the target emits (plain `item=base+off` coalesces
//   into one `addiu $s1` — 3 ins short). (5) store D_80195998[i] via `extern int D_80195998[]` (folds
//   %lo, consistent with func_80162760). Coord = (s16)(-D_800AF7Bx / 2 + K) (negu; srl 31; addu; sra 1).

#include "common.h"








/* $v0 at exit: result of func_80162760 or andi $v0, $s3, 0x8000 at ov_SC05_009:0x80162464 or andi $v0, $s3, 0x7FFF at ov_SC05_009:0x80162684; no caller reads $v0 (census unused); void failed to compile: void value not ignored as it ought to be */
s32 func_80162438(s32 _unused0) {
    extern s32 guess_SjisToGlyphCodes(void *, void *);
    extern void func_8001CE28(Unkstruct_800B5BD8 *, void *);

    u32 uVar2;
    u8 *base;
    u8 *item;

    base = &(guess_g_RenderWork->unk0);
    uVar2 = func_800291DC(0x12);
    if ((uVar2 & 0x8000) != 0) {
        if (guess_g_TargetTimeLabel1 == 0) {
            D_80195998[0] = (s32)(base + 0x65A8);
            item = base + 0x65A8;
            guess_SjisToGlyphCodes(D_80181630, D_801959A4);
            func_8001CE28(item, D_801959A4);
            D_800B5C04 = 1;
            D_800B5BFF = 1;
            guess_g_TargetTimeLabel1X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel1Y = -guess_g_ScreenHeight / 2 + 0x28;
        }
        if (guess_g_TargetTimeLabel2 == 0) {
            D_80195998[1] = (s32)(base + 0x65E0);
            item = base + 0x65E0;
            guess_SjisToGlyphCodes(((u8 *)&D_80181648), D_801959CC);
            func_8001CE28(item, D_801959CC);
            D_800B5C3C = 1;
            D_800B5C37 = 1;
            guess_g_TargetTimeLabel2X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel2Y = -guess_g_ScreenHeight / 2 + 0x30;
        }
        if (guess_g_TargetTimeDigits == 0) {
            D_80195998[2] = (s32)(base + 0x6618);
            item = base + 0x6618;
            func_800242D0((s16)guess_GetTimeUntilGameVar12(), D_801959E8, 0x84);
            func_8001CE68(item, D_801959E8);
            D_800B5C74 = 1;
            guess_g_TargetTimeDigitsX = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeDigitsY = -guess_g_ScreenHeight / 2 + 0x10;
        }
        func_800242D0((s16)guess_GetTimeUntilGameVar12(), D_801959E8, 0x84);
        if ((uVar2 & 0x7FFF) == (s32)(aClockMinute_s)) {
            func_80162760();
        }
    }
}



#include "../shared/ov/func_801626B8.h"

#include "../shared/ov/func_80162714.h"


// @class: schedule
// @unstuck(P36): none — MATCH (24 ins). do-while; load+call first, then p++ and i++ AFTER the call so gcc schedules p++/arg ahead of jal and i++ into the delay slot.

void func_80162760(void)
{
    int *p;
    int i;

    func_800291C8(0x12, 0);
    i = 0;
    p = D_80195998;
    do {
        int v = *p;
        ((void (*)(int, int))guess_ZeroMemory)(v, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}


#include "../shared/ov/func_801627C0.h"


// @class: struct
// @unstuck(P36): none — MATCH (19 ins, relocation-masked)
//
// Tiny dispatcher: byte count at D_8011F750 (offset 0 of a 0x58-byte ctl struct;
// cf. func_801627C0 which calls guess_ZeroMemory(&D_8011F750, 0x58)). If nonzero,
// call D_80181668[count - 1]() through a word-stride fn-pointer table.
//
// Two idioms combined to match gcc-2.7.2 -O2:
//  1. The target MATERIALIZES &D_8011F750 (lui;addiu %lo) into $a0 before the lbu
//     instead of folding %lo into the load. A direct global byte read always
//     %lo-folds (lui;lbu %lo), so force the full-address materialization with the
//     §21 re-tie barrier __asm__ __volatile__("":"=r"(p):"0"(p)) and pin the
//     pointer to $a0 with register __asm__("$4") to get the exact register.
//  2. Writing `idx = idx - 1;` as its OWN statement (not inline D_80181668[count-1])
//     keeps the array index/decrement separate so %lo(D_80181668) folds into the
//     dispatch load (lw %lo(...)($at)) — the inline form instead constant-folds the
//     -1*4 into a -4 load offset and drops the %lo fold (1 ins short, schedule off).


#include "../shared/ov/func_801627E8__9ab572d3.h"

#include "../shared/ov/func_80162834__48020406.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (stub: alloc + global init + two calls; $s0 holds param_1 across calls)

#include "../shared/ov/func_80162870__67d5e8d7.h"


#include "../shared/ov/func_801628F4.h"

#include "../shared/ov/func_80162968.h"

#include "../shared/ov/func_80162AC0.h"

#include "../shared/ov/func_80162ACC.h"

#include "../shared/ov/func_80162AE0.h"

#include "../shared/ov/func_80162AF4.h"

#include "../shared/ov/func_80162B1C.h"

#define SHARED_FN func_80162CC4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80162CCC.h"


#include "../shared/ov/func_80162D28.h"

#include "../shared/ov/func_80162D88.h"

#include "../shared/ov/func_80162DE8.h"

#include "../shared/ov/func_80162E48.h"

#include "../shared/ov/func_80162EA8.h"

#include "../shared/ov/func_80162F08.h"

#include "../shared/ov/func_80162F60.h"

#include "../shared/ov/func_80162F80.h"

#include "../shared/ov/func_80162FA0.h"

#define SHARED_FN guess_AddVelocityToPos_2
#include "../shared/multi/cls_194bedddb279.h"
#undef SHARED_FN

#include "../shared/ov/func_80162FF4.h"

#include "../shared/ov/func_801630C4.h"

#include "../shared/ov/func_80163194.h"

#include "../shared/ov/func_80163234.h"

#include "../shared/ov/func_8016325C.h"

#include "../shared/ov/func_801632E0.h"

#include "../shared/ov/func_801632F0.h"

#include "../shared/ov/func_80163328.h"

#include "../shared/ov/func_801633A8.h"

// @class: struct
// @unstuck(P36): none — MATCH (21 ins, relocation-masked)


s32 func_80163408(Ent_80164930_80164930 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    extern unsigned char D_80195210[8];

    unsigned char sp18[8];
    memcpy(sp18, D_80195210, 8);
    return func_8016345C(param_1, ((int)param_2), ((int)param_3), ((int)param_4), sp18);
}



#include "../shared/ov/func_8016345C.h"


// @class: struct
// @unstuck(P36): none — MATCH (unaligned 8-byte memcpy from global into stack buffer, then forward to callee)

extern char D_80195210[8];

extern void *memcpy(void *dst, const void *src, unsigned int n);

void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5)
{
    char buf[8];

    memcpy(buf, D_80195210, 8);
    ((void (*)(s32, u16, u16, s32, u16, s32))func_80163534)(param_1, param_2, param_3, param_4, param_5, (s32)buf);
}


#include "../shared/ov/func_80163534.h"


#include "../shared/ov/func_80163664.h"

#include "../shared/ov/func_801636D0.h"


#include "../shared/ov/func_80163764.h"


#include "../shared/ov/func_8016380C.h"

#include "../shared/ov/func_801638A0.h"

#include "../shared/ov/func_80163950.h"

#define SHARED_FN func_80163A58
#include "../shared/ov/cls_aff36db60414.h"
#undef SHARED_FN


#include "../shared/ov/func_80163A94.h"

#include "../shared/ov/func_80163C2C.h"


void func_80163EC8(s32 param_1)
{
    Blk8 in;
    u16 out[4];
    s16 buf[4];
    s32 psVar6;
    s32 iVar8;
    s32 iVar7;
    s32 uVar5;
    u16 uVar4;
    u8 uVar3;
    in = D_80195218;
    psVar6 = *((s32 *) (param_1 + 0x4c));
    iVar8 = *((s32 *) (param_1 + 0x20));
    func_80162D88((s32 *) param_1);
    if ((*((s32 *) (psVar6 + 0x184))) == 0)
    {
        *((s16 *) (psVar6 + 0x18a)) = 0;
        *((s16 *) (psVar6 + 0x188)) = 0;
        *((s32 *) (psVar6 + 0x44)) = (*((s32 *) (psVar6 + 0x44))) & (~0x20);
        guess_NextStep((void *) param_1);
        guess_NextStep((void *) param_1);
        return;
    }
    if ((*((s16 *) ((*((s32 *) (psVar6 + 0x184))) + 0x36))) == (*((u16 *) (psVar6 + 0x194))))
    {
        goto LAB_matched;
    }
    *((s32 *) (psVar6 + 0x184)) = 0;
    *((s16 *) (psVar6 + 0x18a)) = 0;
    *((s16 *) (psVar6 + 0x188)) = 0;
    *((s32 *) (psVar6 + 0x44)) = (*((s32 *) (psVar6 + 0x44))) & (~0x20);
    guess_NextStep((void *) param_1);
    guess_NextStep((void *) param_1);
    return;
    LAB_matched:
    *((s16 *) (psVar6 + 0x18a)) = (*((u16 *) (psVar6 + 0x18a))) + 1;

    if ((guess_g_FrameCounter & 3) == 0)
    {
        if ((*((s16 *) (psVar6 + 0x188))) >= (*((u8 *) (param_1 + 0x67))))
        {
            *((s16 *) (psVar6 + 0x188)) = (*((s16 *) (psVar6 + 0x188))) - (*((u8 *) (param_1 + 0x67)));
        }
        else
        {
            *((s16 *) (psVar6 + 0x188)) = 0;
        }
        if ((*((s16 *) (psVar6 + 0x188))) < 0)
        {
            *((s16 *) (psVar6 + 0x188)) = 0;
        }
    }
    *((s16 *) (param_1 + 0x66)) = (*((u16 *) (param_1 + 0x66))) + 0x40;
    uVar5 = guess_GetPadPressed((s32 *) psVar6);
    if ((uVar5 & 0x80) != 0)
    {
        *((s16 *) (param_1 + 0x66)) = 0;
        uVar3 = func_801656D0(psVar6, func_8014CA00(*((s32 *) (psVar6 + 0x184))) & 0xff);
        *((s16 *) (psVar6 + 0x188)) = (*((u16 *) (psVar6 + 0x188))) + uVar3;
        *((s16 *) (iVar8 + 0x1a)) = 0x4000;
        *((s16 *) (iVar8 + 0x18)) = 0x4000;
        *((s32 *) (iVar8 + 0x48)) = *((s16 *) (param_1 + 0x58));
        *((s32 *) (iVar8 + 0x4c)) = *((s16 *) (param_1 + 0x5a));
        *((s32 *) (iVar8 + 0x50)) = *((s16 *) (param_1 + 0x5c));
        ((void (*)(s32, s32, s32)) guess_ObjRotTransSV)(param_1, (s32) (&in), (s32) out);
        *((s16 *) (param_1 + 0x6)) = out[0];
        *((s16 *) (param_1 + 0xa)) = out[1];
        *((s16 *) (param_1 + 0xe)) = out[2];
    }
    if (0x80 < (*((s16 *) (psVar6 + 0x188))))
    {
        *((s16 *) (psVar6 + 0x188)) = 0x80;
    }
    if ((*((s16 *) (psVar6 + 0x188))) >= 0x80)
    {
        iVar7 = *((s32 *) (psVar6 + 0x184));
        if (iVar7 != 0)
        {
            guess_CopyVec3HighHalves(iVar7 + 4, (s32 *) buf);
            buf[3] = 0;
            uVar4 = guess_RollActorEventValue(0xe);
            guess_PostActorEvent(iVar7, 0xe, uVar4, buf, *((s16 *) (iVar8 + 0x12)));
            guess_SpawnSmallObjectAtOrigin(0x33, param_1, 0, iVar7);
        }
    }
    else
    {
        if (((*((s16 *) (psVar6 + 0x18a))) < 0x80) && ((*((u16 *) psVar6)) != 0x19))
        {
            goto LAB_end;
        }
        iVar7 = *((s32 *) (psVar6 + 0x184));
        if (iVar7 != 0)
        {
            guess_CopyVec3HighHalves(iVar7 + 4, (s32 *) buf);
            buf[3] = 0;
            uVar4 = guess_RollActorEventValue(0x21);
            guess_PostActorEvent(iVar7, 0x21, uVar4, buf, *((s16 *) (iVar8 + 0x12)));
            if (((*((s32 *) (iVar7 + 0xb4))) & 0x40000) != 0)
            {
                func_8014AD30(param_1, (u16 *) buf, 0, *((s16 *) (iVar7 + 0x60)));
            }
        }
    }
    uVar5 = func_8014CA00(iVar7);
    *((s32 *) (psVar6 + 0x184)) = uVar5;
    if (0x1e < ((u32) uVar5))
    {
        *((s32 *) (psVar6 + 0x184)) = 0;
    }
    guess_SetWaitTimer_2((s32 *) param_1, 0x20);
    *((s32 *) (psVar6 + 0x44)) = (*((s32 *) (psVar6 + 0x44))) & (~0x20);
    guess_PlaySoundUnlessSkipped(0x449);
    guess_NextStep((void *) param_1);
    guess_NextStep((void *) param_1);
    LAB_end:
    uVar4 = func_80012F74(*((s16 *) (iVar8 + 0x1a)), 0x1800, 3, 1);

    *((s16 *) (iVar8 + 0x1a)) = uVar4;
    *((s16 *) (iVar8 + 0x18)) = uVar4;
    uVar4 = func_80012F74(*((s16 *) (param_1 + 0x6)), *((s16 *) (param_1 + 0x58)), 8, 1);
    *((s16 *) (param_1 + 0x6)) = uVar4;
    uVar4 = func_80012F74(*((s16 *) (param_1 + 0xa)), *((s16 *) (param_1 + 0x5a)), 8, 1);
    *((s16 *) (param_1 + 0xa)) = uVar4;
    uVar4 = func_80012F74(*((s16 *) (param_1 + 0xe)), *((s16 *) (param_1 + 0x5c)), 8, 1);
    *((s16 *) (param_1 + 0xe)) = uVar4;
}


#include "../shared/ov/func_80164270.h"

#include "../shared/ov/func_801642AC.h"

#include "../shared/ov/func_8016432C.h"

#define SHARED_FN func_80164410
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80164418.h"

#include "../shared/ov/func_80164530.h"


// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr table dispatch via u16 idx, $s0 holds *(s32*)(p+0x20) across the call)

#include "../shared/ov/func_80164744__0d0441b8.h"




// @class: other
// @unstuck(P36): none — MATCH (relocation-masked); key was `if (iVar1 != 0) { big } else { func_80164930 }` (non-zero case first → beqz, not bnez)

#include "../shared/ov/func_801647A4__dc3af0ec.h"


#include "../shared/ov/func_80164864.h"

// @class: regalloc-order — wave-3 real-TU crack (§42a); cracked at Max.
// Fix: D_801816C4 read needs direct-addressed `lhu` (u16). Cannot use `*(u16*)&D_801816C4`
// (forces &sym into a held reg -> drift) NOR a block-scoped `extern u16` (conflicting-types
// ERROR vs the ambient s16, cc1 exit 33). Solution: flip the file-scope decl (5802) to u16 —
// byte-neutral to the only other user (func_801647A4 store-only) — and reference directly.


#include "../shared/ov/func_80164930__b26434c1.h"



#include "../shared/ov/func_80164A74.h"

#include "../shared/ov/func_80164ACC.h"

#define SHARED_FN func_80164BA0
#include "../shared/ov/cls_9e711fe20dfa.h"
#undef SHARED_FN

void func_80164BDC(s32 param_1)
{
    s32 p1;
    s32 iVar1;  /* $s0 */
    s32 base;  /* $s2 */

    iVar1 = ((s32 (*)(void))func_80146578)();
    base = (s32)&D_801959F8;
    *(s32 *)(param_1 + 0x20) = iVar1;
    if (iVar1 != 0) {
        func_8001CD50(iVar1, base);
        ((void (*)(s32, s32))guess_BuildCircle12Points)(base, 0x60);
        CAST_ALIAS(u32, iVar1, 4) = ((Unkstruct_800B5BD8 *)iVar1)->head.unk4.u | 0x50000000;
        D_801959F9 = 0xf0;
        *(u8 *)base = 0xf0;
        D_801959FA = 0xc0;
        D_801959FE = 0;
        D_801959FD = 0;
        D_801959FC = 0;
        D_801959FF = 0;
        D_801959FB = 0;
        CAST_ALIAS(s16, iVar1, 0x1e) = 0xccc;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk10.w.unk10.s = 0x400;
        *(s16 *)(param_1 + 0x60) = 0x700;
        *(s16 *)(param_1 + 0x62) = -0x60;
        func_80164DD0(param_1);
        ((void (*)(s32))guess_NextStep)(param_1);
    } else {
        ((void (*)(s32))guess_FreeObjectAndSubObject)(param_1);
    }
}


#include "../shared/ov/func_80164CD4.h"

#include "../shared/ov/func_80164D4C.h"

#define SHARED_FN guess_FreeObjectAndSubObject
#include "../shared/multi/cls_3baca933b06d.h"
#undef SHARED_FN

#include "../shared/ov/func_80164DD0.h"

s32 func_80164E40(void) {
    u8 *p = &D_801959F8;
    if (*p != 0) {
        *p -= 0x10;
    }
    if (D_801959F9 != 0) {
        D_801959F9 -= 0x10;
    }
    if (D_801959FA != 0) {
        D_801959FA -= 0x10;
    }
    return *(s32 *)p == 0;
}

#include "../shared/ov/func_80164EA4__f1616b58.h"



// @class: struct
// @unstuck(P36): none — MATCH

  /* stride 0x10 */

void func_80164EE0(int param_1)
{
    int i;

    for (i = 7; i >= 0; i--) {
        D_80195A44[i].a = 0;
    }
    ((Ent_80164930_80164930 *)param_1)->unk24.h.unk2E = 0x4000;
    ((Ent_80164930_80164930 *)param_1)->unk24.h.unk2C = 0x4000;
    ((Ent_80164930_80164930 *)param_1)->unk60.s = 0;
    ((Ent_80164930_80164930 *)param_1)->unk62.s = 0;
    ((void (*)(int))func_80165124)(param_1);
    ((Ent_80164930_80164930 *)param_1)->unk66.s = 0;
    ((void (*)(int))guess_NextStep)(param_1);
}

#include "../shared/ov/func_80164F44.h"

#include "../shared/ov/func_80165024.h"

#include "../shared/ov/func_80165064.h"

#include "../shared/ov/func_801650C4.h"

#include "../shared/ov/func_80165124.h"

// @class: struct
// @unstuck(P36): none — MATCH (30 ins)
//
// Unaligned slot-fill: loop over 8 slots (0x10 stride) of a global table,
// fill the first free one (field @0xC == 0). Two unaligned block copies from
// param_1 (packed struct assigns -> lwl/lwr/swl/swr). Key: recompute
// p = &D_80195A38[i] each iteration (NOT p++) so gcc reduces base+i*0x10 into
// a SINGLE pointer IV with immediate offsets 0/8/0xC. Hand-incrementing p makes
// combine_givs split the field offsets into a second pointer IV (+2 ins).




void func_80165140(s32 param_1) {
    extern Slot_80165140 D_80195A38[8];

    int i;
    Slot_80165140 *p;
    for (i = 0; i < 8; i++) {
        p = &D_80195A38[i];
        if (p->used == 0) {
            p->used = 8;
            p->a = *(Unkstruct_8013B83C *)(((u8 *)param_1) + 0x2c);
            p->b = *(CVECTOR *)(((u8 *)param_1) + 0x50);
            return;
        }
    }
}




// @class: schedule
// @unstuck(P36): none — MATCH (pins $s2/$s1/$s0 + zero-code barrier hoists $a0 copy into beqz delay slot)

extern s32 D_80195A38;

void func_801651B8(void * param_1)
{
    Slot_80165140 *tbl = (Slot_80165140 *)&D_80195A38;
    Slot_80165140 *p;
    int i;

    func_80165240(param_1, (u8 *)param_1 + 0x2c, (u8 *)param_1 + 0x50);
    for (i = 0; i < 8; i++) {
        p = &tbl[i];
        if (p->used != 0) {
            func_80165240(param_1, p, &p->b);
            p->used--;
        }
    }
}

#include "../shared/ov/func_80165240__88c024df.h"


#include "../shared/ov/func_8016533C.h"

#include "../shared/ov/func_80165374.h"

#include "../shared/ov/func_801653B8.h"

#include "../shared/ov/func_801653F4.h"


// @class: struct
// @unstuck(P36): none — MATCH (54 ins)

#include "../shared/ov/func_801654A8__e4f6570f.h"



// @class: struct
// @unstuck(P36): none — MATCH (function-pointer-array dispatch; & 0x80 branch + & 0x7f index fold)

#include "../shared/ov/func_80165580__223603da.h"


#include "../shared/ov/func_801655E4.h"

#include "../shared/ov/func_80165624.h"

#include "../shared/ov/func_80165658__53d0fbb0.h"

#include "../shared/ov/func_80165670__189e7b7b.h"


#include "../shared/ov/func_80165694.h"

#include "../shared/ov/func_801656D0__d41421be.h"

#include "../shared/ov/func_801656E8__37f04c60.h"

#include "../shared/ov/func_80165700__6dfffca2.h"


#include "../shared/ov/func_80165718.h"

#include "../shared/ov/func_80165770.h"

#include "../shared/ov/func_801657A0.h"

#include "../shared/ov/func_801657D8.h"

#include "../shared/ov/func_80165840.h"

#include "../shared/ov/func_80165874.h"

#include "../shared/ov/func_801658DC.h"

#include "../shared/ov/func_801658EC.h"

#include "../shared/ov/func_80165900.h"

#include "../shared/ov/func_80165910.h"

#include "../shared/ov/func_80165938.h"

#include "../shared/ov/func_80165958.h"

#include "../shared/ov/func_80165978.h"

#include "../shared/ov/func_80165988.h"

#include "../shared/ov/func_801659A8.h"

#include "../shared/ov/func_801659B8.h"

#include "../shared/ov/func_801659CC.h"



#include "../shared/ov/func_801659DC__27fe84e9.h"


#define SHARED_FN func_80165A18
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80165A20.h"

#include "../shared/ov/func_80165A50.h"

#include "../shared/ov/func_80165A78.h"

#include "../shared/ov/func_80165AC8__eb6b394b.h"


#define SHARED_FN func_80165B08
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80165B10
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80165B18
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80165B20
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80165B28__c2f70061.h"


#include "../shared/ov/func_80165B6C.h"

#include "../shared/ov/func_80165BB4.h"

#include "../shared/ov/func_80165BFC.h"

#define SHARED_FN func_80165C58
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

#include "../shared/ov/func_80165C78.h"

#include "../shared/ov/func_80165CA0.h"

void func_80165E2C(u16 *arg0) {
    func_8001534C(0, &D_80195220, 0x80, 0x80, 0, 0);
    func_800153CC(1, *arg0, 0xA8, 0x80, 0x40, 0);
}

#include "../shared/ov/func_80165E90.h"

#include "../shared/ov/func_80165FA4.h"

#define SHARED_FN func_80166018
#include "../shared/ov/cls_d95eece30437.h"
#undef SHARED_FN


#include "../shared/ov/func_80166054.h"

#include "../shared/ov/func_801661CC.h"

#include "../shared/ov/func_80166244.h"

#include "../shared/ov/func_8016629C.h"

#include "../shared/ov/func_801662F4.h"

#include "../shared/ov/func_8016634C.h"

#include "../shared/ov/func_801663A4.h"

#include "../shared/ov/func_801663FC__87f46908.h"


#include "../shared/ov/func_80166438.h"

#include "../shared/ov/func_801665B4.h"

#define SHARED_FN func_80166618
#include "../shared/ov/cls_33e26f80a575.h"
#undef SHARED_FN

#define SHARED_FN func_80166654
#include "../shared/ov/cls_004a1ffc67d6.h"
#undef SHARED_FN


#include "common.h"

   /* 12-byte sub-table record (stride 0xC) */



// @class: count
// @crack: MATCH. Every accumulator here is a short, not an int: sVar7/sVar8/sVar9/sVar3 are
// `short`, the colour temp `t` is `u8` (the field width) and `w` is `int`. The four `short`s are
// what emit the target's `move s2,v0` / `move s0,v0` / `move s3,v1` copies — `short v = <int expr>`
// is an SI->HI truncation whose SImode source is still live in the following `sll/sra` test, so
// local-alloc refuses the tie (local-alloc.c:1855) and the copy survives. Writing them as `int`
// (or as `unsigned int` with a hand temp) loses those four copies. `t` must be `u8` and not
// `short`: at `short` it shares uVar7's cse quantity (cse.c:1029) and canon_reg forwards $s0 into
// the first `sb`; at `u8` the mode gate keeps it separate and the `sb` reads the copy. No levers.
s32 func_80166690(s32 param_1, s32 param_2)
{

    Src_80016C28 c;
    Blk20 blk;
    Rec_80166690_80166690 *sub;
    Rec_80166690_80166690 *pv;
    u8 *rec;
    int i6;
    int lt2;
    int p2;
    short sVar7, sVar8, sVar9;
    short sVar3;
    int w;
    u8 t;
    short sVar10;

    blk = D_800AE620;
    i6 = (short)param_1;
    c.flags.s = 0x50000000;
    rec = &engData_801A4740[i6 * 0xC4];
    sVar10 = 0;
    if (rec[0] == 0) {
        return 0;
    }
    sub = (Rec_80166690_80166690 *)(rec + 4);
    sVar9 = rec[1];
    sVar8 = rec[3];
    sVar7 = sVar8 >> 1;
    sVar3 = rec[2];
    sVar3 = sVar3 - 1;
    if (sVar3 != -1) {
        lt2 = i6 < 2;
        p2 = (short)param_2;
        do {
            pv = &sub[sVar9];
            c.unk0.v1.unk0.v0.v0.vx = pv->h[0];
            c.unk0.v1.unk0.v0.v0.vy = pv->h[1];
            c.unk0.v1.unk0.v0.v0.vz = pv->h[2];
            c.unk0.v1.unk0.v0.v1.vx = pv->h[3];
            c.unk0.v1.unk0.v0.v1.vy = pv->h[4];
            c.unk0.v1.unk0.v0.v1.vz = pv->h[5];
            sVar10 = sVar10 + 1;

            if (lt2) {
                if (p2 == 0) {
                    t = sVar8;
                    c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t;
                    t = sVar7;
                } else {
                    w = (sVar8 >> 1) + (sVar8 >> 3);
                    sVar7 = w;
                    c.unk20.v2.unk0.v0.c1.b = w; c.unk20.v2.unk0.v0.c0.b = w;
                    t = sVar8;
                }
                c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t; c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
            } else {
                t = sVar8;
                c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
                t = sVar7;
                c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t; c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t;
            }

            sVar9 = sVar9 - 1;
            if (sVar9 < 0) {
                sVar9 = 0xF;
            }
            pv = &sub[sVar9];
            c.unk0.v1.unk0.v0.v2.vx = pv->h[0];
            c.unk0.v1.unk0.v0.v2.vy = pv->h[1];
            c.unk0.v1.unk0.v0.v2.vz = pv->h[2];
            c.unk0.v1.unk0.v0.v3.vx = pv->h[3];
            c.unk0.v1.unk0.v0.v3.vy = pv->h[4];
            sVar8 = sVar8 - 0x10;
            sVar7 = sVar7 - 0x10;
            c.unk0.v1.unk0.v0.v3.vz = pv->h[5];
            if (sVar7 < 0) {
                sVar7 = 0;
            }

            if (lt2) {
                if (p2 == 0) {
                    t = sVar8;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = sVar7;
                } else {
                    t = sVar7;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = sVar8;
                }
                c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t; c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
            } else {
                t = sVar8;
                c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
                t = sVar7;
                c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t; c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t;
            }

            guess_AddPolyG4(&c, &blk);
            sVar3 = sVar3 - 1;
        } while (sVar3 != -1);
    }
    return sVar10;
}




/* func_80166994 — trail/afterimage ring recorder (0xC4-stride Trail records at engData_801A4740).
 * param_2: 0=init, 1=advance(record), 2=fadeout; param_3: trail index (s16); param_4: divisor (s16).
 *
 * K&R definition: true s16 params => callee-side lazy per-use narrow/extend with raw pseudos
 * (s3/t0/s4 hold raw a1/a2/a3; first-use extension allocates IN PLACE into the arg reg), while
 * the promoted K&R type (int x4) stays compatible with the canon-sig s32 prototype in the TU.
 * Returns s32 (v0=1 when the fadeout completes, else 0) => the //@EDIT above flips the split's
 * canon-sig prototype return type, AND engine_core.h needs the once-global ec_edit (all 5 sites,
 * byte-neutral: every caller discards the result):
 *   ec_edit old: "extern void func_80166994(s32 a0, s32 a1, s32 a2, s32 a3); \"
 *   ec_edit new: "extern s32 func_80166994(s32 a0, s32 a1, s32 a2, s32 a3); \"
 * Without the ec_edit, cc1 hard-errors (conflicting types vs the void decls in DEFINE_ macros).
 *
 * Fully block-scoped (typedefs + externs inside the body) so the crack propagates ×134 via
 * family_remap with zero file-scope footprint. No register pins.
 */
s32 func_80166994(param_1, param_2, param_3, param_4)
    Unkstruct_8011D030 *param_1;
    s16 param_2;
    s16 param_3;
    s16 param_4;
{
    extern void RotTransSV(void *a0, void *a1, void *a2);

    Trail *p = &((Trail *)engData_801A4740)[param_3];
    s32 uVar6 = param_1->unk34.val;
    s16 v10[4];
    s16 v18[4];
    s16 v20[4];
    s16 v28[4];
    s16 out[4];
    s32 c;

    switch (param_2) {
    case 0:
        p->flag = 1;
        p->count = 0;
        p->idx = 0;
        p->timer = 0xf4;
        break;
    case 1:
        v20[0] = p->e[p->idx].unk0.v0.unk0;
        v20[1] = p->e[p->idx].unk0.v0.unk2;
        v20[2] = p->e[p->idx].unk0.v0.unk4;
        v28[0] = p->e[p->idx].unk0.v0.unk6;
        v28[1] = p->e[p->idx].unk0.v0.unk8;
        v28[2] = p->e[p->idx].unk0.v0.unkA;
        c = p->idx;
        p->idx = c + 1;
        if ((u8)(c + 1) > 0xf) {
            p->idx = 0;
        }
        if (p->count < 0xf) {
            p->count = p->count + 1;
        }
        break;
    case 2: {
        u8 bVar3 = p->timer - 0x10;
        p->timer = bVar3;
        if (bVar3 < 0x10) {
            p->flag = 0;
            return 1;
        }
        {
            u8 bVar1 = p->count;
            if (bVar1 >= 2 && (bVar3 >> 4) < bVar1) {
                p->count = bVar1 - 1;
            }
        }
        return 0;
    }
    }

    if (param_3 < 2) {
        guess_GetPlayerFramePointsA((s32)v10, (s32)v18);
    } else {
        guess_GetPlayerFramePointsB((s32)v10, (s32)v18);
    }
    func_80165FA4(uVar6, (s32)v10, (s32)v18);
    ((void (*)(s32, s32, s32))guess_ObjRotTransSV)(uVar6, (s32)v10, (s32)v10);
    RotTransSV(v18, v18, out);

    if (param_2 != 0) {
        v20[0] = (v10[0] + v20[0]) >> 1;
        v20[1] = (v10[1] + v20[1]) >> 1;
        v20[2] = (v10[2] + v20[2]) >> 1;
        v28[0] = (v18[0] + v28[0]) >> 1;
        v28[1] = (v18[1] + v28[1]) >> 1;
        v28[2] = (v18[2] + v28[2]) >> 1;
        v20[0] = v20[0] - v28[0];
        v20[1] = v20[1] - v28[1];
        v20[2] = v20[2] - v28[2];
        VectorNormalSS(v20, v20);
        v20[0] = v28[0] + v20[0] / param_4;
        v20[1] = v28[1] + v20[1] / param_4;
        v20[2] = v28[2] + v20[2] / param_4;
        p->e[p->idx].unk0.v0.unk0 = v20[0];
        p->e[p->idx].unk0.v0.unk2 = v20[1];
        p->e[p->idx].unk0.v0.unk4 = v20[2];
        p->e[p->idx].unk0.v0.unk6 = v28[0];
        p->e[p->idx].unk0.v0.unk8 = v28[1];
        p->e[p->idx].unk0.v0.unkA = v28[2];
        c = p->idx;
        p->idx = c + 1;
        if ((u8)(c + 1) > 0xf) {
            p->idx = 0;
        }
        if (p->count < 0xf) {
            p->count = p->count + 1;
        }
    }

    p->e[p->idx].unk0.v0.unk0 = v10[0];
    p->e[p->idx].unk0.v0.unk2 = v10[1];
    p->e[p->idx].unk0.v0.unk4 = v10[2];
    p->e[p->idx].unk0.v0.unk6 = v18[0];
    p->e[p->idx].unk0.v0.unk8 = v18[1];
    p->e[p->idx].unk0.v0.unkA = v18[2];
    return 0;
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (69 ins). Pins $s4/$s1 for param_2/param_3 + a1/a2-pinned temps
//   with non-volatile SHB barriers force the sign-ext move-form; short iVar2 (unpinned)
//   gives the temp-form counter increment that fills the skip-branch delay slots;
//   loop-invariant eq=(p2==p3) hoisted; SHB(p2) after the move serializes param_2 before
//   param_3's sign-ext (last ordering swap); param_1/param_4 left natural (arg-order saves).


void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */

    int t2;
    int t3;
    int p2;
    int p3;

    unsigned short *puVar1;
    short iVar2;
    int eq;

    iVar2 = 0;
    puVar1 = ((unsigned short *)&guess_g_SmallObjectPool);
    t2 = (short)param_2;
    p2 = (short)t2;
    t3 = (short)param_3;
    p3 = (short)t3;
    eq = (t2 == t3);
    do {
        if ((puVar1 != ((unsigned short *)param_1)) &&
            ((unsigned int)*puVar1 == p2 || (unsigned int)*puVar1 == p3) &&
            (!eq ||
             *(int *)(puVar1 + 0x16) == *(int *)(((unsigned short *)param_1) + 0x16))) {
            ((void(*)(unsigned short *))guess_FreeSmallObject)(puVar1);
        }
        iVar2 = iVar2 + 1;
        puVar1 = puVar1 + 0x2c;
    } while (iVar2 < 0x1e);
    ((void(*)(void *, int))guess_ZeroMemory)(&engData_801A4740[((short)param_4) * 0xc4], 0xc4);
}





#include "../shared/ov/func_8016706C.h"



// @class: schedule
// @crack (P36 S103, agent c14 — the @stuck note that stood here was refuted on bytes): CLOSED lever-free. The `la $s2`/`i=0`
// placement is sched1's source-order tie-break (rank_for_schedule, sched.c:2385, INSN_LUID last) — the ~40 permutations
// never moved the loop init to just before its `do`; `&f.cx` passed at each call (no pointer local, so cse cannot make
// it a callee-saved pseudo, cse.c:6776-6803 / invalidate_for_call :1725); block 2 as plain single-use temps (a reused
// temp dies twice and is refused by local-alloc.c:472). Full reading: scratch:P36/agents/ov_SC04_011__func_801670E4/mechanism.md

extern void func_800D23D0(void *a0);

#include "../shared/ov/func_801670E4__5e212bc3.h"



 /* 0x20 bytes */






#include "../shared/ov/func_80167540.h"



#include "../shared/ov/func_80167714.h"

#define SHARED_FN func_801678B4
#include "../shared/ov/cls_da55852367e3.h"
#undef SHARED_FN



#include "../shared/ov/func_801678F0.h"

#define SHARED_FN func_80167A9C
#include "../shared/ov/cls_e8b40b4784c7.h"
#undef SHARED_FN


#define SHARED_FN func_80167AD8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH expected; mirrors already-matched sibling func_8016A290 (same 3-loop tail), swapping the inline matrix-setup for a guess_SetSegmentMatrixFacingCamera call + constant color block.

#include "common.h"





#include "../shared/ov/func_80167AE0__3e4eb49d.h"




// @class: schedule
// @unstuck(P36): none — MATCH. The between-loops f1/f2 store-swap (0x55/0x56) is fixed by writing f2's assign first, then the chained `buf[0x44] = buf[0x45] = buf[0x45] << 1;` — the chain keeps f1's read first (read order fixed by -0x12 in $v0) while emitting f2's store (0x56) ahead of the f1/f0 pair (0x55,0x54). 173/173.

#include "../shared/ov/func_80167DBC__6c94a5f5.h"


#include "../shared/ov/func_80168070.h"


extern s32 guess_TestGameFlag(s32 arg);

#include "../shared/ov/func_801681FC__c1c085b2.h"


#include "../shared/ov/func_8016829C.h"

#include "../shared/ov/func_80168328.h"

#include "../shared/ov/func_801683D8.h"

#include "../shared/ov/func_80168430__9905ba29.h"


#include "../shared/ov/func_801684B4.h"

#include "../shared/ov/func_80168540.h"

#include "../shared/ov/func_801685EC.h"

#define SHARED_FN func_80168640
#include "../shared/multi/cls_8c0cd28d1158.h"
#undef SHARED_FN

#include "../shared/ov/func_80168664.h"

#define SHARED_FN func_80168744
#include "../shared/ov/cls_271917f47e1f.h"
#undef SHARED_FN


#include "../shared/ov/func_80168780.h"

#include "../shared/ov/func_801687CC.h"

// @class: decl-conflict (reconcile) — MATCH (108 ins), real-TU verified via rtu_match
// @crack: The wave-2 "8-residual SCHEDULE" note was a STALE-OBJECT / isolation phantom (§42b):
//   in the real TU the draft NOCOMPILEs — DEFINE_func_801687CC() (split line ~6757) expands
//   `extern void func_80168828(void);` right before the def, so `void func_80168828(s32 param_1)`
//   is a HARD `conflicting types` error (cc1 exit 33). RECONCILE-FIRST fix (sweep-safe, lives
//   entirely in the def — no //@EDIT, no macro edit): declare the fn `(void)` and capture a0 via
//     register s32 a0v __asm__("$4");  s32 param_1 = a0v;
//   The register-var binds incoming $a0; copying it into a NORMAL pseudo (live across the calls)
//   makes gcc allocate param_1 to a callee-saved reg, emitting the target's `addu $s1,$a0,$zero`
//   at idx2. NOTE: a DIRECT `register s32 param_1 __asm__("$4")` FAILS (param_1 stays in the
//   call-clobbered $a0 → 100-off). With this reconcile, gcc's natural schedule places the CSE'd
//   `li $v1,0x40` at idx15 with ZERO extra levers — the §42a lever-4 consumer-block reorder was
//   never needed. The $v1 pin (register c40 __asm__("$3")) is still load-bearing (else 0x40 folds
//   to a $v0 immediate). 134-overlay family exemplar: only D_80181AA8 differs -> banks x134.
#include "common.h"



#include "../shared/ov/func_80168828__2169cddc.h"

#define SHARED_FN func_801689D8
#include "../shared/ov/cls_327fc7c41dad.h"
#undef SHARED_FN


#include "../shared/ov/func_80168A14.h"

#define SHARED_FN func_80168A88
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

#include "../shared/ov/func_80168AA8__e9fabb98.h"

#include "../shared/ov/func_80168AE4.h"

/* Conform to the TU's canonical decl (jr_8015C32C.c:5546 `extern void guess_FreeSmallObject(void);`)
 * and cast at the use site — same escape the TU already uses at :6388. Codegen-neutral. */

#include "../shared/ov/func_80168B70.h"


#include "../shared/ov/func_80168BDC.h"

#include "../shared/ov/func_80168D58__b93e187c.h"


#include "../shared/ov/func_80168D94.h"

#include "../shared/ov/func_80168EC4.h"

#include "../shared/ov/func_80168F40.h"

#include "../shared/ov/func_8016901C__a1a8bf57.h"


#include "../shared/ov/func_80169058.h"

#include "../shared/ov/func_801691B8.h"

#include "../shared/ov/func_80169228.h"

#define SHARED_FN func_801693CC
#include "../shared/ov/cls_4a6212a8a684.h"
#undef SHARED_FN


#include "../shared/ov/func_80169408.h"

#include "../shared/ov/func_8016951C.h"

#include "../shared/ov/func_80169584.h"

#include "../shared/ov/func_801696D8.h"

#define SHARED_FN func_80169830
#include "../shared/ov/cls_636488a6a5a1.h"
#undef SHARED_FN


#include "../shared/ov/func_8016986C.h"

#include "../shared/ov/func_801699D0.h"

#include "../shared/ov/func_80169A4C.h"

#define SHARED_FN func_80169B80
#include "../shared/ov/cls_d85139305c6e.h"
#undef SHARED_FN

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80169BBC(s32 arg0) {

    u16 rot[4];
    s16 vec[4];
    s32 pos[4];
    s16 mtx[16];
    Unkstruct_8011D030 *p1;
    s32 s2;

    KR_AS(void, func_800D2318)();
    rot[0] = *(u16 *)(arg0 + 0x12);
    rot[1] = *(u16 *)(arg0 + 0x16);
    rot[2] = 0;
    RotMatrixYXZ(rot, mtx);
    vec[0] = 0;
    vec[1] = -2;
    vec[2] = -0x14;
    ApplyMatrixSV(mtx, vec, vec);
    *(u16 *)(arg0 + 6) = *(u16 *)(arg0 + 6) + (u16)vec[0];
    *(u16 *)(arg0 + 0xA) = *(u16 *)(arg0 + 0xA) + (u16)vec[1];
    *(u16 *)(arg0 + 0xE) = *(u16 *)(arg0 + 0xE) + (u16)vec[2];
    p1 = guess_SpawnSmallObject(9, (void *)arg0, *(s16 *)(arg0 + 6), *(s16 *)(arg0 + 0xA),
                       *(s16 *)(arg0 + 0xE), 0, 0);
    if (p1 != 0) {
        p1->unk10.i.hi.u = rot[0];
        p1->unk14.i.hi.u = rot[1];
        p1->unk18.i.hi.u = rot[2];
    }
    guess_SpawnSmallObject(0xC, (void *)arg0, *(s16 *)(arg0 + 6), *(s16 *)(arg0 + 0xA),
                  *(s16 *)(arg0 + 0xE), 0, 0);
    s2 = func_800D222C((void *)arg0, D_80181B90, 0x17);
    if (s2 != 0) {
        *(s32 *)(arg0 + 0x20) = s2;
        rot[0] = rot[0] + D_80181AF0[*(s32 *)(arg0 + 0x30)];
        rot[1] = rot[1] - 0x400;
        RotMatrixYXZ(rot, mtx);
        pos[0] = guess_g_MainCameraAppliedViewPointX - *(s16 *)(arg0 + 6);
        pos[1] = guess_g_MainCameraAppliedViewPointY - *(s16 *)(arg0 + 0xA);
        pos[2] = guess_g_MainCameraAppliedViewPointZ - *(s16 *)(arg0 + 0xE);
        ApplyTransposeMatrixLV(mtx, pos, pos);
        rot[2] = -ratan2(pos[0], pos[1]);
        vec[0] = 0x400;
        vec[1] = -0x400;
        vec[2] = 0;
        RotMatrixYXZ(vec, mtx);
        CAST_WIDTH(s32, s2, 0x34) = (s32)D_80196B00;
        RotMatrixYXZ(rot, D_80196B00);
        func_80048D9C(D_80196B00, mtx);
        ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk18.u = 0x5000;
        ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk1A.u = 0x2000;
        CAST_WIDTH(s32, s2, 4) = CAST_WIDTH(s32, s2, 4) | 0xC000140;
        guess_StartPairSequence(s2, arg0 + 0x24, (s32)D_80181B60);
        *(u16 *)(arg0 + 2) = *(u16 *)(arg0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}


#include "../shared/ov/func_80169E44.h"

#define SHARED_FN func_80169F00
#include "../shared/ov/cls_0a28d12278a8.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (expected; simple straight-line + single branch, one call-crossing local in $s0)

#include "../shared/ov/func_80169F3C__99a1d89d.h"


#define SHARED_FN guess_StepPairSequenceAndFree
#include "../shared/multi/cls_5d5ada925fc2.h"
#undef SHARED_FN

#define SHARED_FN func_8016A020
#include "../shared/ov/cls_71c269468ada.h"
#undef SHARED_FN


#include "../shared/ov/func_8016A05C.h"

#include "../shared/ov/func_8016A08C.h"

#include "../shared/ov/func_8016A1CC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (284 ins). Loop-counter biv update: pinned $v0 temp + $0-add opaque copy (i = t + zr) forces the target's 2-insn `addiu v0,s1,1; addu s1,v0,zero` and keeps CSE from rewriting the (s16)t test to read s1.

#include "common.h"





#include "../shared/ov/func_8016A290__54fb93a3.h"

#define SHARED_FN func_8016A700
#include "../shared/ov/cls_f9517e7e01f3.h"
#undef SHARED_FN


// Seed for func_8016A73C (ov_SC01_077 exemplar). Overlay-local struct guessed.





#include "../shared/ov/func_8016A73C.h"

#include "../shared/ov/func_8016A890.h"


// @class: struct
// @stuck: none — expect MATCH (single-call leaf, stack-struct prim build + averaging writeback)

#include "../shared/ov/func_8016A8FC.h"


#include "../shared/ov/func_8016AA50.h"

#include "../shared/ov/func_8016AB30__4826f7bb.h"

