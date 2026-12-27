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
      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */

   /* size 8, alignment 1 -> unaligned copy */
M2C_UNK func_80010DE0();                            /* extern */
s32 func_8002AF08();                                /* extern */
s32 func_800CFBE8();                                /* extern */
M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_8012A048(Unkstruct_80126948 *a0, s32 a1, u8 a2);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern s32 D_800A651C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
void func_801319E0(Unkstruct_801202A0 *arg0);
void func_80131C78(Unkstruct_801202A0 *a0);
s32 guess_CallActorEventHandler(Unkstruct_801202A0 *a0);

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

// @class: struct
// @unstuck(P36): none — MATCH (28 ins). 10-byte 1-aligned struct copy (S10{char s[10]}) from global engData_801A3488 into a stack buffer, then ((void(*)(int, void *, int, int, int, int))func_8001534C)(0,&buf,0x78,0x10,0,0). gcc emits the block move as 2 unaligned words (lwl/lwr+swl/swr) + 2 bytes (lb/sb).


/* $v0 at exit: result of func_8001534C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x64, ov_SC01_077 objdump */
s32 func_80136C90()
{

    char buf[10];

    __builtin_memcpy(buf, engData_801A3488, 10);
    ((void(*)(int, void *, int, int, int, int))func_8001534C)(0, &buf, 0x78, 0x10, 0, 0);
}


#define SHARED_FN func_80136D00
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH (61 ins). Modeled on byte-proven sibling func_8012D3B4. Key: precompute ((v0+v0_2)>>3)*4 into a separate statement before AddPrim so the guess_g_DoubleBufferIndex*0x14 array-index chain regallocs to $v1/$v0 (computing the index inline left lhu in $a0 / product in $v1 → 6-off).

#include "../shared/ov/func_80136D08.h"


#include "../shared/ov/func_80136DFC.h"


#define SHARED_FN func_80136EC4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80136ECC.h"

#include "../shared/ov/func_80136F3C.h"

// @class: schedule
// @unstuck(P36): none — MATCH
#include "../shared/ov/func_80137030.h"


#include "../shared/ov/func_80137178.h"

/* func_801372B0 — MATCH (207 ins), match_one relocation-masked byte-exact (2026-07-07, Fable5)
 * ov_SC01_077 region-a (asm/ov_SC01_077/nonmatchings/ov_SC01_077_a). Debug 3D-axis overlay:
 * draws the +X/+Y/+Z axis lines (white) + a red cross at +X+6 + sibling markers at +Y+6/+Z+6.
 *
 * Prior state: CLOSE=8 (count-exact, all regs + global hoists solved; see LEVERS_HARVEST).
 * The 8 residual = TWO independent sched1 S2 (birthing-boost) artifacts, both cracked zero-byte:
 *
 * LEVER A — idx 73-78 (corner-1 by/ax/bx/[a1-chain]/ay order): S2-KILL ON PINNED SINGLE-SET VARS.
 *   birthing_insn_p (sched.c:2469) boosts ANY live single-set REG dest — including register-asm
 *   HARD regs (reg_n_sets[] is indexed by hard regno too). The single-set pins ax($16)/by($20)
 *   were boosted -> adjust_priority (sched.c:2507) fires the instant their anti-dep partner
 *   (ay/bx in-place update) schedules -> glued adjacent, collapsing out.vx's use span. The
 *   multi-set pins (bx, ay: 2 sets each) were never boosted and sat at source order. Fix: one
 *   re-tie asm per var AFTER its call-1 use = a 2nd set -> reg_n_sets==2 -> no boost -> all four
 *   adds revert to pure source/LUID order (rank_for_schedule sched.c:2429 ties). 8 -> 2.
 *
 * LEVER B — idx 31/32 (li $s3,0xFF vs li $t0,0x78 order): S2 FIRE-TICK DIAL VIA CONSUMER STORE
 *   ORDER. A boosted const is placed directly ABOVE its LAST-backward-picked consumer; among
 *   equal-priority independent stores the backward scheduler picks highest-LUID first. With
 *   corner-0 written [x0, attr, r,g,b, y0], the r/g/b sb's (white's consumers) out-LUID the x0
 *   store -> picked BEFORE it -> white's boost fires too early -> li 0xFF lands BELOW the
 *   x0-cluster. Writing corner-0 [attr, r,g,b, x0, y0] (colors FIRST) drops the sb's LUIDs below
 *   the x0 store's -> backward cascade picks them AFTER it -> white's boost-fire slips to the
 *   exact tick above the x0-li (dump: fire T-157 -> T-161). sched2's own hazard cascade
 *   re-normalizes the FINAL store layout identically for both source orders (x0@33 ... attr@41,
 *   rgb@42-44, y0@45), so the reorder's only byte effect is the boosted li's slot. 2 -> 0.
 *   (Found by the directed permuter at iter 291 after 12 hand variants byte-validated the
 *   fire-tick model; corners 2/3 keep [x0, attr, r,g,b, y0] — no li $s3 in their blocks.)
 *
 * Kept from the CLOSE=8 draft (LEVERS_HARVEST 173->8): $s7 cross-BB base-offset split (mat+=0x18),
 * post-jal out.vx/vy scratch pins ($a3/$v1/$v0), x1v/y1v boost-defeat re-ties, corner-1 op fence.
 */
