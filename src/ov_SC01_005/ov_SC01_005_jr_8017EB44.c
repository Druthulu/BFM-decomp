#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_005.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "common.h"

/* func_8017EB44 — ov_SC01_005 / ov_SC01_006 `_jr_8017C340`, 134 ins, frame 0x20.
 *
 * STATUS: MATCH (134/134, relocation-masked) — pin-free, asm-free.
 *   python3 tools/match_one.py func_8017EB44 --c scratch:wave3/func_8017EB44/func_8017EB44.c \
 *       --asm-subdir asm/ov_SC01_005/nonmatchings/ov_SC01_005_jr_8017C340
 *
 * STRUCTURE
 *   5 params; arg4 is the stack arg at 0x30($sp) -> $s2 (colour-out pointer).
 *   jtbl_801CC4B4 spans [minval=1, maxval=10]; only 6, 9, 10 and 1 carry bodies,
 *   and entries 1..5,7,8 all resolve to the same block as `default:`.
 *
 * THE THREE SOURCE FACTS THAT ARE LOAD-BEARING
 *  (a) `case 1:` must exist or minval becomes 6 and the whole table shifts
 *      (§161a / §162a2, lower edge).  `case 10:` fixes maxval (§162a1).
 *  (b) at least FIVE case labels must exist or gcc-2.7.2 abandons the table for a
 *      compare-and-branch ladder: CASE_VALUES_THRESHOLD is `HAVE_casesi ? 4 : 5`
 *      and mips.md has no `casesi`.  With only {1,6,9,10} the draft emits
 *      `li $v1,6 / beq` chains (135 ins, 125 off) and jtbl_801CC4B4 goes
 *      unreferenced.  The bare `case 2..5,7,8:` labels are byte-free — they all
 *      resolve to the default label anyway.
 *  (c) THE MULTI-SET PRODUCT.  `lim = D_80115159[k]; lim = lim * guess_g_MenuPanelSizes[k];`
 *      (two statements, one variable) makes the mult's dest multi-set, which
 *      un-boosts it in sched1 (sched.md S2 wants REG_N_SETS==1) so the `mult`
 *      schedules ABOVE the `sltiu`.  That is what puts the switch range-test in
 *      $v0 and lets `ret = 0` fall into the `beqz` delay slot as
 *      `addu $a2,$zero,$zero`.  Folding it to one statement
 *      (`lim = D_80115159[k] * guess_g_MenuPanelSizes[k];`) boosts the mult, moves it last,
 *      and costs idx 23/25 ($a0 instead of $v0) — measured.
 *      Operand order is forced: the mflo dest shares $v1 with the FIRST mult
 *      operand, so the D_80115159 load must be the one assigned into `lim`.
 *
 * (d) THE DUPLICATE `case 1:` BODY IS AN ALLOCNO-DENSITY DIAL, NOT DEAD CODE.
 *      `lim` is a global allocno that conflicts with every per-arm temp.  With
 *      one generic body its allocno_compare priority is 2*7/44 = 0.318 (7 refs,
 *      live length 44) and it LOSES to the arms' `s0`/`t` allocnos (~0.5 and
 *      0.333), so all five of them take $v1 and `lim` falls to $t0 — a clean
 *      19-instruction register permutation ($v1>$a0, $t0>$v1) with everything
 *      else byte-exact.  Writing the generic body a SECOND time under `case 1:`
 *      adds one REG_N_REFS to `lim` (7 -> 8), which crosses the floor_log2
 *      step (2 -> 3) and lifts its priority to 3*8/44 = 0.545 — above every
 *      competitor.  `lim` is then granted $v1 (its only non-conflicting choice
 *      in reg_alloc_order: $v0/$a0/$a1/$a2/$a3 all hard-conflict) and the five
 *      arm temps fall through to $a0, exactly as the target has them.
 *      The duplicate costs ZERO bytes because jump2's cross-jumping runs AFTER
 *      global_alloc and tail-merges the two identical blocks; the LATER copy
 *      (the `default:` one) survives and the `case 1:` jtbl entry is redirected
 *      onto it (§162 cross-jump direction).  Verified by ablation both ways.
 *      NOT generalisable to N copies: seven duplicate bodies do NOT merge
 *      (201 ins) — the extra allocnos perturb the allocation so the copies stop
 *      being identical.  Exactly one duplicate is the working dose here.
 *
 * INTEGRATION SURFACE (§161c), vs src/ov_SC01_005/ov_SC01_005_jr_8017C340.c:
 *   - The TU ALREADY prototypes this function at line 4055 as
 *       extern s32 func_8017EB44(void *, s32, s32, s32, s32 *);
 *     (used by the banked caller func_8017E978 at line 4082).  The signature
 *     below is that prototype verbatim — do NOT retype the params to s16; every
 *     s16-ness the target needs is expressed by casts in the body.
 *   - guess_GetGameVarByte: the TU declares `extern s32 guess_GetGameVarByte(s32 arg);` at
 *     FILE scope (line 62) — identical to the one below, so the duplicate is a
 *     legal redeclaration; drop it at bank time if the conformer prefers.
 *   - AGREE with existing block-scope decls in the TU: guess_g_MenuPanelSizes[] (u8, lines
 *     3412/3921), D_80115142 (u8 scalar, line 3695), D_801CD9A4 (u8 *, line
 *     3580), D_801CD9B4[] (u8, lines 3424/3581).
 *   - NEW to this TU: D_80115141, D_80115159, engData_8017FCD0, guess_g_VillagerNames.  None is
 *     declared at file scope in this TU, so no conflict.  Types agree with the
 *     project consensus elsewhere: D_80115159[] u8 (5 files), guess_g_VillagerNames[] s32
 *     (140 files), D_801CD9A4 u8* (4 files).  CAUTION for the sibling remap:
 *     16 OTHER overlays declare engData_8017FCD0 as `extern void (*engData_8017FCD0[])(void);`
 *     — that is a different overlay's data at the same address; here it is a u8
 *     table (`lbu`), and it must stay block-scope so the two never meet.
 *   - The .s defines no data (§160c) — jtbl_801CC4B4 stays in the overlay's
 *     data .s.  The draft owns no data.
 */

