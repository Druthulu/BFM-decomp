#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_107.h"

extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern void *memcpy(void *, const void *, unsigned int);
extern u8 D_80126B5C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void *memcpy(void *, const void *, u32);



#include "../shared/ov/func_80131340.h"

#include "../shared/ov/func_801319E0.h"




/* guess_StartActorSequenceById — MATCH (37/37).
 * Keys:
 *  - guess_LookupIdValue is the TU's 2-arg canonical `(int,int)` and the SECOND arg is the
 *    incoming `a1` (kind). $a1 already holds it, so the call costs no arg-setup insn --
 *    but the extra arg ref is what breaks the sched2 prologue save-order tie so
 *    `sw $s0` schedules before `sw $ra` (cookbook §52a RC-3 / sched.md S7). Without it
 *    the pair comes out ra-then-s0 (2 mismatches); the `const`-load form of RC-3 fixes
 *    the tie but OVER-frees (the `lw $a0` hoists above both saves, 3 mismatches).
 *  - Declaration is BLOCK-SCOPE on purpose, mirroring func_801312D0 (TU L1619) and
 *    func_80131340 (TU L1822): the later DEFINE_func_80131AC8() re-declares
 *    guess_LookupIdValue with the stale 1-arg engine_core canonical, so a file-scope 2-arg
 *    decl here is a hard `conflicting types` (cc1 rc=33).
 *  - guess_StartActorSequence is the TU's file-scope canonical (L280) `(s32, void *)`; `p` rides in
 *    $a1 from the return of guess_LookupIdValue, so no move is emitted.
 */
#include "../shared/ov/func_80131A34.h"


#include "../shared/ov/func_80131AC8.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (89 ins). Reconcile: TU canonical decl is `void func_80131B14(void)`
//   (ov_SC01_077_a.c L1676/L1756; callers cast to (void(*)(int)) when passing p), so the def MUST be
//   (void) or cc1 hard-errors `conflicting types` (exit 33). §42c lever #6: capture incoming $a0 into a
//   NORMAL pseudo (`register u8 *a0v __asm__("$4"); u8 *p = a0v;`) so p gets a callee-saved home ($s0).
//   guess_UpdateActorModelMatrix/guess_ClearVelocityAndSetGravity are file-scope DEFINE'd here (split L740/L744) as void(s32) — do NOT redeclare;
//   the (void(*)(void*)) cast on the bare name is byte-neutral. Body keys: e(0x5E) as s32 not u8 (kills the
//   compare-time andi 0xff); f76 dual-width via per-access casts (lhu in the decrement, lh in the <=0 compare);
//   the p->f20 reload split into TWO separate temps so the 2nd load takes $v0 not $v1.

void func_80131B14(u8 *a0v) {
    u8 *p = a0v;

    s32 e = (u8)((Unkstruct_801202A0 *)p)->unk5C.h.unk5E;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60 != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60 * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec <= 0) dec = 1;
            }
            ((Unkstruct_801202A0 *)p)->unk76 = CAST_SIGN(u16, p, 0x76) - dec;
        }
        ((void (*)(void *))func_8016AA50)(p);
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            ((void(*)(void *))guess_StartPadVibration)(&D_80182968);
        }
    }

    ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C & 0xFFFE;

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kMAIN_012_80131B14.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kMAIN_012_80131B14.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76 <= 0) ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C = 0;

    {
        s32 r = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_8001C9D0 *)r)->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)p)->unk5C.h.unk62 + 0x800) & 0xFFF;
        {
            s32 r2 = ((Unkstruct_801202A0 *)p)->unk20.p;
            CAST_WIDTH(s16, r2, 0x14) = 0;
            ((Unkstruct_8001C9D0 *)r2)->head.unk10.w.unk10.u = 0;
        }
    }

    ((void (*)(void *))guess_UpdateActorModelMatrix)(p);
    ((void (*)(void *))guess_ClearVelocityAndSetGravity)(p);
}


#include "../shared/ov/func_80131C78.h"



/* guess_CallActorEventHandler — RECONCILE (§37/§124 asm-label alias)
 *
 * Declaration-environment conflict, NOT a body problem:
 *   The TU's DEFINE_func_80131C78() expansion (jr_8012ACE0.c L2232) and the later
 *   DEFINE_func_80131D68() expansion (L2250) each emit the canonical
 *       extern void guess_CallActorEventHandler(int a0, int a1);
 *   (src/shared/engine_core.h, e.g. L1961/L4131). The byte-correct body is
 *   `s32 f(int)` — it disagrees on BOTH the return axis (s32 vs void) and the
 *   arity axis (1 vs 2), so it collides with the macro-emitted declaration on
 *   either side of the slot. Escape 1 (conform + cast at use) cannot apply: the
 *   conflict is on the DEFINED symbol itself.
 *
 * Fix: define under the C name aF80131CA8 with __asm__("guess_CallActorEventHandler") so the
 * C-level name never meets the canonical declaration, while the emitted symbol
 * is unchanged. Codegen-neutral — match_one still prints MATCH (19/19).
 * This declaration MUST travel with the body.
 *
 * guess_LookupIdValue is declared here 1-arg s32, matching the engine_core canonical
 * at engine_core.h L6563; it does not collide anywhere in this TU (verified by
 * a full preprocess+cc1 of the spliced TU: diagnostic-free apart from
 * pre-existing warnings).
 */

#include "../shared/ov/func_80131CA8.h"




/* guess_LookupIdValue — table lookup: walk (key, value) pairs; key 0xD chains to the
 * next table via value; key == wanted returns value; key 0 terminates.
 *
 * The __asm__ inside the body is a matching pin, not logic. It does two things
 * gcc-2.7.2 -O2 needs in order to reproduce the target's preheader exactly:
 *   1. "0"(0xD) forces the 0xD compare constant to be materialised HERE
 *      (`addiu $v1,$zero,0xD`) instead of being loop-hoisted, which places it
 *      AFTER the preheader load and drops the load-delay nop at the loop head.
 *   2. the "memory" clobber stops CSE folding the preheader re-read of a0[0]
 *      into the guard's read (that CSE costs the second `lw $v0,0x0($a0)`).
 * The asm body is empty, so it emits no instruction of its own.
 *
 * RECONCILE (§37/§124 asm-label alias) — the gate error was
 *   jr_8012ACE0.c:2248 conflicting types for guess_LookupIdValue || :2164 previous declaration
 * :2164 is `DEFINE_func_80131AC8()`, whose expansion (src/shared/engine_core.h:6563)
 * carries the STALE 1-arg engine-core canonical `extern s32 guess_LookupIdValue(s32 a0);`.
 * That prototype is wrong for this function (the TU's own call sites at L1780/L1903/
 * L2147 all declare and call the real 2-arg form `int guess_LookupIdValue(int, int)`), but
 * it is file-visible before the splice point, so a file-scope definition with the true
 * signature is a hard `conflicting types` (arity AND param type). Conforming the
 * definition to the 1-arg prototype is impossible without changing codegen, and the
 * §42 `register s32 a1 __asm__("$5")` route would still leave the param-type mismatch
 * on a0 (s32 vs s32*). So the definition is given a different C identifier and pinned
 * to the real symbol with an asm label: no declaration ever collides, the emitted
 * label is still `guess_LookupIdValue`, and the callers' `jal guess_LookupIdValue` binds to it.
 * Zero header edits; body byte-identical (match_one: MATCH, 29 ins).
 */