/* Svec_801372B0 (8B vertex) + Gline_801372B0 (16B GsLine) lifted to src/shared/engine_types.h
 * for ×134 propagation (a different same-named SVEC lives in _after.c). */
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

#include "common.h"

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

extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes

s32 aF801376E8(int a0, int a1) __asm__("guess_OpenTextWindowCenteredAt");

#include "../shared/ov/func_801376E8.h"


#include "../shared/ov/func_801377B4.h"

#include "../shared/ov/func_80137840.h"

#include "common.h"

extern u8 D_80127520[];
extern u8 aD801269F0[] __asm__("guess_g_TextBoxes"); /* §37 alias: TU canon is `extern int guess_g_TextBoxes` */ // Names ledger: config/names.tsv guess_g_TextBoxes

void func_801378F0(void) {
    s32 i;
    s32 si;
    s32 di;
    u8 *p;

    guess_ZeroMemory(D_80127520, 0xBFC);
    i = 0;
    si = 0;
    p = aD801269F0;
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
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes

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

extern int D_800A5E60;
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes

int func_80137D08(int arg0, int arg1, short arg2)
{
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


// @class: regalloc-order
// @stuck: none — MATCH (129 ins)
// Levers (all byte-gated via match_one, canonical-sig retyped):
//  1. PsyQ P_TAG bitfield (addr:24/len:8) reproduces addPrim/setlen: the `lw;and 0xff000000;
//     and 0xffffff;or;sw` RMW pairs + the byte-3 `sb` for len. (Same idiom as the banked
//     ov_SC03_099 P_TAG_8013DD68 exemplar.)
//  2. t/d SPLIT + `register s32 t __asm__("$4")` pin: the target keeps a real `d = t` copy
//     (it fills the bgez delay slot, freeing the load-delay slot at idx 12 for `s5 = a2`).
//     gcc coalesces d into t unless t is a hard reg -> global.c then records a t/d conflict
//     at `e = t + 1` and the copy survives. Un-pinned = 5 off; pinning d instead cascades
//     (subtarget stickiness), pinning t is the clean side.
//  3. h12/h16 temps pinned to $2/$3: with only the $a0 pin, local-alloc TIES the first lhu's
//     pseudo to $a0 (`lhu a0,0x12`), giving `subu a0,a0,v0` instead of `subu a0,v0,v1`.
//     Pinning the two loads off the accumulator restores the target's operand regs. Ditto
//     `e` -> $2 for `addiu v0,a0,1`.
//  4. `volatile` on the 0x1f byte load: plain `*(s8 *)` (and every non-volatile variant --
//     u8-local+cast, u32-local+cast, signed bitfield, packed bitfield) COMBINEs down to a
//     single `lb`. The target's `lbu; sll 24; sra 24` needs combine blocked at the load.
//  5. `e = t + 1` and `c1 = c + 1` as named temps: fold's `associate:` reassociates
//     `p2E + (t + 1)` -> `(p2E + 1) + t` and `sub + (c + 1)` -> `(sub + c) + 1` when the
//     `+1` is a live subtree; a VAR_DECL operand is opaque to split_tree. The split also
//     orders `subu` before `addiu` to match.
#include "common.h"

#include "../shared/ov/func_80137DD4.h"


#include "../shared/ov/func_80137FD8.h"


