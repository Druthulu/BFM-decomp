#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_009.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017E590  (ov_SC01_005 / ov_SC01_005_jr_8017C340, 147 ins)  -- MATCH
 *
 * Message/portrait-table selector.  Family exemplar: the same body shape is the
 * already-banked `func_8014032C` in ov_SC03_006 (`result = guess_g_EmptyText;` default
 * + a jump table of `result = <array>` arms + the `((s32(*)(s32))guess_GetGameVarByte)(x) & 0xFF`
 * ladder).  Read that function first when remapping the 4 siblings.
 *
 * JUMP TABLE (jtbl_801CC4DC, 10 entries, minval 0):
 *   idx = (s16)(param_1 - 1)     <- the decrement is in the SOURCE (cookbook
 *   §162a3): the `addiu $a0,$a0,-1 ; sll 16 ; sra 16 ; sltiu 0xA` shape puts a
 *   HImode sign-extension between the bias subtract and the range test, which
 *   expand_end_case never emits on its own.
 *   slot 0->EF00 1->EF10 2->EF30 3->EF20 4->default 5->EDA8 6->EF30 7->EF30
 *   8->EF40 9->EF50.  Body emission order is SOURCE order, hence `case 5:`
 *   first and `case 3:` before `case 2/6/7:`.  Both edges are real cases
 *   (case 0 and case 9), so no leading/trailing empty case is needed (§162a1);
 *   slot 4 auto-fills with the switch-end label, so `case 4:` is omitted.
 *
 * FIVE LEVERS in the `case 5:` true-arm (all byte-measured on the pinned cc1;
 * everything else here is plain C).  The target computes the pair-table twice:
 * `D_801E8F78[idx][0]` through the gas symbol macro, and `[1]` through a
 * MATERIALISED base register (`la $a0` in block 1, `addu $v0,$a0,$a1` in the
 * branch's delay slot).  Reproducing that split needs all five:
 *
 * [1] `s32 pad[2];` -- frame is 0x28, args 0x10 + 3 saved regs => vars = 8.
 *     Cookbook §162i1: only a BLKmode local (>= 2 elements) reserves a slot.
 *     Without it the frame compiles to 0x20 and every $sp immediate is off.
 *
 * [2] `off = idx * 4;` as its OWN variable, and the second access spelled
 *     `(u8 *)e + off + 2` -- NOT `e[idx][1]`.  A MULT_EXPR operand is expanded
 *     first, so `ptr + idx*4` reaches RTL as `(plus <index> <ptr>)`; with a
 *     plain-variable byte offset it stays `(plus <ptr> <index>)`, which is the
 *     operand order the target's `addu $v0,$a0,$a1` encodes.  (Same MULT-vs-
 *     plain-REG axis as lever [1] of func_8017E6BC in this TU.)
 *
 * [3] `lim` -- the threshold must be READ before the base pointer is taken, so
 *     that the `la` lands after the `lh` in the pre-schedule stream (it then
 *     fills the load-delay slot ahead of the `slt`).  `s32`, not `s16`: a short
 *     defers its sign-extend to the use site and combine re-anchors the load
 *     after the `la`.
 *
 * [4] `__asm__ __volatile__("");` -- zero-byte scheduling wedge that pins the
 *     `la` after the `lh`.  Without it sched1 hoists the address load to the
 *     top of the block and the load-delay slot needs a `nop` instead.
 *
 * [5] `__asm__("" : "=r"(e) : "0"(e));` -- zero bytes, two jobs.  (a) `e` is
 *     now SET by an opaque asm, so cse.c never records a `qty_const` for it;
 *     that disables fold_rtx's canonicalisation (cse.c:5278, "place any
 *     constant second unless the first operand is also a constant"), which
 *     otherwise rewrites `(plus e off)` -> `(plus off e)` and emits
 *     `addu $v0,$a1,$a0`.  (b) the extra refs lift `e`'s allocno priority
 *     (global.c allocno_compare) above the index temp's, so `e` wins $a0 and
 *     the index gets $a1 -- the target's assignment.  It must sit in BLOCK 1:
 *     at the head of the if-body reorg's stop_search_p() bails on the asm and
 *     refuses to fill the branch delay slot with the `addu` (+1 instruction).
 */
s32 func_8017E590(s32 param_1, s32 param_2) {
    extern void func_80139A44(u8 *a0, u16 a1);
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern u8 D_80183A40[];
    extern void * D_801F32C0;

    void *result;
    s16 sel;
    s16 idx;
    s32 t;
    void *p;
    s16 *e;
    s32 off;
    s32 lim;
    s32 pad[2];                                              /* [1] */
    u8 c;

    result = guess_g_EmptyText;
    sel = param_1 - 1;
    switch (sel) {
    case 5:
        if (func_8017EF64() != 0) {
            t = guess_GetStoryProgress();
            idx = D_801E8F50[(s16)param_2];
            off = idx * 4;                                   /* [2] */
            lim = D_801E8F78[idx][0];                        /* [3] */
            __asm__ __volatile__("");                        /* [4] */  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
            e = (s16 *)D_801E8F78;
            __asm__("" : "=r"(e) : "0"(e));                  /* [5] */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
            if (t < lim) {
                if (*(s16 *)((u8 *)e + off + 2) == 0 ||
                    (((s32(*)(s32))guess_TestGameFlag)(*(s16 *)((u8 *)e + off + 2)) & 0xFF) == 0) {
                    idx = -1;
                }
            }
            if (idx >= 0) {
                p = D_801E8F98[idx];
                func_80139A44(p, 0);
                if (p != D_801F32C0) {
                    D_801F32C0 = p;
                    guess_g_MenuHelpText = 0;
                }
                result = D_801EF108;
            } else {
                result = D_801EF140;
            }
        } else {
            s16 j;
            s32 v;

            j = (s16)param_2;
            v = ((s32(*)(s32))guess_GetGameVarByte)(D_80183A40[j]) & 0xFF;
            if (v == 0) {
                result = D_80112B58;
            } else if (v == 1) {
                result = D_80112B90;
            } else {
                result = D_801EF168;
                if (j != 0) {
                    result = D_80112BA8;
                }
            }
        }
        break;
    case 0:
        result = D_801EEE34;
        break;
    case 1:
        result = D_801EF010;
        break;
    case 3:
        result = D_801EEEF8;
        break;
    case 2:
    case 6:
    case 7:
        result = D_801EEF84;
        break;
    case 8:
        result = D_801EEF14;
        break;
    case 9:
        c = D_801F32B4[(s16)param_2];
        if ((((s32(*)(s32))guess_GetGameVarByte)(c + 0x62) & 0x40) != 0) {
            result = D_801E8FB4[c];
        }
        break;
    }
    return result;
}


