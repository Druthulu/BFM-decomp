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

extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern void func_801577C8(Unkstruct_80126B58 *);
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
extern void func_801577C8(Unkstruct_80126B58 *);
extern void (*engData_801812A4[])(void *);

/* func_8015AE2C (ov_SC01_077_after, 562 ins, jtbl_801D8B54) — Phase 26 crack
 * Entity main-update dispatcher: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default
 * block — out-of-range falls to the after-switch join), then movement/clamp/decay tail.
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — ×134 template-safe.
 *
 * match_one: MATCH (562 ins). rtu_match (whole-TU): MATCH (562 ins) — see func_8015AE2C.md
 * for the two TU-side prerequisites (engine_core.h DEFINE_func_8015BEC4 extern must drop its
 * `(void)` prototype, and the def must stay K&R) plus the jtbl_carve trailing-pad-word note.
 *
 * Signature: `s32` return + K&R def are REQUIRED by the TU, byte-neutral vs void/ANSI here
 * (both verified MATCH 562): engine_core.h's thunk DEFINE_func_8015BEC4 does
 * `return func_8015AE2C();` (s32, zero-arg call) — only an unprototyped K&R def coexists
 * with that call. §41d does not bite on this body (it has early `return;`s).
 *
 * jtbl_801D8B54 = 7 entries [0,1,2,6]->0x8015AEE4  [3]->0x8015AFE0  [4]->0x8015AFF0
 * [5]->0x8015B000, bound `sltiu 7`, default(out-of-range) -> 0x8015B044 (after-switch).
 * The raw dlabel's 8th word 0x00000000 is NOT a table entry: it is the original TU's
 * intra-TU `.align 3` pad between consecutive jtbls (B34/B54/B74 chain) — the compiled
 * object emits exactly 28 B; the pad must stay in the raw post-carve data piece.
 */
extern void (*engData_801812A4[])(void *);
extern void func_801577C8(Unkstruct_80126B58 *);
extern s16 guess_g_CameraRelativeYaw; extern u16 aCameraRelativeYaw_u __asm__("guess_g_CameraRelativeYaw"); // Names ledger: config/names.tsv guess_g_CameraRelativeYaw

