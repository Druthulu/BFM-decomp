#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

   /* size 8, alignment 1 -> unaligned copy */
/* canonical (sibling): u8[] — cast (s32*) at use */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern s32 D_800A651C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 100/100 + rtu_match real-TU); needs the PAIRED //@EDIT on ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(return s16->s32 + `s32 result;`->`s16 result;`, whole-TU byte-neutral, verified) + one $s1 pin on `flag`
//@EDIT s16 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)||s32 ((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
//@EDIT     s32 result;||    s16 result;

#include "../shared/ov/func_80135D20.h"


extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX

#include "../shared/ov/func_80135EB0.h"


#include "../shared/ov/func_80136334.h"



#include "../shared/ov/func_801365B8.h"



#include "../shared/ov/func_80136824.h"



// @class: schedule
// @unstuck(P36): none — MATCH (76 ins, relocation-masked). Key lever: the guess_g_BoxHitCenterX/22/24 tail is a
//   global-short RMW `+=`. Writing it via a cast `*(u16*)&SYM = *(u16*)&SYM + x` makes gcc CSE
//   the address into a base reg (base-reuse) for ALL three — but the target only base-reuses
//   guess_g_BoxHitCenterX (a SCHEDULER artifact: its addr-lui fills the load-delay slot after the pb4[4]
//   load, and since $v0 is live it lands in $a0, reused for load+store). guess_g_BoxHitCenterY/24 use the
//   plain inline 2-lui form. Fix = DIRECT scalar RMW `SYM = SYM + x` (no &/cast) → inline %hi/%lo;
//   the scheduler alone forces base-reuse on #1. Also: `s16 guess_g_BoxHitCenterZ = guess_g_BoxHitCenterZ + int` emits
//   LHU (gcc-2.7.2 drops the sign-extend because the sum is truncated to 16b on the sh) — so the
//   canonical s16 decl is byte-safe here (no u16 retype needed, keeps the sign-sensitive callers).



#include "../shared/ov/func_80136A94.h"


#include "../shared/ov/func_80136BC4.h"


#include "../shared/ov/func_80136C1C.h"


#define SHARED_FN func_80136C3C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80136C44
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80136C4C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



void func_80136C54(void)
{

    engData_8017F1B4[D_800B99F0]();
}






/* $v0 at exit: result of func_8001534C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x64, ov_SC07_006 objdump */
s32 func_80136C90()
{
    char buf[10];
    __builtin_memcpy(buf, engData_801A3488, 10);
    func_8001534C(0, &buf, 0x78, 0x10, 0, 0);
}


#define SHARED_FN func_80136D00
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80136D08.h"


#include "../shared/ov/func_80136DFC.h"


#define SHARED_FN func_80136EC4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80136ECC.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 61/61, relocation-masked)
//
// 2-line "X cross" GsSortLine family (same shape as byte-proven DEFINE_func_80137030 /
// DEFINE_func_80137178, RED variant):
//   line1 = (a0-3, a1-3) -> (a0+3, a1+3);  line2 = (a0+3, a1-3) -> (a0-3, a1+3);
//   color r=0xFF g=0 b=0.  All four endpoints are loop-invariant across the two calls, so all
//   six live values (x0,y0,x1,y1,white,base) are homed in $s0-$s5 for the whole body.
//
// Levers that make gcc-2.7.2 -O2 emit the target's exact regalloc + schedule:
//   * ROLE COALESCING (the 28 -> 13 step): the target coalesces x0 into a0's incoming copy
//     ($s1: `addu $s1,$a0,$zero` ... `addiu $s1,$s1,-0x3`) and y1 into a1's copy ($s2), while
//     x1 lands in a FRESH $s0. gcc coalesces whichever derived value is computed LAST off the
//     param, so the source must emit y0, x1, y1, x0 in that order — writing x0 first (the
//     "natural" order) coalesces x1 instead and costs 28 instructions.
//   * `__asm__("" : "=r"(x1) : "0"(x1))` right after `x1 = a0 + 3;` nails x1's compute point
//     between x1 and y1, which is what keeps x1 from being the last a0-user (13 -> 7).
//   * PINS: x1 -> $s0 ($16), x0 -> $s1 ($17), base(&guess_g_OrderingTables) -> $s3 ($19), white(0xFF) ->
//     $s4 ($20). Without the x1 pin the whole $s bank rotates by one; without the x0 pin the
//     a0-copy fights x1 for $s0. y0/y1 must stay UNPINNED — pinning y1 to $s2 kills the
//     `addu $s2,$a1,$zero` param copy entirely (a1 stays in $a1, -1 insn, 58 mismatched).
//   * NO anchor on `white`: an `__asm__` on white front-loads its `li $s4,255` ahead of the
//     call's $a0/$a2 argument setup (the last 4-mismatch schedule residual). Leaving white
//     un-anchored lets the scheduler emit `addiu $a0,$sp,0x10` / `addu $a2,$zero,$zero` first,
//     exactly as the target does.
#include "../shared/ov/func_80136F3C.h"


