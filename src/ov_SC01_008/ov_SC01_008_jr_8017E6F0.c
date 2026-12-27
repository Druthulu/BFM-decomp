#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_008.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

/* func_8017E6F0  (ov_SC01_005 / ov_SC01_005_jr_8017C340, 147 ins)  -- MATCH
 *
 * Message/portrait-table selector.  Family exemplar: the same body shape is the
 * already-banked `func_8014032C` in ov_SC03_006 (`result = guess_g_EmptyText;` default
 * + a jump table of `result = <array>` arms + the `guess_GetGameVarByte(x) & 0xFF`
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
 * `D_8019EF24[idx][0]` through the gas symbol macro, and `[1]` through a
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
s32 func_8017E6F0(s32 param_1, s32 param_2) {
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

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
        if (func_8017F0C4() != 0) {
            t = guess_GetStoryProgress();
            idx = D_8019EEFC[(s16)param_2];
            off = idx * 4;                                   /* [2] */
            lim = D_8019EF24[idx][0];                        /* [3] */
            __asm__ __volatile__("");                        /* [4] */  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
            e = (s16 *)D_8019EF24;
            __asm__("" : "=r"(e) : "0"(e));                  /* [5] */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
            if (t < lim) {
                if (*(s16 *)((u8 *)e + off + 2) == 0 ||
                    (((s32(*)(s32))guess_TestGameFlag)(*(s16 *)((u8 *)e + off + 2)) & 0xFF) == 0) {
                    idx = -1;
                }
            }
            if (idx >= 0) {
                p = D_8019EF44[idx];
                func_80139A44(p, 0);
                if (p != D_801A3460) {
                    D_801A3460 = p;
                    guess_g_MenuHelpText = 0;
                }
                result = D_8019F7E4;
            } else {
                result = D_8019F81C;
            }
        } else {
            s16 j;
            s32 v;

            j = (s16)param_2;
            v = guess_GetGameVarByte(D_80180858[j]) & 0xFF;
            if (v == 0) {
                result = D_80112B58;
            } else if (v == 1) {
                result = D_80112B90;
            } else {
                result = D_8019F844;
                if (j != 0) {
                    result = D_80112BA8;
                }
            }
        }
        break;
    case 0:
        result = D_8019F510;
        break;
    case 1:
        result = D_8019F6EC;
        break;
    case 3:
        result = D_8019F5D4;
        break;
    case 2:
    case 6:
    case 7:
        result = D_8019F660;
        break;
    case 8:
        result = D_8019F5F0;
        break;
    case 9:
        c = D_801A3454[(s16)param_2];
        if ((guess_GetGameVarByte(c + 0x62) & 0x40) != 0) {
            result = D_8019EF60[c];
        }
        break;
    }
    return result;
}


/* func_8017E93C — HUD "gauge box" primitive emitter (203 ins, frame 0x28).
 *
 * STATUS: MATCH (203/203 ins) — verified
 *   .venv/bin/python tools/match_one.py func_8017E93C \
 *       --c scratch:s8/ov_SC01_005/func_8017E93C.c \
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
 *   - prototype at TU:3472 is `extern s32 *func_8017E93C(s32*,void*,s32,void*,s32)`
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
 *   - D_80115138 / guess_g_MenuPanelScrollTops / D_8019EBFA / D_8019EC0E / guess_g_FrontOrderingTablesOrg have no
 *     other declaration in this TU; guess_g_MenuPanelScrollTops matches ov_SC03_099's spelling.
 *   - guess_g_FrontOrderingTablesOrg keeps its function-local typedef + extern (twin's shape), so
 *     it cannot collide at file scope.
 */

extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

s32 *func_8017E93C(s32 *ot, void *a1p, s32 idx, void *a3p, s32 tag) {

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
                    y = D_8019EBFA - 2;
                    *(s16 *)(q - 10) = y;
                } else {
                    s32 k2 = k * 2;
                    if (((aMenuPanelSizes_s)[k2] - ((s8 *)guess_g_MenuPanelScrollTops)[k]) < 7) {
                        continue;
                    }
                    q[-7] = 0x38;
                    y = D_8019EC0E + 1;
                    *(s16 *)(q - 10) = y;
                }
                *((u32 *)ot) = 0x4000000;
                q[-8] = 0x78;
                *((u32 *)(q - 0x10)) = 0x64808080;
                *(s16 *)(q - 6) = 0x4056;
                *(s16 *)(q - 0xC) = ((Unkstruct_8017E93C *)a3p)->unk8 + ((Unkstruct_8017E93C *)a3p)->unkC - 0xD;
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