/* func_8017E7DC — HUD "gauge box" primitive emitter (203 ins, frame 0x28).
 *
 * STATUS: MATCH (203/203 ins) — verified
 *   .venv/bin/python tools/match_one.py func_8017E7DC \
 *       --c scratch:s8/ov_SC01_005/func_8017E7DC.c \
 *       --asm-subdir asm/ov_SC01_005/nonmatchings/ov_SC01_005_jr_8017C340
 *
 * Structural twin (byte-matched, same author) — supplied every expression form
 * and both of the closing levers:
 *   src/ov_SC03_099/ov_SC03_099_jr_80140608.c  func_80140958  (the j<2 loop, [L2])
 *
 * ---------------------------------------------------------------------------
 * THE TWO LEVERS THAT CLOSED THE LAST 30 MISMATCHES (both byte-measured)
 *
 * [A] 30 -> 12.  ALLOCNO-PRICING (cookbook §48-A / global.c:594).  The whole
 *     residual was one global allocno out of order: `pb` had to be granted a
 *     register BEFORE the loop's `k` and `j`, otherwise k took $a2 and pb was
 *     pushed to $t0, rotating six registers.  Measured off the `-dl -dg` dumps:
 *         pri = floor_log2(n_refs) * n_refs / live_length * 10000
 *         pb  4 refs / 74 ins = 1081   k  7/73 = 1917   j  7/74 = 1891
 *     floor_log2 is a STEP function, so 5/6/7 refs are all still < k; only
 *     n_refs >= 8 (floor_log2 -> 3) clears it: 24/75 = 3200 > 1917.
 *     The twin's [L2] dial supplies the refs with zero bytes — but note a
 *     5-operand asm buys only +4 refs, not +5 (one operand does not count):
 *         __asm__ volatile("" :: "r"(pb) x5);   -- takes 4 refs to 8
 *     PLACEMENT IS LOAD-BEARING (all three were measured):
 *       - after `pb2 = ...` and before `m24 = ...`  -> 18  (pb2 gains a ref and
 *         overtakes mhi, swapping $t1/$t2)
 *       - after `eight = 8;`, i.e. BEFORE `pb2 = ...` -> 12  <-- correct
 *         (a volatile asm is a full sched barrier, sched.c:1957, so it must sit
 *          where the target's preheader order is already the source order; and
 *          it must be before pb2's def so pb2's ref count is untouched, yet
 *          inside pb's live range so pb's refs rise)
 *       - out in the OT-link block                  -> 13
 *
 * [B] 12 -> MATCH.  `register u32 c0 __asm__("$3")` for the `ot[0]` read.
 *     Residual was slots 60/67 transposed (`lui 0xFF000000` vs `lw 0(ot)`) plus
 *     the three block-3 local-alloc grants that FOLLOW from it (§76 trap 1: a
 *     scheduling diff that is a register grant in disguise).  The `-dS` trace
 *     showed both insns at INSN_PRIORITY 1 with the same birthing boost
 *     (0x7f000001), so no source-level dial reaches them:
 *       - inverting their LUID (const into a named local assigned first) leaves
 *         the sched1 output BIT-IDENTICAL — measured on the .combine dump, the
 *         pair swapped position 42/43 and the schedule did not move.  §49's LUID
 *         dial does NOT apply to a pair that ties on the *arrival cycle*.
 *       - killing the load's birthing boost (`__asm__("" : "=r"(c0) : "0"(c0))`,
 *         reg_n_sets 2) starves it and floats it to the block head, idx 44 (23).
 *     Pinning the ot[0] value to $v1 instead makes local-alloc's `regs_live_at`
 *     hold $v1 across [59,62), which forces the `*pb` temp off $v1 onto $a0 —
 *     and $a0 is then free again at 67 for the 0xFF000000 constant, which is the
 *     only assignment consistent with the target schedule.  Registers and
 *     schedule fall out together.
 *     ($3 is shared with `tv` below; the two live ranges are disjoint.)
 *
 * ---------------------------------------------------------------------------
 * Levers that closed the earlier residuals (124 -> 30; do not re-derive):
 *  1. q = (u8*)ot + 0x14 (NOT +0x12).  loop.c picks the LAST giv in insn order
 *     as the address-class representative; with q=+0x12 the last giv is
 *     ot+0x10 and gcc keeps a 2nd biv for the `0(q)` store (LENGTH-DRIFT +1).
 *  2. `__asm__("" ::: "memory")` after the `y` store keeps it at the join label.
 *  3. `idx2 = idx + zr;` with `register s32 zr __asm__("$0")` (RC-12 opaque
 *     copy) reproduces `sll $v0,$a2,16` reading the PARAM hard reg with
 *     `addu $s4,$a2,$zero` sunk to insn 25.
 *  4. `register s32 tv __asm__("$3")` for the 5th (stack) arg — without it the
 *     `lw $v1,0x38($sp)` hoists to insn 8; the target has it at 17.  (Still
 *     required at the final base: removing it re-opens 22 mismatches.)
 *  5. `register u32 *op __asm__("$4")` (twin's pin) for the loop's env pointer.
 *  6. p = (u16*)(t*2 + (s32)a1p) — operand order gives `addu $v1,$v1,$s2`.
 *
 * Levers TRIED and byte-REFUTED (do not re-spend):
 *   pins on pb/j/k (length drops 199-202); pb2 = pb / pb + zr / pb[0]; pb
 *   declared first/last/top-of-fn; pb copy hoisted between the two guards;
 *   mask literals -> named locals in both orders; boost-kill re-ties on the
 *   masks; loop masks/eight as literals; all 56 loop declaration-order
 *   permutations; volatile pb; the `u32 addr:24` PTag bitfield form for the
 *   OT link (198 ins, -5); swapping the IOR operands (27); temps for the env
 *   value or for `ot[0] & mask` (12-29, no movement).
 *
 * TU declaration surface (checked in one pass against
 * src/ov_SC01_005/ov_SC01_005_jr_8017C340.c + src/shared/engine_core.h):
 *   - prototype at TU:3472 is `extern s32 *func_8017E7DC(s32*,void*,s32,void*,s32)`
 *     — the definition below matches it exactly.
 *   - guess_g_DoubleBufferIndex is already file-scope in the TU (`extern short` :2471 and
 *     `extern s16` :2473, plus 52 hits in engine_core.h); `extern s16` here is
 *     compatible and the unsigned access is forced at the USE (§8d sub-class b).
 *   - guess_g_MenuFrameCounter / guess_g_MenuPanel are file-scope `extern u16` at TU:3379 / :3466 —
 *     same spelling used here.
 *   - guess_g_MenuPanelCursors / guess_g_MenuPanelSizes / guess_GetMenuPanelCursorIndex come from DEFINE_func_8014168C()
 *     in engine_core.h:4008 (`extern u8 …[]`, `s16 guess_GetMenuPanelCursorIndex(s16)`); that
 *     macro is NOT invoked in this TU, so these externs are the only decls and
 *     they use the canonical types.  s8 access to guess_g_MenuPanelSizes is cast at use.
 *   - D_80115138 / guess_g_MenuPanelScrollTops / D_801E8C4E / D_801E8C62 / guess_g_FrontOrderingTablesOrg have no
 *     other declaration in this TU; guess_g_MenuPanelScrollTops matches ov_SC03_099's spelling.
 *   - guess_g_FrontOrderingTablesOrg keeps its function-local typedef + extern (twin's shape), so
 *     it cannot collide at file scope.
 */

