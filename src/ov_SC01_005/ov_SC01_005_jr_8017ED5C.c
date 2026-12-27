#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_005.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel

#include "common.h"

/* func_8017ED5C  (ov_SC01_005 / ov_SC01_005_jr_8017C340, 147 ins)  -- MATCH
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
 * `D_801BB948[idx][0]` through the gas symbol macro, and `[1]` through a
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
#include "../shared/ov/func_8017ED5C__d800c6d0.h"


/* func_8017EFA8 — HUD "gauge box" primitive emitter (203 ins, frame 0x28).
 *
 * STATUS: MATCH (203/203 ins) — verified
 *   .venv/bin/python tools/match_one.py func_8017EFA8 \
 *       --c scratch:s8/ov_SC01_005/func_8017EFA8.c \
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
 *   - prototype at TU:3472 is `extern s32 *func_8017EFA8(s32*,void*,s32,void*,s32)`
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
 *   - D_80115138 / guess_g_MenuPanelScrollTops / D_801BB61E / D_801BB632 / guess_g_FrontOrderingTablesOrg have no
 *     other declaration in this TU; guess_g_MenuPanelScrollTops matches ov_SC03_099's spelling.
 *   - guess_g_FrontOrderingTablesOrg keeps its function-local typedef + extern (twin's shape), so
 *     it cannot collide at file scope.
 */

extern u8  guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern u8  guess_g_MenuPanelSizes[]; extern s8 aMenuPanelSizes_s[] __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

s32 *func_8017EFA8(s32 *ot, void *a1p, s32 idx, void *a3p, s32 tag) {
   /* 0x14 stride */
    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables

    u16 *pb;
    u16 *p;
    s32  c;
    register s32 tv __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
    s32  idx2;
    s16  t;
    register u32 c0 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority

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
            __asm__ volatile("" :: "r"(pb), "r"(pb), "r"(pb), "r"(pb), "r"(pb));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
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
                    y = D_801BB61E - 2;
                } else {
                    s32 k2 = k * 2;
                    if (((aMenuPanelSizes_s)[k2] - ((s8 *)guess_g_MenuPanelScrollTops)[k]) < 7) {
                        continue;
                    }
                    q[-7] = 0x38;
                    y = D_801BB632 + 1;
                }
                *(s16 *)(q - 10) = y;
                __asm__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
                *((u32 *)ot) = 0x4000000;
                q[-8] = 0x78;
                *((u32 *)(q - 0x10)) = 0x64808080;
                *(s16 *)(q - 6) = 0x4056;
                *(s16 *)(q - 0xC) = ((s32 *)a3p)[2] + ((s32 *)a3p)[3] - 0xD;
                *(s16 *)(q - 4) = eight;
                *(s16 *)(q - 2) = eight;
                *((u32 *)ot) = ((*(u32 *)ot) & mhi) | (LOWU(aFrontOrderingTables[*pb2].unk4.v0.org[2]) & m24);
                {
                    register u32 *op __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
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



s32 func_8017F2D4(s32 a0, s32 a1) {
    extern u16 D_8011514A;
    extern s16 D_8011514C[];
    extern s16 D_8011515A;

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
                sel = (u32)&D_801C3BA8;
                goto set_sel;
            }
            guess_g_MenuPanel++;
            guess_RequestSound(0x45D, 0);
            return 0;
        }
        if (!lt) {
            D_801CD870 = 1;
            return -1;
        }
        sel = (u32)&D_801C3B80;
        goto set_sel;

    case 4:
        if ((s16)a1 == 0) {
            D_801CD870 = 1;
        }
        if ((s16)a1 != 1) {
            return -1;
        }
        if ((guess_GetGameVarByte(D_801CD874 + 0x62) & 0x20) != 0) {
            goto call_45F;
        }
        D_801CD870 = 2;
        return -1;

    case 5:
        t = (s16)a1;
        if (t == 0) {
            sel = (u32)&D_801C3C70;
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
            sel = (u32)&D_801C3C94;
            goto set_sel;
        sel_094:
            if ((guess_GetGameVarByte(0x40) & 0xFF) == 0) {
                goto call_45F;
            }
            sel = (u32)&D_801C3CD4;
            goto set_sel;
        }
        if ((guess_GetGameVarByte(engData_8017FCD0[t]) & 0xFF) == 0) {
            goto call_45F;
        }
        if ((u32)(mode - 0x294) < 0xF0) {
            if ((t == 0xC) || (t == 0x11) || (t == 0x1A)) {
                sel = (u32)&D_801C3D20;
                goto set_sel;
            }
        }
        if ((u32)(mode - 0xA0) < 0x28) {
            if ((u16)(a1 - 0xA) < 4) {
                sel = (u32)&D_801C3DCC;
                goto set_sel;
            }
        }
        D_801CD870 = a1 + 1;
        return -1;

    case 6:
        if ((s16)a1 >= 3) {
            if ((guess_GetGameVarByte(0x62) & 0xFF) == 0) {
                sel = (u32)&D_801C3C00;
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
        D_801CD870 = ((r + 1) << 8) | (a1 + 1);
        return -1;

    case 9:
        b = D_801CD9A4[(s16)a1];
        if ((guess_GetGameVarByte(b + 0x62) & 0x40) == 0) {
            goto call_45F;
        }
        D_801CD870 = b | 0x100;
        D_801CD874 = b;
        D_801CD87C = D_8011514A;
        D_801CD880 = D_8011514C[0];
        return -1;

    case 0:
        if (mode == 0x294) {
            if ((s16)a1 < 4) {
                if ((s16)a1 == 3) {
                    D_801CD870 = a1;
                    return -2;
                }
                sel = (u32)&D_801C3A8C;
                goto set_sel;
            }
        }
        if (mode == 0x3B6) {
            if ((s16)a1 < 5) {
                if ((s16)a1 == 3) {
                    D_801CD870 = a1;
                    return -2;
                }
                sel = (u32)&D_801C3AB4;
                goto set_sel;
            }
        }
        if ((u32)(mode - 0x44C) < 0x32) {
            if ((s16)a1 == 5) {
                sel = (u32)&D_801C3AF0;
            set_sel:
                D_801CD9A8 = sel;
            call_45F:
                guess_RequestSound(0x45F, 0);
                return 0;
            }
        }
        D_801CD870 = a1;
        if ((s16)a1 == 3) {
            return -2;
        }
        return -1;
    }

    return 0;
}