#include "../shared/ov/func_80131CF4.h"


#include "../shared/ov/func_80131D68.h"





void func_80131E00(Unkstruct_801202A0 *a0, s32 a1) {

    a0->extE.kSC01_000_80131E00.unkB0 = a1;
    D_80182978[a1](a0);
}


#include "../shared/ov/func_80131E38.h"


#include "../shared/ov/func_80131E7C.h"


#define SHARED_FN func_80131EE4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



void func_80131EEC(void *a0) {

    extern void (*D_801829D0[])(void);
    D_801829D0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80131F28(void *a0) {

    D_80182A18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80131F64(void *a0) {

    D_80182A20[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80131FA0(void *a0) {

    D_80182A28[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80131FDC(void *a0) {

    D_80182A30[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

/* §37 asm-label aliases: D_801829D0 is declared in this TU as `void (*[])(void)`
 * (func_80131EEC's dispatch table) — a conflicting type. The 20-byte-stride view
 * below is this function's own. D_801829D4 == D_801829D0 + 4 is a SEPARATE
 * per-overlay symbol and is referenced BY NAME, never as base+literal (§84). */

void func_80132018(int param_1)
{

    extern int tbl_D_80187044[][5] __asm__("D_801829D0");
    extern int tbl_D_80187048[][5] __asm__("D_801829D4");
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
        ((Unkstruct_801202A0 *)param_1)->unk58 = (int)&tbl_D_80187048[*(unsigned short *)(param_1 + 0x70) & 0xfff];
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = tbl_D_80187044[*(unsigned short *)(param_1 + 0x70) & 0xfff][0];
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = (*(unsigned short *)(param_1 + 0x70) >> 12) << 9;
    }
}


#define SHARED_FN func_801320D0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

void func_801320D8(int param_1)
{

    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801320D8_2 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801320D8_2 *)param_1)->unk58 = (int)&D_801829D8;
        ((Unkstruct_801320D8_2 *)param_1)->unk5C.h.unk5C = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

void func_80132144(int param_1)
{

    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801320D8_2 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801320D8_2 *)param_1)->unk58 = (int)&D_801829E8;
        ((Unkstruct_801320D8_2 *)param_1)->unk5C.h.unk5C = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

void func_801321B0(int param_1)
{

    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801320D8_2 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801320D8_2 *)param_1)->unk58 = (int)&D_801829F8;
        ((Unkstruct_801320D8_2 *)param_1)->unk5C.h.unk5C = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

void func_8013221C(int param_1)
{

    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801320D8_2 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801320D8_2 *)param_1)->unk58 = (int)&D_80182A08;
        ((Unkstruct_801320D8_2 *)param_1)->unk5C.h.unk5C = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}


#include "../shared/ov/func_80132288.h"


#include "../shared/ov/func_8013240C.h"


#include "../shared/ov/func_801325B8.h"


#define SHARED_FN func_8013277C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80132784.h"


#include "../shared/ov/func_80132DC4.h"


#include "../shared/ov/func_80132E6C.h"


#include "../shared/ov/func_80132EC4.h"


#include "../shared/ov/func_80132EF4.h"



/* func_80132F40 — ov_SC01_077 (jr_8012ACE0 region), 72 ins, -O2.  *** MATCH ***
 *
 * Verified:
 *   python3 tools/match_one.py func_80132F40 --c scratch:near6/wave23/func_80132F40.c \
 *       --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077_jr_8012ACE0
 *   -> MATCH (72 ins)
 *
 * ---------------------------------------------------------------------------
 * WHAT THE WAVE-22 SEED GOT WRONG (the 6-mismatch plateau, and why s32 "cost 3")
 * ---------------------------------------------------------------------------
 * The seed's note blamed the `addiu $s3,$sp,0x10` hoist on a *whole-function CSE
 * fork keyed on s16-vs-s32 w/h*, and concluded the s32 world was unreachable.
 * Both halves of that are wrong, and the real mechanism is a reusable idiom.
 *
 * The hoisted register is the block-move source-address pseudo (reg 83 =
 * `(plus fp 16)`, created by expand for `v[1] = v[0]`).  Whether it survives is
 * decided by ONE thing: does CSE's *extended basic block* still contain it when
 * CSE reaches the two `&v[0]` call arguments?
 *
 *   cse.c:cse_end_of_basic_block scans `while (p && GET_CODE (p) != CODE_LABEL)`.
 *   It can walk PAST a conditional jump only via
 *     - follow_jumps  : target label preceded by a BARRIER, LABEL_NUSES == 1, or
 *     - skip_blocks   : "branch around a block", no labels inside  (-O2 sets both)
 *   and it BREAKS EARLY on
 *     `if (! after_loop && NOTE_LINE_NUMBER (p) == NOTE_INSN_LOOP_END) break;`
 *
 * With s16 w the min block stayed a *diamond* (jump.c's `if(..) x=a; else x=b;`
 * -> `x=b; if(..) x=a;` at jump.c:699 is blocked when the moved insn carries a
 * REG_EQUAL note — the sign_extend note from the sll/sra pair).  The diamond's
 * BARRIER + join label ended CSE's block before the calls, so `&v[0]` was
 * recomputed at each site.  With s32 w the diamond was flattened in jump1, and
 * skip_blocks then walked CSE straight through to both call sites -> reg 83 was
 * substituted, went live across a call, and took a 5th callee-saved register.
 * So the fork was never about the *type* — it was about the CFG shape at CSE.
 *
 * ---------------------------------------------------------------------------
 * THE NEW LEVER  (cookbook candidate: "zero-instruction CSE path cut")
 * ---------------------------------------------------------------------------
 * `do { } while (0);` emits NOTE_INSN_LOOP_BEG/CONT/END and ZERO instructions.
 * A NOTE_INSN_LOOP_END is exactly what cse1 (after_loop == 0) breaks its
 * extended basic block on.  Dropping one between the struct copy and the call
 * sites cuts the path, kills the hoist, and costs nothing:  73 ins -> 70 ins.
 * (Measured: without it this same file is 75 ins / 58 mismatched.)
 * It is *not* an ordering/pressure hack — 1..8 empty `__asm__ __volatile__("")`
 * barriers, which lengthen live ranges but emit no LOOP notes, changed the hoist
 * by exactly nothing, which refutes the global.c allocno-priority explanation.
 *
 * ---------------------------------------------------------------------------
 * THE MIN BLOCK (idx 37..44)
 * ---------------------------------------------------------------------------
 *      lh   $v1,8($v0)      w        (both loads are SImode sign_extend -> `lh`)
 *      lh   $v0,0xA($v0)    h        (reuses the dying pointer's $v0)
 *      nop                           (load-delay; nothing schedulable)
 *      addu $a0,$v0,$zero   hh = h   (a REAL source-level carrier)
 *      slt  $v0,$v0,$v1     c = h<w  (reuses $v0 because hh now carries h)
 *      beqz $v0,.L80132FF4
 *       addu $s2,$v1,$zero  m = w    (else-arm, moved by jump.c:699 in jump2)
 *      addu $s2,$a0,$zero   m = hh
 *
 * Three locals legitimately share $v0 back-to-back — p dies at h's load, h dies
 * at the slt (hh carries its value), c is born there.  That chain is what makes
 * `slt $v0,$v0,$v1` possible and is why the carrier is mandatory: with h and c
 * on $2 but NO carrier, gcc emits `addu $s2,$v0,$zero` after the slt has already
 * clobbered $v0 — silently wrong code.  Do not remove `hh`.
 *
 * The carrier must be a *pinned* hard register: as a plain pseudo, cse2 (which
 * runs with after_loop == 1 and therefore ignores the LOOP_END) canonicalises it
 * back to h via canon_reg and flow deletes the copy (measured: 71 ins).
 *
 * Ablations (each measured with match_one):
 *   drop the do{}while(0) -> 75 ins / 58     drop `p`  pin -> 71 ins / 40
 *   drop `h`  pin         -> 71 ins / 33     drop `c`  pin -> 70 ins / 36
 *   drop `hh` pin         -> 71 ins / 32     drop `q`  pin -> 72 ins / 12
 *   adding a `w`->$3 pin or an `m`->$18 pin -> still MATCH (so both are omitted)
 *
 * Canonical decls (wave22_targets.json sig_hints) verbatim; D_80126BE0 is
 * declared exactly as the 20+ sibling TUs already declare it.
 */
#include "../shared/ov/func_80132F40.h"


#include "../shared/ov/func_80133060.h"



#include "../shared/ov/func_801330E0.h"



/* 32-byte opaque block: drives gcc's movstrsi block-move (4x lw / 4x sw, cookbook
 * struct-fold) instead of 8 serial lw/sw pairs. Locally named (engine_types.h's
 * identical `Blk32` is an anonymous-tag typedef -> a same-name redefinition here
 * is a C89 error in the real TU). */


#include "../shared/ov/func_80133298.h"


#include "../shared/ov/func_8013339C.h"


#include "../shared/ov/func_8013361C.h"



// @class: plumbing
// @unstuck(P36): none — MATCH

void func_801336E8(void *a0, int a1, int a2) {

    if (a0 != 0) {
        (*(void * *)&D_8019A778) = a0;
        ((void (*)(void))guess_RelocateHeaderOffsets)();
    }
    (*(int *)&D_8019A77C) = a1;
    D_8019A780 = a2;
}

void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);

void func_8013373C(int a0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 iVar1;

    a0 = (int)a0 << 16;
    a0 = (int)a0 >> 14;
    iVar1 = *(s32 *)((int)D_8019A77C + a0);
    if (iVar1 != 0) {
        D_8019A778 = iVar1;
        guess_RelocateHeaderOffsets(iVar1);
    }
}





s32 func_80133784(s32 arg0, SVECTOR *arg1, SVECTOR *arg2) {

    extern SVECTOR * engData_8017F198;
    extern SVECTOR * engData_8017F19C;
    extern s16 D_8019A784;

    s32 flags;
    s16 same;
    s16 tries;
    s32 hits;
    s16 mode = arg0;
    s32 r;

    flags = 0;
    tries = 0;
    hits = 0;
    same = 0;
    engData_8017F198->pad = -0x7FFF;
    engData_8017F19C->pad = 0x7FFF;
    engData_8017F198->vx = arg1->vx;
    engData_8017F198->vz = arg1->vz;
    engData_8017F19C->vx = arg2->vx;
    engData_8017F19C->vz = arg2->vz;
    engData_801A4458 = 0;
    D_8019A784 = 0;

    if (mode == 0) {
        s16 dx = arg2->vx - arg1->vx;
        s16 dy = arg2->vy - arg1->vy;
        s16 dz = arg2->vz - arg1->vz;
        if (dx == 0 && dy == 0) {
            same = (dz == 0);
        }
        engData_8017F198->vy = arg1->vy - 4;
        r = func_80047D3C(dx * dx + dz * dz);
        if (r < 3) {
            r = 4;
        } else if (r < 5) {
            r += 1;
        }
        engData_8017F19C->vy = arg2->vy + r + 1;
    } else {
        engData_8017F198->vy = arg1->vy;
        if (mode == 2) {
            engData_8017F19C->vx = engData_8017F198->vx;
            engData_8017F19C->vy = engData_8017F198->vy + 6;
            same = 1;
            engData_8017F19C->vz = engData_8017F198->vz;
        } else {
            engData_8017F19C->vy = arg2->vy;
        }
    }

    while (1) {
        r = func_80133AB0(mode, engData_8017F198->vx, engData_8017F198->vz, D_8019A778);
        if (r == 0) break;
        hits |= r;
        if (same) break;
        if (tries++ >= 5) {
            engData_8017F19C->vx = engData_8017F198->vx;
            engData_8017F19C->vy = engData_8017F198->vy;
            flags = 0x2000;
            engData_8017F19C->vz = engData_8017F198->vz;
            goto store_out;
        }
    }

    if ((s16)hits != 0 || D_8019A784 != 0) {
        s16 t = engData_8017F198->pad;
        if (t >= -0xBCB) {
            if (t < -0x578) {
                flags |= 0x4000;
            } else {
                flags |= 0x8000;
            }
        }
        if (engData_8017F19C->pad < -0xBCB) {
            flags |= 0x2000;
        }
    store_out:
        arg2->vx = engData_8017F19C->vx;
        arg2->vy = engData_8017F19C->vy;
        arg2->vz = engData_8017F19C->vz;
        arg2->pad = engData_801A4458;
        return flags & 0xFFFF;
    }
    arg2->pad = engData_801A4458;
    return 0;
}




s32 func_80133AB0(s16 flag, s16 x, s16 y, s32 arg3)
{
    extern u8 engData_8017F19C;
    extern u8 engData_8017F198;
    extern u8 engData_8017F1A4;
    extern s16 D_8019A784;

    Map_80133AB0 *map = (Map_80133AB0 *)arg3;
    u16 *pA = (*(u16 * *)&engData_8017F19C);
    u16 *pB = (*(u16 * *)&engData_8017F198);
    u16 *pC = (*(u16 * *)&engData_8017F1A4);
    u32 X, Y, cell;
    u16 Xc, Yc;
    u16 k, off;
    u16 cnt;
    u16 *cp, *lst;
    u8 *s0;
    u16 raw;
    u32 hib;
    u16 harg;
    s32 ret;
    void *p0C, *p10;
    u8 *p14, *p18, *p1C;
    u16 *cells;

    pC[0] = pA[0] - pB[0];
    pC[1] = pA[1] - pB[1];
    pC[2] = pA[2] - pB[2];

    X = ((((u16)x + 0x8000) >> 7) & 0x1ff) - map->ox;
    Xc = X;
    if (!((X & 0xffff) < map->w))
        return 0;
    Y = ((((u16)y + 0x8000) >> 7) & 0x1ff) - map->oy;
    Yc = Y;
    if (!((Y & 0xffff) < map->h))
        return 0;

    cell = Yc * map->w + Xc;
    cells = map->cells;
    p14 = map->p14;
    p0C = map->p0C;
    p10 = map->p10;
    p18 = map->p18;
    p1C = map->p1C;
    k = cell * 2;
    cp = (u16 *)(k * 2 + (u32)cells);
    off = cp[0];
    cnt = cp[1];
    lst = (u16 *)(p14 + off);

    while (cnt-- != 0) {
        raw = *lst;
        hib = raw & 0x8000;
        harg = hib;
        if (hib == 0) {
            s0 = p18 + raw * 18;
        } else {
            s0 = p1C + (raw & 0x7fff) * 22;
        }
        ret = (s16)func_80133CD4((s16)(harg | flag), s0, p10, p0C);
        if (ret != 0) {
            if (ret > 0)
                engData_801A4458 = *(u16 *)s0;
            return 1;
        }
        lst++;
        if (D_8019A784 != 0) {
            engData_801A4458 = *(u16 *)s0;
            return 0;
        }
    }
    return 0;
}



#include "../shared/ov/func_80133CD4.h"


#include "../shared/ov/func_80134310.h"


#include "../shared/ov/func_8013435C.h"



// @class: schedule
// @unstuck(P36): none — MATCH (83 ins, relocation-masked)



s32 func_801343C4(s32 angle, s32 p1, s32 p2)
{

    extern s16 * engData_8017F198;
    extern s16 * engData_8017F19C;
    extern u16 D_8019A784;

    s16 *pac;
    s16 *pb0;
    s16 *pacs, *pb0s;
    u16 *pb0u;
    int a1v, a2v, d94, b0;
    int sangle = ((s16)angle);

    pac = engData_8017F198;
    d94 = D_8019A778;
    pb0 = engData_8017F19C;
    pac[0] = ((u16 *)p1)[0];
    pac[1] = ((u16 *)p1)[1];
    pac[2] = ((u16 *)p1)[2];
    pb0[0] = ((SVECTOR *)p2)->vx;
    pb0[1] = ((SVECTOR *)p2)->vy;
    pb0[2] = ((SVECTOR *)p2)->vz;

    a1v = pac[0]; a2v = pac[2];
    engData_801A4458 = 0;
    D_8019A784 = 0;
    if (func_80133AB0(sangle, a1v, a2v, d94)) {
    setdst:
        pb0u = (u16 *)engData_8017F19C;
        ((SVECTOR *)p2)->vx = pb0u[0];
        ((SVECTOR *)p2)->vy = pb0u[1];
        ((SVECTOR *)p2)->vz = pb0u[2];
        ((SVECTOR *)p2)->pad = engData_801A4458;
        return 1;
    }

    pacs = engData_8017F198;
    pb0s = engData_8017F19C;
    b0 = pb0s[0];
    if ((pacs[0] & 0xFF80) == (b0 & 0xFF80) &&
        (pacs[2] & 0xFF80) == (pb0s[2] & 0xFF80)) {
        return 0;
    }
    if (func_80133AB0(sangle, b0, pb0s[2], D_8019A778)) {
        goto setdst;
    }
    return 0;
}




// @class: schedule


s32 func_80134510(SVECTOR *param) {
    extern Foo_80134510 * engData_8017F198;
    extern Foo_80134510 * engData_8017F19C;
    extern Foo_80134510 * engData_8017F1A0;

    s32 ret = 0;
    Foo_80134510 *b0 = engData_8017F19C;
    Foo_80134510 *ac = engData_8017F198;
    u16 t0 = (u16)param->vx;
    u16 t2, t4;

    param->pad = 0;
    ac->vx = t0;
    b0->vx = t0;
    t2 = (u16)param->vy;
    ac->vy = t2 - 4;
    b0->vy = t2 + 0x2FC;
    t4 = (u16)param->vz;
    ac->vz = t4;
    b0->vz = t4;

    if (func_801345F8(D_8019A778) != 0) {
        s16 x;
        param->vy = engData_8017F1A0->vy - 2;
        x = engData_8017F198->pad;
        if (x >= -3019) {
            if (x < -1400) {
                ret = 0x4000;
            } else {
                ret = 0x8000;
            }
        } else {
            ret = 0x2000;
        }
        engData_8017F198->pad = engData_801A4458;
    }
    return ret;
}



// @class: regalloc-order
// @unstuck(P36): 26-mismatch near-miss (structure fully matches: while-loop test-first via j-to-bottom-test, s0=puVar7/s1=cnt/s2=scan/s3=iVar8/s4=iVar9/s5=uVar3/s6=uVar10, a1=param/a0=cc/a3=0x8000 pinned, both range-persist copies present, mult+GPU-index+call all byte-correct). Residual = 4 instances of ONE gcc-2.7.2 regalloc/copy-prop tie-break: target computes a preserved-then-masked value in $v0 and reads $v0 for the mask (`subu $v0; addu $persist,$v0; andi $v0,$v0`), gcc here reads the persist reg (`andi $v0,$t0`). (1) range-check-1 andi reads $t0 not $v0; (2) range-check-2 andi reads $a0 not $v0; (3) `hi=uVar1&0x8000` folds into $a0 — target computes in $v0 + copies to $a0 in the branch-delay (same-block copy, gcc coalesces mine); (4) loop-test `cnt&0xffff` folds to direct `andi $v0,$s1` — target copies `addu $v0,$s1` first. Splitting the value into compare-temp + persist-var produces the copy but gcc forward-propagates the copy DEST into the mask; persist-after-compare kills the copy; explicit `register __asm__` pins fold the whole expr chain into the pinned reg; `=r/0` barriers force bad materialization. Also minor: while-loop header-copy adds a `beqz s1` entry guard vs target `j`, and a2/a3 call-arg setup order. Permuter can't run (register __asm__ pins rejected by pycparser). Genuinely compiler-internal — hand-finish or accept as ceiling.


s32 func_801345F8(s32 arg)
{
    extern u16 * engData_8017F198;

    u16 *cc = engData_8017F198;
    u16 *param_1 = ((u16 *)arg);
    u32 c1, c2, cnt, v14;
    u16 uVar6, uVar2, rem;
    u16 *ptmp, *puVar4, *puVar7, uVar1, harg;
    int hi, iVar9, iVar8, uVar3, uVar10, tbl;

    c1 = ((int)(cc[0] + 0x8000) >> 7 & 0x1ff) - (u32)param_1[0];
    uVar6 = c1;
    if ((c1 & 0xffff) < (u32)param_1[2]) {
        c2 = ((int)(cc[2] + 0x8000) >> 7 & 0x1ff) - (u32)param_1[1];
        uVar2 = c2;
        if ((c2 & 0xffff) < (u32)param_1[3])
            goto do_mult;
        return 0;
      found:
        engData_801A4458 = *puVar7;
        return 1;
      do_mult:
        tbl = *(int *)(param_1 + 4);
        uVar10 = *(int *)(param_1 + 6);
        uVar3 = *(int *)(param_1 + 8);
        iVar9 = *(int *)(param_1 + 0xc);
        iVar8 = *(int *)(param_1 + 0xe);
        ptmp = (u16 *)((((u32)(u16)uVar2 * (u32)param_1[2] + (u32)(u16)uVar6) * 2 & 0xffff) * 2 + tbl);
        cnt = (u32)ptmp[1];
        v14 = *(int *)(param_1 + 10);
        puVar4 = (u16 *)(v14 + (u32)*ptmp + cnt * 2) - 1;
        for (;;) {
            rem = cnt--;
            if (rem == 0)
                break;
            uVar1 = *puVar4;
            hi = uVar1 & 0x8000;
            harg = hi;
            if (hi == 0)
                puVar7 = (u16 *)(iVar9 + (u32)uVar1 * 0x12);
            else
                puVar7 = (u16 *)(iVar8 + (uVar1 & 0x7fff) * 0x16);
            if (func_801347A0((short)harg, puVar7, uVar3, uVar10) != 0)
                goto found;
            puVar4 = puVar4 - 1;
        }
    }
    return 0;
}








s32 func_801347A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    extern s16 * engData_8017F19C;
    extern SVec * engData_8017F198;
    extern SVec * engData_8017F1A0;

    Elem *pElem;
    s32 val;
    s32 iv;
    s32 q;
    s32 dvsr;

    pElem = &((Elem *)arg2)[((S0 *)arg1)->f2];
    val = ((s32 *)arg3)[((S0 *)arg1)->f4];
    if (guess_Vec3sDotAdd_2((s32)pElem, (s32)engData_8017F19C, val) >= 0) {
        return 0;
    }
    iv = guess_Vec3sDotAdd_2((s32)pElem, (s32)engData_8017F198, val);
    if (iv < 0) {
        return 0;
    }
    iv = -iv;
    dvsr = pElem->vy * 48;
    q = (iv * 48) / dvsr;
    engData_8017F1A0->vx = engData_8017F198->vx;
    engData_8017F1A0->vy = engData_8017F198->vy + q;
    engData_8017F1A0->vz = engData_8017F198->vz;
    if (guess_Vec3sDotAdd_2((s32)&((Elem *)arg2)[((S0 *)arg1)->f6], (s32)engData_8017F1A0, ((s32 *)arg3)[((S0 *)arg1)->f8]) < -0x2F00) {
        return 0;
    }
    if (guess_Vec3sDotAdd_2((s32)&((Elem *)arg2)[((S0 *)arg1)->fa], (s32)engData_8017F1A0, ((s32 *)arg3)[((S0 *)arg1)->fc]) < -0x2F00) {
        return 0;
    }
    if (guess_Vec3sDotAdd_2((s32)&((Elem *)arg2)[((S0 *)arg1)->fe], (s32)engData_8017F1A0, ((s32 *)arg3)[((S0 *)arg1)->f10]) < -0x2F00) {
        return 0;
    }
    if ((s16)arg0) {
        if (guess_Vec3sDotAdd_2((s32)&((Elem *)arg2)[((S0 *)arg1)->f12], (s32)engData_8017F1A0, ((s32 *)arg3)[((S0 *)arg1)->f14]) < -0x2F00) {
            return 0;
        }
    }
    if ((((S0 *)arg1)->f0.u & 0x300) != 0) {
        return 0;
    }
    engData_8017F1A0->vx = engData_8017F198->vx;
    engData_8017F1A0->vz = engData_8017F198->vz;
    guess_g_BoxHitNormalX = *pElem;
    engData_8017F198->pad = pElem->vy;
    return 1;
}


