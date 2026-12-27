#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_077.h"

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
/* ==== end canonical-sig layer ==================================================== */

extern u8 D_80078E50;
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);
extern void func_80156044(Unkstruct_80126B58 *arg, int a1); void func_80155FF8(Unkstruct_80126B58 *arg, int a1);

#include "../shared/ov/func_801588CC.h"


#include "../shared/ov/func_80158AB4.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (expected); void-canonical callees called with param via fn-ptr cast (§17a-1)

#include "../shared/ov/func_80158AE4.h"

#include "../shared/ov/func_80158BB0.h"

#include "../shared/ov/func_80158C40.h"

#include "../shared/ov/func_80158CD8.h"

#include "../shared/ov/func_80158D60.h"

// @class: plumbing
// @unstuck(P36): none — modeled on byte-matched sibling DEFINE_func_80158C40 (identical skeleton)

#include "common.h"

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

// @class: other
// @unstuck(P36): none — MATCH (33 ins)
#include "common.h"

#include "../shared/ov/func_80159464.h"

extern s32 guess_TestGameFlag(s32);

#include "../shared/ov/func_801594E8.h"

#define SHARED_FN func_80159698
#define SHARED_SLOT D_80189108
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
extern u16 D_801270C0[];
extern u32 guess_g_PlayerModelObject[]; // Names ledger: config/names.tsv guess_g_PlayerModelObject

s32 func_801596F0(s32 param_1) {
    u8 *base = &(guess_g_RenderWork->unk0);
    s32 v;
    u32 *p;
    u32 *q;

    v = ((Dst *)param_1)->unk28 - 1;
    ((Dst *)param_1)->unk28 = v;
    if (v == -1) {
        func_80174B6C();
        guess_g_BackgroundLayerPriority[0] = 0x7fff;
        D_800B9B00 = 0x7fff;


        for (p = (u32 *)(base + 0x65A8); p < (u32 *)(base + 0x9DA8); p += 0xe) {
            p[1] |= 0x80000000;
        }

        if ((u32 *)(base + 0x2A8) < (u32 *)(base + 0x65A8)) {
            u32 orc = 0x80000000;
            u32 *ab = guess_g_PlayerModelObject;
            q = (u32 *)(base + 0x2AC);
            do {
                if (q < ab + 1 || q >= ab + 0x22) {
                    *q |= orc;
                }
                q += 0x21;
            } while (q < (u32 *)(base + 0x65AC));
        }

        (D_801270C0[0]) = 3;
        ((void (*)(s32))func_80129248)(0);
        func_8013C938();
        func_8013CB20();
        func_8013C98C();
        func_8002850C(0x800, 0x800, 0x800);
        guess_SetFlatLightOrDefault(0, &(*(u8 *)&engData_80181014));
        guess_SetFlatLightOrDefault(1, &(*(u8 *)&engData_80181014) + 0x10);
        guess_SetFlatLightOrDefault(2, &(*(u8 *)&engData_80181014) + 0x20);
        ((Dst *)param_1)->unk28 = 0xff;
        ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    }
    return 0;
}


#define SHARED_FN func_80159874
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

#include "../shared/ov/func_8015987C.h"

#define SHARED_FN func_801598BC
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN

#include "../shared/ov/func_801598E0.h"

void func_80159968(void *a0)
{
    engData_80181298[*(u8 *)((s32)a0 + 0x4D)](a0);
}

extern void (*D_801891B8[])(void *);

void func_801599A4(Unkstruct_80126B58 *a0)
{
    D_801891B8[a0->unk0](a0);
}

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

#include "../shared/ov/func_80159A20.h"

#include "../shared/ov/func_80159B08.h"

#include "../shared/ov/func_80159B3C.h"

#define SHARED_FN func_80159B70
#define SHARED_SLOT D_80189300
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80159BAC.h"

// @class: schedule
// @unstuck(P36): none — MATCH (40 ins). Duplicate guess_SetTexAnim(arg0,K) into BOTH branch arms (not a
//         single shared-join call): forces gcc to cross-jump the jal while keeping per-arm
//         `addu $a0,$s0` setup + a `nop` join delay slot, matching the 40-ins layout. Branch
//         polarity: write `if (flag & 0x200 != 0){5,0x1C} else {4,0x11}` to get the `beqz`.

void func_80159BE4(Unkstruct_80126B58 *arg0)
{
    int v;

    ((void (*)(void *, void *))guess_SetMoveVector)(arg0, &D_8018911C);
    if ((*(unsigned int *)((u8 *)arg0 + 0x44) & 0x200) != 0) {
        guess_SetAnim(arg0, 5);
        guess_SetTexAnim(arg0, 0x1C);
    } else {
        guess_SetAnim(arg0, 4);
        guess_SetTexAnim(arg0, 0x11);
    }
    arg0->unk234.val = 0;
    arg0->unk238.val = 0;
    func_801553C0(arg0);
    ((void (*)(void *))func_801553A8)(arg0);
    ((void (*)(void *))func_80172590)(arg0);
    ((void (*)(void *))guess_NextStep)(arg0);
}