/* $v0 at exit: result of 0x800CCCC0 or result of guess_NextStep or result of func_801577C8 or result of func_8015CC40 or result of func_8015CF8C or result of func_801725A4 or andi $v0, $s1, 0x5 at ov_SC01_077:0x8015B5D4; no byte-neutral return: `return 0;` moved `bnez s1,<func_8015AE2C+0x8b4>` at +0x7F8, ov_SC01_077 objdump */
s32 func_8015AE2C(arg0)
s32 arg0;
{
    s32 flag;
    s32 r;
    s32 lim;
    s32 doit;
    s32 t;

    flag = 0;
    if ((func_80161A60(arg0) != 0) && (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 0x40) && (((Unkstruct_80126B58 *)arg0)->unk34 >= 0)) {
        flag = 1;
        if (((Unkstruct_80126B58 *)arg0)->unk5C == 0) {
            ((Unkstruct_80126B58 *)arg0)->unk58 = 0;
            ((Unkstruct_80126B58 *)arg0)->unk54 = 0;
            ((Unkstruct_80126B58 *)arg0)->unk50 = 0;
        }
        ((Unkstruct_80126B58 *)arg0)->unk5C = 1;
    } else {
        ((Unkstruct_80126B58 *)arg0)->unk5C = 0;
    }
    ((void (*)(s32))func_80149FB0)(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unk1B0 == 0) {
        switch (((s32 (*)(s32))func_801619A4)(arg0)) {
        case 0:
        case 1:
        case 2:
        case 6:
            if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&(*(s32 *)&D_800D4BE0)) {
                if (func_80149C08(arg0) != 0) {
                    engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
                    ((void (*)(s32))func_801577C8)(arg0);
                    return;
                }
            }
            if ((((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4E94) &&
                (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4ED4) &&
                (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&(*(s32 *)&D_800D4F8C))) {
                if (func_8015B6F4(arg0) == 0) {
                    ((void (*)(s32))func_8015B7B4)(arg0);
                }
            } else {
                if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
                    guess_SetTexAnim(arg0, 0x22);
                    ((void (*)(s32))func_8015B8F8)(arg0);
                    ((Unkstruct_80126B58 *)arg0)->unk44.u &= ~2;
                    if (flag != 0) {
                        ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x3B, arg0, 0, 0);
                    }
                }
            }
            break;
        case 3:
            ((void (*)(s32))func_801498E0)(arg0);
            break;
        case 4:
            ((void (*)(s32))func_80149954)(arg0);
            break;
        case 5:
            if (((s32 (*)(s32))guess_IsSquareOrTrianglePressed)(arg0) != 0) {
                engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
                func_800CCCC0(arg0);
                return;
            }
            break;
        }
    }
    if (((Unkstruct_80126B58 *)arg0)->unk44.u & 2) {
        ((void (*)(s32, s32))func_80155FF8)(arg0, ((Unkstruct_80126B58 *)arg0)->unk1AA);
    } else {
        if ((((Unkstruct_80126B58 *)arg0)->unk240.val == 0) && (((s32 (*)(s32))func_8015B858)(arg0) != 0)) {
            ((Unkstruct_80126B58 *)arg0)->unk240.val += 1;
        }
        if ((((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&(*(s32 *)&D_800D4BE0)) && (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000)) {
            ((void (*)(s32))func_8015B8F8)(arg0);
        } else if ((((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D4A9C) ||
                   (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D4B48)) {
            if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
                if (((Unkstruct_80126B58 *)arg0)->unk34 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unkB8.u += 1;
                }
            }
        }
    }
    if (((Unkstruct_80126B58 *)arg0)->unk1C6 != 0) {
        if (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 0x40) {
            guess_AddVertSpeed(arg0, 0xFFFE6000);
        } else {
            guess_AddVertSpeed(arg0, 0x1A000);
        }
        lim = 0x40000;
        if ((((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4E94) &&
            (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&D_800D4ED4) &&
            (((Unkstruct_80126B58 *)arg0)->unkB4.val != (s32)&(*(s32 *)&D_800D4F8C))) {
            lim = 0xC0000;
        }
        if (((Unkstruct_80126B58 *)arg0)->unk34 < -lim) {
            ((Unkstruct_80126B58 *)arg0)->unk34 = -lim;
        } else if (lim < ((Unkstruct_80126B58 *)arg0)->unk34) {
            ((Unkstruct_80126B58 *)arg0)->unk34 = lim;
        }
        guess_ApplyVertSpeed(arg0);
    } else {
        if (((Unkstruct_80126B58 *)arg0)->unk34 < 0) {
            if (((s32 (*)(s32))guess_GetPadHeld)(arg0) & 0x40) {
                guess_AddVertSpeedClamped(arg0, 0xFFFF0000);
            }
            guess_AddVertSpeedClamped(arg0, 0x10000);
        }
    }
    if (func_800CF8B4() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((aCameraRelativeYaw_u) + guess_GetCameraYaw(arg0)) & 0xFFF;
    }
    if (flag == 0) {
        if ((u8)((s32 (*)(s32))func_80148AFC)(arg0)) {
            (guess_g_CameraRelativeYaw) = guess_GetCameraRelativeYaw(arg0);
            ((void (*)(s32, s32))guess_SetWaitTimer_2)(arg0, 4);
            if (((Unkstruct_80126B58 *)arg0)->unk2C.val > -0x80000) {
                ((Unkstruct_80126B58 *)arg0)->unk2C.val = -0x80000;
                func_80147A30(arg0, -0x10000, 0xBA000);
            } else {
                func_80147A30(arg0, -0x1000, 0xBA000);
            }
        } else {
            if (guess_TickWaitTimer_2(arg0) != 0) {
                guess_ClearMoveVector(arg0);
            }
        }
        guess_SetVelocityFromMoveVector(arg0);
        ((void (*)(s32))guess_ApplyVelocity)(arg0);
        if (((Unkstruct_80126B58 *)arg0)->unk1C6 == 0) {
            guess_AddVertSpeed(arg0, 0x1A000);
            guess_ApplyVertSpeed(arg0);
        }
    } else {
        ((void (*)(s32))func_80172644)(arg0);
        if ((u8)((s32 (*)(s32))func_80148AFC)(arg0)) {
            (guess_g_CameraRelativeYaw) = guess_GetCameraRelativeYaw(arg0);
            guess_ClearMoveVector(arg0);
            guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, 0xFFFF4000);
            ((Unkstruct_80126B58 *)arg0)->unk50 += ((Unkstruct_80126B58 *)arg0)->unk10.val;
            ((Unkstruct_80126B58 *)arg0)->unk54 += ((Unkstruct_80126B58 *)arg0)->unk14;
            ((Unkstruct_80126B58 *)arg0)->unk58 += ((Unkstruct_80126B58 *)arg0)->unk18.val;
            if (((Unkstruct_80126B58 *)arg0)->unk50 > 0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk50 = 0xBA000;
            } else if (((Unkstruct_80126B58 *)arg0)->unk50 < -0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk50 = -0xBA000;
            }
            if (((Unkstruct_80126B58 *)arg0)->unk54 > 0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk54 = 0xBA000;
            } else if (((Unkstruct_80126B58 *)arg0)->unk54 < -0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk54 = -0xBA000;
            }
            if (((Unkstruct_80126B58 *)arg0)->unk58 > 0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk58 = 0xBA000;
            } else if (((Unkstruct_80126B58 *)arg0)->unk58 < -0xBA000) {
                ((Unkstruct_80126B58 *)arg0)->unk58 = -0xBA000;
            }
            ((Unkstruct_80126B58 *)arg0)->unk10.val = ((Unkstruct_80126B58 *)arg0)->unk50;
            ((Unkstruct_80126B58 *)arg0)->unk14 = ((Unkstruct_80126B58 *)arg0)->unk54;
            ((Unkstruct_80126B58 *)arg0)->unk18.val = ((Unkstruct_80126B58 *)arg0)->unk58;
            ((void (*)(s32))guess_ApplyVelocity)(arg0);
        } else {
            doit = 0;
            if (((Unkstruct_80126B58 *)arg0)->unk50 != 0) {
                doit = 1;
                if (((Unkstruct_80126B58 *)arg0)->unk50 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unk50 -= 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk50 < 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk50 = 0;
                    }
                } else {
                    ((Unkstruct_80126B58 *)arg0)->unk50 += 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk50 >= 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk50 = 0;
                    }
                }
            }
            if (((Unkstruct_80126B58 *)arg0)->unk54 != 0) {
                doit = 1;
                if (((Unkstruct_80126B58 *)arg0)->unk54 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unk54 -= 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk54 < 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk54 = 0;
                    }
                } else {
                    ((Unkstruct_80126B58 *)arg0)->unk54 += 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk54 >= 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk54 = 0;
                    }
                }
            }
            if (((Unkstruct_80126B58 *)arg0)->unk58 != 0) {
                doit = 1;
                if (((Unkstruct_80126B58 *)arg0)->unk58 >= 0) {
                    ((Unkstruct_80126B58 *)arg0)->unk58 -= 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk58 < 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk58 = 0;
                    }
                } else {
                    ((Unkstruct_80126B58 *)arg0)->unk58 += 0x8000;
                    if (((Unkstruct_80126B58 *)arg0)->unk58 >= 0) {
                        ((Unkstruct_80126B58 *)arg0)->unk58 = 0;
                    }
                }
            }
            if (doit != 0) {
                ((Unkstruct_80126B58 *)arg0)->unk10.val = ((Unkstruct_80126B58 *)arg0)->unk50;
                ((Unkstruct_80126B58 *)arg0)->unk14 = ((Unkstruct_80126B58 *)arg0)->unk54;
                ((Unkstruct_80126B58 *)arg0)->unk18.val = ((Unkstruct_80126B58 *)arg0)->unk58;
                ((void (*)(s32))guess_ApplyVelocity)(arg0);
            }
            if (!(((Unkstruct_80126B58 *)arg0)->unk44.u & 2)) {
                ((void (*)(s32, s32, s32))guess_SetAnimFromIndex)(arg0, 0xF, 0x12);
            }
        }
        t = (s32)func_8014C050(arg0, 0x3B);
        if (t != 0) {
            func_800CCB78(t);
        }
        if ((((Unkstruct_80126B58 *)arg0)->unk1C8.u & 0x1F) == 0) {
            ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x3C, arg0, 0, 0);
        }
    }
    if (((Unkstruct_80126B58 *)arg0)->unk1B0 != 0) {
        if (((Unkstruct_80126B58 *)arg0)->unk1B0 == 1) {
            guess_SetTexAnim(arg0, 0x22);
            guess_SetAnim(arg0, 0xF);
        } else {
            ((void (*)(s32, s32))guess_SetAnimScript)(arg0, ((Unkstruct_80126B58 *)arg0)->unk1B4);
        }
    }
    r = ((s32 (*)(s32))func_80161488)(arg0);
    if (r & 5) {
        ((Unkstruct_80126B58 *)arg0)->unk44.u &= ~2;
        if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D4A9C) {
            guess_SetAnim(arg0, 0xE);
        } else {
            guess_SetAnim(arg0, 0x10);
        }
        ((void (*)(s32))guess_NextStep)(arg0);
    }
    if (r == 0) {
        if ((((s32 (*)(s32))func_8014A674)(arg0) != 0) && (((s32 (*)(s32))func_8014E434)(arg0) != 0)) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))func_8015CC40)(arg0);
        } else if ((((s32 (*)(s32))func_8014A69C)(arg0) != 0) && (((s32 (*)(s32))func_8014E6A0)(arg0) != 0)) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))func_8015CF8C)(arg0);
        } else {
            ((void (*)(s32))func_801725A4)(arg0);
        }
    }
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (48 ins)