s32 *func_8017E7DC(s32 *ot, void *a1p, s32 idx, void *a3p, s32 tag) {

    extern u8  guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
    extern u8  guess_g_MenuPanelSizes[]; extern s8 aMenuPanelSizes_s[] __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
   /* 0x14 stride */
    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables

    u16 *pb;
    u16 *p;
    s32  c;
    register s32 tv __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority
    s32  idx2;
    s16  t;
    register u32 c0 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority

    c = D_80115138[(s16)idx];
    *(u32 *)ot = 0x4000000;
    tv = tag;
    *((u8 *)ot + 0xC) = 0x30;
    *((u8 *)ot + 0xD) = 0x48;
    ot[1] = tv | 0x64000000;
    *(s16 *)((u8 *)ot + 0xE) = 0x4056;
    idx2 = idx + 0;

    if (c < 6) {
        t = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)((s16)idx) * 2;
    } else {
        t = (guess_g_MenuPanelCursors[(s16)idx * 2] - guess_g_MenuPanelScrollTops[(s16)idx]) * 2;
    }

    p = (u16 *)(t * 2 + (s32)a1p);
    *(s16 *)((u8 *)ot + 0x8) = p[0] - 8;
    *(s16 *)((u8 *)ot + 0xA) = p[1];
    *(s16 *)((u8 *)ot + 0x12) = 8;
    *(s16 *)((u8 *)ot + 0x10) = 8;

    pb = &aD800B9A02;
    c0 = ot[0];
    ot[0] = (c0 & 0xFF000000) | (LOWU(aFrontOrderingTables[*pb].unk4.v0.org[2]) & 0xFFFFFF);
    LOWU(aFrontOrderingTables[*pb].unk4.v0.org[2]) =
        (LOWU(aFrontOrderingTables[*pb].unk4.v0.org[2]) & 0xFF000000) | (((u32)ot) & 0xFFFFFF);

    ot += 5;

    if (c >= 6) {
        s32 m = guess_g_MenuPanel;
        if ((m == (s16)idx2) && ((guess_g_MenuFrameCounter & 8) != 0)) {
            s16 j;
            s32 k;
            u8 *q;
            s16 y;
            u16 *pb2;
            u32 m24;
            u32 mhi;
            s32 eight;

            j = 0;
            k = m;
            eight = 8;
            __asm__ volatile("" :: "r"(pb), "r"(pb), "r"(pb), "r"(pb), "r"(pb));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
            pb2 = &aD800B9A02;
            m24 = 0xFFFFFF;
            mhi = 0xFF000000;
            q = (u8 *)ot + 0x14;
            for (; j < 2; j++) {
                if (j == 0) {
                    if (guess_g_MenuPanelScrollTops[k] == 0) {
                        continue;
                    }
                    q[-7] = 0x30;
                    *(s16 *)(q - 10) = D_801E8C4E - 2;
                } else {
                    s32 k2 = k * 2;
                    if (((aMenuPanelSizes_s)[k2] - ((s8 *)guess_g_MenuPanelScrollTops)[k]) < 7) {
                        continue;
                    }
                    q[-7] = 0x38;
                    *(s16 *)(q - 10) = D_801E8C62 + 1;
                }
                *((u32 *)ot) = 0x4000000;
                q[-8] = 0x78;
                *((u32 *)(q - 0x10)) = 0x64808080;
                *(s16 *)(q - 6) = 0x4056;
                *(s16 *)(q - 0xC) = ((s32 *)a3p)[2] + ((s32 *)a3p)[3] - 0xD;
                *(s16 *)(q - 4) = eight;
                *(s16 *)(q - 2) = eight;
                *((u32 *)ot) = ((*(u32 *)ot) & mhi) | (LOWU(aFrontOrderingTables[*pb2].unk4.v0.org[2]) & m24);
                {
                    register u32 *op __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority
                    op = ((u32 *)aFrontOrderingTables[*pb2].unk4.v0.org);
                    op[2] = (op[2] & mhi) | (((u32)ot) & m24);
                }
                q += 0x14;
                ot += 5;
            }
        }
    }
    return ot;
}