s32 func_8017F730(void) {

    if ((guess_GetGameVarByte(D_8018347E) & 0xFF) != 0) {
        return (guess_GetGameVarByte(engData_8017FCD0[guess_GetMenuPanelCursorIndex(1)]) & 0xFF) == 0;
    }
    return 0;
}


extern B16_SC01_005_8017ED5C D_800A5E88, D_800A5E98, D_800A5EA8;

s32 func_8017F790(s32 a0) {
    u8 c;

    if (((Unkstruct_801202A0 *)a0)->unkFE.h != 0) goto L818;
    c = D_801BBA7F[((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk100];
    if (c >= 0x2C) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 1;
        goto L818;
    }
    if (func_8017D9F4(c) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 1;
        if (((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk100 == 0x1C && (guess_GetGameVarByte(0x7E) & 0x20)) {
            func_800D0C48(1);
        }
    }
L818:
    if (((Unkstruct_801202A0 *)a0)->unk10A.h < 0x31) goto L874;
    {
        u16 n = CAST_SIGN(u16, a0, 0x106) + 0x10;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = n;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = n;
        if ((s16)n >= 0x100) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = 0xFF;
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = 0xFF;
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.h = CAST_SIGN(u16, a0, 0x10A) - 3;
        return 0;
    }
L874:
    if (((Unkstruct_801202A0 *)a0)->unkFE.h == 0) return 0;
    func_8013C938();
    {
        struct S8012C658 sp;
        s32 f18v;
        sp.unk6.s = 0x1ED;
        f18v = CAST_SIGN(u16, a0, 0x100);
        sp.unkA.s = 0;
        sp.unkC.s = 0;
        sp.unkE.s = 0;
        sp.unk10 = 0;
        sp.unk0.s = 0;
        sp.unk2.s = -0x400;
        sp.unk4.s = 0;
        sp.unk8.s = f18v;
        ((Unkstruct_801202A0 *)a0)->unkD4.val = func_8012C51C(&sp, a0);
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk104 = 0;
    D_801CE030 = D_800A5E88;
    D_801CE040 = D_800A5E98;
    D_801CE050 = D_800A5EA8;
    func_80028394(0, 0, 0x14, 0x13);
    func_80028428(0, 0x96, 0x96, 0xAA);
    func_80028394(1, 0, 0xA, 0x14);
    func_80028428(1, 0x66, 0x66, 0x66);
    func_80028394(2, 0, -0xA, 0);
    func_80028428(2, 0x4D, 0x33, 0x80);
    return 1;
}



extern B16_SC01_005_8017ED5C D_800A5E88, D_800A5E98, D_800A5EA8;

s32 func_8017F9F8(s32 a0in) {
    s32 a0;
    B16_SC01_005_8017ED5C *d;

    a0 = a0in;
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unkD4.val + 0xFC) = 0;
    if (((Unkstruct_801202A0 *)a0)->unkFE.h == 0 && KR_AS(s32, func_8017D9A0)((void *)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 1;
    }
    if (((Unkstruct_801202A0 *)a0)->unk10A.h >= 0x31) {
        u16 n = CAST_SIGN(u16, a0, 0x106) + 0x10;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = n;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = n;
        if ((s16)n >= 0x100) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = 0xFF;
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = 0xFF;
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.h -= 3;
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.h == 0) {
        return 0;
    }
    func_8013C964();
    d = &D_800A5E88;
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unkD4.val + 0x108) = 2;
    d[0] = D_801CE030;
    d[1] = D_801CE040;
    d[2] = D_801CE050;
    guess_SetFlatLightOrDefault(0, d);
    guess_SetFlatLightOrDefault(1, d + 1);
    guess_SetFlatLightOrDefault(2, d + 2);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk100 != 0x1C) {
        return 1;
    }
    if (guess_GetGameVarByte(0x7E) & 0x20) {
        ((s32 (*)(s32))func_8001AAA0)(0x3D);
        func_8001B710();
    }
    return 1;
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017FBCC(s32 arg0) {
    s32 addr;
    s32 v0;
    s32 v1;
    s32 t108;
    s32 pad[6];

    addr = (s32)&guess_g_PlayerActor;
    v0 = *(s16 *)(arg0 + 0x10A);
    if (v0 != 0) {
        register s32 zr __asm__("$0");  // !FAKE: pin $0 — REFUSED two zero-register pins in one body (P36 rung B tus10) wall:combine-copy-merge
        v1 = v0 + zr;
        v0 = v1 - 1;
        *(s16 *)(arg0 + 0x10A) = v0;
        v1 = (v0 << 0x10) >> 0x10;
        if (v1 >= 0x40) {
            v1 = *(s16 *)(arg0 + 0x108);
            {
                register s32 zr2 __asm__("$0");  // !FAKE: pin $0 — REFUSED two zero-register pins in one body (P36 rung B tus10) wall:combine-copy-merge
                t108 = v1 + zr2;
            }
            v0 = 0xFF;
            if (v1 != v0) {
                v0 = t108 + 0x11;
                *(s16 *)(arg0 + 0x108) = v0;
                if (((v0 << 0x10) >> 0x10) >= 0x100) {
                    v0 = 0xFF;
                    *(s16 *)(arg0 + 0x108) = v0;
                }
            } else {
                v0 = *(u16 *)(arg0 + 0x106);
                v0 += 0x11;
                *(u16 *)(arg0 + 0x106) = v0;
                if (((v0 << 0x10) >> 0x10) >= 0x100) {
                    *(u16 *)(arg0 + 0x106) = 0xFF;
                }
            }
        } else if (v1 < 0x20) {
            v0 = *(s16 *)(arg0 + 0x106);
            if (v0 != 0) {
                register s32 zr3 __asm__("$0");  // !FAKE: pin $0 — REFUSED two zero-register pins in one body (P36 rung B tus10) wall:combine-copy-merge
                v1 = v0 + zr3;
                v0 = v1 - 0x11;
                *(s16 *)(arg0 + 0x106) = v0;
                if ((v0 << 0x10) < 0) {
                    *(s16 *)(arg0 + 0x106) = 0;
                }
            } else {
                v0 = *(u16 *)(arg0 + 0x108);
                v0 -= 0x11;
                *(u16 *)(arg0 + 0x108) = v0;
                if ((v0 << 0x10) < 0) {
                    *(u16 *)(arg0 + 0x108) = 0;
                }
            }
        } else if (v1 == 0x30) {
            func_8014BB24(addr, 0x3E7, 1);
            func_8014B944(addr, 0x1000000, 1);
            func_8014B00C(8);
            func_80029344();
            func_8014BD24(addr, 0x3E7);
        }
        func_8017FD50(arg0);
        if ((*(s16 *)(arg0 + 0x10A) == 0) && (func_801621CC(8) != 0)) {
            func_801622C4();
        }
    }
}

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables

void func_8017FD50(s32 param_1) {
    volatile u16 *pbh;
    u32 *p;
    u32 *r;
    u8 c1, c2;

    pbh = &aD800B9A02;
    p = (u32 *)func_80010A08(0x34);

    ((PTag_8017FD50 *)p)->b.len = 1;
    p[1] = 0xE1000015;
    ((PTag_8017FD50 *)p)->b.addr = ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    p += 2;
    ((PG4_8017FD50 *)p)->tag = 0x08000000;
    ((PG4_8017FD50 *)p)->code = 0x3A;
    c1 = *(u8 *)(param_1 + 0x108);
    ((PG4_8017FD50 *)p)->b1 = c1;
    ((PG4_8017FD50 *)p)->b0 = c1;
    ((PG4_8017FD50 *)p)->g1 = c1;
    ((PG4_8017FD50 *)p)->g0 = c1;
    ((PG4_8017FD50 *)p)->r1 = c1;
    ((PG4_8017FD50 *)p)->r0 = c1;
    c2 = *(u8 *)(param_1 + 0x106);
    ((PG4_8017FD50 *)p)->x2 = -160;
    ((PG4_8017FD50 *)p)->x0 = -160;
    ((PG4_8017FD50 *)p)->x3 = 160;
    ((PG4_8017FD50 *)p)->x1 = 160;
    ((PG4_8017FD50 *)p)->y1 = -120;
    ((PG4_8017FD50 *)p)->y0 = -120;
    ((PG4_8017FD50 *)p)->b3 = c2;
    ((PG4_8017FD50 *)p)->b2 = c2;
    ((PG4_8017FD50 *)p)->g3 = c2;
    ((PG4_8017FD50 *)p)->g2 = c2;
    ((PG4_8017FD50 *)p)->r3 = c2;
    ((PG4_8017FD50 *)p)->r2 = c2;
    ((PG4_8017FD50 *)p)->y3 = 120;
    ((PG4_8017FD50 *)p)->y2 = 120;

    ((PTag_8017FD50 *)p)->b.addr = ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    r = p + 9;
    p = r;
    ((PTag_8017FD50 *)r)->b.len = 1;
    r[1] = 0xE1000240;
    ((PTag_8017FD50 *)r)->b.addr = ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)r;
}


void func_8017FF74(s32 a0)
{
    
    s16 field_70;
    void *func_ptr;
    
    field_70 = ((Unkstruct_801202A0 *)a0)->unk70;
    
    if (field_70 == 1) goto case_1;
    if (field_70 < 2) goto case_default;
    if (field_70 == 2) goto case_2;
    
case_default:
    func_ptr = D_801BBCAC[((Unkstruct_801202A0 *)a0)->unk2];
    goto end;
    
case_1:
    func_ptr = D_801BBCC0[((Unkstruct_801202A0 *)a0)->unk2];
    goto end;
    
case_2:
    func_ptr = D_801BBCD4[((Unkstruct_801202A0 *)a0)->unk2];
    
end:
    ((void (*)(void))func_ptr)();
}



void func_80180010(s32 param_1)
{

    func_8017FD50(param_1);
    if (*(s32 *)(param_1 + 0x1C) != 0) {
        (*(s32 *)(param_1 + 0x1C))--;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80029514(10);
            guess_SetGameFlag(0x125, 0);
            guess_SetGameFlag(0x126, 0);
            guess_SetGameFlag(0x127, 0);
            guess_SetGameFlag(0x128, 0);
            *(u16 *)(param_1 + 0xDE) = 0;
            *(u16 *)(param_1 + 0xDC) = 0;
            func_80178B18(param_1, D_801BBE98);
            *(s32 *)(param_1 + 0x1C) = 0;
            *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
        }
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32);

void func_801800C0(s32 arg0)
{
    s32 s1v;
    s32 v0;
    s16 var;
    s16 var2;
    u16 u0;
    Vec3s sp; // unused

    *(s32*)(arg0 + 0x1c) += 1;
    var = *(s16*)(arg0 + 0x10a);
    if (var != 0) {
        var = var - 1;
        *(s16*)(arg0 + 0x10a) = var;
        if ((var * 0x10000 >> 16) < 0x40) {
            var2 = *(s16*)(arg0 + 0x106);
            if (var2 != 0) {
                var2 = var2 - 8;
                *(s16*)(arg0 + 0x106) = var2;
                if (var2 * 0x10000 < 0) {
                    *(u16*)(arg0 + 0x106) = 0;
                }
            } else {
                u0 = *(u16*)(arg0 + 0x108) - 8;
                *(u16*)(arg0 + 0x108) = u0;
                if ((s16)u0 < 0) {
                    *(u16*)(arg0 + 0x108) = 0;
                }
            }
        }
        func_8017FD50(arg0);
        v0 = 1;
    } else {
        v0 = 0;
    }
    if (v0 == 0 && (func_800149E0(0) & 0x800) != 0 && func_800CF8B4() != 0) {
        if (*(s32*)(arg0 + 0x1c) == 0x8e) {
            guess_g_PlayerModelPtr->head.unk10.w.unk10.u = 0;
        }
        *(u16*)(arg0 + 2) += 2;
        func_80029514(2);
        ((void (*)(u8*))func_800D1724)(D_80185E80);
        return;
    }
    if (guess_TestGameFlag(0x125) & 0xFF) {
        guess_SetGameFlag(0x125, 0);
        func_80172F9C();
    }
    if (guess_TestGameFlag(0x129) & 0xFF) {
        guess_SetGameFlag(0x129, 0);
        guess_SetGameFlag(0x126, 0);
        sp.x = 0x20;
        sp.y = 0;
        sp.z = -0x80;
        ((void (*)(void*, void*))func_80171B10)(&guess_g_PlayerActor, &sp);
    }
    if (!(guess_TestGameFlag(0x126) & 0xFF)) goto block_126;
    switch (*(s16*)(arg0 + 0xdc)) {
    case 0:
        s1v = 0xe00;
        break;
    case 1:
        s1v = 0x180;
        break;
    case 2:
        s1v = 0xfc0;
        break;
    case 3:
        s1v = -1;
        guess_SetGameFlag(0x126, 0);
        break;
    }
    if ((s16)s1v > 0) {
        u0 = *(u16*)(arg0 + 0xde) + 1;
        *(u16*)(arg0 + 0xde) = u0;
        if ((u0 * 0x10000 >> 16) >= 0x10) {
            *(u16*)(arg0 + 0xde) = 0;
            *(u16*)(arg0 + 0xdc) += 1;
        }
        func_80172B14(s1v);
    }
block_126:
    if (guess_TestGameFlag(0x127) & 0xFF) {
        guess_SetGameFlag(0x127, 0);
        func_80172EFC();
    }
    if (guess_TestGameFlag(0x128) & 0xFF) {
        guess_SetGameFlag(0x128, 0);
        func_80182324();
    }
    if (func_801789AC(arg0) != 0) {
        ((void (*)(s32))func_80178D18)(arg0);
        func_801746A4();
        *(s32*)(arg0 + 0x1c) = 0x10;
        *(u16*)(arg0 + 2) += 1;
    }
}

void func_801803AC(s32 arg0) {
    if ((*(s32 *)(arg0 + 0x1c) -= 1) == -1) {
        func_80029514(2);
        ((void (*)(u8 *))func_800D1724)(D_80185E5C);
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_801803F0(s32 arg0) {
    if ((*(s32 *)(arg0 + 0x1c) += 1) == 0x8e) {
        guess_g_PlayerModelPtr->head.unk10.w.unk10.u = 0;
    }
}


void func_8018041C(s32 param_1)
{

    func_8017FD50(param_1);
    if (*(s32 *)(param_1 + 0x1C) != 0) {
        (*(s32 *)(param_1 + 0x1C))--;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80178B18(param_1, D_801BC348);
            *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
        }
    }
}

void func_8018048C(s32 a0)
{
    s16 var;
    s16 var2;
    u16 u0;
    s32 v0;

    var = *(s16 *)(a0 + 0x10a);
    if (var != 0) {
        var -= 1;
        *(s16 *)(a0 + 0x10a) = var;
        if ((var * 0x10000 >> 16) < 0x40) {
            var2 = *(s16 *)(a0 + 0x106);
            if (var2 != 0) {
                var2 -= 8;
                *(s16 *)(a0 + 0x106) = var2;
                if (var2 * 0x10000 < 0) {
                    *(u16 *)(a0 + 0x106) = 0;
                }
            } else {
                u0 = *(u16 *)(a0 + 0x108) - 8;
                *(u16 *)(a0 + 0x108) = u0;
                if ((s16)u0 < 0) {
                    *(u16 *)(a0 + 0x108) = 0;
                }
            }
        }
        func_8017FD50(a0);
    }
    v0 = func_801789AC(a0);
    if (v0 != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        func_801746A4();
        *(s32 *)(a0 + 0x1c) = 0x10;
        *(u16 *)(a0 + 2) += 1;
    }
}

#define SHARED_FN func_80180564
#define SHARED_SLOT D_80185E38
#include "../shared/ov/countdown_unk1C_then_func_800D1724.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_801805A0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_801805A8(void) {
        ((void (*)(s32, s32))func_8017DAAC)(0x3, 0);
    }

void func_801805CC(void) {
    func_8017DAAC(0x3, 0x2);
}

    void func_801805F0(void) {
        ((void (*)(s32, s32))func_8017DAAC)(0x4, 0);
    }


s32 func_80180614(s32 a0) {
    if (CAST_SIGN(s16, a0, 0x10A) != 0) {
        u16 next = CAST_SIGN(u16, a0, 0x106) - 0x10;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = next;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = next;
        if ((s16)next < 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = 0;
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.h = (u16)((Unkstruct_801202A0 *)a0)->unk10A.h - 3;
        return 0;
    }
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unkD4.val + 0xFC) = 1;
    return 1;
}

s32 func_80180674(s32 a0) {
    s16 v = ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk104;
    if (v != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk104 = 0;
        guess_RequestSound(0x45F, 0);
    }
    return v;
}


s32 func_801806B8(s32 a0) {
    if (CAST_SIGN(s16, a0, 0x10A) != 0) {
        u16 next = CAST_SIGN(u16, a0, 0x106) - 0x10;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = next;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = next;
        if ((s16)next < 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = 0;
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.h = (u16)((Unkstruct_801202A0 *)a0)->unk10A.h - 3;
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk100 = 0;
    return 1;
}


#include "../shared/ov/func_80180710__d000df43.h"

s32 func_80180734(s32 a0) {
    if ((s16) func_8017DA9C() < 0x100) {
        return 1;
    }
    *(u16 *)(a0 + 0x100) = func_8017DA9C() & 0xFF;
    return 0;
}

s32 func_8018078C(s32 a0) {
    s16 v1;

    v1 = func_8017DA9C();
    if (v1 != 0) {
        *(s16 *)(*(s32 *)(a0 + 0xD4) + 0x108) = v1 - 1;
        return 0;
    }
    return 1;
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

#define SHARED_FN func_801807D8
#include "../shared/ov/cls_96285e577515.h"
#undef SHARED_FN


#include "../shared/ov/func_801807E8__e97c73bd.h"


#define SHARED_FN func_80180800
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80180808(s32 a0) {
    s32 p0;
    s32 v1;
    s32 s0;
    s32 addr;

    p0 = guess_AllocModelObject();
    *(s32 *)(a0 + 0x20) = p0;
    addr = (s32)&guess_g_PlayerActor;
    if (p0 != 0) {
        func_8001C2C4(p0);
        v1 = guess_GetStoryProgress();
        if (v1 >= 5 && v1 != 0x294) goto skip;
        if (v1 < 5) goto armA;
        goto armB;
    armA:
        *(s16 *)(a0 + 0x70) = 1;
        goto common;
    armB:
        *(s16 *)(a0 + 0x70) = 2;
        s0 = 0xAC8 - D_80078E92;
        func_8014BB24(addr, 0x3E7, 1);
        func_8014B944(addr, 0x1000000, 1);
        func_8014B034(s0);
        func_80029344();
        func_8014BD24(addr, 0x3E7);
    common:
        *(s16 *)(a0 + 0x10A) = 0x60;
        *(s16 *)(a0 + 0x106) = 0xFF;
        *(s16 *)(a0 + 0x108) = 0xFF;
        func_8017FD50(a0);
    skip:
        *(u16 *)(a0 + 2) += 1;
    }
}

void func_80180908(a0)
s32 a0;
{
    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C -= 1;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80178B18(a0, &D_801BBC4C);
            ((Unkstruct_801202A0 *)a0)->unk2 += 1;
        }
    }
}

void func_80180974(s32 a0)
{
    s32 v0;

    if (*(s16 *)(a0 + 0x100) == 0) {
        ((void (*)())func_8017FBCC)();
    } else {
        func_8017FD50(a0);
    }
    v0 = func_801789AC(a0);
    if (v0 != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        func_801746A4();
        *(s32 *)(a0 + 0x1c) = 0x10;
        *(u16 *)(a0 + 2) = *(u16 *)(a0 + 2) + 1;
    }
}

#define SHARED_FN func_801809F4
#define SHARED_SLOT D_80185E38
#include "../shared/ov/countdown_unk1C_then_func_800D1724.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80180A30
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80180A38(s32 a0)
{
    struct S8012C658 sp;

    sp.unk6.s = 0x1D9;
    sp.unkC.s = 0x800;
    sp.unk2.s = -0x82;
    sp.unkA.s = 0;
    sp.unk8.s = 0;
    sp.unk10 = 0;
    sp.unkE.s = 0;
    sp.unk0.s = 0;
    sp.unk4.s = -0x140;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012C51C(&sp, a0);

    sp.unk6.s = 0x1DA;
    sp.unk4.s = -0x180;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = func_8012C51C(&sp, a0);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = 0x88;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = 0x60;
}

    s32 func_80180AD0(void) {
        return (u32)(engData_801A578C ^ 1) != 0;
    }




void func_80180AE8(param_1)
s32 param_1;
{
    *(u16 *)(*(s32 *)(param_1 + 0xd0) + 0x2) += 1;
}


#include "../shared/ov/func_80180B04__ff05b638.h"


#include "../shared/ov/func_80180B14__7ab3d5f0.h"


void func_80180B24(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0xd0) + 0xfc) = 1;
    }


void func_80180B34(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0xd0) + 0xfc) = 2;
    }