#include "../shared/ov/func_8015B6F4.h"

#include "../shared/ov/func_8015B7B4.h"

#include "../shared/ov/func_8015B858.h"

#include "../shared/ov/func_8015B8F8.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (271/271, pin-free, zero asm). The ONLY residual is DEF-SIDE plumbing, and it is now named exactly: the in-TU instantiation `DEFINE_func_8015BEE4()` (engine_core.h:1851-1855) expands to `extern s32 func_8015B950(s32 arg0);` INSIDE ov_SC01_077_jr_8015AE2C.c, ~14 lines BELOW this definition, so the 1-param def collides with a `(void)` prototype -> `conflicting types for func_8015B950` (scratch:bank_func_8015B950.log). §73 PARAMS axis / T0. Surgical fix = §65b de-macroize that ONE instantiation (blast radius: this TU); the fleet-wide `(void)`->`()` header edit is §63 and must be R22-validated.
/* func_8015B950 (ov_SC01_077_jr_8015AE2C, 271 ins, jtbl_801D8B74) — SESSION-21 re-verified
 *
 * ── ROUND-2 INDEPENDENT RE-VERIFICATION (2026-07-27, fresh agent, §88e discipline) ─────────────
 *   match_one : MATCH (271 ins) against the CURRENT tree — §87 staleness re-checked today.
 *   .text size: compiled .text = 0x43C = 1084 B = 271 ins, EXACTLY the target's declared 0x43C
 *               ("nonmatching func_8015B950, 0x43C"). So this is NOT a §83a length drift hiding
 *               behind a zero count — the count is over equal-length streams.
 *   jtbl      : RE-DECODED MECHANICALLY, not inherited. Compiled .rodata = 0x1C = 28 B = 7 words,
 *               7x R_MIPS_32 -> .text with implicit addends [58,58,58,E0,F0,100,58]; +0x8015B950
 *               = [8015B9A8, 8015B9A8, 8015B9A8, 8015BA30, 8015BA40, 8015BA50, 8015B9A8].
 *               Diffed word-for-word against asm/ov_SC01_077/data/tail14.data.s:15-23 — 7/7 identical.
 *   symcheck  : SYMS-DIFF target=35 draft=34, sole MISSING = jtbl_801D8B74. This is the §81 jr
 *               FALSE POSITIVE, re-confirmed here by reading the relocs: gcc emits its OWN table and
 *               references it with R_MIPS_HI16/LO16 against the SECTION `.rodata` (t.o +0x40/+0x48),
 *               so the splat's dlabel NAME can never appear in the draft object's relocation set.
 *               Nothing is dropped and nothing is invented: the draft's other 34 symbols are exactly
 *               the target's other 34.
 *   FAMILY    : the x138 remap is clean and §84-safe. Every sibling is 271 ins with an IDENTICAL
 *               callee set; only THREE names vary per overlay — the two data labels and the jtbl:
 *                 ov_SC01_077  engData_80181238 / engData_801812A4 / jtbl_801D8B74
 *                 ov_SC03_099  D_80185A50 / D_80185ABC / jtbl_801BD898
 *                 ov_SC06_008  D_80187E44 / D_80187EB0 / jtbl_801A8734
 *               The pair is always +0x6C apart, and NO literal in this draft encodes that distance
 *               (both labels are referenced by name), so there is no §84 derived-offset hazard.
 *               D_8011F9C4 is fleet-constant (main-EXE data) and must NOT be remapped.
 *
 * match_one: MATCH (271 ins) against the CURRENT tree (§87 staleness re-checked, 2026-07-27).
 * PIN-FREE, zero asm, offset-pure (s32 arg0 + raw offsets) — x138 template-safe.
 * Provenance: this is the Phase-26 crack (scratch:phase26-cracks/func_8015B950.c) re-gated verbatim,
 * with ONE deliberate change: the definition's return type void -> s32.
 *   - `void func_8015B950(s32 arg0)` : MATCH (271 ins)   [the Phase-26 form]
 *   - `s32  func_8015B950(s32 arg0)` : MATCH (271 ins)   [shipped — §3a-1 void->s32 is byte-neutral]
 * The fleet/engine_core.h canonical decl is `extern s32 func_8015B950(s32 arg0);` (engine_core.h:1852),
 * and the last bank attempt (scratch:bank_func_8015B950.log) died on `conflicting types for
 * func_8015B950`. Shipping the s32 return kills the §73 RETURN axis for free and leaves only the
 * cheap T0 PARAMS axis for the ladder (fix_header_decl.py / --fix-def-sig / cast_call_sites).
 * Both forms are byte-identical, so the orchestrator may swap the return type back at zero cost.
 *
 * SYMBOLS (§58 rules 1/2 — all splat spellings, all verified present):
 *   engData_801812A4    asm/ov_SC01_077/data/tail.data.s:4355 (the state-handler vtable)
 *   engData_80181238    asm/ov_SC01_077/data/tail.data.s:4293
 *   D_8011F9C4    main-EXE data; spelled `extern s32 D_8011F9C4;` in 5+ already-banked TUs
 *   jtbl_801D8B74 asm/ov_SC01_077/data/tail14.data.s:15 (compiler jump table — not named in C)
 *
 * JTBL VERIFIED (§8a gate): compiled .rodata = exactly 0x1C B / 7 words, 7x R_MIPS_32 .text with
 * addends [0x58,0x58,0x58,0xE0,0xF0,0x100,0x58] -> +0x8015B950 = [B9A8,B9A8,B9A8,BA30,BA40,BA50,
 * B9A8] == the original words at 0x801D8B74..0x801D8B8C. Bound `sltiu $v0,$v1,0x7` matches.
 * The raw dlabel's 8th word 0x00000000 is NOT an entry — it is the intra-TU `.align 3` pad of the
 * B34/B54/B74 jtbl chain; the object can never emit it (maspsx drops .align), so it must stay in
 * the post-carve RAW data piece (the §53/§62/§81 carve chain applies at bank time).
 *
 * Same family as the TU's own already-matched func_8015AE2C: 7-case switch on ((s32 (*)(s32))func_801619A4)()
 * (0/1/2/6 shared, 3/4/5 own, no default block — out-of-range and every `break` fall to the
 * after-switch join), then a chain of "state handler" tests, each dispatching
 * engData_801812A4[*(u16*)arg0](arg0) and returning.
 *
 * THREE LEVERS (draft -> MATCH in 3 compiles):
 *
 * 1. PROLOGUE CONSTANT = an INITIALIZED LOCAL, not a literal in the compare.
 *    Target opens with `lui $s2, 0xFFF5` in the *prologue*, used once ~200 ins later in
 *    `slt $v0,$s2,$s1`. No gcc-2.7.2 pass hoists a (set reg const_int) across basic blocks
 *    (loop.c needs a loop; cse/combine/sched never move insns between BBs) — so the insn must
 *    have been EMITTED in the first BB, i.e. the constant is a local initialized at the top of
 *    the function. cse then cannot fold it back into the compare: the `slt` operand predicate is
 *    `arith_operand`, which rejects a CONST_INT wider than 16 bits, so validate_change fails and
 *    the pseudo survives. Its live range spans every call -> global.c gives it a callee-saved reg.
 *    Writing `z > -0xB0000` inline instead emits the `lui` into the branch delay slot next to the
 *    compare (caller-saved $v0) and the function is 1 insn short. => `s32 lim = -0xB0000;` at top.
 *
 * 2. `lh` vs `lhu`: a short->short copy is a pure HImode move and gcc emits `lhu`. The target's
 *    `lh $v0,0x26($s0)` means the value passed through an SImode (int) temp: expand makes
 *    (set (reg:SI) (sign_extend (mem:HI))) + (set (mem:HI) (subreg:HI ...)), and combine cannot
 *    merge them (the merged form is mem<-mem, which no movhi accepts) so the sign-extending load
 *    survives. => route both halfword copies through the `s32 t` temp.
 *
 * 3. THE `goto` LAYOUT — dodging jump.c's store-flag conversion (jump.c:1005-1065).
 *    An if/else chain writing 0/1 into `doit` makes gcc collapse the last pair into
 *    `sltiu $v0,$v0,1`. jump.c fires that conversion when the insn immediately after a
 *    conditional jump is a lone `SET pseudo, CONST_INT` whose following simplejump targets the
 *    SAME label as the branch (jump.c:1038 `reallabelprev == temp || ... JUMP_LABEL(temp4) ==
 *    JUMP_LABEL(insn)`) — exactly the shape of `if (c) x=0; else x=1;`.
 *    The target instead cross-jumps ALL the `doit=0` exits into ONE shared block placed after the
 *    `doit=1` fall-through; reorg's fill_slots_from_thread then COPIES that single set into all
 *    three branch delay slots and redirects each branch past it (which is why `addu $v0,$zero,
 *    $zero` appears 3x in delay slots and the shared block vanishes). A `goto zero;` / `goto one;`
 *    chain expresses that layout directly, and each conditional jump is then followed by a
 *    compare/call rather than a lone const set, so the store-flag conversion never triggers.
 *    GENERAL RULE: multiple predicates that all assign the SAME constant to one flag => write
 *    them as `goto` to a shared assignment, never as an if/else ladder.
 */
