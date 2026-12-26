#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_001.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_g_PlayerTmdList[]; // Names ledger: config/names.tsv guess_g_PlayerTmdList
extern void func_800D0C48(s32 a0);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017D2DC @ ov_SC01_001 (ov_SC01_001_jr_8017BEBC) -- 1,586 ins, 125-case jr switch
 * over the scene-script state D_801F313C (jtbl_801EC46C).  Behemoth #7.
 *
 * STATUS: **match_one MATCH (1586 ins)** -- candidate gate only (masks jal/HI16/LO16, never links).
 *   .venv/bin/python tools/match_one.py func_8017D2DC \
 *       --c scratch:giants/s21_func_8017D2DC_b1.c \
 *       --asm-subdir asm/ov_SC01_001/nonmatchings/ov_SC01_001_jr_8017BEBC
 *   => MATCH (1586 ins)
 * NOT YET BANKED.  This is a `jr` function => §81 carve chain REQUIRED before the real gate can
 * agree.  See scratch:giants/s21_8017D2DC_report.md for the (favourable) carve picture and the
 * §17a-1 decl notes.
 *
 * PIN-FREE.  No stack locals (frame 0x18 = 0x10 arg-save + $s0 + $ra).
 *
 * THE TWO LEVERS THAT CLOSED IT (drop-one ablated, base = this file):
 *   L1  the 8 `D_801ED9F4 > K` timeouts must compare against a BLOCK-LOCAL VARIABLE holding K
 *       (`s32 lim = K; ... if (lim < D_801ED9F4)`), not a literal.  A literal in ANY spelling
 *       (`> K`, `>= K+1`, `K < x`, `!(x <= K)`, `++x > K`, early-return) folds to
 *       `slti x,K+1` + `bnez`; only a pseudo on the LEFT of `slt` gives the target's
 *       `li K; slt K,x; beqz`.  This is §78's literal-position law on a COMPARISON.
 *       ablation: one site back to the literal -> 8 mismatched.
 *   L2  in case 95 that `lim` must live in an INNER block AFTER the call-bearing `if`, or its
 *       live range spans the calls, it becomes callee-saved ($s0) and the `li` hoists.  §76.
 *       ablation: `lim` at case-95 top -> 8 mismatched.
 *   plus `pv` (function-scope) -> ablation 1587 ins / 1204 mismatched, and `case 124:` -> 1.
 *
 * THE RELATIVE (§71, and it is in this very overlay):
 *   src/ov_SC01_001/ov_SC01_001_jr_80178D40.c :: func_80178D40 -- 890 ins, 94-case jr switch,
 *   MATCHED, with a 13-point recipe comment above it.  Levers taken from it verbatim:
 *     #1  NO status variable.  Every case stores `D_801ED9F4 = 0; D_801F313C++;` DIRECTLY;
 *         .L8017EB5C/.L8017EB64/.L8017EB70 are a jump2 CROSS-JUMP merge of those stores
 *         (the merge lives at the tail of case 123, the last case that has one).
 *     #2  after-switch = `func_8017EBCC(); func_80182D04(D_801ED9F0);` -- the out-of-range
 *         default lands there with NO explicit `default:` label.
 *     #7  per-case temporaries are block-local (there are none here).
 *     #8  stack locals in slot order -- there are none; only `pv` (a pointer, $s0).
 *
 * DECODE FACTS (byte-derived):
 *   - the switch bound is `sltiu 0x7D` and the table has 125 entries => max case value is 124,
 *     so `case 124:` EXISTS with an empty body (its entry == the default/after-switch label).
 *     Cases 10/11/12 are ABSENT (their entries are the default label -- indistinguishable
 *     from an empty case, so they are simply omitted).
 *   - cases 19,21,27,31,51,53,57,59,87,89 have the bare tail as their WHOLE body; cross_jump
 *     reduced each block to `j .L8017EB5C` and jump.c's ADDR_VEC follow_jumps pass then
 *     retargeted the table entry straight at .L8017EB5C.
 *   - `pv` (= &guess_g_MainCamera) is a FUNCTION-SCOPE pointer: the target materialises the address in
 *     the prologue ($s0, callee-saved, live across `jal func_80174E9C` in case 1) and case 1
 *     stores through it with `sw $v0,0x8($s0)`.  An inline `*(s32*)&guess_g_MainCamera[8]` would emit
 *     lui+sw at the use site instead.
 *   - the head is `pad = func_800149E0(0);` FIRST (unconditional call), then
 *     `if (D_801F313C < 0x7B && (pad & 0x840)) D_801F313C = 0x7B;`  -- the `&&` gives exactly
 *     slti/beqz then andi/beqz; the call cannot be inside the `&&` or it would sit after the
 *     first branch.
 *   - the `pv=` insn is scheduled AFTER the jal in the target: a pseudo set from a SYMBOL_REF
 *     carries no dependence on a CALL_INSN in sched.c, so it is free to fill the load-delay of
 *     `lw $v1,D_801F313C`.  Nothing in the source expresses that; leave the decl first.
 *
 * NEW OBSERVATION worth a cookbook entry (§88 candidate) -- CROSS_JUMP WILL NOT MERGE A COMMON
 * SUFFIX THAT CONTAINS A CALL.  This function contains ~34 BYTE-IDENTICAL 6-insn blocks
 * (`jal func_8017EC18; beqz $v0,.L8017EB5C; j .L8017EB78`) and case 66's sub-0/sub-2 are two
 * byte-identical 12-insn blocks -- NONE of them are merged, while every call-free common tail
 * (.L8017EB5C/EB64/EB70, .L8017E9A0/E9AC/E9B4, .L8017E06C, .L8017DAF0, .L8017E804) IS merged.
 * => write the repeated `if (func_8017EC18() == 0) {...}` cases out longhand; they stay separate.
 */

#include "common.h"

/* ---- shared (resident) callees ------------------------------------------------ */
extern void func_800D0C48(s32 a0);

/* ---- overlay-local callees ---------------------------------------------------- */
extern void func_8017EBA4(void);      /* §17a-1 PAIR: the TU DEFINES `void func_8017EBA4(void)` (a
                                   * pass-through: its body calls guess_OpenTextWindow with no args, so
                                   * $a0 flows straight through).  A `(void *)` prototype here is a
                                   * hard conflict with that definition; the K&R `()` form is
                                   * compatible in either order and the CALLS carry the cast. */

/* ---- scalars ------------------------------------------------------------------ */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

/* ---- address-taken blobs ------------------------------------------------------ */