#define SHARED_FN func_80180B44
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN

#define SHARED_FN func_80180B64
#define SHARED_SLOT D_801BC7A4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180BA0
#define SHARED_SLOT D_801BC7B4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_80180BDC(Unkstruct_801202A0 *a0) {
    s16 *p;
    s32 v;

    p = a0->unkCC.p;
    if (p == 0) {
        return 0;
    }
    if (a0->unk1C == 0) {
        v = *p++;
        if (v == 0) {
            /* §263: the target's `jal func_8012B200` delay slot is a bare `nop`,
             * with NO `addu $a0,$s1,$zero` anywhere on this path -- the call takes
             * NO argument here. Spelled through a cast so the fleet-wide
             * `func_8012B200(u8 *)` prototype stays untouched (house idiom, cf.
             * `((void (*)(void))guess_ApplyAccelAndVelocity)();` in src/shared/engine_core.h). */
            ((void (*)(void))func_8012B200)();
            return 0;
        }
        a0->unk1C = v;
        ((Unkstruct_8001C9D0 *)a0->unk20.val)->head.unk10.w.unk12.u = *(u16 *)p;
        p++;
        *(s16 *)((u8 *)a0 + 0xE6) = *(u16 *)p;
        p++;
        guess_UpdateActorModelMatrix(a0);
        a0->unkCC.val = (s32)p;
    }
    /* LOAD-BEARING zero-byte fence (§5a / §34 toolkit) -- do not delete.
     * Without it reorg's `fill_eager_delay_slots` steals this join block's head
     * insn (`addu $a0,$s1,$zero`, the guess_SetVelocityXZFromLocal arg copy sched1 hoisted here,
     * §193-D/§201-C) into the `bnez` delay slot above and redirects the branch
     * past the now-redundant `lw $v0,0x1C($s1)` -- 2 mismatches (branch offset
     * 0x16 vs 0x14 + a stolen slot the target leaves `nop`). An ASM_INPUT insn at
     * the head of the thread makes reorg.c `stop_search_p` halt the filler. */
    __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:dbr-delay-fill
    a0->unk1C -= 1;
    guess_SetVelocityXZFromLocal(a0, (u8 *)a0 + 0xDC);
    guess_ApplyAccelAndVelocity(a0);
    return 1;
}