#include "../shared/ov/func_80134A28.h"



int func_80134A74(int param_1, s16 param_2, s16 param_3, int param_4)
{

    Map_80133AB0 *map = (Map_80133AB0 *)param_4;
    u32 X, Y;
    u16 Xc, Yc;
    u16 k, off, cnt;
    u16 *cp, *lst;
    u16 raw;
    u32 hib;
    u16 harg;
    u8 *s0;
    void *p0C, *p10;
    u8 *p14, *p18, *p1C;

    X = ((((u16)param_2 + 0x8000) >> 7) & 0x1ff) - map->ox;
    Xc = X;
    if ((u16)X >= map->w)
        return 0;
    Y = ((((u16)param_3 + 0x8000) >> 7) & 0x1ff) - map->oy;
    Yc = Y;
    if ((u16)Y >= map->h)
        return 0;

    p0C = map->p0C;
    p10 = map->p10;
    p18 = map->p18;
    p1C = map->p1C;
    k = (Yc * map->w + Xc) * 2;
    cp = (u16 *)(k * 2 + (u32)map->cells);
    p14 = map->p14;
    off = cp[0];
    cnt = cp[1];
    lst = (u16 *)(p14 + off) + cnt - 1;

    while (cnt-- != 0) {
        raw = *lst;
        hib = raw & 0x8000;
        harg = hib;
        if (hib == 0) {
            s0 = p18 + raw * 18;
            lst--;
        } else {
            s0 = p1C + (raw & 0x7fff) * 22;
            lst--;
        }
        if (func_80134C20((s16)(harg | param_1), (s32)s0, (s32)p10, (s32)p0C) != 0) {
            engData_801A4458 = *(u16 *)s0;
            return 1;
        }
    }
    return 0;
}