extern void (*engData_801812A4[])(void *);

extern s32 guess_TestGameFlag(s32 a0);

/* $v0 at exit: result of 0x800CCCC0 or result of guess_StartChargedSquareAction or result of guess_StartSquareAction or result of guess_StartTriangleAction or result of func_80159B70 or result of guess_EnterState11 or result of func_80161208 or result of func_80161B18 or result of func_80161CD0 or result of func_801725A4 or addiu $v0, $zero, 0x1 at ov_SC01_077:0x8015BB98 or negu $v0, $v0 at ov_SC01_077:0x8015BC34; no byte-neutral return: `return 0;` moved `bnez v0,<func_8015B950+0x424>` at +0x20, ov_SC01_077 objdump */
s32 func_8015B950(s32 arg0)
{
    s16 sp10[4];
    s16 sp18[4];
    s32 t;
    s32 z;
    s32 doit;
    s32 lim = -0xB0000;

    if (KR_AS(s32, func_80161B18)() != 0) {
        return;
    }
    switch (((s32 (*)(s32))func_801619A4)(arg0)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (((s32 (*)(s32))guess_IsSquarePressed)(arg0) != 0) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))guess_StartSquareAction)(arg0);
            return;
        }
        if (((s32 (*)(s32))guess_IsTrianglePressed)(arg0) != 0) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))guess_StartTriangleAction)(arg0);
            return;
        }
        break;
    case 3:
        ((void (*)(s32))func_801498E0)(arg0);
        break;
    case 4:
        ((void (*)(s32))func_80149954)(arg0);
        break;
    case 5:
        if (((s32 (*)(s32))guess_IsSquareOrTrianglePressed)(arg0) != 0) {
            engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            func_800CCCC0(arg0);
            return;
        }
        break;
    }
    if (guess_IsR1Held(arg0) != 0) {
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterState11)(arg0);
        return;
    }
    if (((s32 (*)(s32))guess_IsChargedSquarePressed)(arg0) != 0) {
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_StartChargedSquareAction)(arg0);
        return;
    }
    if (((s32 (*)(s32))guess_IsConfirmPressed)(arg0) != 0) {
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterJumpState)(arg0);
        if (((u8)((s32 (*)(s32))func_80148AFC)(arg0)) == 0) {
            guess_ClearMoveVector(arg0);
        }
        if ((CAST_WIDTH(s32, arg0, 0x24) | ((Unkstruct_80126B58 *)arg0)->unk2C.val) != 0) {
            guess_SetAnim(arg0, 0xF);
        } else {
            ((void (*)(s32, s32, s32))guess_SetAnimFromIndex)(arg0, 0xD, 6);
        }
        ((Unkstruct_80126B58 *)arg0)->unk238.val = 1;
        return;
    }
    if (((s32 (*)(s32))guess_IsDirectionHeld)(arg0) != 0) {
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[2] = 0;
        t = ((Unkstruct_80126B58 *)arg0)->unk24.i.hi;
        sp18[0] = t;
        sp18[1] = 0;
        t = *(s16 *)(arg0 + 0x2E);
        sp18[2] = t;
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32, s32))guess_SetState)(arg0, 1);
        ((void (*)(s32))func_8015A264)(arg0);
        t = -(((s32 (*)(s16 *, s16 *))func_80013294)(sp10, sp18) << 0x10);
        if (t < ((Unkstruct_80126B58 *)arg0)->unk2C.val) {
            ((Unkstruct_80126B58 *)arg0)->unk2C.val = t;
        }
        return;
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32, s32))guess_SetState)(arg0, 0);
        ((void (*)(s32))func_80159B70)(arg0);
        return;
    }
    z = ((Unkstruct_80126B58 *)arg0)->unk2C.val;
    if (guess_GetPlayerControlScript() != 0) {
        goto zero;
    }
    if (z <= lim) {
        goto one;
    }
    if (D_8011F9C4 == 0) {
        goto zero;
    }
    if (((u8)guess_TestGameFlag(0x21)) != 0) {
        goto zero;
    }