#include "../shared/ov/func_80137030.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 78/78, relocation-masked)
//
// 3-line GsSortLine family (same shape as byte-proven DEFINE_func_80137030), blue variant:
//   x0=a0-3, x1=a0+3 constant; y0: a1-3 -> a1+3 -> a1+3 ; y1: a1-3 -> a1-3 -> a1+3 ; color r=0 g=0 b=0xFF.
// Levers that make gcc-2.7.2 -O2 emit the target's exact regalloc + schedule:
//   * y0/y1 as two separate vars each reassigned in-place: a1 is clobbered by each call, so gcc is
//     forced to materialize a1-3 and a1+3 BEFORE call1. The surviving a1-3 (needed at line2.y1) is
//     preserved by a reload-inserted live-range split ($s5 -> $s4, the `addu $s4,$s5,$zero` copy) when
//     $s5 is reused for a1+3. Do NOT write an explicit copy (it front-loads as a real insn).
//   * pin x0->$s3, white(0xFF)->$s1, base(&guess_g_OrderingTables)->$s2. Leave x1 UNPINNED: gcc naturally homes a0
//     in $s0 (prologue `addu $s0,$a0,$zero`) and computes x1=$s0+3 in place, landing x1 in $s0 and
//     scheduling it early (right after y0). Pinning x1, or any __asm__ touching x1, perturbs the
//     register pressure and destroys the fragile reload split (drops to 77 ins).
//   * the `__asm__("" : "=r"(x0) : "0"(x0))` anchor nails x0's compute point right after the three
//     initial computes (x0, y0, x1) so it schedules before the store/split block (16 -> 12 -> MATCH).







#include "../shared/ov/func_80137178.h"


#include "../shared/ov/func_801372B0.h"


#include "../shared/ov/func_801375EC.h"