// @class: regalloc-order
// @try: variant B — direct pins m=$s5($21), c=$s6($22)


s32 func_80134C20(s16 arg0, s32 arg1, s32 arg2, s32 arg3) {

    extern void * engData_8017F198;
    extern void * engData_8017F19C;
    extern void * engData_8017F1A0;
    extern void * engData_8017F1A4;

    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    u16 temp_a1;
    s32 temp_s4;

    temp_s4 = arg2 + (((Unkstruct_80134C20_2 *)arg1)->f2 * 8);
    temp_s1 = *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->f4 * 4));
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(temp_s4, (s32) engData_8017F19C, temp_s1) >= 0) {
        return var_v0;
    }
    temp_v0 = guess_Vec3sDotAdd_3(temp_s4, (s32) engData_8017F198, temp_s1);
    if (temp_v0 < 0) {
        goto block_13;
    }
    temp_v0_2 = guess_Vec3sDotAdd_3(temp_s4, (s32) engData_8017F1A4, 0);
    temp_a3 = -temp_v0;
    {
        u16 *pB4 = (u16 *)engData_8017F1A0;
        u16 *pAC = (u16 *)engData_8017F198;
        s16 *pB8 = (s16 *)engData_8017F1A4;
        pB4[0] = pAC[0] + (temp_a3 * pB8[0]) / temp_v0_2;
        pB4[1] = pAC[1] + (temp_a3 * pB8[1]) / temp_v0_2;
        pB4[2] = pAC[2] + (temp_a3 * pB8[2]) / temp_v0_2;
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(arg2 + (((Unkstruct_80134C20_2 *)arg1)->f6 * 8), (s32) pB4, *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->f8 * 4))) < -0x2F00) {
            return var_v0;
        }
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(arg2 + (((Unkstruct_80134C20_2 *)arg1)->fa * 8), (s32) engData_8017F1A0, *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->fc * 4))) < -0x2F00) {
        return var_v0;
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(arg2 + (((Unkstruct_80134C20_2 *)arg1)->fe * 8), (s32) engData_8017F1A0, *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->f10 * 4))) < -0x2F00) {
        return var_v0;
    }
    if ((arg0 << 16) < 0) {
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(arg2 + (((Unkstruct_80134C20_2 *)arg1)->f12 * 8), (s32) engData_8017F1A0, *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->f14 * 4))) < -0x2F00) {
            return var_v0;
        }
    }
    if ((arg0) & 1) {
        if (!(((Unkstruct_80134C20_2 *)arg1)->f0.u & 0x300)) {
            goto block_14;
        }
        return 0;
    }
    temp_a1 = ((Unkstruct_80134C20_2 *)arg1)->f0.u;
    if (!(temp_a1 & 0x200)) {
        goto block_14;
    }
    engData_801A4458 = temp_a1;