#include "common.h"

s32 func_8017EB08(s32 a0, s32 a1) {
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u16 D_8011514A;
    extern s16 D_8011514C[];
    extern s16 D_8011515A;
    extern u8  D_80183A40[];

    s32 mode;
    s16 idx;
    s32 lt;
    s32 t;
    s32 r;
    s32 b;
    u32 sel;

    mode = guess_GetStoryProgress();
    idx = a0 - 1;

    switch (idx) {
    case 1:
    case 2:
        if ((s16)a1 != 0) {
            return -1;
        }
        {
            u16 *p = &guess_g_MenuPanel;
            *p = *p + 1;
        }
        guess_RequestSound(0x45D, 0);
        return 0;

    case 3:
        if ((s16)a1 == 2) {
            return -1;
        }
        lt = mode < 0xA;
        if ((s16)a1 != 0) {
            if (lt || (D_8011515A == 0x100)) {
                sel = (u32)&D_801EEF68;
                goto set_sel;
            }
            guess_g_MenuPanel++;
            guess_RequestSound(0x45D, 0);
            return 0;
        }
        if (!lt) {
            D_801F3180 = 1;
            return -1;
        }
        sel = (u32)&D_801EEF40;
        goto set_sel;

    case 4:
        if ((s16)a1 == 0) {
            D_801F3180 = 1;
        }
        if ((s16)a1 != 1) {
            return -1;
        }
        if ((guess_GetGameVarByte(D_801F3184 + 0x62) & 0x20) != 0) {
            goto call_45F;
        }
        D_801F3180 = 2;
        return -1;

    case 5:
        t = (s16)a1;
        if (t == 0) {
            sel = (u32)&D_801EF030;
            goto set_sel;
        }
        if (t == 3) {
            goto sel_054;
        }
        if (t == 5) {
            __asm__ ("" : "=r"(t) : "0"(t));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:flow-known-value
            if (t != 3) {
                goto sel_094;
            }
        sel_054:
            sel = (u32)&D_801EF054;
            goto set_sel;
        sel_094:
            if ((guess_GetGameVarByte(0x40) & 0xFF) == 0) {
                goto call_45F;
            }
            sel = (u32)&D_801EF094;
            goto set_sel;
        }
        if ((guess_GetGameVarByte(D_80183A40[t]) & 0xFF) == 0) {
            goto call_45F;
        }
        if ((u32)(mode - 0x294) < 0xF0) {
            if ((t == 0xC) || (t == 0x11) || (t == 0x1A)) {
                sel = (u32)&D_801EF0E0;
                goto set_sel;
            }
        }
        if ((u32)(mode - 0xA0) < 0x28) {
            if ((u16)(a1 - 0xA) < 4) {
                sel = (u32)&D_801EF18C;
                goto set_sel;
            }
        }
        D_801F3180 = a1 + 1;
        return -1;

    case 6:
        if ((s16)a1 >= 3) {
            if ((guess_GetGameVarByte(0x62) & 0xFF) == 0) {
                sel = (u32)&D_801EEFC0;
                goto set_sel;
            }
        }
    case 8:
        guess_RequestSound(0x45D, 0);
        {
            u16 *q = &guess_g_MenuPanel;
            *q = *q + 1;
        }
        break;

    case 7:
        r = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(1);
        if ((s16)r == 0) {
            guess_SetGameFlag(0xE8, 1);
        }
        D_801F3180 = ((r + 1) << 8) | (a1 + 1);
        return -1;

    case 9:
        b = D_801F32B4[(s16)a1];
        if ((guess_GetGameVarByte(b + 0x62) & 0x40) == 0) {
            goto call_45F;
        }
        D_801F3180 = b | 0x100;
        D_801F3184 = b;
        D_801F318C = D_8011514A;
        D_801F3190 = D_8011514C[0];
        return -1;

    case 0:
        if (mode == 0x294) {
            if ((s16)a1 < 4) {
                if ((s16)a1 == 3) {
                    D_801F3180 = a1;
                    return -2;
                }
                sel = (u32)&D_801EEE4C;
                goto set_sel;
            }
        }
        if (mode == 0x3B6) {
            if ((s16)a1 < 5) {
                if ((s16)a1 == 3) {
                    D_801F3180 = a1;
                    return -2;
                }
                sel = (u32)&D_801EEE74;
                goto set_sel;
            }
        }
        if ((u32)(mode - 0x44C) < 0x32) {
            if ((s16)a1 == 5) {
                sel = (u32)&D_801EEEB0;
            set_sel:
                D_801F32B8 = sel;
            call_45F:
                guess_RequestSound(0x45F, 0);
                return 0;
            }
        }
        D_801F3180 = a1;
        if ((s16)a1 == 3) {
            return -2;
        }
        return -1;
    }

    return 0;
}