// @class: schedule (arg-copy placement) — PIN-FREE
// match_one: MATCH (26 ins).  rtu: MATCH (26 ins) with NO //@EDIT and NO header edit.
//
// ---- RECONCILE 2026-08-01 (uc2 -> uc3) ---------------------------------------------------
// GATE ERROR was:
//   jr_80135D20.c:1412 conflicting types for guess_OpenTextWindowWithFlags || :1362 previous declaration
// :1362 is `DEFINE_func_801375EC()`, whose expansion (src/shared/engine_core.h:2819) carries
//   extern void guess_OpenTextWindowWithFlags(s32 a0, s32 a1, s32 a2);
// and it is instantiated two lines ABOVE this function's INCLUDE_ASM splice point (:1364).
// :1412 is this draft's own definition.  So the conflicting symbol is guess_OpenTextWindowWithFlags ITSELF
// and the axis is the §73 RETURN type: the shared header says `void`, the target ends
// `addu $v0, $s0, $zero` and callers in other overlays consume the result
// (ov_SC03_099_jr_80178D40.c already declares it `extern s32 guess_OpenTextWindowWithFlags(s32,s32,s32)`),
// so the definition MUST stay s32.  Re-voiding the definition is the decay loop: gcc-2.7.2
// silently drops the $v0 set and you get 25/26 ins, class LENGTH-DRIFT/-1.
//
// ESCAPE USED: §37/§124 ASM-LABEL ALIAS (escape #2).  The definition is given a distinct C
// identifier `aF80137614` with __asm__("guess_OpenTextWindowWithFlags"), so it never collides with the
// header's `extern void guess_OpenTextWindowWithFlags` while still emitting the canonical symbol.  Zero
// header edits, zero TU edits, blast radius 0 — this replaces uc2's //@EDIT §65b de-macroize
// of DEFINE_func_801375EC, which would have had to be repeated at all 138 sweep sites.
// The TU already uses this exact idiom 60-odd lines below
// (`void *aF801376E8(int a0, int a1) __asm__("guess_OpenTextWindowCenteredAt");`), so it travels to siblings.
// The in-TU call from func_801375EC still binds to the header's extern declaration and
// resolves to the same symbol at link time; func_801375EC's own 10 instructions are unchanged.
//
// ---- CODEGEN (unchanged from uc2 — do not touch) -----------------------------------------
// Residual before the lever: 4 mismatched, the (sw $sN / addu $sN,$aX) prologue PAIRS mirrored —
// target births $s2<-a2 then $s3<-a1; the naive draft births $s3<-a1 then $s2<-a2 (parm order),
// and drags `sw $s3` above `sw $s2` with it.  Register ASSIGNMENT was already right in both, so
// this is NOT a regalloc problem.  Measured INERT: body statement order, extra plain locals,
// K&R parm-declaration order (incl. declaring a2 before a1 in the K&R decl block).
//
// LEVER — cookbook §67 (arg-copy PLACEMENT).  One zero-instruction launder of the a1 parameter
// pins WHERE its entry copy materialises; a2's copy then takes the earlier slot and the register
// saves fall back into ascending order.  DIRECTION MATTERS and is the opposite of the intuition:
// laundering a2 (the copy that must move EARLIER) is inert — launder the copy that must land
// LATER.  §67 rule 1 respected: the laundered local is NOT pinned.  A pinned variant
// (register s32 __asm__("$18") / __asm__("$19") on a2/a1) also MATCHes, but pins are strictly
// worse for the ×138 family sweep (§42e/§86 pin guard), so the pin-free single launder is banked.
//
// Shape copied from the matched next-door sibling DEFINE_func_8013767C() (engine_core.h),
// which is this function minus the 0xD8 mask and the +0x1C halfword store.

#include "../shared/ov/func_80137614.h"


#include "../shared/ov/func_8013767C.h"


#include "../shared/ov/func_801376C8.h"



/* @class: plumbing (globals-around-two-calls)
 * @unstuck(P36): none — MATCH (51 ins).
 *
 * RECONCILE (§37/§124 ASM-LABEL ALIAS) — no TU / header edit required.
 *   Gate error: ov_SC01_077_jr_80135D20.c:1415: conflicting types for `guess_OpenTextWindowCenteredAt'
 *               || previous declaration at :1368
 *   :1368 is DEFINE_func_801376C8(), the shared engine-core macro that carries
 *   `extern void guess_OpenTextWindowCenteredAt(int a0, int a1);` — a VOID return. The target's last
 *   pre-epilogue instruction is `addu $v0, $s1, $zero`, i.e. it RETURNS &guess_g_TextBoxes,
 *   so the definition MUST be non-void; a `void` definition makes gcc-2.7.2 merely warn
 *   and DROP the returned value, killing that instruction (LENGTH-DRIFT/-1, 50 ins).
 *   The conflict is on guess_OpenTextWindowCenteredAt ITSELF and is a pure RETURN-type disagreement
 *   (params already agree: int,int), so the §37/§124 alias applies verbatim:
 *   define under the C name aF801376E8 with __asm__("guess_OpenTextWindowCenteredAt") so the C-level
 *   declaration never collides, while the emitted symbol is still guess_OpenTextWindowCenteredAt.
 *   Codegen is untouched — an asm label renames the symbol, nothing else.
 *   (The earlier draft's `//@EDIT` widening of the shared extern to `void *` is a
 *   T2 fleet-shared edit; the alias is T0 draft-only. Cookbook §124: fix the reader,
 *   not the source.)
 *
 * Byte levers (unchanged from the passing draft):
 *  - `obj` local holding (s32)&guess_g_TextBoxes: the address is CSEd ONCE into $s1 and reused
 *    for both jal args and the return (same idiom as the neighbouring func_80137B80).
 *  - D_80126A24 is s16 (`lh`) but D_80126A26 is u16 (`lhu`) with an explicit (s16) cast
 *    at the use site: gcc combines the cast's `sll 16; sra 16` with the `>>1` into
 *    `sll 16; sra 17`, which is exactly what the target emits. A plain s16 D_80126A26
 *    would give `lh; sra 1` instead.
 *  - D_80126A14 as u16[2] (`lhu` loads, `%lo(D_80126A14 + 0x2)` for element 1).
 */