block_13:
    return 0;
block_14:
    __builtin_memcpy(&guess_g_BoxHitNormalX, (void *)temp_s4, 8);
    VectorNormalSS(engData_8017F1A4, engData_8017F1A4);
    {
        u16 *pB8 = (u16 *)engData_8017F1A4;
        u16 *pB4b = (u16 *)engData_8017F1A0;
        pB4b[0] = pB4b[0] - ((pB8[0] << 0x10) >> 0x1B);
        var_v0 = 1;
        pB4b[1] = pB4b[1] - ((pB8[1] << 0x10) >> 0x1B);
        pB4b[2] = pB4b[2] - ((pB8[2] << 0x10) >> 0x1B);
    }
    return var_v0;
}


#include "../shared/ov/func_80134FB8.h"



// @class: plumbing
// @stuck: MATCH (89 ins). To BANK: retype aD80182A3C_80135004 + aD80182A38_80135004 (u8 -> s16*) in sibling func_80135168's externs (src/ov_SC01_077/ov_SC01_077_a.c ~L1879); they hold pointers double-referenced across a call, so only a 4-byte/pointer decl folds %lo (u8 &-cast CSE's the address into a saved reg). Retype is byte-NEUTRAL for the sibling (verified: identical objdump bytes u8 vs s16*).