s16 func_8017EF64(void) {
    extern u8 D_80183A40[];

    if ((guess_GetGameVarByte(D_80183A46) & 0xFF) != 0) {
        return (guess_GetGameVarByte(D_80183A40[guess_GetMenuPanelCursorIndex(1)]) & 0xFF) == 0;
    }
    return 0;
}


#include "common.h"

extern s32 func_800D0F8C(s32);

s32 func_8017EFC4(s32 a0) {
    u16 t;
    s32 c;
    s16 d;
    s16 e;
    s16 r;

    t = guess_GetStoryProgress();
    c = guess_GetGameVarByte(0x3B) & 0xFF;
    if ((u16)(t - 0x87) < 0x41) {
        d = c + 0;
        if (d < 4) {
            func_80029514(0x8C);
            func_800291A0(0x3B, 4);
            D_801E91D4 = D_801E92E0;
            return 1;
        }
        if (d == 4) {
            D_801E91D4 = D_801E93C8;
            return 1;
        }
    }
    if ((u16)(t - 0x280) < 0x14) {
        e = c + 0;
        if (e < 6) {
            func_800291A0(0x3B, 6);
            D_801E91D4 = D_801E93F8;
            return 1;
        }
        if (e == 6) {
            D_801E91D4 = D_801E94D0;
            return 1;
        }
        if (e == 7) {
            r = func_800D0F8C(0x64);
            if (r != 0) {
                ((void (*)(s32))func_800D0FE0)(r);
                func_800291A0(0x3B, 8);
                func_80029514(0x294);
                D_801E91D4 = D_801E94E0;
                return 1;
            }
            if ((s16)func_800D0F8C(0x63) != 0 || (s16)func_800D0F8C(0x65) != 0 ||
                (s16)func_800D0F8C(0x66) != 0) {
                D_801E91D4 = D_801E9510;
                return 1;
            }
        }
    }
    if ((u16)(t - 0x2DA) < 0x14 && c < 9) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x28;
        func_80029514(0x2E4);
        func_800291A0(0x3B, 9);
        *(s16 *)(a0 + 0xFA) = 0xA40;
        return 1;
    }
    if ((u16)(t - 0x3A2) < 0xA) {
        if (c < 0xA) {
            func_800291A0(0x3B, 0xA);
            D_801E91D4 = D_801E9830;
        } else {
            func_800291A0(0x3B, 0xB);
            D_801E91D4 = D_801E9878;
        }
        return 1;
    }
    if ((u16)(t - 0x3AC) < 0xA) {
        if (c < 0xA) {
            D_801E91D4 = D_801E9898;
        } else {
            D_801E91D4 = D_801E9910;
        }
        func_80029514(0x3B6);
        func_800291A0(0xCE, 1);
        func_800291A0(0x3B, 0xC);
        return 1;
    }
    if ((s16)t < 0x3F2) {
        goto ret0;
    }
    if (c < 0xD) {
        func_800291A0(0x3B, 0xD);
        D_801E91D4 = D_801E9928;
        return 1;
    }
ret0:
    return 0;
}