#include "common.h"

void func_80180C98(s32 param_1) {
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 != 0) {
        guess_InitModelObject(v0, (s32)&D_801C6B18);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0;
        guess_StartActorSequence(param_1, &D_801BC4A0);
        func_80143994(param_1, 0x3000);
        ((Unkstruct_801202A0 *)param_1)->unk1C = 1;
        ((Unkstruct_801202A0 *)param_1)->unk2 = (s16)((Unkstruct_801202A0 *)param_1)->unk2 + 1;
    }
}


#include "common.h"

void func_80180D10(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = D_801BC6C8;
        ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
    }
}


#include "common.h"

#include "../shared/ov/func_80180D48__2a146fff.h"

void func_80180D9C(s32 a0) {
    s16 temp;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0) {
        return;
    }
    temp = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (temp == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 8;
        return;
    }
    temp = temp - 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC78C[((Unkstruct_801202A0 *)a0)->unkFC.h]);
    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
}

void func_80180E24(s32 param_1)
{
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 != 0) {
        guess_InitModelObject(v0, (s32)D_801C97C0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0;
        guess_StartActorSequence(param_1, D_801BC578);
        func_80143994(param_1, 0x3000);
        ((Unkstruct_801202A0 *)param_1)->unk1C = 1;
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
    }
}