s32 func_80135004(s32 arg0, SVECTOR *p1, SVECTOR *p2)
{

    extern s16 * engData_8017F19C;
    extern s16 * engData_8017F198;
    extern u8 engData_8017F1A4;
    extern s16 *engData_8017F1A0;

    register s16 *pb0 __asm__("$9");   /* aD80182A3C_80135004 -> $t1 */  // !FAKE: pin $9 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    register s16 *pac __asm__("$6");   /* aD80182A38_80135004 -> $a2 */  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    register s16 *pb8 __asm__("$8");   /* engData_8017F1A4 -> $t0 */  // !FAKE: pin $8 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    u16 *pb4;
    u16 a, b;
    int id;
    int a1v, a2v, d94;

    pb0 = engData_8017F19C;
    __asm__ __volatile__("" : : "r"(pb0));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-birth-boost

    a = p2->vx; pac = engData_8017F198; pb0[0] = a; b = p1->vx; pb8 = (*(s16 * *)&engData_8017F1A4); pac[0] = b; pb8[0] = a - b;
    a = p2->vy; pb0[1] = a; b = p1->vy; pac[1] = b; pb8[1] = a - b;
    a = p2->vz; pb0[2] = a; b = p1->vz; pac[2] = b; pb8[2] = a - b;

    id = ((int)arg0) & 0xFFFF;
    a1v = pac[0]; a2v = pac[2]; d94 = D_8019A778;
    engData_801A4458 = 0;

    if (func_80134A74(id, a1v, a2v, d94)) {
    found:
        pb4 = (*(u16 * *)&engData_8017F1A0);
        p2->vx = pb4[0];
        p2->vy = pb4[1];
        p2->vz = pb4[2];
        p2->pad = engData_801A4458;
        return 1;
    }
    {
        u16 *qb;   /* aD80182A38_80135004 -> $a0 (reloaded) */
        int qa0;   /* aD80182A3C_80135004[0], kept in $a1 for the 2nd-call arg */
        u16 *qa;   /* aD80182A3C_80135004 -> $a2 (reloaded) */
        qb = (u16 *)engData_8017F198;
        qa = (u16 *)engData_8017F19C;
        qa0 = qa[0];
        if (((qb[0] & 0xFF80) == (qa0 & 0xFF80)) &&
            ((qb[2] & 0xFF80) == (qa[2] & 0xFF80)))
            return 0;
        if (func_80134A74(id, (s16)qa0, (s16)qa[2], D_8019A778))
            goto found;
        return 0;
    }
}




// @class: schedule
// @unstuck(P36): none — MATCH (62 ins, relocation-masked)