s32 func_8017EB44(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    extern u8  guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u8  engData_8017FCD0[];

    s32 *p = (s32 *)arg0;
    s32 ret;
    s32 lim;

    *arg4 = 0x808080;
    lim = D_80115159[(s16)arg2 * 2];
    lim = lim * guess_g_MenuPanelSizes[(s16)arg2 * 2];
    ret = 0;

    switch ((s16)arg1) {                            /* jtbl_801CC4B4 */
    case 6: {
        s32 t = arg3 + D_80115141;
        if ((s16)arg3 < 6) {
            s16 s0 = t;
            if (s0 < (s16)lim) {
                s32 idx;
                if ((guess_GetGameVarByte(engData_8017FCD0[s0]) & 0xFF) == 0) {
                    *arg4 = 0x804040;
                }
                idx = s0 + 1;
                ret = guess_g_VillagerNames[idx];
            }
        }
        break;
    }
    case 10: {
        s32 t = arg3 + D_80115142;
        if ((s16)arg3 < 6) {
            s16 s0 = t;
            if (s0 < (s16)lim) {
                if ((guess_GetGameVarByte(D_801CD9A4[s0] + 0x62) & 0x20) != 0) {
                    *arg4 = 0x804040;
                }
                ret = p[s0];
            }
        }
        break;
    }
    case 9: {
        s32 t = arg3 + D_80115141;
        if ((s16)arg3 < 6) {
            s16 s0 = t;
            if (s0 < (s16)lim) {
                ret = p[D_801CD9B4[s0]];
            }
        }
        break;
    }
    case 1: {
        s16 s0 = (s16)arg3;
        if (s0 < (s16)lim) {
            ret = p[s0];
        }
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    default: {
        s16 s0 = (s16)arg3;
        if (s0 < (s16)lim) {
            ret = p[s0];
        }
        break;
    }
    }
    return ret;
}