s32 func_8017F2A0(a0)
s32 a0;
{
    s32 cmd;
    s32 v;

    cmd = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (cmd == 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        v = *(s16 *)cmd;
        cmd += 2;
        if (v == 0) {
            func_8012B200((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
            return 0;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)cmd;
        cmd += 2;
        *(u16 *)(a0 + 0xE6) = *(u16 *)cmd;
        cmd += 2;
        guess_UpdateActorModelMatrix(a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = cmd;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    guess_SetVelocityXZFromLocal(a0, a0 + 0xDC);
    guess_ApplyAccelAndVelocity(a0);
    return 1;
}

void func_8017F360(void *a0) {
    D_801E9A18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F39C(s32 arg0)
{
    struct S8012C658 rec;

    rec.unk6.s = 0x1AB;
    rec.unk8.s = ((Unkstruct_801202A0 *)arg0)->unk10A.u;
    rec.unkA.s = 0;
    rec.unkC.s = -0x400;
    rec.unkE.s = 0;
    rec.unk10 = 0;
    if (CAST_SIGN(s16, arg0, 0x10A) < 0x28) {
        rec.unk0.s = -0x1C0;
        rec.unk2.s = -0xB2;
        rec.unk4.s = 0x188;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC01_009_8017F360.unk108 = 1;
    } else {
        rec.unk0.s = -0x18;
        rec.unk2.s = -0x82;
        rec.unk4.s = -0x200;
    }
    ((Unkstruct_801202A0 *)arg0)->unkD4.val = func_8012C51C(&rec, arg0);
}

    void func_8017F440(void) {
        func_8017D2E0(0x1, 0);
    }

    void func_8017F464(void) {
        func_8017D2E0(0x1, 0x1);
    }

s32 func_8017F488(s32 arg0) {
    s16 var;

    var = func_8017D2D0();
    if (var == 0) {
        return 0;
    }
    *(s16 *)(arg0 + 0x10A) = var - 1;
    return 1;
}

s32 func_8017F4D0(void *a0) {
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_009_8017F360.unk104 = 4;
    if ((guess_GetGameVarByte(0x45) & 0xFF) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_009_8017F360.unk104 -= 1;
    return 1;
}

s32 func_8017F520(void *a0) {
    if ((guess_GetGameVarByte(0x46) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

s32 func_8017F568(void *a0) {
    if ((guess_GetGameVarByte(0x47) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

s32 func_8017F5B0(a0)
void *a0;
{
    if ((guess_GetGameVarByte(0x48) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

    s32 func_8017F5F8(void *a0) {
        return *(s16 *)((char *)a0 + 0x104) == 0x4;
    }


s32 func_8017F60C(s32 *a0) {
        return *(s16*)((s32)a0 + 0x104);
    }


void func_8017F618(s32 *a0) {
    func_80029514(0x96);
    func_800291A0(0x3B, 5);
    *(s16 *)((s32)a0 + 2) = 5;
}

    void func_8017F658(void) {
        func_800291A0(0x3B, 0x7);
    }

void func_8017F67C(s32 *a0) {
    func_800291A0(0x3B, 8);
    *(s16 *)((s32)a0 + 2) = 5;
}


#define SHARED_FN func_8017F6B4
#include "../shared/ov/cls_b7b6635bce07.h"
#undef SHARED_FN

s32 func_8017F6C0(void *a0) {
    *(s16 *)((char *)a0 + 0x104) = 2;
    if ((guess_GetGameVarByte(0x4C) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

s32 func_8017F710(a0)
void *a0;
{
    if ((guess_GetGameVarByte(0x55) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

    s32 func_8017F758(void *a0) {
        return *(s16 *)((char *)a0 + 0x104) == 0x2;
    }

s32 func_8017F76C(void)
{
  int new_var;
  new_var--;
  new_var = 0xFF & guess_GetGameVarByte(0x41);
  new_var++;
  return new_var == 0x1;
}

int func_8017F790(void) {
    return (guess_GetGameVarByte(76) & 0xFF) != 0;
}

int func_8017F7B4(void) {
    return (guess_GetGameVarByte(85) & 0xFF) != 0;
}

s32 func_8017F7D8(void) {
    return (u32)(D_801F3304 ^ 1) != 0;
}


void func_8017F7F0(void) {
    extern void func_80139A68(s32 a0, u16 a1);
    extern u8 D_80183A40[];

    s16 count = 0;
    s16 i = 5;

    do {
        if ((guess_GetGameVarByte(D_80183A40[i]) & 0xFF) != 0) {
            count += 1;
        }
        i = i + 1;
    } while (i < 0x28);

    if (count != 0) {
        if (count == 0x23) {
            D_801E9234 = D_801866D0;
        } else {
            func_80139A68(count, 0);
            D_801E9234 = D_80186630;
        }
    } else {
        D_801E9234 = D_8018667C;
    }
}


void func_8017F8B4(void *a0) {
        *(short *)((char *)a0 + 0xFA) = 0x1D00;
    }


void func_8017F8C0(s32 *a0) {
        *(s16 *)((s32)a0 + 0xFA) = 0x1A40;
    }


void func_8017F8CC(void *a0) {
        *(short *)((char *)a0 + 0xFA) = 0x2000;
    }


void func_8017F8D8(s32 *a0) {
        *(s16 *)((s32)a0 + 0xFA) = 0xA40;
    }

void func_8017F8E4(void *a0) {
    *(s16 *)((s32)a0 + 0xFA) = -1;
    *(s32 *)((s32)a0 + 0x1C) = 0;
    D_801E97C4 = 0;
}

s32 func_8017F900(void *a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s16 pos[3];
    s32 old;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x82) {
        pos[0] = ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xD4))->unk4.i.hi.u;
        pos[1] = 0;
        pos[2] = ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xD4))->unkC.i.hi.u;
        ((void (*)(void *, void *))func_80171B10)(&guess_g_PlayerActor, pos);
        old = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = old + 1;
        if (old >= 0x56) {
            pos[0] = pos[0] - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            pos[2] = pos[2] - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            D_801E97C4 = -ratan2(pos[0], pos[2]);
        }
        return 1;
    }
    return 0;
}

#define SHARED_FN func_8017F9CC
#include "../shared/ov/cls_6d5fe18225c6.h"
#undef SHARED_FN


extern void func_800D0C48(s32 arg);
#define SHARED_FN func_8017F9F4
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN


void func_8017FA14(s32 a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    s16 arr[4];
    s32 t;
    s32 c;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        return;
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AAEDC);
    guess_StartActorSequence(a0, &D_801E9088);
    func_80143994(a0, 0x3000);
    t = guess_GetStoryProgress();
    c = guess_GetGameVarByte(0x3B);
    if (((u16)(t - 0x2DA) < 0x14) && ((c & 0xFF) < 9)) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_009_8017FA14.unk102 = 1;
        func_8017EFC4(a0);
        arr[0] = 0;
        arr[1] = -0x82;
        arr[2] = -0x1F8;
        arr[3] = 0x800;
        func_80172310((u8 *)arr);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 2;
    }
    CAST_SIGN(u16, a0, 2) += 1;
}

void func_8017FAFC(s32 param_1) {
    s32 v0;
    s16 h;

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0 - 1;
        return;
    }
    if (guess_GetPlayerControlScript() != 0) {
        h = ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017F360.unk102;
        if (h == 0) {
            return;
        }
    }
    h = ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017F360.unk102;
    if (h == 0) {
        func_80178B18(param_1, (s32)&D_801E91A8);
    } else {
        func_80178B18(param_1, (s32)&D_801E9528);
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.u += 1;
}

void func_8017FB98(s32 arg0) {
    s16 state = func_801789AC(arg0);
    if (state == 1) goto L1;
    if (state < 2) goto End;
    if (state == 2) goto L2;
    if (state == 3) goto L3;
    goto End;
L1:
    func_80178CBC(arg0, (s32)D_801E91F0);
    CAST_SIGN(u16, arg0, 2) += 1;
    goto End;
L2:
    func_80178CBC(arg0, (s32)D_801E9220);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    goto End;
L3:
    func_80178CBC(arg0, (s32)D_801E9240);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
End:;
}

void func_8017FC44(s32 a0) {
    if (func_801789AC(a0) != 0) {
        if (CAST_SIGN(s16, a0, 0x108) == 0) {
            func_80178CBC(a0, (s32)&D_801E9260);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)&D_801E9968;
            guess_StartActorSequence(a0, &D_801E90E0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        }
    }
}

void func_8017FCC0(a0)
s32 a0;
{

    if (func_801789AC(a0) != 0) {
        func_80178CBC(a0, (s32)&D_801E9260);
        *(s16 *)(a0 + 0x2) = 2;
    }
}

void func_8017FD08(param_1)
s32 param_1;
{
    if (func_801789AC(param_1) != 0) {
        ((void (*)(s32))func_80178D18)(param_1);
        func_801746A4();
        *(s32 *)(param_1 + 0x1C) = 0x10;
        *(s16 *)(param_1 + 2) = 9;
    }
}


extern s32 func_8017F2A0(s32 a0);

    void func_8017FD58(s32 a0) {
        s32 v0;
        v0 = func_8017F2A0(a0);
        if ((v0 << 16) != 0) {
            return;
        }
        guess_StartActorSequence(a0, &D_801E9088);
        CAST_SIGN(u16, a0, 2) += 1;
    }


void func_8017FDAC(s32 param_1) {

    if (((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FDAC.unk106 != 0) {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FDAC.unk106 = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FDAC.unk108 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        guess_StartActorSequence(param_1, &D_801E90E0);
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801E99D8;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
    }
}


extern s32 func_8017F2A0(s32 a0);

void func_8017FE10(s32 param_1) {
    s32 v0;
    v0 = func_8017F2A0(param_1);
    if ((v0 << 16) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x100;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017F360.unk108 = 0;
    guess_StartActorSequence(param_1, &D_801E9088);
    func_80178CBC(param_1, (s32)&D_801E9178);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
}


void func_8017FE78(s32 a0)
{

    s32 t;
    s32 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 == -1) {
        t = guess_GetStoryProgress();
        if (t == 0x294) {
            func_800D1724((s32)D_80186388);
        } else {
            func_800D1724((s32)D_80186364);
        }
    }
}


void func_8017FED0(void) {
}

s32 func_8017FED8(s32 a0) {
    s16 i;
    u8 *e;
    u8 *p;
    s16 cur;

    if (--*(s16 *)(a0 + 0x102) == -1) {
        i = 0;
        e = guess_g_ObjectTable;
        for (;;) {
            p = e + 0x102;
            if (((Unkstruct_801202A0 *)e)->unk0 != 0x1AB) goto next;
            if (*(s16 *)(p - 0x92) != 0x2B) goto next;
            cur = D_801F32D8;
            if (*(s16 *)(p - 0x6) != cur - 1) goto next;
            if (*(s32 *)(p - 0x36)) {
                *(s16 *)(a0 + 0x102) = 0;
                return 0;
            }
            D_801F32D8 = cur - 1;
            *(s16 *)p = 1;
            if (D_801F32D8 & 1) {
                *(s16 *)(a0 + 0x102) = 9;
            } else {
                *(s16 *)(a0 + 0x102) = 4;
            }
            break;
        next:
            ++i;
            do { e += 0x10C; } while (0);
            if ((s16)i >= 0x60) break;
        }
    }
    return D_801F32D8 < 2;
}


#include "common.h"

/* func_8017FFD0 — ov_SC01_009 / ov_SC01_009_jr_8017E590, 261 ins, frame 0x38.
 * NOT the ov_SC03_108 function of the same name (overlays share VRAM; §238 homonym trap —
 * the earlier gate_lane batch for THIS binary carried the SC03_108 state-machine body, which is
 * why it failed).  Body recovered from scratch:pool_1/opus (S71 attempt 1) and re-verified here:
 * match_one MATCH 261/261; 90-symbol relocation order identical to the .s (law 1c); spliced into
 * a copy of the destination TU it compiles clean at offset 0x1A40 / 0x414 bytes with 0 masked
 * mismatches and identical relocations.  Two law-2 points: func_80143994 is declared `void` by the
 * neighbour func_8017FA14, so its value is taken through a cast function pointer exactly as that
 * neighbour does for guess_AllocModelObject; D_801EDA4C is stored before D_801EDA6C so the D_801F32E0 /
 * D_801F32DC loads come out in the target's symbol order (match_one's mask cannot see this). */
s32 func_8017FFD0(s32 param_1)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    /* law 2: the TU (func_8017FA14) declares this void; it returns a value here, so go
     * through a cast function pointer exactly as that neighbour does for guess_AllocModelObject. */
    extern u8 D_801EB39C[];
    extern u8 D_801ED25C[];
    extern void (*D_80182CA4[])(void *);
    extern u8 D_80183A40[];
    extern u16 D_801F32D0;
    extern s32 D_801F32DC;
    extern s32 *D_801F32E8;

    register s32 ret __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-ret-entry-live
    s32 ptr;
    s32 i70a;
    s32 i70b;
    s32 tmp1;
    s32 tmp2;
    s16 t;
    u16 *q;
    u16 buf[6];

    if (D_801ED4E4[D_801ED4B4[((Unkstruct_801202A0 *)param_1)->unk70.s]] == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return ret;
    }
    ptr = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = ptr;
    if (ptr == 0) {
        return ret;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk70.s >= 0x28) {
        guess_InitModelObject(ptr, D_801ED4E4[((Unkstruct_801202A0 *)param_1)->unk70.s]);
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0x28) {
            guess_StartActorSequence(param_1, D_801ECCDC);
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)&D_801EE880;
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = ((s32 (*)(s32, s32))func_80143994)(param_1, 0x3000);
            ret = 7;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0x29) {
            D_801F32D4 = 0;
            guess_StartActorSequence(param_1, D_801EB39C);
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)&D_801EE8D8;
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = ((s32 (*)(s32, s32))func_80143994)(param_1, 0x3000);
            ret = 0xA;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0x2A) {
            func_8001C1E4((void *)((Unkstruct_801202A0 *)param_1)->unk20.p,
                          (s32)((Unkstruct_801202A0 *)param_1)->unk64->unk20.p);
            guess_StartActorSequence(param_1, D_80182CA4);
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) = 0x80000000;
            __asm__ volatile("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-ret-entry-live
            ret = 0x16;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0x2B) {
            guess_StartActorSequence(param_1, D_801ED25C);
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = D_801EED54[((Unkstruct_801202A0 *)param_1)->unkFC.s];
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = ((s32 (*)(s32, s32))func_80143994)(param_1, 0x2000);
            ret = 0x19;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0x2C) {
            guess_StartActorSequence(param_1, &D_80182CA4[0]);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = ((s32 (*)(s32, s32))func_80143994)(param_1, 0x1800);
            ret = 0x1C;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0x2D) {
            guess_StartActorSequence(param_1, D_801ED34C);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x58;
            ret = 0x1D;
            goto STORE;
        }
    }

    i70a = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    __asm__ volatile("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-ret-entry-live
    i70b = CAST_ALIAS(s16, param_1, 0x70);
    D_801F32D0 = 0;
    {
        u16 idx = D_801ED4B4[i70a];
        ((Unkstruct_801202A0 *)param_1)->unk10A.s = idx;
        /* §137/§158 allocno-priority lever, from the cc1 -dl dump of this block:
         * the six pseudos here form a CONFLICT PATH idx-reload-(idx<<3)-(r<<3)-tmp1-tmp2,
         * so first-fit local-alloc 2-colours it and the ONLY question is which class takes
         * $v0.  All of {162,165,169,77,78} tied at pri 6666 (refs 2 / len 3), so the tie fell
         * to qty number and the reload won -> whole path inverted ($v0<->$v1, 11 insns off).
         * idx (reg 156) sat at 6000 (refs 3 / len 5).  Folding an "r"(idx) input INTO the
         * existing memory barrier adds one ref for ZERO emitted bytes -> pri 16000, so idx is
         * allocated first, takes $v0, and the rest of the path falls out as the target.
         * It must be MERGED into the barrier, not a second asm: a separate
         * __asm__ volatile("" : : "r"(idx)) adds an insn to the sched1 stream and stays at 11.
         */
        __asm__ volatile("" : : "r"(idx) : "memory");  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-ret-entry-live
        tmp1 = D_801ED5F0[idx * 2];
        tmp2 = D_801ED5EC[((Unkstruct_801202A0 *)param_1)->unk10A.s * 2];
    }
    D_801F32DC = tmp1;
    D_801F32E0 = tmp2;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FFD0.unk108 =
        (guess_GetGameVarByte(D_80183A40[i70b]) & 0xFF) - 1;
    func_8001C2C4(((Unkstruct_801202A0 *)param_1)->unk20.p);
    if (CAST_SIGN(s16, param_1, 0x108) == 0) {
        D_801ED8D8 = (u8 *)D_8018670C;
        func_80181724(CAST_ALIAS(s16, param_1, 0x70), 2);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FFD0.unk108 = 1;
        t = ((Unkstruct_801202A0 *)param_1)->unk70.s;
        if ((t == 9) || (t == 0x1B) || (t == 0x21)) {
            D_801F32D0 = 1;
        }
    }
    D_801F32E4 = D_801ED7F0[((Unkstruct_801202A0 *)param_1)->unk10A.s];
    D_801F32E8 = &D_801EDAA8;
    if (D_801F32E4 == 0) {
        D_801F32E4 = func_8018057C(param_1);
    }
    D_801EDA4C = D_801F32E0;
    D_801EDA6C = D_801F32DC;
    D_801F32E8[1] = D_801F32E4;
    q = &D_801EE740[CAST_ALIAS(s16, param_1, 0x10A) * 4];
    buf[0] = *q++;
    buf[1] = *q++;
    buf[2] = 8;
    buf[3] = 0x28;
    MoveImage(buf, 0x1C0, 0x1B8);
    buf[0] = *q++;
    buf[1] = *q++;
    buf[2] = 0x10;
    buf[3] = 1;
    MoveImage(buf, 0x160, 0x1D0);
    ret = CAST_SIGN(u16, param_1, 2) + 1;

STORE:
    ((Unkstruct_801202A0 *)param_1)->unk2.s = ret;
    return ret;
}



void func_801803E4(s32 param_1) {

    s32 v1;
    s32 v0;
    s32 val;
    s16 h;

    v1 = CAST_WIDTH(s16, param_1, 0xF8);
    if (v1 == 0) {
        guess_AllocRenderWorkRecord((s32)&D_801EFF04);
        val = (rand() & 0x1F) + 0x23;
    } else {
        if (v1 == 2) {
            guess_AllocRenderWorkRecord((s32)D_801F0154);
        }
        val = CAST_WIDTH(u16, param_1, 0xF8) - 1;
    }
    do { CAST_WIDTH(u16, param_1, 0xF8) = (u16)val; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)

    v0 = ((Unkstruct_801202A0 *)param_1)->unk64;
    h = *(s16 *)(v0 + 0xFA);
    if (h != 0) {
        *(s16 *)(v0 + 0xFA) = 0;
        if (h >= 0) {
            val = h & 0xFFF;
            if (val != 0) {
                *(u16 *)(param_1 + 0xFA) = (u16)val;
            }
            if ((h & 0x1000) != 0) {
                guess_StartActorSequence(param_1, D_801ECC74);
            }
            if ((h & 0x2000) != 0) {
                guess_StartActorSequence(param_1, D_801ECCDC);
            }
        } else {
            guess_StartActorSequence(param_1, D_801ECCDC);
            guess_AllocRenderWorkRecord((s32)&D_801EFF04);
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801EE8A0;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
            return;
        }
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        func_80012ABC(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12),
                      *(s16 *)(param_1 + 0xFA), 4);
}

void func_80180540(void *a0) {
    D_801EEDBC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