int func_80135168(u16 arg0, u16 *p1, u16 *p2)
{
    extern s16 *engData_8017F1A0;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §100); the whole-binary byte-gate is the arbiter. */
    extern u8 engData_8017F198;
    extern u8 engData_8017F19C;
    extern u8 engData_8017F1A4;
    s16 *pb0;
    s16 *pac;
    s16 *pb8;
    u16 *pb4;
    u16 ax, bx, ay, by, az, bz;
    int a1v, a2v, d94;

    pb0 = (*(s16 * *)&engData_8017F19C);

    ax = p2[0]; pac = (*(s16 * *)&engData_8017F198); pb0[0] = ax; bx = p1[0]; pb8 = (*(s16 * *)&engData_8017F1A4); pac[0] = bx; pb8[0] = ax - bx;
    ay = p2[1]; pb0[1] = ay; by = p1[1]; pac[1] = by; pb8[1] = ay - by;
    az = p2[2]; pb0[2] = az; bz = p1[2]; pac[2] = bz; pb8[2] = az - bz;

    a1v = pac[0]; a2v = pac[2]; d94 = D_8019A778;
    ((H16 *)&engData_801A4458)->h = 0;
    if (func_80134A74(arg0, a1v, a2v, d94)) {
        pb4 = (*(u16 * *)&engData_8017F1A0);
        p2[0] = pb4[0];
        p2[1] = pb4[1];
        p2[2] = pb4[2];
        p2[3] = engData_801A4458;
        return 1;
    }
    return 0;
}




/* func_80135260 — "is <target> reachable/hittable" gate (136 ins, ov_SC01_077 jr_8012ACE0).
 *
 * Sibling of the already-banked func_80135D20 (src/ov_SC03_099/ov_SC03_099_jr_80135D20.c L659+):
 * same func_80135480 switch (jtbl_801D8158, cases 0..4, default falls through with p/flag/q
 * UNINITIALISED — reproduced by leaving the switch without a default), same peeled-probe +
 * rotated list loop, different `elsepath`.
 *
 * Load-bearing details (all byte-proven by ablation against match_one):
 *  - func_80135480 is DEFINED later in this same TU (L3261) returning s16. Calling it through an
 *    `s32 (*)(...)` cast is REQUIRED: the target does NOT re-extend the callee result before the
 *    switch (`addu $v1,$v0,$zero` only); a plain s16-returning call costs an extra `sll/sra 16`.
 *    The cast is call-site-local, so func_80135480's own definition is untouched (no //@EDIT).
 *  - engData_8017F198 / engData_8017F19C / engData_8017F1A4 MUST be declared as 4-byte POINTERS
 *    (`extern u16 *D_801870Bx;`), not the canonical `extern u8` + `(*(u16**)&sym)` cast. With the
 *    u8 form gcc CSEs `&sym` into two callee-saved regs ($s1/$s5), which costs a 7th saved
 *    register ($s6 for arg3) and 3 extra instructions. This is exactly the retype already
 *    documented in this TU's @stuck note at L3127. The decls are BLOCK-SCOPE-compatible with the
 *    TU's other `extern u8 engData_8017F198;` bodies (the TU already mixes both forms: L2461 vs L2587).
 *  - `u8 dead[56];` is a DEAD local that only sets the frame: without it the frame is 0x30, the
 *    target's is 0x68 (gcc-2.7.2 assign_stack_local runs at expand time, so an unreferenced
 *    aggregate still owns its slot). Body bytes are already exact at 136/136 without it — the 16
 *    residual diffs are purely the sp/save-slot immediates.
 *  - explicit goto layout (loop / hit / body / elsepath) reproduces the target's block ORDER: the
 *    `hit` block sits physically between the loop test and the loop body, and its leading
 *    `move a0,flag` gets copied into all four branch delay slots.
 *  - the two D_801870xx compare fields are read `lhu` -> u16; the func_80134A74 args are `(s16)`
 *    casts of those u16 lvalues (combine folds the fresh ones into `lh`, and sll/sra the one that
 *    is still live in $a1 from the 0xFF80 compare).
 *  - func_80135D20's §5a cross-jump barrier is NOT needed here (ablated: MATCH either way).
 */