s32 func_8017EC68(s32 a0, s32 a1) {
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u16 D_8011514A;
    extern s16 D_8011514C[];
    extern s16 D_8011515A;

    extern s16  guess_GetMenuPanelCursorIndex(s16 a0);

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
                sel = (u32)&D_8019F644;
                goto set_sel;
            }
            guess_g_MenuPanel++;
            guess_RequestSound(0x45D, 0);
            return 0;
        }
        if (!lt) {
            D_801A3320 = 1;
            return -1;
        }
        sel = (u32)&D_8019F61C;
        goto set_sel;

    case 4:
        if ((s16)a1 == 0) {
            D_801A3320 = 1;
        }
        if ((s16)a1 != 1) {
            return -1;
        }
        if ((guess_GetGameVarByte(D_801A3324 + 0x62) & 0x20) != 0) {
            goto call_45F;
        }
        D_801A3320 = 2;
        return -1;

    case 5:
        t = (s16)a1;
        if (t == 0) {
            sel = (u32)&D_8019F70C;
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
            sel = (u32)&D_8019F730;
            goto set_sel;
        sel_094:
            if ((guess_GetGameVarByte(0x40) & 0xFF) == 0) {
                goto call_45F;
            }
            sel = (u32)&D_8019F770;
            goto set_sel;
        }
        if ((guess_GetGameVarByte(D_80180858[t]) & 0xFF) == 0) {
            goto call_45F;
        }
        if ((u32)(mode - 0x294) < 0xF0) {
            if ((t == 0xC) || (t == 0x11) || (t == 0x1A)) {
                sel = (u32)&D_8019F7BC;
                goto set_sel;
            }
        }
        if ((u32)(mode - 0xA0) < 0x28) {
            if ((u16)(a1 - 0xA) < 4) {
                sel = (u32)&D_8019F868;
                goto set_sel;
            }
        }
        D_801A3320 = a1 + 1;
        return -1;

    case 6:
        if ((s16)a1 >= 3) {
            if ((guess_GetGameVarByte(0x62) & 0xFF) == 0) {
                sel = (u32)&D_8019F69C;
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
        D_801A3320 = ((r + 1) << 8) | (a1 + 1);
        return -1;

    case 9:
        b = D_801A3454[(s16)a1];
        if ((guess_GetGameVarByte(b + 0x62) & 0x40) == 0) {
            goto call_45F;
        }
        D_801A3320 = b | 0x100;
        D_801A3324 = b;
        D_801A332C = D_8011514A;
        D_801A3330 = D_8011514C[0];
        return -1;

    case 0:
        if (mode == 0x294) {
            if ((s16)a1 < 4) {
                if ((s16)a1 == 3) {
                    D_801A3320 = a1;
                    return -2;
                }
                sel = (u32)&D_8019F528;
                goto set_sel;
            }
        }
        if (mode == 0x3B6) {
            if ((s16)a1 < 5) {
                if ((s16)a1 == 3) {
                    D_801A3320 = a1;
                    return -2;
                }
                sel = (u32)&D_8019F550;
                goto set_sel;
            }
        }
        if ((u32)(mode - 0x44C) < 0x32) {
            if ((s16)a1 == 5) {
                sel = (u32)&D_8019F58C;
            set_sel:
                D_801A3458 = sel;
            call_45F:
                guess_RequestSound(0x45F, 0);
                return 0;
            }
        }
        D_801A3320 = a1;
        if ((s16)a1 == 3) {
            return -2;
        }
        return -1;
    }

    return 0;
}


extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

s16 func_8017F0C4() {

    s32 result;
    s16 idx;

    if ((guess_GetGameVarByte(D_8018085E) & 0xFF) == 0) {
        result = 0;
        goto end;
    }
    idx = guess_GetMenuPanelCursorIndex(1);
    result = (guess_GetGameVarByte(D_80180858[idx]) & 0xFF) == 0;
end:
    return result;
}

void func_8017F124(s32 a0) {
    void (*fn)(void);

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
        fn = D_8019F2C4[((Unkstruct_801202A0 *)a0)->unk2];
    } else {
        fn = D_8019F2E4[((Unkstruct_801202A0 *)a0)->unk2];
    }
    fn();
}

void func_8017F190(a0)
s32 a0;
{
    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C -= 1;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80178B18(a0, &D_8019F498);
            ((Unkstruct_801202A0 *)a0)->unk2 += 1;
        }
    }
}

void func_8017F1FC(s32 param_1) {
    s16 h;
    if (func_801789AC(param_1) != 0) {
        ((void (*)(s32))func_80178D18)(param_1);
        func_801746A4();
        h = (s16)((Unkstruct_801202A0 *)param_1)->unk2;
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk2 = h + 1;
    }
}

#define SHARED_FN func_8017F250
#define SHARED_SLOT D_8018317C
#include "../shared/ov/countdown_unk1C_then_func_800D1724.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017F28C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_8017F294(void) {
        func_8017D440(2, 0);
    }

    void func_8017F2B8(void) {
        func_8017D440(0x2, 0x2);
    }