void func_80180E9C(void *arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->unk1C) {
        ((Unkstruct_801202A0 *)arg0)->unk1C -= 1;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unkCC.val = &D_801BC718;
        ((Unkstruct_801202A0 *)arg0)->unk2 += 1;
    }
}

#define SHARED_FN func_80180ED4
#define SHARED_SLOT D_801BC5E0
#include "../shared/ov/start_sequence_func_80180BDC.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180F28(s32 a0) {
    s16 temp;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0) {
        return;
    }
    temp = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (temp == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 8;
        return;
    }
    temp = temp - 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC798[((Unkstruct_801202A0 *)a0)->unkFC.h]);
    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
}


void func_80180FB0(s32 param_1)
{
    s32 v1;

    guess_StartActorSequence(param_1, D_801BC578);
    v1 = CAST_SIGN(u16, param_1, 2);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801BC764;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2 = v1 + 1;
}

void func_80180FFC(s32 a0) {
    s32 v0;
    v0 = func_80180BDC(a0);
    if ((v0 << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, &D_801BC5F8);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x28;
    CAST_SIGN(u16, a0, 2) += 1;
}

void func_80181054(s32 a0) {
    s32 v0;
    v0 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = v0;
    if (v0 == -1) {
        guess_StartActorSequence(a0, &D_801BC680);
        CAST_SIGN(u16, a0, 2) += 1;
    }
}


#include "../shared/ov/func_801810AC__274a42ec.h"

void func_80181100(s32 a0) {
    s16 temp;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0) {
        return;
    }
    temp = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (temp == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 8;
        return;
    }
    temp = temp - 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC798[((Unkstruct_801202A0 *)a0)->unkFC.h]);
    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
}