void func_8017D2DC(void)
{
    s32 *pv = (s32 *)((u8 *)guess_g_MainCamera);
    s32 pad = func_800149E0(0);

    if (D_801F313C < 0x7B && (pad & 0x840)) {
        D_801F313C = 0x7B;
    }
    func_8017F1F8();

    switch (D_801F313C) {
    case 0:
        D_801ED9CC = 0;
        D_801EDA20 = 0;
        D_801ED9D4 = 0;
        D_801ED9D8 = 1;
        D_801ED9F0 = 0;
        func_80181A28();
        func_80182C10();
        func_80183748(D_80188B14);
        D_80188A90 = 0;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 1:
        D_801ED9E4 = 0x2D;
        D_801ED9E8 = 0x1E;
        func_80174E9C((s32)D_80188C5C);
        pv[2] = 0x100;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 2:
        D_801ED9E4--;
        if (D_801ED9E4 == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        D_801ED9E8--;
        if (D_801ED9E8 == 0) {
            guess_RequestSound(0xB0A, 0);
            func_8013C9C4(D_80183FB4);
            func_80182EB0(D_80188CF8, 3);
        }
        break;
    case 3:
        func_8017F1C8(D_801C357C);
        func_8017EC28(1);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 4: {
        s32 lim = 0x8A;
        D_801ED9F4++;
        if (lim < D_801ED9F4) {
            ((void (*)(void *))func_8017EBA4)(D_80188F54);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    }
    case 5:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 6: {
        s32 lim = 0x1E;
        D_801ED9F4++;
        if (lim < D_801ED9F4) {
            ((void (*)(void *))func_8017EBA4)(D_80188FC0);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    }
    case 7:
        if (func_8017EC18() == 0) {
            func_8017EC28(2);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 8:
        ((void (*)(void *))func_8017EBA4)(D_80189018);
        func_8017F1C8(D_801C565C);
        D_801ED9E4 = 0x30;
        D_801ED9F4 = 0;
        D_801F313C++;
        /* fallthrough */
    case 9:
        D_801ED9E4--;
        if (D_801ED9E4 == 0) {
            func_80182BD0(3);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C = 0xD;
            func_8017EC28(3);
        }
        break;
    case 13:
        func_8017F1C8(D_801C5BC8);
        ((void (*)(void *))func_8017EBA4)(D_80189064);
        func_80182C10();
        func_80183748(D_80188B34);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 14:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 15:
        func_8017F1C8(D_801C5E94);
        ((void (*)(void *))func_8017EBA4)(D_80189088);
        func_8017EC28(0xF);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 16:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 17:
        func_8017F1C8(D_801C5EC0);
        func_8017EC28(0x12);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 18: {
        s32 lim = 0x46;
        D_801ED9F4++;
        if (lim < D_801ED9F4) {
            D_801ED9F4 = 0;
            D_801F313C = 0x21;
        }
        break;
    }
    case 19:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 20:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 21:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 22:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 23:
        ((void (*)(void *))func_8017EBA4)(D_801891A4);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 24:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 25:
        func_8017F1C8(D_801C62A4);
        func_8017EC28(4);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 26:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 27:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 28:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 29:
        func_8017F1C8(D_801C9584);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 30:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 31:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 32:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 33:
        ((void (*)(void *))func_8017EBA4)(D_801890EC);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 34:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 35:
        ((void (*)(void *))func_8017EBA4)(D_80189168);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 36:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 37:
        func_8017F1C8(D_801CC838);
        func_8017EC28(9);
        func_80182BD0(3);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 38:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 39:
        func_8017F1C8(D_801C62A4);
        func_8017EC28(4);
        ((void (*)(void *))func_8017EBA4)(D_80189208);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 40:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 41:
        func_80182BD0(1);
        func_8017F1C8(D_801CC864);
        func_8017EC28(0xB);
        func_800D0C48(1);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 42: {
        s32 lim = 0x1E;
        D_801ED9F4++;
        if (lim < D_801ED9F4) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    }
    case 43:
        func_8017F1C8(D_801CC890);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 44: {
        s32 lim = 0x1E;
        D_801ED9F4++;
        if (lim < D_801ED9F4) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    }
    case 45:
        func_8017F1C8(D_801CC8BC);
        D_801ED9E0 = 0;
        D_801F3034 = 0;
        func_80181834();
        func_80182238();
        guess_RequestSound(0xB0C, 0);
        D_801ED9E4 = 0x1E;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 46:
        switch (D_801F3034) {
        case 0:
            if (D_801ED9E0 == 0 && (D_800B99D8 & 1) &&
                ((s32 (*)(s32))func_8013D13C)(9) == 0) {
                D_801ED9E0 = 1;
            }
            if (func_80182284() == 0) {
                func_80181A4C();
            } else {
                D_801ED9E4--;
                if (D_801ED9E4 == 0) {
                    func_80016450(0xFF, 0);
                    guess_RequestSound(0xB0D, 0);
                    D_801ED9E4 = 2;
                    D_801F3034++;
                }
            }
            break;
        case 1:
            func_80016450(0xFF, 0);
            D_801ED9E4--;
            if (D_801ED9E4 == 0) {
                func_8013C9C4(D_80183FB4);
                func_801824EC(0);
                func_801824EC(1);
                func_801824EC(2);
                D_801ED9E4 = 8;
                D_801F3034++;
            }
            break;
        case 2:
            D_801ED9E4--;
            if (D_801ED9E4 == 0) {
                func_801824EC(0);
                func_801824EC(1);
            }
            if (func_8018275C() != 0) {
                func_80182A48();
                func_80016450(0xFF, 0);
                D_801EDA38 = 1;
                D_801ED9F4 = 0;
                D_801F313C++;
            }
            break;
        }
        func_80181E04();
        break;
    case 47:
        func_8017F1C8(D_801CC8E8);
        func_80183748(D_80188B54);
        D_801ED9F0 = 0;
        func_80182B9C(2);
        func_8017EC28(0x2424);
        D_801EDA38 = 1;
        ((int (*)(s32))func_8001AAA0)(0x90);
        D_801ED9E4 = 0xFF;
        D_801F3034 = 0;
        D_801ED9F4 = 0;
        D_801F313C++;
        /* fallthrough */
    case 48:
        switch (D_801F3034) {
        case 0:
            ((s32 (*)(s32))func_8013D13C)(1);
            func_80016450(*(u8 *)&D_801ED9E4, 0);
            D_801ED9E4 -= 4;
            if (D_801ED9E4 < 0) {
                ((void (*)(void *))func_8017EBA4)(D_8018922C);
                D_801EDA3C = 0;
                D_801EDA40 = 0;
                D_801F3034++;
            }
            break;
        case 1:
            if (func_8017EC18() == 0) {
                func_8017F1C8(D_801CC914);
                ((void (*)(void *))func_8017EBA4)(D_80189264);
                func_801831EC();
                D_801F3034++;
            }
            break;
        case 2:
            func_801831EC();
            if (func_8017EC18() == 0) {
                D_801ED9F4 = 0;
                D_801F313C++;
            }
            break;
        }
        break;
    case 49:
        func_8017F1C8(D_801CC940);
        ((void (*)(void *))func_8017EBA4)(D_8018928C);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 50:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C = 0x37;
        }
        break;
    case 51:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 52:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 53:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 54:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 55:
        ((void (*)(void *))func_8017EBA4)(D_801892D4);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 56:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C = 0x3D;
        }
        break;
    case 57:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 58:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 59:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 60:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 61:
        func_8017F1C8(D_801CD7F8);
        func_8017EC28(0x3031);
        ((void (*)(void *))func_8017EBA4)(D_80189318);
        func_80182B68(2);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 62:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 63:
        ((void (*)(void *))func_8017EBA4)(D_801893A0);
        func_8017EC28(0x30B);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 64:
        if (func_8017EC18() == 0) {
            func_8017EC28(0x100);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 65:
        func_80182B68(3);
        ((void (*)(void *))func_8017EBA4)(D_801893C8);
        func_8017EC28(0x3131);
        D_801F3034 = 0;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 66:
        switch (D_801F3034) {
        case 0:
            if (func_8017EC18() == 0) {
                D_801ED9F4 = 0;
                D_801F3034 = 0;
                D_801F313C++;
            }
            break;
        case 1:
            func_8017EC28(0xD);
            func_8017F1C8(D_801C62A4);
            D_801F3034++;
            break;
        case 2:
            if (func_8017EC18() == 0) {
                D_801ED9F4 = 0;
                D_801F3034 = 0;
                D_801F313C++;
            }
            break;
        }
        break;
    case 67:
        switch (D_801F3034) {
        case 0:
            func_8017F1C8(D_801CD824);
            ((void (*)(void *))func_8017EBA4)(D_80189420);
            func_8017EC28(0x10);
            func_80182C10();
            D_801F3034++;
            break;
        case 1:
            if (func_8017EC18() == 0) {
                D_801F3034++;
            }
            break;
        case 2:
            func_8017F1C8(D_801CD850);
            func_80182B9C(1);
            func_8017EC28(0x11);
            D_801ED9E4 = 0;
            D_801F3034++;
            break;
        case 3:
            if (D_801ED9E4 != 0) {
                D_801ED9F4 = 0;
                D_801F313C++;
            }
            break;
        }
        break;
    case 68: {
        s32 lim = 0x1E;
        D_801ED9F4++;
        if (lim < D_801ED9F4) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    }
    case 69:
        func_8017F1C8(D_801CDBA8);
        ((void (*)(void *))func_8017EBA4)(D_80189458);
        func_8017EC28(0x3636);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 70:
        if (func_8017EC18() == 0) {
            func_8017EC28(0x3737);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 71:
        func_8017F1C8(D_801CDBD4);
        func_80182BD0(0);
        ((void (*)(void *))func_8017EBA4)(D_801894C0);
        D_801ED9E4 = 0x64;
        D_801ED9E8 = 0x28;
        D_801ED9F4 = 0;
        D_801F313C++;
        /* fallthrough */
    case 72:
        D_801ED9E8--;
        if (D_801ED9E8 == 0) {
            func_80182BD0(7);
        }
        D_801ED9E4--;
        if (D_801ED9E4 == 0) {
            func_80182BD0(2);
            func_8017EC28(0x37B);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 73:
        func_8017F1C8(D_801CE38C);
        func_8017EC28(0x38A);
        ((void (*)(void *))func_8017EBA4)(D_80189524);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 74:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 75:
        func_8017F1C8(D_801CE3B8);
        func_8017EC28(0x38B);
        ((void (*)(void *))func_8017EBA4)(D_8018957C);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 76:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 77:
        func_8017F1C8(D_801CE3E4);
        func_8017EC28(0x3939);
        ((void (*)(void *))func_8017EBA4)(D_801895B8);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 78:
        if (func_8017EC18() == 0) {
            func_8017EC28(0x4040);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 79:
        func_8017F1C8(D_801CE410);
        ((void (*)(void *))func_8017EBA4)(D_80189618);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 80:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 81:
        func_8017F1C8(D_801CE43C);
        func_8017EC28(0x4141);
        ((void (*)(void *))func_8017EBA4)(D_80189678);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 82:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 83:
        func_8017F1C8(D_801CE468);
        func_80182B9C(1);
        func_8017EC28(0x4242);
        ((void (*)(void *))func_8017EBA4)(D_801896D8);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 84:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C = 0x5B;
        }
        break;
    case 85:
        func_8017EC28(0x4747);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 86:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 87:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 88:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 89:
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 90:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 91:
        func_8017F1C8(D_801CE494);
        ((void (*)(void *))func_8017EBA4)(D_80189758);
        func_8017EC28(0x4747);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 92:
        if (func_8017EC18() == 0) {
            func_8017EC28(0x4848);
            func_8017F1C8(D_801CE4C0);
            ((void (*)(void *))func_8017EBA4)(D_80189874);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 93:
        if (func_8017EC18() == 0) {
            func_8017EC28(0x4949);
            D_801ED9E4 = 0x14;
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 94:
        func_8017F1C8(D_801CE4EC);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 95:
        D_801ED9E4--;
        if (D_801ED9E4 == 0) {
            func_8013C9C4(D_80183FB4);
            guess_RequestSound(0xB0B, 0);
            func_80182EB0(D_80188D10, 7);
        }
        {
            s32 lim = 0x3C;
            D_801ED9F4++;
            if (lim < D_801ED9F4) {
                ((void (*)(void *))func_8017EBA4)(D_801898F8);
                D_801ED9F4 = 0;
                D_801F313C++;
            }
        }
        break;
    case 96:
        func_8017EC28(0x5050);
        func_8017F1C8(D_801CE518);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 97:
        if (func_8017EC18() == 0) {
            func_8017F1C8(D_801CE544);
            ((void (*)(void *))func_8017EBA4)(D_8018996C);
            func_8017EC28(0x5151);
            D_801ED9E4 = 0xAA;
            D_801ED9E8 = 0x12C;
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 98:
        D_801ED9E4--;
        if (D_801ED9E4 == 0) {
            func_8017EC28(0x5151B);
        }
        D_801ED9E8--;
        if (D_801ED9E8 == 0) {
            func_8017EC28(0x5151C);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 99:
        D_801ED9F0 = 1;
        func_80182B9C(0);
        ((void (*)(void *))func_8017EBA4)(D_80189A18);
        func_8017EC28(0x5252);
        D_801ED9E4 = 0x13;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 100:
        D_801ED9E4--;
        if (D_801ED9E4 == 0) {
            func_8017F1C8(D_801CF6D4);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 101:
        func_8017F1C8(D_801CF700);
        func_8017EC28(0x53A);
        ((void (*)(void *))func_8017EBA4)(D_80189A58);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 102:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 103:
        func_8017F1C8(D_801CF72C);
        func_8017EC28(0x53B);
        ((void (*)(void *))func_8017EBA4)(D_80189B34);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 104:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 105:
        func_8017F1C8(D_801CF758);
        ((void (*)(void *))func_8017EBA4)(D_80189B64);
        func_8017EC28(0x53C);
        D_801ED9E4 = 0;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 106:
        switch (D_801ED9E4) {
        case 0:
            if (func_8017EC18() == 0) {
                func_8017EC28(0x5454);
                D_801ED9E8 = 0x10;
                D_801ED9E4++;
            }
            break;
        case 1:
            D_801ED9E8--;
            if (D_801ED9E8 == 0) {
                D_801ED9F0 = 2;
                guess_RequestSound(0xC8D, 0);
                D_801ED9E8 = 0x10;
                D_801ED9E4++;
            }
            break;
        case 2:
            D_801ED9E8--;
            if (D_801ED9E8 == 0) {
                func_8017EC28(0x54B);
                D_801ED9F4 = 0;
                D_801F313C++;
            }
            break;
        }
        break;
    case 107:
        func_8017F1C8(D_801CF784);
        func_8017EC28(0x5555);
        ((void (*)(void *))func_8017EBA4)(D_80189BD4);
        D_801ED9F4 = 0;
        D_801ED9E4 = 0x59;
        D_801F313C++;
        break;
    case 108:
        D_801ED9E4--;
        if (D_801ED9E4 == 0) {
            func_8017EC28(0x55B);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 109:
        func_8017F1C8(D_801CF7B0);
        func_8017EC28(0x5656);
        ((void (*)(void *))func_8017EBA4)(D_80189C28);
        func_80182C10();
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 110:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 111:
        func_8017F1C8(D_801CFCAC);
        func_8017EC28(0x57A);
        ((void (*)(void *))func_8017EBA4)(D_80189C54);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 112:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 113:
        func_8017F1C8(D_801D113C);
        ((void (*)(void *))func_8017EBA4)(D_80189D2C);
        D_801ED9E4 = 0x1E;
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 114:
        D_801ED9E4--;
        if (D_801ED9E4 == 0) {
            func_8017EC28(0x57B);
        }
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 115: {
        s32 lim = 0x1E;
        D_801ED9F4++;
        if (lim < D_801ED9F4) {
            func_8017F1C8(D_801D1938);
            func_8017EC28(0x5858);
            ((void (*)(void *))func_8017EBA4)(D_80189D6C);
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    }
    case 116:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 117:
        func_8017F1C8(D_801D2470);
        func_8017EC28(0x5959);
        func_80182BD0(3);
        ((void (*)(void *))func_8017EBA4)(D_80189DDC);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 118:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 119:
        ((void (*)(void *))func_8017EBA4)(D_80189E4C);
        func_8017F1C8(D_801D2534);
        func_80182C10();
        func_8017EC28(0x6060);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 120:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 121:
        ((void (*)(void *))func_8017EBA4)(D_80189E8C);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 122:
        if (func_8017EC18() == 0) {
            D_801ED9F4 = 0;
            D_801F313C++;
        }
        break;
    case 123:
        func_800D1724((s32)D_80187268);
        D_801ED9F4 = 0;
        D_801F313C++;
        break;
    case 124:
        break;
    }

    func_8017EBCC();
    func_80182D04(D_801ED9F0);
}

void func_8017EBA4(void) {
    D_801EDA20 = (void *)((s32 (*)(void))guess_OpenTextWindow)();
}

void func_8017EBCC(void)
{
    if (D_801EDA20 != 0) {
        if (guess_GetTextWindowResult(D_801EDA20) != 0) {
            guess_CloseTextWindow(D_801EDA20);
            D_801EDA20 = 0;
        }
    }
}

    s32 func_8017EC18(void) {
        return D_801EDA20 != 0;
    }

void func_8017EC28(s32 param_1) {
    switch (param_1) {
    case 0:
        break;
    case 0x5151B:
        D_801EDA14 = param_1;
        break;
    case 1:
        D_801EDA10 = param_1;
        D_801EDA0C = param_1;
        D_801EDA14 = param_1;
        break;
    case 0x2424:
        D_801EDA14 = param_1;
        break;
    case 3:
        D_801EDA10 = param_1;
        D_801EDA14 = 4;
        D_801EDA18 = 2;
        D_801EDA1C = 2;
        D_801EDA0C = param_1;
        break;
    case 4:
        D_801EDA10 = param_1;
        D_801EDA14 = 5;
        D_801EDA1C = 3;
        D_801EDA18 = 3;
        D_801EDA0C = param_1;
        break;
    case 0xB:
        D_801EDA10 = 0xA;
        break;
    case 0x3031:
        D_801EDA10 = 8;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        break;
    case 0x30B:
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA10 = param_1;
        break;
    case 2:
        D_801EDA10 = param_1;
        break;
    case 5:
        D_801EDA10 = param_1;
        break;
    case 6:
        D_801EDA10 = param_1;
        break;
    case 7:
        D_801EDA10 = param_1;
        break;
    case 9:
        D_801EDA10 = param_1;
        break;
    case 0x37B:
        D_801EDA10 = param_1;
        break;
    case 0x3131:
        D_801EDA10 = param_1;
        break;
    case 0x35C:
        D_801EDA08 = 0x35C;
        break;
    case 0x38A:
        D_801EDA10 = param_1;
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        break;
    case 0x3737:
        D_801EDA10 = param_1;
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        break;
    case 0x5858:
        D_801EDA10 = param_1;
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        break;
    case 0x5151:
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        break;
    case 0x4141:
        D_801EDA08 = param_1;
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        break;
    case 0x4242:
        D_801EDA08 = param_1;
        D_801EDA10 = param_1;
        D_801EDA0C = param_1;
        break;
    case 0xD:
        D_801EDA10 = 0xC;
        break;
    case 0x4747:
        D_801EDA18 = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x54B:
        D_801EDA08 = param_1;
        break;
    case 0x35B:
        D_801EDA08 = param_1;
        break;
    case 0x35D:
        D_801EDA08 = param_1;
        break;
    case 0x3636:
        D_801EDA08 = param_1;
        break;
    case 0x4848:
        D_801EDA08 = param_1;
        break;
    case 0x4949:
        D_801EDA08 = param_1;
        break;
    case 0x5151C:
        D_801EDA08 = 0x51C;
        break;
    case 0x53C:
        D_801EDA08 = 0x5252;
        break;
    case 0x55B:
        D_801EDA10 = 0x5555;
        break;
    case 0x38B:
        D_801EDA10 = param_1;
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x57A:
        D_801EDA10 = param_1;
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x57B:
        D_801EDA10 = param_1;
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x3939:
        D_801EDA10 = param_1;
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x5656:
        D_801EDA10 = param_1;
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x53A:
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x53B:
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x4040:
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x5050:
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x5252:
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x5454:
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x5555:
        D_801EDA14 = param_1;
        D_801EDA1C = param_1;
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x5959:
        D_801EDA10 = param_1;
        D_801EDA08 = param_1;
        break;
    case 0x6060:
        D_801EDA10 = param_1;
        D_801EDA0C = param_1;
        break;
    case 0xF:
        D_801EDA18 = 6;
        D_801EDA1C = 6;
        break;
    case 0x10:
        D_801EDA08 = 1;
        break;
    case 0x11:
        D_801EDA08 = 2;
        D_801EDA10 = 0x3333;
        break;
    case 0x12:
        D_801EDA10 = 0xE;
        D_801EDA14 = 8;
        D_801EDA18 = 7;
        D_801EDA1C = 7;
        D_801EDA0C = 7;
        break;
    case 0x100:
        D_801EDA18 = param_1;
        D_801EDA0C = param_1;
        break;
    }
}

void func_8017F1C8(s32 arg0) {
    D_801ED9DC = 0;
    D_801ED9D4 = arg0;
    func_80174E9C(arg0);
}

void func_8017F1F8(void)
{
    s16 sVar1;

    if ((D_801ED9D4 != 0) && (sVar1 = func_80174ED4(), sVar1 != 0)) {
        D_801ED9D4 = 0;
    }
}

void func_8017F238(void *a0)
{
    func_8017D2DC();
    D_80188DD0[*(u16 *)((u8 *)a0 + 2)](a0);
    func_80182C58();
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F28C(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v0;

    v0 = guess_AllocModelObject();
    s1 = v0;
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObject(s1, (s32)&D_8019BD38);
        func_8001D0E8(s1, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(s0, (s32)&D_80187898);
        func_80143994(s0, 0x3000);
        {
            u16 tmp = CAST_SIGN(u16, s0, 0x2);
            D_801EDA10 = 0;
            ((Unkstruct_801202A0 *)s0)->unk2.s = tmp + 1;
        }
    }
}

void func_8017F328(s32 arg0)
{
    s32 s0 = arg0;

    switch (D_801EDA10) {
    case 0:
        break;
    case 1:
        guess_StartActorSequence(s0, (s32)&D_80187898);
        func_80182B60((s32 *)s0, (s32)&D_801D78C4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 2:
        guess_StartActorSequence(s0, (s32)&D_80187940);
        func_80182B60((s32 *)s0, (s32)&D_801D8B88);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 3:
        guess_StartActorSequence(s0, (s32)&D_80187898);
        func_80182B60((s32 *)s0, (s32)&D_801D8EAC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 4:
        guess_StartActorSequence(s0, (s32)&D_801879B8);
        func_80182B60((s32 *)s0, (s32)&D_801D9CD8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 5:
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 6:
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 7:
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 8:
        guess_StartActorSequence(s0, (s32)&D_80187B18);
        func_80182B60((s32 *)s0, (s32)&D_801D9DD4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 9:
        guess_StartActorSequence(s0, (s32)&D_80187A60);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 10:
        guess_StartActorSequence(s0, (s32)&D_80187AD0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x3333:
        guess_StartActorSequence(s0, (s32)&D_80187898);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x30B:
        guess_StartActorSequence(s0, (s32)&D_80187898);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3131:
        guess_StartActorSequence(s0, (s32)&D_80187E60);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3737:
        guess_StartActorSequence(s0, (s32)&D_80187898);
        func_80182B60((s32 *)s0, (s32)&D_801DAB54);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x37B:
        guess_StartActorSequence(s0, (s32)&D_80187B18);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x38A:
        guess_StartActorSequence(s0, (s32)&D_80187D90);
        func_80182B60((s32 *)s0, (s32)&D_801DB140);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x38B:
        func_80182B60((s32 *)s0, (s32)&D_801DB504);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3939:
        func_80182B60((s32 *)s0, (s32)&D_801DB518);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4242:
        func_80182B60((s32 *)s0, (s32)&D_801DB554);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 12:
        guess_StartActorSequence(s0, (s32)&D_80187898);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x5555:
        func_80182B60((s32 *)s0, (s32)&D_801DB5E0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5656:
        guess_StartActorSequence(s0, (s32)&D_80187898);
        func_80182B60((s32 *)s0, (s32)&D_801DB68C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57A:
        func_80182B60((s32 *)s0, (s32)&D_801DB960);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57B:
        func_80182B60((s32 *)s0, (s32)&D_801DBAAC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5858:
        func_80182B60((s32 *)s0, (s32)&D_801DBAC0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5959:
        guess_StartActorSequence(s0, (s32)&D_80187BC0);
        func_80182B60((s32 *)s0, (s32)&D_801DBAD4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x6060:
        guess_StartActorSequence(s0, (s32)&D_80187C48);
        func_80182B60((s32 *)s0, (s32)&D_801DBB40);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 14:
        guess_StartActorSequence(s0, (s32)&D_80187898);
        func_80182B60((s32 *)s0, (s32)&D_801D9360);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    }

    if (D_801EDA10 != 0) {
        D_801EDA10 = 0;
    }
}


void func_8017F7F4(s32 param_1) {
    if (((Unkstruct_8017F7F4 *)param_1)->unk98.s == 0 || D_801EDA10 != 0) {
        ((Unkstruct_8017F7F4 *)param_1)->unk2.u = ((Unkstruct_8017F7F4 *)param_1)->unk2.u - 1;
    }
}

void func_8017F830(s32 arg0) {
    if (func_80182B00(arg0) != 0 || D_801EDA10 != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    }
}

void func_8017F878(void *a0) {
    D_80188DE0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F8B4(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v0;

    v0 = guess_AllocModelObject();
    s1 = v0;
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObject(s1, (s32)&D_8019E4A4);
        func_8001D0E8(s1, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(s0, (s32)&D_80188050);
        func_80143994(s0, 0x3000);
        {
            u16 tmp = CAST_SIGN(u16, s0, 0x2);
            D_801EDA14 = 0;
            ((Unkstruct_801202A0 *)s0)->unk2.s = tmp + 1;
        }
    }
}


#include "common.h"

void func_8017F950(s32 arg0)
{
    s32 s0 = arg0;

    switch (D_801EDA14) {
    case 0:
        break;
    case 1:
        guess_StartActorSequence(s0, (s32)&D_80187FE8);
        func_80182B60((s32 *)s0, (s32)&D_801DBEAC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 2:
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 3:
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 4:
        guess_StartActorSequence(s0, (s32)&D_80187FE8);
        func_80182B60((s32 *)s0, (s32)&D_801DD170);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 5:
        guess_StartActorSequence(s0, (s32)&D_80187F90);
        func_80182B60((s32 *)s0, (s32)&D_801DD64C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x2424:
        guess_StartActorSequence(s0, (s32)&D_80188298);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x3737:
        func_80182B60((s32 *)s0, (s32)&D_801DD6C8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x38A:
        func_80182B60((s32 *)s0, (s32)&D_801DDCB4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x38B:
        func_80182B60((s32 *)s0, (s32)&D_801DDCC8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3939:
        func_80182B60((s32 *)s0, (s32)&D_801DDCDC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4040:
        func_80182B60((s32 *)s0, (s32)&D_801DDCF0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4141:
        func_80182B60((s32 *)s0, (s32)&D_801DE224);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5050:
        func_80182B60((s32 *)s0, (s32)&D_801DEA28);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5151:
        func_80182B60((s32 *)s0, (s32)&D_801DF1F4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5151B:
        guess_StartActorSequence(s0, (s32)&D_80188148);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x5151C:
        guess_StartActorSequence(s0, (s32)&D_801881D0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x5252:
        guess_StartActorSequence(s0, (s32)&D_801881D0);
        func_80182B60((s32 *)s0, (s32)&D_801DFBF8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x53A:
        func_80182B60((s32 *)s0, (s32)&D_801DFF1C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x53B:
        func_80182B60((s32 *)s0, (s32)&D_801E00B8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5454:
        func_80182B60((s32 *)s0, (s32)&D_801E00CC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5555:
        func_80182B60((s32 *)s0, (s32)&D_801E00E0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5656:
        func_80182B60((s32 *)s0, (s32)&D_801E00F4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57A:
        func_80182B60((s32 *)s0, (s32)&D_801E03C8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57B:
        func_80182B60((s32 *)s0, (s32)&D_801E03DC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5858:
        func_80182B60((s32 *)s0, (s32)&D_801E0868);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 8:
        guess_StartActorSequence(s0, (s32)&D_80187FE8);
        func_80182B60((s32 *)s0, (s32)&D_801DD624);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    }

    if (D_801EDA14 != 0) {
        D_801EDA14 = 0;
    }
}

void func_8017FD70(s32 arg0) {
    if (*(s16 *)(arg0 + 0x98) == 0 || D_801EDA14 != 0) {
        *(u16 *)(arg0 + 2) -= 1;
    }
}

void func_8017FDAC(s32 a0)
{
    s32 s0;
    s32 v0;

    s0 = a0;
    v0 = KR_AS(s32, func_80182B00)();
    if ((v0 != 0) || (D_801EDA14 != 0)) {
        guess_StartActorSequence(s0, (s32)&D_80188050);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    }
}

void func_8017FE08(void *a0) {
    D_80188DF0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017FE44(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v0;

    v0 = guess_AllocModelObject();
    s1 = v0;
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObject(s1, (s32)&D_801A05E4);
        func_8001D0E8(s1, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(s0, (s32)&D_801884A8);
        func_80143994(s0, 0x3000);
        {
            u16 tmp = CAST_SIGN(u16, s0, 0x2);
            D_801EDA0C = 0;
            ((Unkstruct_801202A0 *)s0)->unk2.s = tmp + 1;
        }
    }
}


/* func_8017FEE0 — 305 ins, ov_SC01_001. Same idiom as the in-TU neighbour
 * func_8017F328: a 28-node balanced switch on D_801EDA0C whose arms call
 * guess_StartActorSequence / func_80182B60 and then either set *(u16*)(s0+2) = 3 or
 * bump it by 1; post-switch `if (D != 0) D = 0;`.
 *
 * Case set was derived from the balance_case_nodes split arithmetic
 * (root 0x57B needs 13 low / 14 high nodes): `case 0: break;` and `case 3`
 * are REAL nodes (the earlier backlog draft lacked both). Arm order below is
 * the target's emission order (§222: source arm order IS emission order);
 * the trailing 0x100 / 2 arms let cross_jump fold the `+= 1` tail exactly
 * as the .s shows (.L8018035C shared jal, .L80180364 shared lhu/addiu/sh).
 *
 * Declarations: D_801EDA0C, D_801884A8, guess_StartActorSequence, func_80182B60 are
 * copied verbatim from this TU; every other D_ symbol is undeclared in the
 * TU and only ever has its address taken, so it follows the neighbour's
 * `extern s32` house style.
 */

void func_8017FEE0(s32 arg0)
{
    s32 s0 = arg0;

    switch (D_801EDA0C) {
    case 0:
        break;
    case 1:
        guess_StartActorSequence(s0, (s32)&D_80188500);
        func_80182B60((s32 *)s0, (s32)&D_801E6A44);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 3:
        guess_StartActorSequence(s0, (s32)&D_80188500);
        func_80182B60((s32 *)s0, (s32)&D_801E7D08);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 4:
        guess_StartActorSequence(s0, (s32)&D_801884A8);
        func_80182B60((s32 *)s0, (s32)&D_801E81E4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3031:
        func_80182B60((s32 *)s0, (s32)&D_801E8260);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x30B:
        guess_StartActorSequence(s0, (s32)&D_80188568);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x3737:
        func_80182B60((s32 *)s0, (s32)&D_801E8BC4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x38A:
        func_80182B60((s32 *)s0, (s32)&D_801E8BD8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x38B:
        func_80182B60((s32 *)s0, (s32)&D_801E8F9C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3939:
        func_80182B60((s32 *)s0, (s32)&D_801E8FB0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4040:
        func_80182B60((s32 *)s0, (s32)&D_801E8FC4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4141:
        func_80182B60((s32 *)s0, (s32)&D_801E94F8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4242:
        func_80182B60((s32 *)s0, (s32)&D_801E9CFC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5050:
        func_80182B60((s32 *)s0, (s32)&D_801E9D10);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5151:
        func_80182B60((s32 *)s0, (s32)&D_801EA42C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5252:
        func_80182B60((s32 *)s0, (s32)&D_801EA440);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x53A:
        func_80182B60((s32 *)s0, (s32)&D_801EA454);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x53B:
        func_80182B60((s32 *)s0, (s32)&D_801EA468);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5454:
        func_80182B60((s32 *)s0, (s32)&D_801EA47C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5555:
        func_80182B60((s32 *)s0, (s32)&D_801EA490);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5656:
        func_80182B60((s32 *)s0, (s32)&D_801EA4A4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57A:
        func_80182B60((s32 *)s0, (s32)&D_801EA4B8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57B:
        func_80182B60((s32 *)s0, (s32)&D_801EA4CC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5858:
        func_80182B60((s32 *)s0, (s32)&D_801EA7F8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x6060:
        func_80182B60((s32 *)s0, (s32)&D_801EA80C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 7:
        guess_StartActorSequence(s0, (s32)&D_80188500);
        func_80182B60((s32 *)s0, (s32)&D_801E81BC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x100:
        guess_StartActorSequence(s0, (s32)&D_801884A8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 2:
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    }

    if (D_801EDA0C != 0) {
        D_801EDA0C = 0;
    }
}

void func_801803A4(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0 || D_801EDA0C != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u - 1;
    }
}

void func_801803E0(s32 a0)
{
    if ((KR_AS(s32, func_80182B00)() != 0) || (D_801EDA0C != 0)) {
        guess_StartActorSequence(a0, (s32)&D_801884A8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_8018043C(void *a0) {
    D_80188E00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180478(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v0;

    v0 = guess_AllocModelObject();
    s1 = v0;
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObject(s1, (s32)&D_801A23FC);
        func_8001D0E8(s1, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(s0, (s32)&D_80188720);
        func_80143994(s0, 0x3000);
        {
            u16 tmp = CAST_SIGN(u16, s0, 0x2);
            D_801EDA1C = 0;
            ((Unkstruct_801202A0 *)s0)->unk2.s = tmp + 1;
        }
    }
}

void func_80180514(s32 arg0) {
    s32 s0 = arg0;

    switch (D_801EDA1C) {
    case 0:
        break;
    case 1:
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 2:
        guess_StartActorSequence(s0, (s32)&D_80188720);
        func_80182B60((s32 *)s0, (s32)&D_801E4A54);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 3:
        guess_StartActorSequence(s0, (s32)&D_80188630);
        func_80182B60((s32 *)s0, (s32)&D_801E4F44);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3737:
        func_80182B60((s32 *)s0, (s32)&D_801E4FC0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x38A:
        func_80182B60((s32 *)s0, (s32)&D_801E4FD4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x38B:
        func_80182B60((s32 *)s0, (s32)&D_801E4FE8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3939:
        func_80182B60((s32 *)s0, (s32)&D_801E4FFC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4040:
        func_80182B60((s32 *)s0, (s32)&D_801E5010);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4141:
        func_80182B60((s32 *)s0, (s32)&D_801E5024);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5050:
        func_80182B60((s32 *)s0, (s32)&D_801E5038);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5151:
        func_80182B60((s32 *)s0, (s32)&D_801E5804);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5252:
        func_80182B60((s32 *)s0, (s32)&D_801E6208);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x53A:
        func_80182B60((s32 *)s0, (s32)&D_801E652C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x53B:
        func_80182B60((s32 *)s0, (s32)&D_801E6540);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5454:
        func_80182B60((s32 *)s0, (s32)&D_801E6554);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5555:
        func_80182B60((s32 *)s0, (s32)&D_801E6568);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5656:
        func_80182B60((s32 *)s0, (s32)&D_801E657C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57A:
        func_80182B60((s32 *)s0, (s32)&D_801E6590);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57B:
        func_80182B60((s32 *)s0, (s32)&D_801E65A4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5858:
        func_80182B60((s32 *)s0, (s32)&D_801E6A30);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 6:
        guess_StartActorSequence(s0, (s32)&D_80188630);
        func_80182B60((s32 *)s0, (s32)&D_801E4A68);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 7:
        guess_StartActorSequence(s0, (s32)&D_80188630);
        func_80182B60((s32 *)s0, (s32)&D_801E4F1C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    }

    if (D_801EDA1C != 0) {
        D_801EDA1C = 0;
    }
}

void func_80180854(param_1)
s32 param_1;
{
    if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0 || D_801EDA1C != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.u = ((Unkstruct_801202A0 *)param_1)->unk2.u - 1;
    }
}

void func_80180890(s32 arg0) {
    if (func_80182B00(arg0) != 0 || D_801EDA1C != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    }
}

void func_801808D8(void *a0) {
    D_80188E10[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180914(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v0;

    v0 = guess_AllocModelObject();
    s1 = v0;
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObject(s1, (s32)&D_801A512C);
        func_8001D0E8(s1, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(s0, (s32)&D_801888F8);
        func_80143994(s0, 0x3000);
        {
            u16 tmp = CAST_SIGN(u16, s0, 0x2);
            D_801EDA18 = 0;
            ((Unkstruct_801202A0 *)s0)->unk2.s = tmp + 1;
        }
    }
}


#include "common.h"

void func_801809B0(s32 arg0) {
    s32 s0 = arg0;

    switch (D_801EDA18) {
    case 0:
        break;
    case 1:
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 2:
        guess_StartActorSequence(s0, (s32)&D_801888F8);
        func_80182B60((s32 *)s0, (s32)&D_801E087C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 3:
        guess_StartActorSequence(s0, (s32)&D_801887E8);
        func_80182B60((s32 *)s0, (s32)&D_801E08CC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3031:
        func_80182B60((s32 *)s0, (s32)&D_801E0948);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x30B:
        guess_StartActorSequence(s0, (s32)&D_801889C8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x3737:
        func_80182B60((s32 *)s0, (s32)&D_801E12AC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x38A:
        func_80182B60((s32 *)s0, (s32)&D_801E1898);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x38B:
        func_80182B60((s32 *)s0, (s32)&D_801E18AC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x3939:
        func_80182B60((s32 *)s0, (s32)&D_801E18C0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4040:
        func_80182B60((s32 *)s0, (s32)&D_801E18D4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4141:
        func_80182B60((s32 *)s0, (s32)&D_801E18E8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x4747:
        func_80182B60((s32 *)s0, (s32)&D_801E18FC);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5050:
        func_80182B60((s32 *)s0, (s32)&D_801E3048);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5151:
        func_80182B60((s32 *)s0, (s32)&D_801E3814);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5252:
        func_80182B60((s32 *)s0, (s32)&D_801E4218);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x53A:
        func_80182B60((s32 *)s0, (s32)&D_801E453C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x53B:
        func_80182B60((s32 *)s0, (s32)&D_801E4550);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5454:
        func_80182B60((s32 *)s0, (s32)&D_801E4564);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5555:
        func_80182B60((s32 *)s0, (s32)&D_801E4578);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5656:
        func_80182B60((s32 *)s0, (s32)&D_801E458C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57A:
        func_80182B60((s32 *)s0, (s32)&D_801E45A0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x57B:
        func_80182B60((s32 *)s0, (s32)&D_801E45B4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x5858:
        func_80182B60((s32 *)s0, (s32)&D_801E4A40);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 6:
        guess_StartActorSequence(s0, (s32)&D_801887E8);
        func_80182B60((s32 *)s0, (s32)&D_801E0890);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 7:
        guess_StartActorSequence(s0, (s32)&D_801887E8);
        func_80182B60((s32 *)s0, (s32)&D_801E08A4);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        break;
    case 0x100:
        guess_StartActorSequence(s0, (s32)&D_801888F8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    }

    if (D_801EDA18 != 0) {
        D_801EDA18 = 0;
    }
}

void func_80180E54(param_1)
s32 param_1;
{
    if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0 || D_801EDA18 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.u = ((Unkstruct_801202A0 *)param_1)->unk2.u - 1;
    }
}

void func_80180E90(s32 a0)
{
    s32 s0;
    s32 v0;

    s0 = a0;
    v0 = KR_AS(s32, func_80182B00)();
    if ((v0 != 0) || (D_801EDA18 != 0)) {
        guess_StartActorSequence(s0, (s32)&D_801888F8);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    }
}

void func_80180EEC(s32 param_1) {
    D_80188E20[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    if ((1 < ((Unkstruct_801202A0 *)param_1)->unk2.u) && (D_801ED9F0 == 1)) {
        func_801832BC(param_1);
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 D_801EDA34[];

void func_80180F64(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v0;

    v0 = guess_AllocModelObject();
    s1 = v0;
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObject(s1, (s32)&D_80199754);
        func_8001D0E8(s1, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(s0, (s32)&D_80183B84);
        {
            u16 tmp = CAST_SIGN(u16, s0, 0x2);
            D_801EDA34[0] = 8;
            D_801EDA38 = 0;
            ((Unkstruct_801202A0 *)s0)->unk2.s = tmp + 1;
        }
    }
}


extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_g_PlayerTmdList[]; // Names ledger: config/names.tsv guess_g_PlayerTmdList
extern s32 D_801EDA34[];

void func_80181000(s32 a0)
{
    s32 s0;
    s32 p;
    s32 g;
    u16 tmp;
    s32 flag;

    s0 = a0;
    p = ((Unkstruct_801202A0 *)s0)->unk20.p;
    g = D_801EDA34[0];
    tmp = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + g;
    flag = D_801EDA38;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = tmp;
    if (flag == 0)
        return;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0;
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 5;
    CAST_ALIAS(s16, s0, 0xA) = -0x292;
    CAST_ALIAS(s16, s0, 0xE) = -0x15;
    guess_InitModelObject(((Unkstruct_801202A0 *)s0)->unk20.p, (s32)&guess_g_PlayerTmdList);
    guess_StartActorSequence(s0, (s32)&D_801872C0);
    func_80143970(s0);
    tmp = CAST_SIGN(u16, s0, 2);
    D_801EDA08 = 0;
    ((Unkstruct_801202A0 *)s0)->unk2.s = tmp + 1;
}


#include "common.h"

void func_801810A4(s32 arg0)
{
    s32 s0 = arg0;

    switch (D_801EDA08) {
    case 0:
        break;
    case 1:
        guess_StartActorSequence(s0, (s32)&D_80187590);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 5;
        break;
    case 2:
        guess_StartActorSequence(s0, (s32)&D_80187360);
        func_80182B60((s32 *)s0, (s32)&D_801D319C);
        D_801ED9F8 = 0xA;
        D_801ED9FC = 0x28;
        ((Unkstruct_801202A0 *)s0)->unk2.u = 9;
        break;
    case 4:
        guess_StartActorSequence(s0, (s32)&D_80187478);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x3636:
        guess_StartActorSequence(s0, (s32)&D_801872D8);
        func_80182B60((s32 *)s0, (s32)&D_801D3924);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x38B:
        guess_StartActorSequence(s0, (s32)&D_80187680);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 7;
        break;
    case 0x4040:
        func_80182B60((s32 *)s0, (s32)&D_801D443C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x4141:
        func_80182B60((s32 *)s0, (s32)&D_801D4450);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x4242:
        guess_StartActorSequence(s0, (s32)&D_80187680);
        func_80182B60((s32 *)s0, (s32)&D_801D4464);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 0xC;
        break;
    case 0x4747:
        guess_StartActorSequence(s0, (s32)&D_801872D8);
        func_80182B60((s32 *)s0, (s32)&D_801D4AD0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x4848:
        guess_StartActorSequence(s0, (s32)&D_80187680);
        func_80182B60((s32 *)s0, (s32)&D_801D621C);
        func_80182B00(s0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 7;
        break;
    case 0x5050:
        func_80182B60((s32 *)s0, (s32)&D_801D6230);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x51C:
        guess_StartActorSequence(s0, (s32)&D_801877F0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x5252:
        guess_StartActorSequence(s0, (s32)&D_80187478);
        func_80182B60((s32 *)s0, (s32)&D_801D7400);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x53A:
        func_80182B60((s32 *)s0, (s32)&D_801D3174);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x53B:
        func_80182B60((s32 *)s0, (s32)&D_801D3174);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x53C:
        func_80182B60((s32 *)s0, (s32)&D_801D7400);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x5454:
        guess_StartActorSequence(s0, (s32)&D_80187488);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x3939:
    case 0x4949:
    case 0x54B:
        guess_StartActorSequence(s0, (s32)&D_801872D8);
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        break;
    case 0x5555:
        guess_StartActorSequence(s0, (s32)&D_801872D8);
        func_80182B60((s32 *)s0, (s32)&D_801D743C);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x5656:
        func_80182B60((s32 *)s0, (s32)&D_801D74E0);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x57A:
        func_80182B60((s32 *)s0, (s32)&D_801D7584);
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
        break;
    case 0x57B:
        guess_StartActorSequence(s0, (s32)&D_801875F8);
        func_80182B60((s32 *)s0, (s32)&D_801D7598);
        ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.i.hi.s = 4;
        ((Unkstruct_801202A0 *)s0)->unk2.u = 0xB;
        break;
    case 0x5959:
        guess_FreeActor((void *)s0);
        break;
    }

    if (D_801EDA08 != 0) {
        D_801EDA08 = 0;
    }
}

void func_8018150C(s32 a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0 || D_801EDA08 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    }
}

void func_8018153C(s32 arg0) {
    if (func_80182B00(arg0) != 0 || D_801EDA08 != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    }
}

    void func_80181584(void *a0)
    {
        if (((Unkstruct_801202A0 *)a0)->unk98.s != 0) {
            return;
        }
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80187338);
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    }

void func_801815D8(s32 a0)
{
    if (D_801EDA08 != 0) {
        *(u16 *)(a0 + 2) = 2;
    }
}

    void func_801815F8(void *a0)
    {
        if (((Unkstruct_801202A0 *)a0)->unk98.s != 0) {
            return;
        }
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80187758);
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    }

void func_8018164C(void *a0)
{
    func_80182B00((s32)a0);
    if (((Unkstruct_801202A0 *)a0)->unk98.s != 0) {
        return;
    }
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80187758);
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
}

void func_801816A4(s32 a0)
{
    s32 s0;
    s32 a02;
    a02 = a0;

    s0 = a02;
    if (--D_801ED9F8 == 0) {
        guess_StartActorSequence(s0, (s32)&D_80187430);
    }
    if (--D_801ED9FC == 0) {
        guess_StartActorSequence(s0, (s32)&D_801877D0);
    }
    if (func_80182B00(s0) != 0 || D_801EDA08 != 0) {
        guess_SpawnActorType1C(s0, 1);
        guess_RequestSound(0x42E, 0);
        guess_StartActorSequence(s0, (s32)&D_801873D8);
        {
            u16 tmp = *(u16 *)(s0 + 0x2);
            D_801EDA00 = 10;
            *(u16 *)(s0 + 0x2) = tmp + 1;
        }
    }
}

void func_80181784(s32 a0) {
    D_801EDA00--;
    if (D_801EDA00 == 0) {
        D_801ED9E4 = 1;
        *(s16 *)((s32)a0 + 2) = 2;
    }
}

void func_801817BC(int param_1)
{
    int uVar1;

    uVar1 = (*(u16 *)(param_1 + 0xde) - 1);
    *(u16 *)(param_1 + 0xde) = uVar1;
    if ((uVar1 << 0x10) == 0) {
        guess_SpawnActorType1C(param_1, 1);
        *(u16 *)(param_1 + 0xde) = 10;
    }
    if (func_80182B00(param_1) != 0 || D_801EDA08 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    }
}


void func_80181834(void) {
}

#include "common.h"

/* §200 alias: this TU spells func_8001D074 `void (s32,s32)` (lines 119/124), but the target
   stores its $v0 into D_801EDA24 — the fleet's 5 rivals declare it s32.  Bind our own
   identifier to the same link name so the TU's spelling stays untouched. */
extern s32 aF8001D074(s32, s32) __asm__("func_8001D074");

s32 func_8018183C(void) {
    switch (D_801ED9B8) {
    case 0:
        D_801EDA24 = aF8001D074(0x3E, 0x7D);
        D_801ED9C4 = 0x10;
        if (D_801EDA24 != 0) {
            guess_BuildCircle12Points(&D_80188A94, 0x10);
            guess_InitObjectKind6(D_801EDA24, &D_80188A94);
            CAST_WIDTH(s32, D_801EDA24, 4) |= 0x50000040;
        }
        D_801ED9C0 = 0xFF;
        D_801ED9BC = 0x10;
        CAST_ALIAS(s16, D_801EDA24, 0xA) = -0x2E9;
        CAST_ALIAS(s16, D_801EDA24, 0xC) = -0x2C;
        CAST_ALIAS(s16, D_801EDA24, 0x8) = 0;
        D_80188A94 = 0x10;
        D_80188A95 = 0xFF;
        D_80188A96 = 0xFF;
        D_801ED9B8++;
        break;
    case 1:
        guess_BuildCircle12Points(&D_80188A94, (u16)D_801ED9C4);
        if (D_801ED9BC == 0) {
            D_801ED9C0 -= 0x10;
            if (D_801ED9C0 <= 0) {
                D_801ED9C0 = 0;
            }
            D_80188A95 = D_801ED9C0;
            D_80188A96 = D_801ED9C0;
            D_801ED9C4 -= 4;
            if (D_801ED9C4 < 0) {
                D_801ED9C4 = 0;
            }
            if (D_801ED9C0 == 0) {
                ((Unkstruct_800B5BD8 *)D_801EDA24)->head.unk0.u = 0;
                return 1;
            }
        } else {
            D_801ED9BC--;
        }
        ((Unkstruct_800B5BD8 *)D_801EDA24)->head.unk8.w.unkA.u = ((Unkstruct_800B5BD8 *)D_801EDA24)->head.unk8.w.unkA.u - 6;
        break;
    }
    return 0;
}


extern s32 D_801EDA44;
    void func_80181A28(void) {
        s32 i = 0x4FB0;
        do {
            *(s32 *)((s32)&D_801EDA44 + i) = 0;
            i -= 0x50;
        } while (i >= 0);
    }

extern s32 D_801EDA70[];
extern s32 D_801EDA44;
extern s32 D_801EDA48[];
extern s32 D_801EDA4C[];
extern s32 D_801EDA50[];
extern s32 D_801EDA54[];
extern s32 D_801EDA58[];
extern s32 D_801EDA88[];
extern s32 D_801EDA8C[];
extern s32 D_801EDA90[];

void func_80181A4C(void)
{
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    register s32 v1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    register s32 a0 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    s32 a1;
    s32 a2;
    register s32 a3 __asm__("$7");  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    s32 t0;
    s32 t1;
    register s32 t2 __asm__("$10");  // !FAKE: pin $10 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    s32 *t3;
    register s32 *t4 __asm__("$12");  // !FAKE: pin $12 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    s32 *t5;
    s32 *t6;
    s32 *t7;
    s32 i;
    s32 back;
    register s32 *src __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    s32 color;
    s32 *tbl;
    register s32 *srcm12 __asm__("$21");  // !FAKE: pin $21 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    s32 *tbl4;
    s32 *t8;
    s32 *t9;

    if (((D_801F3050 = D_801F3050 + 1) & 7) != 0) {
        return;
    }

    back = D_801F304C;
    for (i = back & 1; i < 0x10;) {
        color = 0xFCF50000;
        tbl = D_80188C78;
        tbl4 = tbl + 1;
        src = D_801EDA70;
        srcm12 = src - 3;

        do {
            v0 = back + 7;
            back = v0 & 0xF;
            v1 = back * 8;
            a0 = v1 + (s32)tbl4;
            t4 = D_801EDA6C;
            t9 = t4 - 1;
            t8 = t4 - 2;
            t7 = t4 + 6;
            t6 = t4 + 5;
            t5 = t4 + 4;
            a3 = 0;
            t1 = (s32)srcm12;
            t0 = (s32)src;
            do {
                if (*(s32 *)((char *)&D_801EDA44 + a3) == 0) {
                    v0 = 1;
                    *(s32 *)((char *)&D_801EDA44 + a3) = v0;
                    __asm__ __volatile__("addu %0,%1,%2" : "=r"(v0) : "r"(v1), "r"(tbl));  // !FAKE: instruction addu — NEEDED DIFFERS (P36 rung B tus9) wall:no-c-spelling
                    t3 = t1;
                    *(s32 *)((char *)&D_801EDA58 + a3) = 0;
                    *(s32 *)((char *)&D_801EDA5C + a3) = color;
                    *(s32 *)((char *)&D_801EDA60 + a3) = 0;
                    v0 = *(s32 *)v0;
                    v1 = D_801F304C;
                    v0 <<= 16;
                    v1 &= 0x1F;
                    v1 <<= 19;
                    *(s32 *)((char *)&D_801EDA4C + a3) = v0;
                    v0 = *(s32 *)a0;
                    a0 = (s32)(src - 9);
                    a0 = a3 + a0;
                    *(s32 *)((char *)&D_801EDA54 + a3) = v1;
                    v0 <<= 16;
                    v0 += color;
                    *(s32 *)((char *)&D_801EDA50 + a3) = v0;
                    __asm__ __volatile__("lw %0,0(%3)\n\tlw %1,4(%3)\n\tlw %2,8(%3)\n\tsw %0,0(%4)\n\tsw %1,4(%4)\n\tsw %2,8(%4)"  // !FAKE: instruction lw — REFUSED instruction `lw` has no C spelling in the table (P36 rung B tus9) wall:no-c-spelling
                                         : "=r"(v0), "=r"(v1), "=r"(a1)
                                         : "r"(a0), "r"(t0));
                    v1 = (s32)(src - 6);
                    v1 = a3 + v1;
                    a1 = HIH(((VECTOR *)v1)->vx);
                    v0 = *(s16 *)(a0 + 2);
                    a2 = HIH(((VECTOR *)v1)->vy);
                    v1 = HIH(((VECTOR *)v1)->vz);
                    t2 = a1 - v0;
                    t0 = t2;
                    a1 = *(s16 *)(a0 + 6);
                    v0 = *(s16 *)(a0 + 10);
                    a2 -= a1;
                    t1 = v1 - v0;
                    if (t2 < 0) {
                        t0 = -t2;
                    }
                    a0 = a2;
                    if (a2 < 0) {
                        a0 = -a2;
                    }
                    v1 = t1;
                    if (t1 < 0) {
                        v1 = -t1;
                    }
                    v0 = (a0 < t0);
                    a1 = t0;
                    if (!v0) {
                        a1 = a0;
                    }
                    v0 = (a1 < v1);
                    if (v0) {
                        a1 = v1;
                    }
                    a0 = t2 << 16;
                    a0 /= a1;
                    v1 = a2 << 16;
                    v1 /= a1;
                    v0 = t1 << 16;
                    v0 /= a1;
                    ((VECTOR *)t3)->vx = a0;
                    ((VECTOR *)t3)->vy = v1;
                    ((VECTOR *)t3)->vz = v0;
                    v0 = *t8;
                    v0 <<= 1;
                    *t5 = v0;
                    v0 = *t9;
                    v0 <<= 1;
                    *t6 = v0;
                    v0 = *t4;
                    v0 <<= 1;
                    *t7 = v0;
                    *t5 = 0;
                    *t6 = 0;
                    *t7 = 0;
                    v0 = *t8;
                    v1 = (u32)v0 >> 31;
                    v0 += v1;
                    v0 >>= 1;
                    *(s32 *)((char *)&D_801EDA88 + a3) = v0;
                    v0 = *t9;
                    v1 = (u32)v0 >> 31;
                    v0 += v1;
                    v0 >>= 1;
                    *(s32 *)((char *)&D_801EDA8C + a3) = v0;
                    v0 = *t4;
                    v1 = (u32)v0 >> 31;
                    v0 += v1;
                    v0 >>= 1;
                    *(s32 *)((char *)&D_801EDA90 + a3) = v0;
                    v0 = D_800B99DC;
                    v0 &= 7;
                    v0 += 10;
                    *(s32 *)((char *)&D_801EDA48 + a3) = v0;
                    break;
                }
                t4 += 20;
                t9 += 20;
                t8 += 20;
                t7 += 20;
                t6 += 20;
                t5 += 20;
                a3 += 0x50;
                t1 += 0x50;
                t0 += 0x50;
            } while ((s32)t4 < (s32)D_801F2A6C);
            D_801F304C = D_801F304C + 7;
        } while (++i < 0x10);
    }
}


#include "common.h"

/* func_80181E04 (ov_SC01_001, 269 ins) - MATCH.
 *
 * splat labels this "handwritten" only because of the `cfc2` in gte_stflg; the
 * prologue/epilogue and the whole body are ordinary gcc-2.7.2 -O2 output (no $s
 * register is touched because both `jal`s precede the loop, so every loop value
 * lives happily in a call-clobbered temp).
 *
 * Four levers, in the order they were needed:
 *
 * 1. §246-2 PARALLEL GLOBALS SHARE ONE giv. The target reaches sixteen distinct
 *    D_801EDA?? symbols as `lui $at,%hi(sym); addu $at,$at,$a2; lw/sw %lo(sym)($at)`
 *    off ONE 0x50-stride byte-offset giv ($a2). Declaring every one of them as an
 *    array of a common 0x50-byte record type (field at +0) makes giv-combine fuse all
 *    of them onto that single IV -- and unlike the plain `s32 sym[]` + `sym[i*20]`
 *    spelling it folds for the STORES too. §200 aliases (`__asm__("D_801EDA4C")`)
 *    keep the TU's own `extern s32 D_801EDA4C[]` decls untouched.
 *    The six `lhu` reads are the SAME record type with a u16 at +0, aliased onto the
 *    +2 half-word symbols the linker script already exports (D_801EDA4E/52/56/72/76/7A).
 *
 * 2. THE COUNTED LOOP, NOT THE POINTER WALK. `i < 0x100` lets loop.c eliminate the
 *    biv in favour of the &D_801EDA44[i] address giv, and it emits the derived bound
 *    INSIDE the loop (`lui/addiu` are re-materialised every iteration at .L80182208
 *    because biv elimination runs after invariant motion). The reloc becomes
 *    D_801EDA44+0x5000, which links to the identical 0x801F2A44 bytes as the target's
 *    %hi/%lo(D_801F2A44). Spelling the bound as `&D_801F2A44` instead costs +12.
 *
 * 3. THE ROUNDING IS SOURCE-LEVEL, THE SHIFT IS NOT. The target's `bgez/addiu 7` sits
 *    BEFORE the packet stores and its `sra` AFTER them. A single `z / 8` cannot split
 *    like that (the whole div sequence is emitted at one point); `if (z < 0) z += 7;`
 *    then `(z >> 3) * 4 + (s32)ot` at the use site reproduces both halves, and the
 *    `lui 0xE100` falls into the bgez delay slot for free. Writing `(u32 *)ot + z/8`
 *    instead reverses the final `addu` operands.
 *
 * 4. THE OT INSERT IS A 24-BIT BITFIELD STORE, NOT A HAND-MASKED WORD. This is what
 *    the last 18 instructions turned on. Hand-written as
 *      `*(u32 *)pkt = (*(u32 *)pkt & 0xFF000000) | (*otp & 0xFFFFFF);`
 *    gcc evaluates the destination mask first, so 0xFF000000 hoists BEFORE 0xFFFFFF
 *    and the $a0/$v1/$a1 roles come out permuted (18 mismatched, all regalloc).
 *    Spelled as PsyQ's P_TAG `addr:24` bitfield, store_bit_field masks the VALUE first
 *    and then `expand_binop(ior, temp, value)` -- which fixes, in one edit, (a) the
 *    0xFFFFFF-before-0xFF000000 movable hoist order, (b) both `or` operand orders, and
 *    (c) the whole $a1/$v1/$a0 allocation. A local `register ... __asm__("$3")` pin on
 *    the OT pointer is INERT here (gcc-2.7.2 only honours a local reg var at an asm
 *    that references it) -- the bitfield spelling is the real lever.
 *
 * The packet is a 0x18-byte custom prim: tag, an inline GP0(E1) draw-mode word, then a
 * semi-transparent gouraud LINE_G2 body (code 0x52) whose two vertices come straight
 * from gte_stsxy01 into +0xC / +0x14.
 */

/* ---- GTE inline-asm macros (same spelling as the matched ov_SC03_099 TU) ---- */





/* §246-2: every parallel global spelled as an array of one 0x50-byte record type so
 * gcc fuses all their address computations onto ONE scaled-offset giv. §200 aliases
 * keep the TU's own `extern s32 D_801EDA4C[]` spellings untouched. */

extern W50_80181E04 wD801EDA44[] __asm__("D_801EDA44");
extern W50_80181E04 wD801EDA48[] __asm__("D_801EDA48");
extern W50_80181E04 wD801EDA4C[] __asm__("D_801EDA4C");
extern W50_80181E04 wD801EDA50[] __asm__("D_801EDA50");
extern W50_80181E04 wD801EDA54[] __asm__("D_801EDA54");
extern W50_80181E04 wD801EDA58[] __asm__("D_801EDA58");
extern W50_80181E04 wD801EDA70[] __asm__("D_801EDA70");
extern W50_80181E04 wD801EDA88[] __asm__("D_801EDA88");
extern W50_80181E04 wD801EDA8C[] __asm__("D_801EDA8C");
extern W50_80181E04 wD801EDA90[] __asm__("D_801EDA90");

extern u8 *D_800A5E60;
extern s16 D_801F3168;

void func_80181E04(void)
{
    MATRIX2 mtx;                                /* sp+0x10 */
    SVECTOR2 va;                                /* sp+0x30 */
    SVECTOR2 vb;                                /* sp+0x38 */
    struct { s32 flag, sz0, sz1, sz2; } g;      /* sp+0x40 */
    u8 *pkt;
    u8 *ot;
    u32 *otp;
    s32 i;
    s32 z;

    func_800547D8((s32)&D_801F3168, &mtx);
    func_80052E38(&mtx);

    ot = &D_800A6610[(aD800B9A02) << 14];
    pkt = D_800A5E60;

    for (i = 0; i < 0x100; i++) {
        if (wD801EDA44[i].w.v != 0) {
            va.vx = wD801EDA4C[i].w.h.hi;
            va.vy = wD801EDA50[i].w.h.hi;
            va.vz = wD801EDA54[i].w.h.hi;
            vb.vx = wD801EDA70[i].w.h.hi;
            vb.vy = D_801EDA74[i].w.h.hi;
            vb.vz = D_801EDA78[i].w.h.hi;

            wD801EDA4C[i].w.v += D_801EDA7C[i].w.v;
            wD801EDA50[i].w.v += D_801EDA80[i].w.v;
            wD801EDA54[i].w.v += D_801EDA84[i].w.v;
            if (wD801EDA48[i].w.v == 0) {
                wD801EDA70[i].w.v += D_801EDA7C[i].w.v;
                D_801EDA74[i].w.v += D_801EDA80[i].w.v;
                D_801EDA78[i].w.v += D_801EDA84[i].w.v;
            } else {
                wD801EDA48[i].w.v = wD801EDA48[i].w.v - 1;
            }
            D_801EDA7C[i].w.v += wD801EDA88[i].w.v;
            D_801EDA80[i].w.v += wD801EDA8C[i].w.v;
            D_801EDA84[i].w.v += wD801EDA90[i].w.v;

            if (D_801EDA7C[i].w.v > 0) {
                if (wD801EDA4C[i].w.v > wD801EDA58[i].w.v) {
                    wD801EDA44[i].w.v = 0;
                }
            } else {
                if (wD801EDA4C[i].w.v < wD801EDA58[i].w.v) {
                    wD801EDA44[i].w.v = 0;
                }
            }

            if (wD801EDA44[i].w.v != 0) {
                gte_ldv3(&va, &vb, &vb);
                gte_rtpt();
                gte_stflg(&g.flag);
                if ((g.flag & 0x7F85E000) == 0) {
                    gte_stsxy01(pkt + 0xC, pkt + 0x14);
                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                    z = g.sz0 + g.sz1;
                    if (z < 0) {
                        z += 7;
                    }
                    pkt[3] = 5;
                    pkt[0xB] = 0x52;
                    pkt[9] = 0xE0;
                    pkt[0xA] = 0x88;
                    pkt[0x10] = 0x40;
                    pkt[0x11] = 0x60;
                    *(u32 *)(pkt + 4) = 0xE1000020;
                    pkt[8] = 0;
                    pkt[0x12] = 0x10;
                    otp = (u32 *)((z >> 3) * 4 + (s32)ot);
                    ((PTag_80181E04 *)pkt)->b.addr = ((PTag_80181E04 *)otp)->b.addr;
                    ((PTag_80181E04 *)otp)->b.addr = (u32)pkt;
                    pkt += 0x18;
                }
            }
        }
    }
    D_800A5E60 = pkt;
}



extern u8 D_801F2A44[];
extern u8 D_801F2A48[];

void func_80182238(void) {
    s32 i;
    s32 off;

    i = 0;
    off = 0;
    do {
        *(u32 *)(D_801F2A44 + off) = 0;
        *(u32 *)(D_801F2A48 + off) = 0;
        off += 0x4C;
        i++;
    } while (i < 0x14);
    D_801F3044 = 0;
    D_801F3048 = 0x40;
}


#include "common.h"

/* §200 alias: this TU spells func_8001D074 `void (s32,s32)` (lines 119/124), but the target
   stores its $v0 into the slot pointer.  Bind our own identifier to the same link name so the
   TU's spelling stays untouched (same trick already used for func_8018183C at line 5156). */
extern s32 aF8001D074(s32, s32) __asm__("func_8001D074");

extern u8 D_801F2A44[];
extern u8 D_801F2A48[];
extern u8 D_801F2A50[];
/* Scalar alias for D_801EDA34: the TU spells it `s32 []`, and `D_801EDA34[0] += 4` makes gcc
   CSE the array base into a register (`la $v1,sym; lw 0($v1); sw 0($v1)`).  The target uses the
   plain global form (`lui/lw %lo`, then a fresh `lui/sw %lo`), which only a SCALAR ref emits. */
extern s32 aD_801EDA34 __asm__("D_801EDA34");

/* The object func_8001D074 hands back.  It is spelled as a struct (not `*(u16 *)(p + 8)`) on
   purpose: gcc-2.7.2's alias oracle (alias.c true_/output_dependence) disambiguates a
   MEM_IN_STRUCT_P + varying-address reference against a fixed-address non-struct global, which
   is what lets the `D_801F3044` store schedule up into the `lhu` shadow, ahead of the `sh 0xC`. */

s32 func_80182284(void) {
    s32 i;
    u8 *bytes;
    s32 *ct;
    s32 off;
    s32 *en;
    s32 *ct2;
    s32 *st;
    s32 off2;
    s32 n;
    u8 *p;

    i = 0;
    bytes = D_801F2A50;
    ct = (s32 *)(bytes - 4);
    off = 0;
    do {
        if (*(s32 *)(D_801F2A44 + off) != 0 && *ct >= 0x11) {
            guess_BuildCircle12Points(bytes, (*ct -= 4));
        }
        bytes += 0x4C;
        ct += 0x13;
        i++;
        off += 0x4C;
    } while (i < 0x14);

    if (D_801F3044 >= 0xC) {
        return 1;
    }
    if (--D_801F3048 == -1) {
        /* if/else, NOT `?:` — the two stores cross_jump into one merged tail block, which is why
           the `sw %lo(D_801F3048)` lands first at .L80182358 instead of being scheduled down. */
        if (D_801F3044 >= 4) {
            D_801F3048 = 1;
        } else {
            D_801F3048 = 8;
        }
        i = 0;
        en = (s32 *)D_801F2A48;
        ct2 = en + 1;
        st = en - 1;
        off2 = 0;
        aD_801EDA34 += 4;
        for (; i < 0x14; i++) {
            if (*st == 0) {
                *en = aF8001D074(0x3E, 0x7D);
                if (*en == 0) break;
                *st = 1;
                *ct2 = 0x80;
                p = D_801F2A50 + off2;
                guess_InitObjectKind6(*en, p);
                D_801F2A51[off2] = 0xE0;
                D_801F2A50[off2] = 0;
                D_801F2A52[off2] = 0x88;
                D_801F2A54[off2] = 0;
                D_801F2A55[off2] = 0;
                D_801F2A56[off2] = 0;
                guess_BuildCircle12Points(p, *(u16 *)ct2);
                n = D_801F3044;
                ((Unkstruct_800B5BD8 *)*en)->head.unk8.w.unk8.u = *(u16 *)(D_80188B74 + n * 8);
                ((Unkstruct_800B5BD8 *)*en)->head.unk8.w.unkA.u = *(u16 *)(D_80188B76 + n * 8);
                ((Unkstruct_800B5BD8 *)*en)->head.unk8.w.unkC.u = *(u16 *)(D_80188B78 + n * 8);
                D_801F3044 = n + 1;
                {
                    /* $3 pin: without it local-alloc hands $v1 to the 0x50000040 constant and
                       $a0 to this pointer — the exact inverse of the target (closeness 6). */
                    do { ((Unkstruct_800B5BD8 *)*en)->head.unk4.u |= 0x50000040; } while (0);
                }
                break;
            }
            en += 0x13;
            ct2 += 0x13;
            st += 0x13;
            off2 += 0x4C;
        }
    }
    return 0;
}


#include "common.h"

/* func_801824EC (ov_SC01_001, 156 ins) — MATCH.
 *
 * Three levers, in the order they were needed:
 *
 * 1. §246-1 ADDRESS-FROM-INDEX / array-index form. The target addresses
 *    D_801F2A44/48/4C as `lui $at,%hi(sym); addu $at,$at,$s0; lw %lo(sym)($at)`
 *    with ONE 0x4C-stride scaled-offset giv ($s0) shared by all three symbols
 *    (§246-2). Spelling them `u8 sym[]` + `*(s32 *)(sym + off)` makes combine_givs
 *    fuse each into its own stepped POINTER instead (-21 ins). The `[][19]`
 *    array-index spelling is what births the scaled-index giv anchored on %hi/%lo.
 *
 * 2. §193-F / §148-A2 preheader ORDER, and the reason it is a giv question.
 *    The target's preheader is [arg copy][li 2][li 0x400][lui/addiu &D_801F2A50]
 *    [+4][copy][base][index=0]. loop.c emits hoisted MOVABLES before strength
 *    reduction's GIV INITS, so the address chain landing AFTER the two constants
 *    proves &D_801F2A50 + i*0x4C and +4 are GIVS, not source-initialised pointers.
 *    Walking them as source locals (`p2 += 0x4C`) puts the chain first and costs
 *    11 mismatched prologue insns; writing them inline as `aD801F2A50[i]` /
 *    `aD801F2A50[i] + 4` moves them behind the movables and fixes all 11.
 *
 * 3. The same restructure kills the 0xC00 hoist for free. With source-walked
 *    pointers, `-dL` reads `Loop from 25 to 357: 82 real insns` and the two
 *    textually equal `li 0xC00` movables merge to savings 2 / life 2, so
 *    26*2*2 = 104 >= 82 admits a third hoist the target does not have. The
 *    index-only loop shifts insn_count over the cutoff. `2` and `0x400` stay
 *    literals on purpose: combine_movables merges the dispatch's `case 2:`
 *    constant with the two `D_801F2A44[i] = 2` stores (savings 3 / life 3), which
 *    is what makes the case-2 test `beq $s1,$s5` instead of `li $v0,2; beq`.
 *
 * Also: the -0x2E9 / -0x292 stores must go through `s16 *`; a `u16 *` lvalue
 * converts them to 0xFD17 / 0xFD6E and emits `ori`, not `addiu`.
 * The 4-byte align-1 struct is the lwl/lwr + swl/swr block move.
 * §200 aliases everywhere so the TU's own `extern u8 D_801F2A44[]` spelling and
 * its `void func_8001D074(s32,s32)` prototype stay untouched.
 */


extern u32 aD801F2A44[][19] __asm__("D_801F2A44");
extern u32 aD801F2A48[][19] __asm__("D_801F2A48");
extern u32 aD801F2A4C[][19] __asm__("D_801F2A4C");
extern u8  aD801F2A50[][76] __asm__("D_801F2A50");
extern s32 aF8001D074(s32, s32) __asm__("func_8001D074");

void func_801824EC(s32 arg0) {
    s32 i;
    s32 h;

    i = 0;
    do {
        if (aD801F2A44[i][0] == 0) {
            h = aF8001D074(0x3E, 0x7D);
            aD801F2A48[i][0] = h;
            if (h == 0) {
                return;
            }
            func_8001CD50(h, (s32)aD801F2A50[i]);
            *(u32 *)(aD801F2A48[i][0] + 4) |= 0x50000000;
            *(u16 *)(aD801F2A48[i][0] + 8) = 0;
            *(s16 *)(aD801F2A48[i][0] + 0xA) = -0x2E9;
            *(u16 *)(aD801F2A48[i][0] + 0xC) = 0;
            switch (arg0) {
            case 0:
                *(u16 *)(aD801F2A48[i][0] + 0x1E) = 0xC00;
                *(u16 *)(aD801F2A48[i][0] + 0x10) = 0x400;
                *(u16 *)(aD801F2A48[i][0] + 0x12) = 0x180;
                aD801F2A44[i][0] = 2;
                break;
            case 1:
                *(u16 *)(aD801F2A48[i][0] + 0x1E) = 0xC00;
                *(u16 *)(aD801F2A48[i][0] + 0x10) = 0x400;
                *(u16 *)(aD801F2A48[i][0] + 0x12) = 0xE80;
                aD801F2A44[i][0] = 2;
                break;
            case 2:
                *(s16 *)(aD801F2A48[i][0] + 0xA) = -0x292;
                *(u16 *)(aD801F2A48[i][0] + 0x10) = 0x400;
                aD801F2A44[i][0] = 3;
                break;
            }
            aD801F2A4C[i][0] = 0x10;
            guess_BuildCircle12Points(aD801F2A50[i], 0x10);
            *(CVECTOR *)aD801F2A50[i] = D_801EC660;
            *(CVECTOR *)(aD801F2A50[i] + 4) = D_801EC664;
            return;
        }
        i++;
    } while (i < 20);
}


extern u8 D_801F2A50[];

s32 func_8018275C(void) {
    s32 ret = 0;
    s32 i = 0;
    u8 *base = D_801F2A50;
    s32 *st = (s32 *)(base - 0xC);
    s32 *en = (s32 *)(base - 8);
    s32 *ct = (s32 *)(base - 4);
    u8 *bytes = base;
    s32 pos = 0;

loop:
    {
        switch (*st) {
        case 1:
            if (i > 0) break;
            if (*ct < 0x180) {
                *ct += 0x20;
                if (*(s16 *)(*en + 0xC) >= -0x17F) {
                    *(s16 *)(*en + 0xC) -= 0x20;
                }
            }
            func_80182974(bytes, 8);
            func_80182974(bytes + 4, 8);
            guess_BuildCircle12Points(bytes, *(u16 *)ct);
            if (D_801F2A50[pos] == 0xFF &&
                D_801F2A51[pos] == D_801F2A50[pos] &&
                D_801F2A52[pos] == D_801F2A51[pos]) {
                ret = 1;
            }
            break;
        case 3:
            *ct += 0x10;
            func_80182974(bytes, -8);
            func_80182974(bytes + 4, -8);
            guess_BuildCircle12Points(bytes, *(u16 *)ct);
            if (*ct >= 0x381) {
                func_80182A14(*en);
                *st = 0;
            }
            break;
        case 2:
            guess_BuildCircle12Points(bytes, (*ct += 0x28));
            *(u16 *)(*en + 0x14) += 0x10;
            if (*ct >= 0x201) {
                func_80182A14(*en);
                *st = 0;
            }
            break;
        }
        st += 19;
        en += 19;
        ct += 19;
        bytes += 0x4C;
        pos += 0x4C;
    }
    i++;
    if (i < 0x14) goto loop;
    return ret;
}


void func_80182974(u8 *param_1, s8 param_2) {
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    u8 bVar5;
    u8 bVar6;
    u8 bVar7;

    iVar2 = (s32)param_2;
    if (iVar2 != 0) {
        iVar1 = (u32)*param_1 + iVar2;
        bVar6 = (u8)iVar1;
        iVar3 = (u32)param_1[1] + iVar2;
        bVar5 = (u8)iVar3;
        iVar4 = (u32)param_1[2] + iVar2;
        bVar7 = (u8)iVar4;
        if (0 < iVar2) {
            if (0xff < iVar1) {
                bVar6 = 0xff;
            }
            if (0xff < iVar3) {
                bVar5 = 0xff;
            }
            if (0xff < iVar4) {
                bVar7 = 0xff;
            }
        } else {
            if (iVar1 < 0) {
                bVar6 = 0;
            }
            if (iVar3 < 0) {
                bVar5 = 0;
            }
            if (iVar4 < 0) {
                bVar7 = 0;
            }
        }
        *param_1 = bVar6;
        param_1[1] = bVar5;
        param_1[2] = bVar7;
    }
}

void func_80182A14(s32 arg0)
{
  if ((*((u16 *) arg0)) == 0x1)
  {
    guess_ZeroMemory((void *) arg0, 0x84);
  }
  else
  {
    guess_ZeroMemory((void *) arg0, 0x38);
  }
}

extern u8 D_801F2A44[];
extern u8 D_801F2A48[];
extern s32 D_801EDA44;

void func_80182A48(void) {
    s32 flag;
    s32 i;
    s32 p;
    s32 ent;
    s32 j;

    flag = 1;
    p = (s32)&(*(s32 *)D_801F2A44);
    i = 0;
    do {
        if (*(s32 *)p != 0) {
            ent = *(s32 *)((s32)&(*(s32 *)D_801F2A48) + i);
            if (*(u16 *)ent == flag) {
                guess_ZeroMemory((void *)ent, 0x84);
            } else {
                guess_ZeroMemory((void *)ent, 0x38);
            }
            *(s32 *)p = 0;
        }
        p += 0x4C;
        i += 0x4C;
    } while (p < (s32)&(*(s32 *)D_801F2A44) + 0x5F0);

    j = 0x4FB0;
    do {
        *(s32 *)((s32)&D_801EDA44 + j) = 0;
        j -= 0x50;
    } while (j >= 0);
}


s32 func_80182B00(s32 a0) {
    u16 *ptr = CAST_SIGN(u16 *, a0, 0xCC);
    if (*ptr != 0x8000) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ptr[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ptr[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ptr[2];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ptr[3];
        ptr += 4;
        CAST_SIGN(u16 *, a0, 0xCC) = ptr;
        return *ptr == 0x8000;
    }
    return 1;
}


void func_80182B60(s32 *a0, s32 a1) {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = a1;
    }


void func_80182B68(s32 arg0) {
    extern u8 D_80188C0C[][8];
    MoveImage(&D_80188C0C[arg0], 0x280, 0x188);
}

void func_80182B9C(arg0)
s32 arg0;
{
    MoveImage(&D_80188BF4[arg0], 0x200, 0x100);
}


void func_80182BD0(s32 arg0) {
    extern u8 D_80188C0C[][8];

    D_801F3040 = 1;
    MoveImage(&D_80188C0C[arg0], 0x280, 0x188);
}


void func_80182C10(void) {
    extern u16 D_80188C0C[];

    MoveImage(D_80188C0C, 0x280, 0x188);
    D_801F3040 = 0;
    D_801F3038 = 0x3C;
    D_801F303C = 0;
}

extern u16 D_80188C0C[];

void func_80182C58(void) {
    if (D_801F3040 == 0) {
        if (D_801F303C != 0) {
            D_801F303C--;
            if (D_801F303C == 0) {
                MoveImage(D_80188C0C, 0x280, 0x188);
                D_801F3038 = 0x3C;
            }
        } else if (D_801F3038 != 0) {
            D_801F3038--;
            if (D_801F3038 == 0) {
                MoveImage(D_80188C14, 0x280, 0x188);
                D_801F303C = 2;
            }
        }
    }
}


#include "common.h"

/* NOTE (load-bearing): D_800DE2F8 MUST be declared as an ARRAY and read as
 * D_800DE2F8[0].  §229 declaration corollary + §20 global-RMW: the target
 * materialises this one address ONCE (`lui/addiu %lo` -> `lw 0($r)` / `sw 0($r)`)
 * while every other global keeps the direct `%lo` fold.  A plain `extern s32`
 * spelling emits `lui;lw %lo` + `lui $at;sw %lo` instead and de-rails the whole
 * block schedule (112 ins vs 107).  A pointer VARIABLE (`s32 *p = &D_800DE2F8`)
 * is NOT equivalent -- it becomes an alias barrier and blocks the 1-statement
 * load lookahead (114 ins).
 * Statement order is plain ascending 2F8..30C in all three arms; sched1 does the
 * (300,304) / (308,30C) pair swaps that the target shows. */

void func_80182D04(s32 arg0) {
    switch (arg0) {
    case 0:
        D_800DE2F8[0] |= 0x1000000;
        D_800DE2FC |= 0x1000000;
        D_800DE300 |= 0x1000000;
        D_800DE304 |= 0x1000000;
        D_800DE308 |= 0x1000000;
        D_800DE30C |= 0x1000000;
        break;
    case 1:
        D_800DE2F8[0] &= ~0x1000000;
        D_800DE2FC &= ~0x1000000;
        D_800DE300 &= ~0x1000000;
        D_800DE304 |= 0x1000000;
        D_800DE308 |= 0x1000000;
        D_800DE30C &= ~0x1000000;
        break;
    case 2:
        D_800DE2F8[0] &= ~0x1000000;
        D_800DE2FC |= 0x1000000;
        D_800DE300 &= ~0x1000000;
        D_800DE304 |= 0x1000000;
        D_800DE308 |= 0x1000000;
        D_800DE30C &= ~0x1000000;
        break;
    }
}


#include "common.h"

void func_80182EB0(s32 a0, s32 a1) {
    s16 buf[12];
    s32 i;

    D_801EDA30 = 0;
    for (i = 0; i < a1; i++) {
        buf[0] = *(u16 *)a0;
        buf[1] = *(u16 *)(a0 + 2);
        buf[2] = *(u16 *)(a0 + 4);
        buf[3] = 0x3B8;
        buf[5] = 0;
        buf[4] = 0;
        a0 += 8;
        func_8012C51C(buf, 0);
    }
}

void func_80182F58(void *a0) {
    D_80188E58[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182F94(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v0;

    v0 = guess_AllocModelObject();
    s1 = v0;
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObject(s1, (s32)&D_80199934);
        func_8001D0E8(s1, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(s0, (s32)&D_80183B84);
        func_8012B200((u8 *)s0);
        ((Unkstruct_801202A0 *)s0)->unk4C = 0;
        ((Unkstruct_801202A0 *)s0)->unk44.w.unk44 = 0;
        ((Unkstruct_801202A0 *)s0)->unk44.w.unk48 = 0x20000;
        ((Unkstruct_801202A0 *)s0)->unk2.s = CAST_SIGN(u16, s0, 0x2) + 1;
    }
}

void func_80183034(void *param_1)
{
    if (func_80183128(param_1, 1, 0x10) != 0) {
        u32 v;
        int d;
        v = 0xFFF40000;
        d = D_801EDA30;
        CAST_WIDTH(u32, (s32)param_1, 0x18) = 0;
        ((Unkstruct_801202A0 *)param_1)->unk14.val = v;
        if (d == 0) {
            D_801EDA30 = 1;
            guess_RequestSound(0xB98, 0);
        }
        CAST_SIGN(u16, (s32)param_1, 2) += 1;
    }
}


void func_801830A8(void *a0) {
    if (func_80183128(a0, 1, 0) != 0) {
        CAST_SIGN(u16, (s32)a0, 2) += 1;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u += 0x100;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += 0x100;
}


void func_80183120(void) {
}

s32 func_80183128(void *a0, s32 a1, s32 a2) {
    s16 arr1[3];
    s16 arr2[3];
    s32 res_val;
    arr1[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
    arr1[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u + a2;
    arr1[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
    guess_ApplyAccelAndVelocity((s32)a0);
    arr2[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    arr2[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + a2;
    arr2[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    res_val = func_8012CEB0(arr1, arr2, a1);
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = arr2[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = arr2[1] - a2;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = arr2[2];
    if ((res_val & 0x6000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    }
    return res_val;
}


void func_801831EC(void) {
    s32 s0;
    s32 iVar3;
    s32 iVar4;
    u16 uVar1;

    s0 = D_801EDA3C;
    if (D_801EDA40 < 0xD) {
        D_801EDA40 = D_801EDA40 + 1;
        iVar3 = func_80143C74(0, 0);
        iVar4 = s0 * 8;
        if (iVar3 != 0) {
            ((Unkstruct_801202A0 *)iVar3)->unk4.i.hi.u = *(u16 *)(D_80188D48 + iVar4);
            ((Unkstruct_801202A0 *)iVar3)->unk8.i.hi.u = *(u16 *)(D_80188D4A + iVar4);
            uVar1 = *(u16 *)(D_80188D4C + iVar4);
            ((Unkstruct_801202A0 *)iVar3)->unk14.val = 0xFFFC0000;
            CAST_WIDTH(s32, iVar3, 0x10) = 0;
            CAST_WIDTH(s32, iVar3, 0x18) = 0;
            ((Unkstruct_801202A0 *)iVar3)->unk44.w.unk44 = 0;
            ((Unkstruct_801202A0 *)iVar3)->unk44.w.unk48 = 0x200;
            ((Unkstruct_801202A0 *)iVar3)->unk4C = 0;
            ((Unkstruct_801202A0 *)iVar3)->unkC.i.hi.u = uVar1;
        }
        s0 += 7;
        if (s0 >= 0xC) {
            s0 -= 0xB;
        }
        D_801EDA3C = s0;
    }
}

void func_801832BC(s32 param_1) {
    struct {
        s16 mat[10];
        s32 pos[3];
        s32 dead[8];
        u16 vec[6];
    } l;

    if (((Unkstruct_801202A0 *)param_1)->unk90 != 0) {
        s32 temp = *(s32 *) (((Unkstruct_801202A0 *)param_1)->unk20.val + 0x20);
        l.vec[0] = ((Rec_80166690_80166690 *)temp + 22)->h[3];
        l.vec[1] = ((Rec_80166690_80166690 *)temp + 22)->h[4];
        l.vec[2] = ((Rec_80166690_80166690 *)temp + 22)->h[5];
        RotMatrixZYX(l.vec, l.mat);
        l.pos[0] = LOH(((Rec_80166690_80166690 *)temp + 22)->h[0]);
        l.pos[1] = LOH(((Rec_80166690_80166690 *)temp + 22)->h[1]);
        l.pos[2] = LOH(((Rec_80166690_80166690 *)temp + 22)->h[2]);
        guess_RotTransSVWithMatrix(l.mat, &D_80188E68, &D_801ED9A8);
        guess_RotTransSVWithMatrix(l.mat, &D_80188E68 + 8, &D_801ED9A8 + 8);
        ((void (*)(s32, s32, s32))func_801833A0)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34, &D_801ED9A8, &D_801ED9A8 + 8);
    }
}

extern void guess_AddPolyG4(void *a0, void *a1);

void func_801833A0(s32 param_1, s16 *param_2, s16 *param_3, void *param_4) {
    u8 buf[0x54];
    s8 *p;
    s32 t;
    s16 i;

    func_801835C8(param_1, ((s16 *)param_2), ((s16 *)param_3), buf);

    ((Unkstruct_80167DBC *)buf)->unk3C = 0;
    ((Unkstruct_80167DBC *)buf)->unk34 = 0;
    ((Unkstruct_80167DBC *)buf)->unk24 = 0;
    ((Unkstruct_80167DBC *)buf)->unk2C = 0;
    ((Unkstruct_80167DBC *)buf)->unk2A = 0;
    ((Unkstruct_80167DBC *)buf)->unk28 = 0;
    if (guess_g_FrameCounter & 1) {
        buf[0x46] = 0x58;
    } else {
        buf[0x46] = 0x48;
    }
    buf[0x45] = buf[0x46] >> 2;
    buf[0x44] = buf[0x45];

    p = D_80188DA8;
    buf[0x42] = 0;
    buf[0x41] = 0;
    buf[0x40] = 0;
    buf[0x4A] = 0;
    buf[0x49] = 0;
    buf[0x48] = 0;
    buf[0x4E] = 0;
    buf[0x4D] = 0;
    buf[0x4C] = 0;
    ((Unkstruct_80167DBC *)buf)->unk50 = 0x50000000;

    for (i = 0; i < 4; i++) {
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk20 = t;
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk22 = t;
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk30 = t;
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk32 = t;
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk38 = t;
        t = *p--;
        ((Unkstruct_80167DBC *)buf)->unk3A = t;
        guess_AddPolyG4(buf + 0x20, buf);
    }

    p = D_80188DBC;
    ((Unkstruct_80167DBC *)buf)->unk2C = -0x12;
    ((Unkstruct_80167DBC *)buf)->unk3A = 0;
    ((Unkstruct_80167DBC *)buf)->unk32 = 0;
    ((Unkstruct_80167DBC *)buf)->unk22 = 0;
    ((Unkstruct_80167DBC *)buf)->unk2A = 0;
    ((Unkstruct_80167DBC *)buf)->unk28 = 0;
    buf[0x46] = buf[0x46] << 1;
    buf[0x44] = buf[0x45] = buf[0x45] << 1;

    for (i = 0; i < 4; i++) {
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk20 = t;
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk24 = t;
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk30 = t;
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk34 = t;
        t = *p++;
        ((Unkstruct_80167DBC *)buf)->unk38 = t;
        t = *p--;
        ((Unkstruct_80167DBC *)buf)->unk3C = t;
        if (i == 2) {
            buf[0x4E] = buf[0x46];
            buf[0x4D] = buf[0x44];
            buf[0x4C] = buf[0x4D];
        } else if (i == 3) {
            buf[0x4E] = 0;
            buf[0x4D] = 0;
            buf[0x4C] = buf[0x4D];
            buf[0x42] = buf[0x46];
            buf[0x41] = buf[0x44];
            buf[0x40] = buf[0x44];
        }
        guess_AddPolyG4(buf + 0x20, buf);
    }
}

extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

#define SHARED_FN func_801835C8
#include "../shared/ov/cls_77556eb6c231.h"
#undef SHARED_FN


/* func_80183748 — copies 3 packed 10-byte source records into the 3 consecutive
 * 16-byte records at D_800A5E88[0..2] ({s32 a,b,c; u8 d,e,f,g}) and registers
 * each one with guess_SetFlatLightOrDefault(i, &rec[i]).  Sibling of func_8013CF68
 * (ov_SC03_099/jr_8013C98C), which writes the same three records unrolled.
 *
 * TWO load-bearing shape facts (cookbook §164-06 + §148-A, both read off `cc1 -dL`):
 *
 * 1. The preheader order is  j=0 ; $s1=param_1 ; $s0=0 .  A loop.c giv-init is
 *    ALWAYS emitted immediately before loop_start, i.e. AFTER every source-level
 *    preheader insn, so no source ordering can put the source pointer BETWEEN the
 *    two counters.  Both $s1 and $s0 therefore have to be giv inits, and
 *    `strength_reduce` walks `loop_iv_list` = the REVERSE of the increment order
 *    (loop.c:4295 prepends, :3717 walks).  Hence `j++` is written BEFORE `m += 10`
 *    so j's class is processed LAST and its giv (k) is emitted after m's giv (the
 *    pointer).  `k = j * 16;` must be an explicit statement: without the pseudo the
 *    six symbol addresses are recomputed from the biv as an inline `sll` (-1 ins).
 *
 * 2. loop.c:1631 hoists an invariant iff `threshold * savings * lifetime >= insn_count`,
 *    and threshold = (loop_has_call ? 1 : 2) * (1 + n_non_fixed_regs) = 29 here.
 *    This loop is 29 RTL insns, so `&D_800A5E88` (savings 1, lifetime 1) hoists into
 *    a callee-saved register that the target rematerializes inline — +3 instructions.
 *    The zero-byte `__asm__("" : :)` below is ONE extra RTL insn: 29 -> 30, so
 *    29 >= 30 is false and the address stays in the loop.  Solo-proven: deleting
 *    that one line takes this body from MATCH to closeness 48 / 52 ins.
 */

void func_80183748(u8 *param_1)
{

    extern u8 D_800A5E88;
    extern u8 D_800A5E8C;
    extern u8 D_800A5E90;
    s32 j;
    s32 k;
    u8 *p;

    j = 0;
    p = param_1;
    k = 0;
loop:
    (&D_800A5E94)[k] = p[0];
    (&D_800A5E95)[k] = p[1];
    (&D_800A5E96)[k] = p[2];
    *(s32 *)(&D_800A5E88 + k) = ((Unkstruct_80183748 *)p)->unk4;
    *(s32 *)(&D_800A5E8C + k) = ((Unkstruct_80183748 *)p)->unk6;
    *(s32 *)(&D_800A5E90 + k) = ((Unkstruct_80183748 *)p)->unk8;
    guess_SetFlatLightOrDefault(j, (void *)(&D_800A5E88 + k));
    j++;
    p += 10;
    k += 16;
    if (j < 3) goto loop;
}