one:
    doit = 1;
    goto join;
zero:
    doit = 0;
join:
    if (doit != 0) {
        engData_801812A4[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32, s32))guess_SetState)(arg0, 0);
        ((void (*)(s32))func_80159B70)(arg0);
        guess_SetAnim(arg0, 9);
        ((void (*)(s32, s32 *))guess_SetMoveVector)(arg0, &engData_80181238);
        ((void (*)(s32, s32))func_80161CD0)(arg0, ((Unkstruct_80126B58 *)arg0)->unk16E);
        return;
    }
    if (func_80161208(arg0) == 0) {
        ((void (*)(s32))func_801725A4)(arg0);
    }
}


#include "../shared/ov/func_8015BD8C.h"

#include "../shared/ov/func_8015BDD0.h"


#include "../shared/ov/func_8015BE04.h"

#define SHARED_FN func_8015BE38
#define SHARED_SLOT D_8018932C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8015BE74.h"

#include "../shared/ov/func_8015BE94.h"

#include "../shared/ov/func_8015BEC4.h"

#include "../shared/ov/func_8015BEE4.h"

#include "../shared/ov/func_8015BF04.h"

#include "../shared/ov/func_8015BF48.h"

#include "../shared/ov/func_8015BF7C.h"

#include "../shared/ov/func_8015BFB0.h"