void func_80181188(s32 param_1)
{
    s32 v1;

    guess_StartActorSequence(param_1, D_801BC578);
    v1 = CAST_SIGN(u16, param_1, 2);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801BC778;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2 = v1 + 1;
}

#define SHARED_FN func_801811D4
#define SHARED_SLOT D_801BC5E0
#include "../shared/ov/start_sequence_func_80180BDC.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181228(a0)
s32 a0;
{
    s16 temp;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0) {
        return;
    }
    temp = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    if (temp == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 8;
        return;
    }
    temp = temp - 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC798[((Unkstruct_801202A0 *)a0)->unkFC.h]);
    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
}


#include "common.h"

void func_801812B0(s32 a0) {
    s16 rect[4];
    s32 p0;
    s32 p1;
    u8 *bp;
    u16 *wp;
    s16 n;
    u8 c;
    u8 t;

    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        if ((((Unkstruct_801202A0 *)a0)->unk20.p = guess_AllocModelObject()) == 0) {
            return;
        }
        n = (CAST_SIGN(u16, a0, 0x70) -= 1);
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_801C339C[n]);
        ((Unkstruct_801202A0 *)a0)->unk10A.h = guess_GetGameVarByte(((Unkstruct_801202A0 *)a0)->unk70 + 0x63) & 0x20;
        *(u8 **)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801CD9C0;
        func_8018203C(a0, ((Unkstruct_801202A0 *)a0)->unk10A.h != 0);
        guess_StartActorSequence(a0, D_801CDA10);
        func_801820F8(a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    }

    if (((Unkstruct_801202A0 *)a0)->unkD8.val == 0) {
        p0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
        ((Unkstruct_801202A0 *)a0)->unkD8.val = p0;
        if (p0 == 0) {
            return;
        }
        func_8001CBDC(p0, (s32)D_801C39E0, 0x3E0, 0x100);
        ((Unkstruct_800B5BD8 *)p0)->head.unk24.b.unk27.u = 0x8C;
        CAST_ALIAS(s16, p0, 0x8) = -1;
        ((Unkstruct_800B5BD8 *)p0)->head.unk8.w.unkA.u = 0x59;
    }

    if (((Unkstruct_801202A0 *)a0)->unk10A.h == 0) {
        if (((Unkstruct_801202A0 *)a0)->unkD0.val == 0) {
            if ((((Unkstruct_801202A0 *)a0)->unkD0.val = guess_AllocModelObject()) == 0) {
                return;
            }
            p1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
            func_8001C810(p1, (s32)D_801B91B4);
            func_8001C1E4(p1, ((Unkstruct_801202A0 *)a0)->unk20.p);
            ((Unkstruct_8001C9D0 *)p1)->head.unk2C.u |= 0x10;
            CAST_WIDTH(u32, p1, 0x4) |= 0x70000000;
            ((Unkstruct_8001C9D0 *)p1)->head.unk8.w.unkA.u = 0;
            CAST_ALIAS(s16, p1, 0xC) = -8;
        }
        if (((Unkstruct_801202A0 *)a0)->unkD4.p == 0) {
            p0 = guess_AllocModelObject();
            ((Unkstruct_801202A0 *)a0)->unkD4.p = p0;
            if (p0 == 0) {
                return;
            }
            func_8001C810(p0, (s32)D_801B9C74);
            func_8001C1E4(p0, ((Unkstruct_801202A0 *)a0)->unk20.p);
            ((Unkstruct_8001C9D0 *)p0)->head.unk2C.u |= 0x10;
            CAST_WIDTH(u32, p0, 0x4) |= 0x8040;
            ((Unkstruct_8001C9D0 *)p1)->head.unk8.w.unkA.u = 0;
            CAST_ALIAS(s16, p0, 0xC) = -4;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk102 = 0;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unkD8.val + 0x4) |= 0x80000000;
    } else {
        s32 g = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk102 = D_801C3930[((Unkstruct_801202A0 *)a0)->unk70];
        ((Unkstruct_8001C9D0 *)g)->head.unk18.w.unk18.u = 0x1800;
        CAST_WIDTH(s16, g, 0x1C) = 0x1800;
        ((Unkstruct_8001C9D0 *)g)->head.unk18.w.unk1A.u = 0x1800;
    }

    c = D_801C3A04[((Unkstruct_801202A0 *)a0)->unk70];
    bp = &D_801C3A30[c * 6];
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk100 = c;

    t = *bp++;
    D_800B9ABF = t;
    D_800B9B10 = t;
    t = *bp++;
    D_800B9AC0 = t;
    D_800B9B11 = t;
    t = *bp++;
    D_800B9AC1 = t;
    D_800B9B12 = t;
    D_800B9B13 = *bp++;
    D_800B9B14 = *bp++;
    D_800B9B15 = *bp++;

    wp = &D_801C3708[(CAST_SIGN(u16, a0, 0x100) & 6) * 2];
    rect[0] = *wp++;
    rect[1] = *wp++;
    rect[2] = 0x50;
    rect[3] = 0xC8;
    MoveImage(rect, 0x380, 0x100);
    rect[0] = *wp++;
    rect[1] = *wp++;
    rect[2] = 0x100;
    rect[3] = 1;
    MoveImage(rect, 0x100, 0x1E0);

    guess_AllocRenderWorkRecord(D_801C3728[((Unkstruct_801202A0 *)a0)->unk70]);
    CAST_SIGN(u16, a0, 0x2) += 1;
}