s32 func_80135260(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    extern u16 * engData_8017F198;
    extern u16 * engData_8017F19C;
    extern u16 * engData_8017F1A4;

    /* BLOCK scope on purpose: this TU already declares engData_8017F198/B0/B8 as `extern u8` inside
     * other function bodies (L2461-2463) and as `extern u16 *` inside others (L2587-2589).
     * A FILE-scope pointer decl here would make those inner `extern u8` decls conflicting-types.
     * The same reason keeps engData_801A445C/engData_801A447C local (cf. the TU's own L3268-3270). */

    u8 dead[56];
    s32 *p;
    s32 flag;
    s32 q;
    u16 *pa;
    u16 *pb;
    u16 *pc;
    u16 *pd;
    u16 *pe;
    u16 t;

    switch (((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)((void *)arg0, arg1, ((s16 *)arg2), ((s16 *)arg3))) {
    case 0:
        return 0;
    case 1:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 0;
        break;
    case 2:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 1;
        break;
    case 3:
        q = arg0 + 0x34;
        p = &engData_801A447C;
        flag = 0;
        break;
    case 4:
        q = (s32)&engData_801A445C;
        p = &engData_801A447C;
        flag = 1;
        break;
    }
    if (arg1 >= 0) {
        goto elsepath;
    }
    if (func_80135EB0(p, 0) != 0) {
        goto hit;
    }
    p = (s32 *)*p;
    if (p == 0) {
        return 0;
    }
loop:
    if (func_80135EB0(p, 0) == 0) {
        goto body;
    }
hit:
    func_80136A94(flag, arg0, (s32)((s16 *)arg3), q);
    return 1;
body:
    p = (s32 *)*p;
    if (p != 0) {
        goto loop;
    }
    return 0;
elsepath:
    pa = engData_8017F19C;
    pb = engData_8017F198;
    pc = engData_8017F1A4;
    pc[0] = pa[0] - pb[0];
    pc[1] = pa[1] - pb[1];
    pc[2] = pa[2] - pb[2];
    if (func_80134A74(0, (s16)pb[0], (s16)pb[2], (int)p) != 0) {
        goto hit;
    }
    pd = engData_8017F198;
    pe = engData_8017F19C;
    t = pe[0];
    if (((pd[0] & 0xFF80) == (t & 0xFF80)) && ((pd[2] & 0xFF80) == (pe[2] & 0xFF80))) {
        return 0;
    }
    if (func_80134A74(0, (s16)t, (s16)pe[2], (int)p) != 0) {
        goto hit;
    }
    return 0;
}



/* func_80135480 — cull + coordinate-transform emitter (258 ins, ov_SC01_077 split _a, ×134 family).
 *
 * NOT a §43 s16-param giant. Params are (void*, s32, s16*, s16*); the sole `sll/sra 16` is the s16
 * RETURN narrowing on $s3 (result), not an in-place arg-reg narrow. So §43's K&R-s16-param map does
 * not apply here — no //@EDIT, no ec_edit. func_80135480 has NO ambient prototype/caller anywhere in
 * src/include, so the s16 return type is free (no void->s32 flip, no engine_core.h edit).
 *
 * THE CRACK (residual class = §31 regalloc/schedule, RC-4/RC-2 in gcc-2.7.2-map/regalloc.md):
 * the two output buffers engData_8017F198 / engData_8017F19C are written through a pointer in each of the two
 * return tails (mode!=0 and mode==0). A single function-scope `s16 *tmp` reused across both tails is a
 * GLOBAL allocno (used in 2 blocks, dies 4x) -> forced onto one hard reg ($a1), which is WRONG and also
 * perturbs the switch's first-`beq` delay-slot fill (extra nop). The target instead allocates each
 * store-group's pointer as a LOCAL-ALLOC pseudo (set once, used 3x, dies once, single block) that picks
 * the lowest-free scratch over its OWN window:
 *     mode!=0 tail:  p_AC -> $v1,  p_B0 -> $v1 (reused, $v0 = the load temp)
 *     mode==0 tail:  p_AC -> $v1,  p_B0 -> $a0 (the sub-scratch occupies $v1, so $v1 is unavailable)
 * Reproduced by giving each of the four store-groups its OWN block-scoped pointer. With the tail
 * allocation correct, the whole schedule (incl. the beq delay slot) re-derives to byte-identical.
 * No register pins (§17 caveat: don't pin $v1 — the target reuses it for the cull; a pin cascades
 * per RC-5). NOTE: the block-scope `s16 *p` intentionally shadows the function-scope `s32 p` (the
 * case-0x20000000 pointer base); scopes never overlap — legal and byte-verified.
 *
 * Zero file-scope footprint (block-scoped typedefs + externs; engData_8017F198/B0 read via the ambient
 * `extern u8` + `*(s16**)&` §30 anon-cast, matching neighbor func_80135168) -> ×134-clean for
 * family_sweep --edit-remap with no cc1 crash.
 *
 * VERIFIED: tools/rtu_match.py func_80135480 --split ov_SC01_077_a  ->  MATCH (258 ins), 3x stable.
 */
s16 func_80135480(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
{
    /* [T48] moved from FILE scope into the two consumers: a file-scope decl of these symbols
       forces every LATER function in this TU to agree with it, which blocks a byte-true
       pointer-typed decl in func_80135260. Declaration-only move; R22 is the arbiter. */
    extern u8 engData_8017F19C;
    extern u8 engData_8017F198;

    Blk16_956C in0, in1, rotout;
    Mat32 mat2;
    Vec16 vecin;
    s32 result;
    s32 mode;
    s32 q1, q2;
    s32 p;
    s32 t18, t1A, t1C;
    s32 *m;

    in0.a = param_3[0] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk48;
    in0.c = param_3[2] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk50;
    if ((param_2 & 0x10000000) == 0) {
        if (in0.a * in0.a + in0.c * in0.c > 0x40000) {
            return 0;
        }
    }
    mode = param_2 & 0x60000000;
    if (mode != 0) {
        result = 1;
        if (param_2 >= 0) {
            mode &= 0x40000000;
        }
        in0.b = param_3[1] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk4C;
        in1.a = param_4[0] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk48;
        in1.b = param_4[1] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk4C;
        in1.c = param_4[2] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk50;
        switch (mode) {
        case 0x60000000:
            m = &engData_801A445C;
            *m = 0x1000000 / ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk18.s;
            q1 = 0x1000000 / ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk1A.s;
            q2 = 0x1000000 / ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk1C.s;
            D_8019A790 = 0;
            D_8019A798 = 0;
            D_8019A794 = q1;
            D_8019A79C = q2;
            func_80048EAC((void *)((s32)param_1 + 0x34), m);
            ApplyTransposeMatrixLV(m, &in0, &in0);
            ApplyRotMatrixLV(&in1, &in1);
            result = 2;
            /* fallthrough */
        case 0x20000000:
            p = (param_2 & 0xFFFFFFF) | 0x80000000;
            t18 = ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk18.s;
            t1A = ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk1A.s;
            t1C = CAST_SIGN(u16, (s32)param_1, 0x1C);
            mat2.w4 = 0;
            mat2.wC = 0;
            mat2.w0 = t18;
            mat2.w8 = t1A;
            mat2.h10 = t1C;
            SetRotMatrix(&mat2);
            vecin.vx = ((Unkstruct_80135480_7 *)p)->unk4.u;
            vecin.vy = ((Unkstruct_80135480_7 *)p)->unk8.u;
            vecin.vz = ((Unkstruct_80135480_7 *)p)->unkC.u;
            ApplyRotMatrix(&vecin, &rotout);
            D_8019A7B0 = rotout.a;
            D_8019A7B4 = rotout.b;
            D_8019A7B8 = rotout.c;
            vecin.vx = CAST_ALIAS(u16, p, 6);
            vecin.vy = ((Unkstruct_80135480_7 *)p)->unkA.u;
            vecin.vz = ((Unkstruct_80135480_7 *)p)->unkE.u;
            ApplyRotMatrix(&vecin, &rotout);
            engData_801A447C = 0;
            D_8019A7B2 = rotout.a;
            D_8019A7B6 = rotout.b;
            D_8019A7BA = rotout.c;
            result += 2;
            break;
        case 0x40000000:
            ApplyTransposeMatrixLV((void *)((s32)param_1 + 0x34), &in0, &in0);
            ApplyRotMatrixLV(&in1, &in1);
            result = 2;
            break;
        }
        {
            s16 *p = *(s16 **)&engData_8017F198;
            p[0] = in0.a;
            p[1] = in0.b;
            p[2] = in0.c;
        }
        {
            s16 *p = *(s16 **)&engData_8017F19C;
            p[0] = in1.a;
            p[1] = in1.b;
            p[2] = in1.c;
        }
        return result;
    }
    {
        s16 *p = *(s16 **)&engData_8017F198;
        p[0] = in0.a;
        p[1] = (u16)param_3[1] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk4C;
        p[2] = in0.c;
    }
    {
        s16 *p = *(s16 **)&engData_8017F19C;
        p[0] = ((u16 *)param_4)[0] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk48;
        p[1] = ((u16 *)param_4)[1] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk4C;
        p[2] = ((u16 *)param_4)[2] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk50;
    }
    return 1;
}


#include "../shared/ov/func_80135888.h"