s32 func_8017F2DC(s32 param_1) {
    s16 x;
    s32 type;
    s16 v;
    s16 idx;
    s32 ret;

    x = func_8017D430();
    ((Unkstruct_801202A0 *)param_1)->unk10A.h = x;
    if (x != 0) {
        type = x >> 8;
        v = (type - 1) * 5 - 1;
        idx = v + (x & 7);
        func_80139A44(D_8019F144[idx], 0);
        ret = 1;
    } else {
        ret = 0;
    }
    return ret;
}


void func_8017F358(s32 a0) {
    D_8019F278 = D_8019F1A4[*(s16 *)(a0 + 0x108)];
}


void func_8017F380(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 != 0) {
        guess_InitModelObject(v0, (int)&D_8019E198);
        guess_StartActorSequence(param_1, &D_8019F034);
        func_80143994(param_1, 0x3000);
        *(unsigned short *)(param_1 + 2) += 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C = 4;
        if ((u32)guess_GetStoryProgress() < 5) {
            ((Unkstruct_801202A0 *)param_1)->unk70 = 1;
        }
    }
}

void func_8017F404(s32 a0) {
    if (((Unkstruct_8017F404 *)a0)->unk1C != 0) {
        ((Unkstruct_8017F404 *)a0)->unk1C -= 1;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80178B18(a0, &D_8019F204);
            ((Unkstruct_8017F404 *)a0)->unk2 += 1;
        }
    }
}

void func_8017F470(s32 a0)
{
    /* RC-12 (cookbook §136d-1): the `$0`-add opaque copy. Without it cse.c's
     * make_regs_eqv promotes the longer-lived copy `mode` to canonical and
     * canon_reg rewrites the compare, giving `slti $v0,$a1,0xD` where the
     * target reads the source register: `slti $v0,$v0,0xD`. */
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus9) wall:cse-copy-merge
    s16 sVar1;
    s32 result;
    s32 cnt;
    s32 mode;

    sVar1 = (s16)func_801789AC(a0);
    if (sVar1 == 1) {
        goto case1;
    }
    if (sVar1 < 2) {
        goto end;
    }
    if (sVar1 == 2) {
        goto case2;
    }
    if (sVar1 == 3) {
        goto case3;
    }
    goto end;

case1:
    func_80178CBC(a0, (s32)D_8019F234);
    result = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
    goto store;

case2:
    if (((Unkstruct_801202A0 *)a0)->extD.kSC01_008_8017F124.unk108 == 0) {
        mode = guess_GetGameVarByte(0xDF) & 0xFF;
        cnt = mode + 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_008_8017F124.unk108 = cnt;
        mode = cnt + zr;
        if (cnt >= 0xD) {
            mode = 0;
        }
        func_800291A0(0xDF, mode & 0xFF);
    }
    func_80178CBC(a0, (s32)D_8019F264);
    result = 4;
    goto store;

case3:
    func_80178CBC(a0, (s32)D_8019F284);
    result = 5;

store:
    ((Unkstruct_801202A0 *)a0)->unk2 = result;
end:
    return;
}

void func_8017F560(s32 a0)
{

    if (func_801789AC(a0) != 0) {
        if (*(s16 *)(a0 + 0x10A) == 0) {
            func_80178CBC(a0, (s32)&D_8019F2A4);
            *(s16 *)(a0 + 2) = 2;
        } else {
            func_8017D440(2, 2);
            func_80178CBC(a0, (s32)&D_8019F23C);
        }
    }
}

void func_8017F5D4(s32 a0)
{

    if (func_801789AC(a0) != 0) {
        func_80178CBC(a0, (s32)&D_8019F2A4);
        *(s16 *)(a0 + 0x2) = 2;
    }
}

void func_8017F61C(s32 param_1) {
    if (func_801789AC(param_1) != 0) {
        ((void (*)(s32))func_80178D18)(param_1);
        func_801746A4();
        *(s32 *)(param_1 + 0x1C) = 0x10;
        *(s16 *)(param_1 + 2) = 6;
    }
}

#define SHARED_FN func_8017F66C
#define SHARED_SLOT D_8018317C
#include "../shared/ov/countdown_unk1C_then_func_800D1724.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017F6A8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    s32 func_8017F6B0(void) {
        return (u32)(engData_801A578C ^ 1) != 0;
    }

s32 func_8017F6C8(s32 param_1) {
    s16 x;
    s32 type;
    s16 v;
    s16 idx;
    s32 ret;

    x = func_8017D430();
    ((Unkstruct_801202A0 *)param_1)->unk10A.h = x;
    if (x != 0) {
        type = x >> 8;
        v = (type - 1) * 5 - 1;
        idx = v + (x & 7);
        func_80139A44(D_8019F144[idx], 0);
        ret = 1;
    } else {
        ret = 0;
    }
    return ret;
}