/* guess_OpenTextWindowCenteredAt: starts text a0 in record 0 of guess_g_TextBoxes (flags 0x6200) and centres the window on the point a1 when given
 * Confidence medium, xref chain: func_801377B4(a0, 0x6200, &guess_g_TextBoxes); +0x24 = a1[0..1]; func_80139BE0; +0x30 = x + 0x28 - (w + 0x28)/2, +0x32 = y - h/2
 * Names ledger: config/names.tsv guess_OpenTextWindowCenteredAt */
s32 aF801376E8(int a0, int a1) __asm__("guess_OpenTextWindowCenteredAt");

#include "../shared/ov/func_801376E8.h"


#include "../shared/ov/func_801377B4.h"


#include "../shared/ov/func_80137840.h"

void func_801378F0(void) {

    extern u8 D_80127520[];
    s32 i;
    s32 si;
    s32 di;
    u8 *p;

    guess_ZeroMemory(D_80127520, 0xBFC);
    i = 0;
    si = 0;
    p = guess_g_TextBoxes;
    di = 0;
    do {
        guess_ZeroMemory(p, 0x4C);
        *(u16 *)&D_80126A28[di]     = *(u16 *)&engData_8017F1BC[si];
        *(u16 *)&D_80126A28[di + 2] = *(u16 *)&engData_8017F1BC[si + 2];
        *(u16 *)&D_80126A28[di + 4] = *(u16 *)&engData_8017F1BC[si + 4];
        *(u16 *)&D_80126A28[di + 6] = *(u16 *)&engData_8017F1BC[si + 6];
        p += 0x4C;
        i += 1;
        si += 8;
        di += 0x4C;
    } while (i < 3);
    func_8013A860();
}


#include "../shared/ov/func_801379D8.h"


#include "../shared/ov/func_801379EC.h"



// @class: regalloc-order (walker-family, §52/§52a) — PIN-FREE
// Role-swap ($s0<->$s2 between loop1 and loops2/3) is driven by DENSITY (K2), not pins:
//  - loop1 pointer has an extra ref (p != D_80127524 compare) -> wins $s0; index -> $s2
//  - loop2/3 index has >= pointer refs -> wins $s0; pointer -> $s2
// Separate per-loop pointer/index vars => separate pseudos => can take different regs.


#include "../shared/ov/func_801379FC.h"




// @class: remat
// @unstuck(P36): target CSEs &guess_g_TextBoxes once for load+call arg; force via local pointer

void func_80137B80(void) {

    int *p = &guess_g_TextBoxes[0].unk0.val;
    (*(int *)&guess_g_GlyphUploadsLeft) = 0x24;
    if (*p != 0) {
        ((void (*)(int *))func_80138BE0)(p);
    }
    engData_8017F208 += 1;
}


#include "../shared/ov/func_80137BD8.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (51 ins). Three globals stored/loaded around 3 calls; &guess_g_TextBoxes held in $s1, arg1 in $s0 across calls; return reloads global D_800A5E60.

int func_80137D08(int arg0, int arg1, short arg2)
{

    extern int D_800A5E60;
    unsigned char buf[3];

    D_800A5E60 = arg0;
    D_80126A0A = arg2;
    ((void (*)(void *, int, int))func_801392FC)(guess_g_TextBoxes, D_80126A0E, arg1);
    if (D_801269F4[0][0] == 7) {
        buf[0] = 0x39;
        buf[1] = 0xFF;
        buf[2] = 0x71;
        ((void (*)(void *, void *, int))func_80137DD4)(guess_g_TextBoxes, buf, arg1);
    } else if (D_801269F4[0][0] == 3) {
        if (engData_8017F208 & 4) {
            ((void (*)(void *, int))func_80139680)(guess_g_TextBoxes, arg1);
        }
    }
    return D_800A5E60;
}


#include "../shared/ov/func_80137DD4.h"

#include "../shared/ov/func_80137FD8.h"