void func_8018165C(s32 a0) {
    s32 trig;
    s32 held;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0) {
        trig = 0;
    } else {
        trig = func_800149E0(0);
        held = func_80014B10(0);
    }
    func_80181B00(a0);
    func_801820F8(a0);
    if (CAST_SIGN(s16, a0, 0x108) == 0) {
        if (((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0 == 0) {
            if (trig & 0x10) {
                ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC01_005_8017FF74.unk104 = 1;
            } else if (trig & 0x20) {
                ((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0 = guess_OpenTextWindow(D_801C37D4[((Unkstruct_801202A0 *)a0)->unk70]);
            }
        } else if (guess_GetTextWindowResult(((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0) != 0) {
            guess_CloseTextWindow(((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0);
            ((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0 = 0;
        }
    }
    switch (CAST_SIGN(s16, a0, 0x108)) {
    case 1:
        held = ((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk108 = 0;
        if (held != 0) {
            guess_CloseTextWindow(held);
        }
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2 = 5;
        break;
    }
}

void func_80181784(s32 a0)
{
    register s32 iVar1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    s32 iVar2;
    s32 tmp;
    s32 pad[4];

    func_80181B00(a0);
    func_801820F8(a0);

    iVar1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    iVar2 = CAST_SIGN(s16, iVar1, 0x10);
    if (iVar2 != 0) {
        tmp = iVar2;
        __asm__ __volatile__("" : "=r"(tmp) : "0"(tmp));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        if (iVar2 < 0) {
            tmp += 0x80;
            ((Unkstruct_8001C9D0 *)iVar1)->head.unk10.w.unk10.u = (s16)tmp;
            if (0 < tmp * 0x10000) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            }
        } else {
            tmp -= 0x80;
            ((Unkstruct_8001C9D0 *)iVar1)->head.unk10.w.unk10.u = (s16)tmp;
            if (tmp * 0x10000 < 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            }
        }
        iVar1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    }

    iVar2 = CAST_SIGN(s16, iVar1, 0x12);
    if (iVar2 != 0) {
        tmp = iVar2;
        __asm__ __volatile__("" : "=r"(tmp) : "0"(tmp));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        if (iVar2 < 0) {
            tmp += 0x80;
            ((Unkstruct_8001C9D0 *)iVar1)->head.unk10.w.unk12.u = (s16)tmp;
            if (tmp * 0x10000 < 1) {
                goto skip2;
            }
        } else {
            tmp -= 0x80;
            ((Unkstruct_8001C9D0 *)iVar1)->head.unk10.w.unk12.u = (s16)tmp;
            if (-1 < tmp * 0x10000) {
                goto skip2;
            }
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
    }
skip2:
    if (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x50;
        CAST_SIGN(u16, a0, 0x2) += 1;
    }
    
}

void func_80181894(s32 a0) {
    s32 p1;
    s32 p2;
    s32 n;
    s32 v;

    p1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    p2 = ((Unkstruct_801202A0 *)a0)->unkD4.p;
    func_801820F8(a0);
    n = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = n;
    if (n != 0) {
        if (n == 0x40) {
            guess_RequestSound(0xC86, 0);
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C < 0x40) {
            *(u16 *)(p1 + 8) += 0xC;
            *(u16 *)(p1 + 0xC) -= 0x10;
            *(u16 *)(p1 + 0x12) += 0x60;
            *(u16 *)(p1 + 0x10) += 0x20;
            if (((Unkstruct_801202A0 *)a0)->unk1C < 0x30) {
                ((Unkstruct_801202A0 *)p2)->unk8.i.lo -= 0x18;
                *(u16 *)(p1 + 0xC) += 0x18;
                CAST_WIDTH(u16, p2, 0x14) += 0x80;
                if (((Unkstruct_801202A0 *)a0)->unk1C < 0x20) {
                    v = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + 0x80;
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = v;
                    if ((s16)v >= 0x1801) {
                        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (0x1800);
                    }
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
                        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u;
                }
            }
        }
    } else {
        *(u16 *)p1 = 0;
        ((Unkstruct_801202A0 *)p2)->unk0 = 0;
        func_800291A0(((Unkstruct_801202A0 *)a0)->unk70 + 0x63,
                      (guess_GetGameVarByte(((Unkstruct_801202A0 *)a0)->unk70 + 0x63) | 0x20) & 0xFF);
        if (((Unkstruct_801202A0 *)a0)->unk70 == 0x1B) {
            func_800D0C48(1);
        }
        func_8018203C(a0, 1);
        guess_StartActorSequence(a0, D_801CDA10);
        func_801820F8(a0);
        ((Unkstruct_801202A0 *)a0)->unk10A.h = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk102 = D_801C3930[((Unkstruct_801202A0 *)a0)->unk70];
        *(u16 *)(a0 + 0xFA) = D_801C3988[((Unkstruct_801202A0 *)a0)->unk70];
        func_80181B00(a0);
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unkD8.val + 4) &= 0x7FFFFFFF;
        CAST_SIGN(u16, a0, 2) += 1;
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C < 0x14) {
        s32 p;
        v = 0x13 - ((Unkstruct_801202A0 *)a0)->unk1C;
        p = v * 16;
        if ((s16)(v * 16) >= 0x100) {
            p = 0xFF;
        }
        func_80016450((u8)p, 0);
    }
}


#include "common.h"

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80181B00(s32 a0) {
    s32 m[8];
    u16 sv[4];
    s32 trig;
    s32 held;

    if (((Unkstruct_801202A0 *)a0)->unkFC.h != 0 && CAST_SIGN(u16, a0, 0x2) == 1) {
        trig = func_800149E0(0);
        held = func_80014B10(0);
    } else {
        trig = 0;
        held = 0;
    }

    if (((Unkstruct_801202A0 *)a0)->unk10A.h == 0) {
        if (held & 0x1000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += 0x40) > 0x300) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x300;
            }
        }
        if (held & 0x4000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x40) < -0x300) {
                CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x10) = -0x300;
            }
        }
        if (held & 0x8000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u -= 0x40) < -0x300) {
                CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x12) = -0x300;
            }
        }
        if (held & 0x2000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x40) > 0x300) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0x300;
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 != 0 &&
            ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0 || ((Unkstruct_801202A0 *)a0)->unk98 == 0)) {
            func_8018203C(a0, 1);
            guess_StartActorSequence(a0, D_801CDA10);
            func_801820F8(a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 = 0;
        }
        if (held & 0x1000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += 0x40) > 0x380) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x380;
            }
        }
        if (held & 0x4000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x40) < -0x380) {
                CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x10) = -0x380;
            }
        }
        if (held & 0x8000) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u -= 0x40;
        }
        if (held & 0x2000) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x40;
        }
        if (held & 0xC) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u += 0x80) > 0x1800) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1800;
            }
        }
        if (held & 0x3) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u -= 0x80) < 0x1000) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1000;
            }
        }
        if ((trig & 0x80) && ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 == 0) {
            s16 snd;
            func_8018203C(a0, 2);
            guess_StartActorSequence(a0, D_801CDA10);
            func_801820F8(a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 = 1;
            snd = D_801C3880[((Unkstruct_801202A0 *)a0)->unk70];
            if (snd != 0) {
                guess_RequestSound((u16)snd, 0);
            }
        }
        if ((trig & 0x40) && ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 == 0) {
            s16 snd;
            func_8018203C(a0, 3);
            guess_StartActorSequence(a0, D_801CDA10);
            func_801820F8(a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 = 1;
            snd = D_801C38D8[((Unkstruct_801202A0 *)a0)->unk70];
            if (snd != 0) {
                guess_RequestSound((u16)snd, 0);
            }
        }
        if (trig & 0x100) {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unkD8.val + 0x4) ^= 0x80000000;
        }
    }

    {
        s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u = CAST_WIDTH(s16, p, 0x1C) = ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u;
    }
    RotMatrixYXZ((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10), (void *)m);
    func_8004974C((void *)m, (void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
    sv[0] = 0;
    sv[1] = (((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk102 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
    sv[2] = 0;
    ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34), (void *)sv, (void *)sv);
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = -sv[0];
    CAST_ALIAS(s16, a0, 0xA) = (*(u16 *)(a0 + 0xFA) - 0x400) - sv[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = -sv[2];
    func_8012B260(a0);
}

#define SHARED_FN func_80182000
#define SHARED_SLOT D_801C3A5C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018203C(s32 a0, s32 a1) {
    u32 *d;
    s32 *p;
    u16 *dh;
    u16 *sh;
    s32 mask;
    s32 *elseVal;
    u8 *ifVal;

    ((Unkstruct_801202A0 *)a0)->unkFE.h = a1;
    p = *(s32 **)(D_801C36F8[(s16)a1] + (((Unkstruct_801202A0 *)a0)->unk70) * 4);
    d = (u32 *)D_801CDA10;
    if (*p != 0) {
        mask = 0x1000000;
        elseVal = &D_801CDD30;
        ifVal = D_811CDE20;
        sh = (u16 *)((u8 *)p + 6);
        dh = (u16 *)((u8 *)d + 6);
        do {
            if (!(*p & mask)) {
                *d = (u32)elseVal;
            } else {
                *d = (u32)ifVal;
            }
            d += 2;
            dh[-1] = sh[-1];
            p += 2;
            dh[0] = sh[0];
            sh += 4;
            dh += 4;
        } while (*p != 0);
    }
    *d = 0;
    *(s16 *)((u8 *)d + 4) = -1;
    *(s16 *)((u8 *)d + 6) = 0;
}

void func_801820F8(s32 a0) {
    s32 *dst = (s32 *)D_801CD9C0;
    s32 k = ((Unkstruct_801202A0 *)a0)->unk70;
    s32 m = ((Unkstruct_801202A0 *)a0)->unkFE.h;
    s32 *src = (s32 *)D_801C339C[k];
    s32 base = *(s32 *)(D_801C36F8[m] + k * 4);
    struct Vec *pd12;
    Unkstruct_8013B83C *pd8;
    u8 *t0;
    u8 *t1;
    s32 cond;

    base += ((Unkstruct_801202A0 *)a0)->unk94 * 8;
    base = *(s32 *)base;
    cond = base & 0x1000000;
    if (cond == 0) {
        pd12 = (struct Vec *)&D_801CDD30;
        t0 = (u8 *)base;
    } else {
        pd8 = (Unkstruct_8013B83C *)&D_801CDE20;
        t1 = (u8 *)(base & 0xFEFFFFFF);
    }
    while (*src != 0) {
        if (cond == 0) {
            if ((u16)(*(u16 *)(t0 + 2) + 0x1FF) < 0x3FF) {
                *dst++ = *src;
                *pd12 = *(struct Vec *)t0;
                pd12++;
            }
        } else {
            *dst++ = *src;
            *pd8 = *(Unkstruct_8013B83C *)t1;
            pd8++;
        }
        src++;
        t0 += 12;
        t1 += 8;
    }
    *dst = 0;
}

void func_80182240(s32 a0) {
    s32 v;
    s32 t;

    v = ((Unkstruct_801202A0 *)a0)->unk1C;
    t = v + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = t;
    if (t < 0x13) {
        s32 p;

        v = 0x13 - t;
        p = v * 16;
        if ((s16)(v * 16) >= 0x100) {
            p = 0xFF;
        }
        func_80016450((u8)p, 0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}


void func_801822B0(void *a0) {
    u16 *p0 = CAST_SIGN(u16 *, (s32)a0, 0xD0);
    u16 *p1 = CAST_SIGN(u16 *, (s32)a0, 0xD4);
    u16 *p2 = CAST_SIGN(u16 *, (s32)a0, 0xD8);
    if (p0 != 0) {
        *p0 = 0;
    }
    if (p1 != 0) {
        *p1 = 0;
    }
    if (p2 != 0) {
        *p2 = 0;
    }
    if (((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0 != 0) {
        guess_CloseTextWindow(((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0);
    }
    guess_FreeActor(a0);
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
void func_80182324(void) {

    func_8017303C((void *)D_801CA6EC);
    D_80126B30.vx = 0;
    func_80174650((s32)&guess_g_PlayerActor);
}