#define SHARED_FN func_8015BFF4
#define SHARED_SLOT D_80189338
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "common.h"

/* §71 sibling-first: this is DEFINE_func_8015C0C4 (src/shared/engine_core.h L8919)
 * with the two globals replaced by the second parameter and <<6 -> <<7.
 * The explicit temporary `t` keeps the first lh ahead of the 0x238 store.
 *
 * Signature is the fleet canon `(s32 *a0, s32 a1)` declared by
 * DEFINE_func_8015BFB0 (engine_core.h L16218) — a private `(s32, s16 *)`
 * definition also match_one-MATCHes but breaks the real TU with
 * `conflicting types`.  The s16 reads are cast at the use site. */

#include "../shared/ov/func_8015C030.h"


#include "../shared/ov/func_8015C08C.h"

#include "../shared/ov/func_8015C0C4.h"

/* $v0 at exit: result of guess_NextStep or result of guess_TickWaitTimer_2 or result of func_8014F3E8 or result of func_8015BE94 or result of func_8015C0C4 or result of guess_EnterState9 or andi $v0, $a0, 0x4000 at ov_SC01_077:0x8015C284; no byte-neutral return: `return 0;` moved `beqz a0,<func_8015C128+0x1b0>` at +0x14C, ov_SC01_077 objdump */
s32 func_8015C128(s32 param_1) {

    extern void guess_EnterState9(int);

    int sp10[3];
    int sp20[3];
    int temp_s0;
    int temp_v0;

    ((void(*)())func_80149FB0)();
    if (((int(*)(int))func_80148AFC)(((int)param_1)) & 0xFF) {
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[2] = -0x4000;
        ((void(*)(int, int *, int *))func_8001382C)(((Unkstruct_8015C128_4 *)param_1)->unk20.m->head.unk10.w.unk12.s, sp10, sp20);
        ((Unkstruct_8015C128_4 *)param_1)->unk234.val += sp20[0];
        ((Unkstruct_8015C128_4 *)param_1)->unk238.val += sp20[1];
        ((Unkstruct_8015C128_4 *)param_1)->unk23C += sp20[2];
    }
    ((void(*)(int, int *, int *))func_8001382C)((short)(-((Unkstruct_8015C128_4 *)param_1)->unk20.m->head.unk10.w.unk12.u),
                  (int *)(((int)param_1) + 0x234), sp20);
    ((void(*)(int, int *))guess_SetMoveVector)(((int)param_1), sp20);
    guess_SetVelocityFromMoveVector(((int)param_1));
    ((void(*)(int))guess_ApplyVelocity)(((int)param_1));
    if (!(guess_g_FrameCounter & 3)) {
        ((void(*)(int, int))guess_SpawnSmallObjectType2)(((int)param_1), 1);
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x65F);
    }
    if (((int(*)(int))func_8014D738)(((int)param_1)) != 0) {
        engData_801812A4[((Unkstruct_8015C128_4 *)param_1)->unk0](((int)param_1));
        guess_EnterState9(((int)param_1));
        return;
    }
    temp_s0 = ((int(*)(int))func_8014CC28)(((int)param_1));
    temp_v0 = ((int(*)(int))func_8014F3E8)(((int)param_1));
    if (temp_v0 != 0) {
        if ((temp_v0 & 0xFF00) != 0x4000) {
            ((void(*)(int, int))guess_SetWaitTimer_2)(((int)param_1), 6);
            ((void(*)(int))guess_NextStep)(((int)param_1));
            return;
        }
        if ((temp_v0 & 0x4000) && ((int(*)(int))guess_TickWaitTimer_2)(((int)param_1)) != 0) {
            ((void(*)(int, int))guess_SetState)(((int)param_1), 4);
            ((void(*)(int))func_8015C0C4)(((int)param_1));
        }
    } else if (temp_s0 == 0) {
        engData_801812A4[((Unkstruct_8015C128_4 *)param_1)->unk0](((int)param_1));
        ((void(*)(int, int))guess_SetState)(((int)param_1), 3);
        ((void(*)(int))func_8015BE94)(((int)param_1));
    }
}

