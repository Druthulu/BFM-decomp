#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_018.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
extern void func_80178BF8(void);
extern void func_80178BF8(void);   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */
extern u16 guess_g_PlayerPosY[]; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

#include "common.h"

/* func_80188E1C — ov_SC04_018 / ov_SC04_018_jr_801878E8, 254 ins, jtbl_801E599C (8 entries,
 * minval 7 -> `addiu $a0,$a0,-7` + HImode re-extension, so the switch index type is short).
 *
 * Modelled on the ALREADY-MATCHED structural twin in the same overlay,
 * src/ov_SC04_018/ov_SC04_018_jr_8013FFD8.c:1065 `func_8014032C` — same family:
 *   `result = guess_g_EmptyText;` default, `switch ((short)param_1)`, `((short)param_2)` at every use,
 *   `guess_GetGameVarByte(engData_8017FCBC[...]) & 0xFF` -> `result = engData_8017FD7C[uVar3];`.
 * Case bodies are emitted in SOURCE order, so the source order here is 10,7,8,13,14,11,default
 * (read off the block order after the jr: 80188E70, 80188EB8, 80188F28, 80189004, 80189044,
 * 80189108, 801891E0).
 *
 * Cases 9 and 12 are ABSENT from the source: their jtbl slots (indices 2 and 5) point at the
 * default label 0x801891E0, which is also the out-of-range target of `beqz $v0,.L801891E0`.
 *
 * Three register/shape constraints read off the target:
 *  (a) each `& 0xFF` temp is BLOCK-SCOPED. A single function-scope temp gives one pseudo whose
 *      live range crosses the calls in cases 13/14, so gcc pins it to $s0; the target keeps it in
 *      $v1 / $v0 (dead before the call) and uses $s0 only for the value that IS live across a call.
 *  (b) case 14 uses u8 (QImode) locals. `lbu` into an s32 local is provably <=0xFF, so gcc folds
 *      `(v & 0xFF)` away; the target emits `andi $v1,$a0,0xFF` for the compare and
 *      `andi $s3,$a0,0xFF` for `n + 0x62`, which is the QImode-pseudo widening pattern.
 *      Case 13 has NO such andi, so there the local is s32 — the two cases are deliberately
 *      asymmetric (cookbook §160d). Case 14 also REUSES that one variable for `v + 1`
 *      (`v = v + 1`, not `u8 n = v + 1`): two pseudos gave `addiu $v0,$a0,1; andi $s3,$v0`,
 *      one pseudo gives the target's in-place `addiu $a0,$a0,1; andi $s3,$a0`. That was the
 *      last 2-instruction residual.
 *  (c) in case 11 the arms whose `lui/addiu $s1,%hi/%lo(sym)` sits BEFORE the branch (filling the
 *      `lw` load-delay slot) are assign-then-conditionally-override, not if/else: the address
 *      materialisation has to be in the SAME basic block as the load for the post-reload scheduler
 *      to hoist it. The arm at .L801891B4 keeps its `nop`, so that one is a plain `if`.
 */

s32 func_80188E1C(s32 param_1, s32 param_2) {
    /* [T51] scoped in: these must not constrain the rest of the TU (cookbook §103). */
    extern void *D_801E3D58[];
    extern s32 *D_801E7774[];

    void *result;

    result = guess_g_EmptyText;
    switch ((short)param_1) {
    case 10:
        if (D_80115126 != 5) {
            result = engData_8017FD7C[D_801E76F4[(short)param_2]];
        } else {
            result = D_801B93D4[(short)param_2];
        }
        break;

    case 7: {
        s32 t = guess_GetGameVarByte(engData_8017FCBC[(short)param_2]) & 0xFF;
        if (t != 0) {
            s32 idx = t * 0xC;
            if (*(s16 *)((u8 *)&D_8010EDEE + idx) != 0 &&
                D_80115126 == *((u8 *)&D_8010EDF2 + idx)) {
                result = func_80189DDC(((short)param_2 & 3) + 6);
                func_80139A68(*(s16 *)((u8 *)&D_8010EDEE + idx), 0);
            } else {
                result = func_80189DDC(5);
            }
        }
        break;
    }

    case 8:
        if (guess_g_MenuPanelCursors[0] != 0) {
            s32 t = guess_GetGameVarByte(engData_8017FCBC[(short)param_2]) & 0xFF;
            if (t != 0) {
                s32 idx = t * 0xC;
                if (*(s16 *)((u8 *)&D_8010EDEE + idx) != 0 &&
                    D_80115126 == *((u8 *)&D_8010EDF2 + idx)) {
                    result = func_80189DDC(((short)param_2 & 3) + 6);
                    func_80139A68(*(s16 *)((u8 *)&D_8010EDEE + idx), 0);
                } else {
                    result = func_80189DDC(5);
                }
            }
        } else {
            s32 t = guess_GetGameVarByte(engData_8017FCBC[(short)param_2]) & 0xFF;
            if (t != 0) {
                result = engData_8017FD7C[t];
            }
        }
        break;

    case 13: {
        s32 e = D_801E76FC[(short)param_2];
        if ((guess_GetGameVarByte(e + 0x62) & 0x80) != 0) {
            result = D_801E3D58[e];
        }
        break;
    }

    case 14: {
        u8 v = D_801E77B8[(short)param_2];
        if (v != 0xFF) {
            s32 code;
            v = v + 1;
            code = v + 0x62;
            if ((guess_GetGameVarByte(code) & 0xF0) == 0xC0) {
                result = func_80189DDC(((short)param_2 & 1) | 6);
                func_80139A68((s16)(D_800A6586[v] * 9 / 10), 0);
            } else if ((guess_GetGameVarByte(code) & 0xF0) == 0xE0) {
                result = D_801E8CEC;
            }
        }
        break;
    }

    case 11:
        if (D_80115126 == 4) {
            if (guess_g_MenuPanelCursors[0] == 0) {
                result = D_801ECAA8;
                if (D_801E7774[(short)param_2] == 0) {
                    result = D_801B93F0[(short)param_2];
                }
            } else {
                s32 *p = D_801E7774[(short)param_2];
                if (p != 0) {
                    result = D_801ECB18;
                    if (p[1] != 0) {
                        result = D_801ECAEC;
                    }
                } else {
                    result = D_801ECAD4;
                }
            }
        } else {
            if (D_801E7774[(short)param_2] != 0) {
                result = D_801E9174;
            }
        }
        break;

    default:
        result = func_80189DDC(0);
        break;
    }
    return (s32)result;
}


extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

s32 *func_80189214(s32 *ot, void *a1p, s32 idx, void *a3p, s32 tag) {

   /* 0x14 stride */

    extern u8  guess_g_MenuPanelSizes[]; extern s8 aMenuPanelSizes_s[] __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables

    u16 *pb;
    u16 *p;
    s32  c;
    register s32 tv __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    s32  idx2;
    s16  t;
    register u32 c0 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority

    c = D_80115138[(s16)idx];
    *(u32 *)ot = 0x4000000;
    tv = tag;
    *((u8 *)ot + 0xC) = 0x30;
    *((u8 *)ot + 0xD) = 0x48;
    ot[1] = tv | 0x64000000;
    *(s16 *)((u8 *)ot + 0xE) = 0x4056;
    idx2 = idx + 0;

    if (c < 10) {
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

    if (c >= 10) {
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
            __asm__ volatile("" :: "r"(pb), "r"(pb), "r"(pb), "r"(pb), "r"(pb));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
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
                    *(s16 *)(q - 10) = D_801B8DDA - 2;
                } else {
                    s32 k2 = k * 2;
                    if (((aMenuPanelSizes_s)[k2] - ((s8 *)guess_g_MenuPanelScrollTops)[k]) < 7) {
                        continue;
                    }
                    q[-7] = 0x38;
                    *(s16 *)(q - 10) = D_801B8DEE + 1;
                }
                *((u32 *)ot) = 0x4000000;
                q[-8] = 0x78;
                *((u32 *)(q - 0x10)) = 0x64808080;
                *(s16 *)(q - 6) = 0x4056;
                *(s16 *)(q - 0xC) = ((s32 *)a3p)[2] + ((s32 *)a3p)[3] - 0xC;
                *(s16 *)(q - 4) = eight;
                *(s16 *)(q - 2) = eight;
                *((u32 *)ot) = ((*(u32 *)ot) & mhi) | (LOWU(aFrontOrderingTables[*pb2].unk4.v0.org[2]) & m24);
                {
                    register u32 *op __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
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


/* func_80189540 — tier 3 (compiler-internals).  STATE: MATCH (551/551).
 *
 * ==== WAVE-3 RE-VERIFICATION (2026-08-11) ====
 * Re-gated against the CURRENT carve
 *   asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_80188E1C/func_80189540.s
 * -> MATCH (551 ins).  Two edits were needed vs the archived backlog copy:
 *  (1) SIGNATURE.  The archived copy had been "fixed" to `s32 arg0` (to agree
 *      with the host TU's file-scope prototype); that costs exactly -2 ins:
 *      the target's `addiu a0,a0,-1; sll 16; sra 16; sltiu 0xF` switch-index
 *      range check is the HImode re-extension of a `short` parameter after the
 *      minval subtract.  With `s32` gcc emits `addiu; sltiu` only (549 ins).
 *      The first parameter IS `s16`.  -> integration: the host TU's
 *      src/ov_SC04_018/ov_SC04_018_jr_80188E1C.c:3093
 *      `extern s32 func_80189540(s32 a0, s16 a1);` must become `(s16, s16)`
 *      or the TU dies with a HARD "conflicting types" (byte-probed).
 *  (2) SCOPE of Rec / D_801E7774.  The host TU already carries a BLOCK-scope
 *      `extern s32 *D_801E7774[];` (:3162) inside another function.  A
 *      FILE-scope `extern Rec *D_801E7774[];` here is a HARD "conflicting
 *      types" error; the same decl at BLOCK scope is only a
 *      "type mismatch with previous external decl" WARNING (both byte-probed).
 *      So the Rec typedef + the D_801E7774 decl now live inside `case 11`.
 *      Codegen is unchanged — still MATCH at 551.
 * Every other extern in this file was diffed against the host TU: all agree
 * (guess_RequestSound/800291B4 (guess_GetGameVarByte)/800291A0/80189E54/800D0F8C/800D0EC4/800D0F0C/
 *  800D0FE0/800D128C/80029124 (guess_SetGameFlag)/80029514/8017ADE8/80139A68, D_801E7030,
 *  D_801E76FC, D_801E76F4, D_801E77B8, D_800A6586, D_8010EDEE, D_8010EDF2,
 *  D_80115126, guess_g_MenuPanelCursors, D_801E7700, D_801E3CEC, guess_g_MenuStep, D_801EC928)
 * or are absent from the host TU entirely (guess_g_MenuPanel, D_8011514C/4E,
 *  D_8010EDEC, D_8010EDF1, D_801E778C, D_801E96C8, D_801B9420, D_801E3E1C,
 *  D_801E9664, D_801E92E0, D_801E7794, D_801E96A4, func_80186E24,
 *  func_80189E14, func_80139A44).
 * ==== end wave-3 note ====
 *
 * Overlay ov_SC04_018 (byte-identical twin ov_SC04_019), carve region
 * ov_SC04_018_jr_801878E8 (551 ins).  NB the prompt's asm path said
 * `jr_8017AE2C`; the real carve is `jr_801878E8`:
 *   asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_801878E8/func_80189540.s
 *
 * ---- TIER-3 CRACKS (the 4 residual ins -> 0), both from reading vanilla
 *      tools/reference/gcc-2.7.2/ sources.  GENERALIZABLE — cookbook fodder. ----
 *
 * T3-A (was idx 255/256, case 10 `move s0,s1` vs `sra` order — S2-boost class):
 *   ROOT CAUSE chain: (1) the RTL dump showed the order is GENERATION order, not
 *   a sched tie: cse folds the (s16) arg extension's `sra` INTO the a0-load
 *   position (the original sra insn dies), splitting the sll/sra pair around the
 *   statement-positioned copy.  (2) The target needs the copy SUNK between
 *   `sra` and the a1-copy — only sched1's birthing boost (sched.c:2469
 *   birthing_insn_p: pattern SET(REG,..), REG_N_SETS(dest)==1) does that, and a
 *   `register __asm__("$16")` pin kills it (hard $16 is multi-set function-wide).
 *   (3) Plain-unpinning instead DELETES the copy: local-alloc combine_regs
 *   (local-alloc.c:1722) ties a SET(reg,reg) copy whose source dies there
 *   (byte-seen: 550 ins, copy gone).
 *   LEVER: unpin w10 AND write the copy as an asm-move
 *       __asm__("addu %0,%1,$zero" : "=r"(w10) : "r"(b10));
 *   — an asm SET is NOT a SET(reg,reg), so combine_regs cannot tie it, yet its
 *   PATTERN is still SET(REG, asm_operands), so birthing_insn_p BOOSTS it →
 *   it sinks to just before its first consumer (the a1-copy) = target position;
 *   global-alloc hands the call-crossing pseudo $16 (first callee-saved in
 *   order; $16 free — slot dead at the sll once the copy sinks).  Net-zero
 *   ref-count on b10 (the asm read replaces the copy read) → no K2 ripple.
 *
 * T3-B (was idx 133/135, case 14 lbu dest $s1-vs-$v0 — cse from_plus class):
 *   ROOT CAUSE: cse.c:5577 fold_rtx `from_plus` association: for
 *   (PLUS reg const) it does lookup_as_function(reg, PLUS) in reg's class and
 *   combines the constants (c14 = n14+0x62 → lbu_temp+0x63), so the +1 chain
 *   must be hidden — but the in-place `n14=tbl[i]; n14=n14+1` hides it by
 *   making the load dest BE $s1 (wrong lbu dest).  lookup_as_function validates
 *   entries with exp_equiv_p(...,validate=1) — reg_tick staleness of ANY reg
 *   inside the expr kills the entry.
 *   LEVER: name the load temp, keep the one-statement +1 (right lbu dest), and
 *   stale THE TEMP (not n14) with a dead-output non-volatile re-tie:
 *       t14 = D_801E77B8[i14];  n14 = t14 + 1;
 *       __asm__("" : "=r"(t14) : "0"(t14));   c14 = n14 + 0x62;
 *   cse (both passes) re-SETs t14 → reg_tick[t14]++ → (plus t14 1) fails
 *   validation → NO fold; then FLOW deletes the dead-output asm BEFORE
 *   combine/sched/regalloc ever see it (cse_expr.md §2 boundary #2) → zero
 *   downstream ripple.  (Re-tie on n14 itself instead: 4 mism — it ripples the
 *   later sll temp's allocation.  A "0"-tied t14→n14 asm-copy: +1 ins — reload
 *   materializes the $17 copy because t14 first-fits into the lbu scratch.)
 *
 * ---- tier-2 provenance below (levers L1-L8 still load-bearing) ----
 * Case-body SOURCE ORDER is the asm's block layout order:
 *   {1,2,4,6}, 3, 5, 12, 13, 14, 10, 7, 8, 15, 11   (9 + out-of-range = default)
 *
 * ---- the levers that closed this, in the order they mattered ----
 * L1 CROSS-JUMP TAIL PLACEMENT (-8 ins).  The shared `guess_RequestSound(0x472,0);
 *    return 0;` error tail is an EXPLICIT label (`bad472`) at the very END of
 *    the function, reached by `goto`.  gcc-2.7.2's jump.c keeps the
 *    PHYSICALLY-LAST copy of a merged tail; only a last copy that is a bare
 *    `li a0,0x472` block lets the "jump around jump" inversion turn the four
 *    `beq/bne …; li a0; j tail` triples into single conditional branches to
 *    .L80189DA8.  Writing the call literally at each site instead cross-jumped
 *    into case 3's body and cost 4x2 instructions.
 * L2 `u8`-RETURN BLOCKS THE AND-FOLD.  `extern u8 ((u8 (*)(s32))guess_GetGameVarByte)(s32)` (NOT
 *    `s32` + an explicit `& 0xFF`).  With `s32`+mask, combine folds
 *    `(and (and x 0xff) 0xf0)` -> `(and x 0xf0)` and the second `andi` reads
 *    the raw call result; the zero_extend from a QImode return does not fold,
 *    so the target's `andi $s0,$v0,0xFF; andi $v1,$s0,0xF0` survives.
 *    (Byte-proven in scratch:s46/casc/micro2.c variant a2.)
 * L3 FRAME KNOB.  Target frame is 0x38 (vars=16); ours computes vars=8, so an
 *    8-byte unreferenced local array is carried.  It emits NO code but fixes
 *    all 11 prologue/epilogue offsets.  This is the one honest GUESS in the
 *    file — the real cause of the target's extra 8 bytes of `vars` is unknown.
 * L4 ADDRESS-IN-A-REGISTER for the D_8011514C/D_80115142 pair: a plain
 *    `u8 *q = &D_8011514C` is constant-folded into 4 separate `lui/%lo`; the
 *    asm launder `__asm__("" : "=r"(q) : "0"(&D_8011514C))` forces `la` =
 *    lui+addiu and the target's `0($a1)` / `-0xA($a1)` displacements.
 * L5 DIVISOR from the magic constant: 0x66666667 + `sra 2` is /10, not /5
 *    (0x66666667 + `sra 1` would be /5).  So case 14 is `x * 9 / 10`.
 * L6 REGISTER PINS (cookbook §17/§72).  gcc's global.c allocno priority is
 *    refs/live-length, which consistently gave OUR earlier-born value $s0
 *    where the target gives it to the later-born one.  Pinning splits the tie.
 *    Pins are per-switch-arm so their live ranges are disjoint by control flow;
 *    within an arm every pinned pair was checked for range overlap (the one
 *    real hazard, `slot`/`w10` both on $16, is separated by the `sl16` temp so
 *    `slot` is dead before `w10` is born — verified in the emitted asm).
 * L7 SCHEDULING BARRIER: `__asm__ __volatile__("")` between the volatile
 *    reload and the `->unk4` read in case 11's .L80189CFC path stops gcc's
 *    sched from hoisting `lw ...,4(...)` into the load-delay slot (that single
 *    barrier took the diff 58 -> 5).
 * L8 The `.L80189D80` tail (`guess_RequestSound(0x45D,0); guess_g_MenuStep++;`) is also
 *    an explicit label (`tail45D`) for the same reason as L1.
 *
 * ---- former tier-2 residual (SOLVED by T3-A/T3-B above) ----
 *  idx 133/135  case 14 lbu dest        -> T3-B (stale-the-temp re-tie)
 *  idx 255/256  case 10 move/sra order  -> T3-A (asm-move + boost sink)
 */








/* ---- functions ---- */
extern s32  func_800D0F8C(s32);

/* ---- data ---- */
extern u16  guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16  D_8011514E;
extern u8   D_8011514C;
extern s16  D_8010EDEC;   /* record +0x0, s16 (12-byte stride) */
extern s32  D_801E92E0;
extern s32  D_801E96A4;

#define REC_S16(base, idx) (*(s16 *)((u8 *)&(base) + (s32)(idx) * 0xC))
#define REC_U16(base, idx) (*(u16 *)((u8 *)&(base) + (s32)(idx) * 0xC))
#define REC_U8(base, idx)  (*(u8  *)((u8 *)&(base) + (s32)(idx) * 0xC))

s32 func_80189540(s16 arg0, s16 arg1)
{
    /* frame knob: the target's frame is 0x38 (vars=16); ours is vars=8 without
     * this 8-byte unreferenced local. Emits no code. */
    s32 unused_[2];

    switch (arg0) {
    case 1:
    case 2:
    case 4:
    case 6:
        if (arg1 == 2) {
            return -1;
        }
        guess_RequestSound(0x46F, 0);
        guess_g_MenuPanel = arg1 + 1;
        return 0;

    case 3:
        if (arg1 == 2) {
            return -1;
        }
        guess_g_MenuPanel = 2;
        guess_RequestSound(0x46F, 0);
        return 0;

    case 5:
        if (arg1 == 1) {
            D_801E7030 = 1;
            guess_RequestSound(0x474, 0);
            return -1;
        }
        if (arg1 == 3) {
            return -1;
        }
        guess_RequestSound(0x46F, 0);
        if (arg1 != 0) {
            guess_g_MenuPanel = arg1;
        } else {
            guess_g_MenuPanel = 2;
        }
        return 0;

    case 12:
        guess_g_MenuPanel = 3;
        D_8011514E = 0;
        guess_RequestSound(0x46F, 0);
        return 0;

    case 13:
    {
        register s32 f13 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        s32 i13;
        s32 c13;
        register u8 *q __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        s16 d;
        i13 = D_801E76FC[arg1];
        c13 = i13 + 0x62;
        f13 = ((u8 (*)(s32))guess_GetGameVarByte)(c13);
        if ((f13 & 0xF0) != 0x80) {
            goto bad472;
        }
        if (func_80189E54(-D_800A6586[i13]) != 0) {
        L801896C8:
            func_80189E14(3);
            goto bad472;
        }
        func_800291A0(c13, f13 | 0x40);
        func_80186E24();
        __asm__ __volatile__("" : "=r"(q) : "0"(&D_8011514C));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        d = (s8)q[0] - (s8)q[-0xA];
        if (d >= 6) {
            q[-0xA] = q[0] - 5;
        } else if (d < 0) {
            q[-0xA] = q[0];
        }
        func_80189E14(1);
        guess_RequestSound(0x5EE, 0);
        return 0;
    }

    case 14:
    {
        register s32 f14 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        s32 i14;
        s32 n14;
        s32 t14;
        s32 c14;
        i14 = arg1;
        t14 = D_801E77B8[i14];
        n14 = t14 + 1;
        __asm__("" : "=r"(t14) : "0"(t14)); /* stales (plus t14 1) in cse; dead output -> deleted by flow */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        c14 = n14 + 0x62;
        f14 = ((u8 (*)(s32))guess_GetGameVarByte)(c14);
        if ((f14 & 0xF0) != 0xC0) {
            goto bad472;
        }
        func_80189E54(D_800A6586[n14] * 9 / 10);
        func_800291A0(c14, f14 & 0xBF);
        func_80186E24();
        D_801E77B8[i14] = 0xFF;
        func_80189E14(4);
        guess_RequestSound(0x5EE, 0);
        return 0;
    }

    case 10:
    {
        s32 b10 = D_801E76F4[arg1];
        s32 m10;
        s32 w10;
        __asm__ __volatile__("" : "=r"(m10) : "0"(b10));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        if (m10 < 0x6F) {
            register s16 slot __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
            register s16 sraw __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
            s16 val;
            s16 x;
            if (m10 == 0xA) {
                if (func_800D0F8C(0xA) != 0) {
                    goto bad472;
                }
            }
            sraw = ((s16 (*)(void))func_800D0EC4)();
            slot = sraw;
            if (sraw == 0) {
                func_80189E14(2);
                guess_RequestSound(0x45F, 0);
                return 0;
            }
            x = D_801E778C;
            if (x != 0) {
                if (D_80115126 == 0) {
                    val = REC_S16(D_8010EDEC, b10) * (100 - x) / 100;
                } else {
                    val = REC_U16(D_8010EDEC, b10) - x;
                }
            } else {
                val = REC_U16(D_8010EDEC, b10);
            }
            if (func_80189E54(-val) != 0) {
                func_80189E14(3);
                guess_RequestSound(0x472, 3);
                return 0;
            }
            guess_RequestSound(0x5EE, 0);
            __asm__("addu %0,%1,$zero" : "=r"(w10) : "r"(b10));  // !FAKE: instruction addu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            func_800D0F0C(slot, w10);
            if (w10 == 0xA) {
                func_80186E24();
            }
        } else {
            if (func_80189E54(-REC_S16(D_8010EDEC, m10)) != 0) {
                goto L801896C8;
            }
            func_800D128C(b10, 0);
        }
        func_80189E14(1);
        return 0;
    }

    case 7:
    {
        s32 c7;
        s32 k7;
        s32 a7;
    L801899B0:
        c7 = (s32)arg1 + 0x2F;
        k7 = ((u8 (*)(s32))guess_GetGameVarByte)(c7);
        if (k7 == 0) {
            goto bad472;
        }
        a7 = REC_S16(D_8010EDEE, k7);
        if (a7 == 0 || D_80115126 != REC_U8(D_8010EDF2, k7)) {
            func_80189E14(5);
            goto bad472;
        }
        func_80189E54(a7);
        ((void (*)(s32))func_800D0FE0)(c7);
        if (k7 == 0xA) {
            func_80186E24();
        }
        func_80189E14(4);
        guess_RequestSound(0x5EE, 0);
        return 0;
    }

    case 8:
    {
        s32 k8;
        s32 f8;
        register s32 g8 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        register s32 t8 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        register s32 cv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        u8 *p8;
        u16 *c;
        if ((*(u8 *)guess_g_MenuPanelCursors) != 0) {
            goto L801899B0;
        }
        k8 = ((u8 (*)(s32))guess_GetGameVarByte)((s32)arg1 + 0x2F);
        if (k8 == 0) {
            goto bad472;
        }
        f8 = REC_S16(D_8010EDEC, k8);
        if (f8 >= 0) {
            D_801E7700 = (s32)&D_801E96C8;
            goto bad472;
        }
        __asm__ __volatile__("" : "=r"(g8) : "0"(f8));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        t8 = g8 & 0x4000;
        if (t8 != 0) {
            p8 = ((u8 **)D_801E3CEC)[k8];
        } else {
            p8 = D_801E3E1C[(REC_U8(D_8010EDF1, k8) - 0x14) >> 1];
        }
        D_801E7700 = (s32)&D_801E9664;
        func_80139A44(p8, 0);
        c = &guess_g_MenuStep;
        cv = *c;
        cv = cv + 1;
        *c = cv;
        return 0;
    }

    case 15:
    {
        register u16 f15 __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        register s32 t15 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        s32 c15;
        s32 k15;
        s32 n15;
        c15 = (s32)arg1 + 0x2F;
        k15 = ((u8 (*)(s32))guess_GetGameVarByte)(c15);
        f15 = REC_U16(D_8010EDEC, k15);
        n15 = REC_U8(D_8010EDF1, k15);
        t15 = f15 & 0x4000;
        if (t15 != 0) {
            s32 m15;
            __asm__ __volatile__("" : "=r"(m15) : "0"(n15));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            guess_SetGameFlag(m15, 1);
            ((void (*)(s32))func_800D0FE0)(c15);
            D_801E7030 = n15 - 0x1C;
            if (m15 != 0x1F) {
                return 0;
            }
            func_80029514(0x64);
            guess_SetGameFlag(0xEB, 1);
            guess_SetGameFlag(0x91, 1);
            func_800291A0(0xCE, 1);
            return 0;
        }
        func_800D0F0C(c15, n15);
        return 0;
    }

    case 11:
    {
        extern Rec *D_801E7774[];
        Rec **pp;
        Rec *r;
        Rec **pp2;
        register s32 dv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        Rec **base;
        Rec *r2;
        s32 t;
        s32 u;
        if (D_80115126 == 4) {
            if ((*(u8 *)guess_g_MenuPanelCursors) == 0) {
                s32 i11 = arg1;
                if (D_801E7774[i11] != 0) {
                    goto bad472;
                }
                if (func_80189E54(D_801B9420[i11]) != 0) {
                    goto L801896C8;
                }
                D_801E7700 = (s32)&D_801EC928;
                guess_g_MenuStep = guess_g_MenuStep + 1;
                ((void (*)(s32, s32))func_80139A68)((s16)(arg1 + 1), 0);
                guess_RequestSound(0x5EE, 0);
                return 0;
            }
            base = D_801E7774;
            pp = &base[arg1];
            r = *pp;
            if (r == 0) {
                goto bad472;
            }
            if (r->unk4 == 0) {
                goto bad472;
            }
            D_801E7700 = r->unk4;
            if (r->unkC != 0) {
                r->unkC();
            }
            ((void (*)(s32))func_8017ADE8)((*pp)->unk8);
            goto tail45D;
        }
        base = D_801E7774;
        pp2 = &base[arg1];
        r2 = *pp2;
        if (r2 == 0) {
            goto bad472;
        }
        t = (*(Rec * volatile *)pp2)->unk8;
        __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        D_801E7700 = r2->unk4;
        ((void (*)(s32))func_8017ADE8)(t);
        u = D_801E7700;
        D_801E7794 = 0;
        if (u == (s32)&D_801E92E0) {
            D_801E7794 = 1;
        }
        if (u == (s32)&D_801E96A4) {
            D_801E7794 = 2;
        }
    tail45D:
        guess_RequestSound(0x45D, 0);
        dv = guess_g_MenuStep;
        dv = dv + 1;
        guess_g_MenuStep = dv;
        return 0;
    }
    }
    goto done;

bad472:
    guess_RequestSound(0x472, 0);
done:
    return 0;
}


#include "../shared/ov/func_80189DDC.h"

void func_80189E14(s32 a0)
{
    void *ret = (void *)D_801B92E4[D_80115126 * 10 + (s16)a0];

    D_801E7700 = (s32)ret;
    return ret;
}

s16 func_80189E54(s32 a0)
{
    s32 v1 = D_80078E8C + a0;
    if (v1 > 99999) v1 = 99999;
    if (v1 < 0) return 1;
    D_80078E8C = v1;
    return 0;
}



/* func_80189EA0 — ov_SC03_001 (133 ins), exemplar of a 5-member open-only
 * h_norm cluster.  Builds the full-screen fade overlay: a DR_MODE-style 8-byte
 * GP0 packet (0xE1000015), a 320x240 semi-transparent gouraud quad (POLY_G4,
 * code 0x3A), and a second 8-byte GP0 packet (0xE1000240), each linked into the
 * current OT with the psyq `addPrim` idiom.  The type shapes and the
 * `((PTag *)x)->addr = ((PTag *)ot)->addr; ((PTag *)ot)->addr = (u32)x;` pair
 * are copied VERBATIM from the already-matched neighbour func_8018BCD4 in this
 * same TU (§71) — Env_* / PTag_* there are the fleet-canonical shapes.
 *
 * Levers that were load-bearing (all byte-tested; the draft is PIN-FREE):
 *   §20  &guess_g_MenuPacketPtr / &guess_g_DoubleBufferIndex taken into pointer LOCALS -> each address is
 *        force_reg'd once (lui+addiu -> $t2 / $a3) instead of a %lo per use.
 *   §36  the 24-bit BITFIELD store, not a hand-written mask, is what emits
 *        0x00FFFFFF (lui+ori) ahead of 0xFF000000 (lui) while the body ANDs the
 *        destination first — expmed's store_fixed_bit_field signature.
 *   §37  asm-label aliases for D_801E770C/D_801E7710: the TU canon is u16/s16
 *        but the target does a bare `lbu %lo(sym)`, and a plain block-scope
 *        `extern u8` would be a conflicting redeclaration.
 *   ---  `volatile` on the OT index read keeps all SIX *pbh loads alive; a plain
 *        read cse-folds them and the function loses ~25 instructions.
 *   S1   the whole body is ONE branch-free basic block and every store ties at
 *        the same priority, so forward asm order == source statement order —
 *        the POLY_G4 block below is a literal transcription of the target.
 *   S2   `p` is destructively updated (multi-set -> no birthing boost) so its
 *        `addiu +8` floats up into the preceding load-delay gap, while `r` is a
 *        FRESH single-set local (boosted) so its `addiu +0x24` sinks to sit
 *        immediately before `sb 3($a0)`.  Both placements are the target's.
 *   ---  the bare `p = r;` before r's uses is a COMBINE BARRIER: without a SET
 *        of `p` between `r = p + 9` and r's first use, `can_combine_p` lets
 *        combine substitute `r` -> `p + 0x24` into every MEM offset and the
 *        `addiu` disappears entirely (and, at the tail, `p += 2` folds to
 *        `addiu $t3,$t3,0x2C` off the stale base instead of `addiu $t3,$a0,8`).
 *        It also fixes the register rotation for free — verified that adding or
 *        removing `register __asm__` pins on p/r/pbh is a byte no-op.
 */

/* ---- TU-visible spellings (file scope of ov_SC03_001_jr_8018A3A8.c) ---- */

void func_80189EA0(void) {

    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 D_801E770C;
    extern s16 D_801E7710;
    /* §100/§120: draft-local, uniquely-named types — they live in the BODY so
     * they cannot collide with the TU's own Env_8018BCD4 / PTag_8018BCD4. */
   /* 0x14 stride */
                     /* -> 0x24 */

    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables
    extern u8 aD801EF1EC __asm__("D_801E770C");
    extern u8 aD801EF1F0 __asm__("D_801E7710");

    u32 **pp;
    volatile u16 *pbh;
    u32 *p;
    u32 *r;
    u8 c1, c2;

    pp  = (u32 **)&guess_g_MenuPacketPtr;
    pbh = &aD800B9A02;

    p = *pp;
    ((PTag_8018C960_80189EA0 *)p)->b.len = 1;
    p[1] = 0xE1000015;
    ((PTag_8018C960_80189EA0 *)p)->b.addr = ((PTag_8018C960_80189EA0 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8018C960_80189EA0 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    p += 2;
    ((PG4_8018C960_80189EA0 *)p)->tag  = 0x08000000;
    ((PG4_8018C960_80189EA0 *)p)->code = 0x3A;
    ((PG4_8018C960_80189EA0 *)p)->x2 = -160;
    ((PG4_8018C960_80189EA0 *)p)->x0 = -160;
    ((PG4_8018C960_80189EA0 *)p)->x3 = 160;
    ((PG4_8018C960_80189EA0 *)p)->x1 = 160;
    c1 = aD801EF1EC;
    ((PG4_8018C960_80189EA0 *)p)->b1 = c1;
    ((PG4_8018C960_80189EA0 *)p)->b0 = c1;
    ((PG4_8018C960_80189EA0 *)p)->g1 = c1;
    ((PG4_8018C960_80189EA0 *)p)->g0 = c1;
    ((PG4_8018C960_80189EA0 *)p)->r1 = c1;
    ((PG4_8018C960_80189EA0 *)p)->r0 = c1;
    c2 = aD801EF1F0;
    ((PG4_8018C960_80189EA0 *)p)->y1 = -120;
    ((PG4_8018C960_80189EA0 *)p)->b3 = c2;
    ((PG4_8018C960_80189EA0 *)p)->b2 = c2;
    ((PG4_8018C960_80189EA0 *)p)->g3 = c2;
    ((PG4_8018C960_80189EA0 *)p)->g2 = c2;
    ((PG4_8018C960_80189EA0 *)p)->r3 = c2;
    ((PG4_8018C960_80189EA0 *)p)->r2 = c2;
    ((PG4_8018C960_80189EA0 *)p)->y0 = -120;
    ((PG4_8018C960_80189EA0 *)p)->y3 = 120;
    ((PG4_8018C960_80189EA0 *)p)->y2 = 120;

    ((PTag_8018C960_80189EA0 *)p)->b.addr = ((PTag_8018C960_80189EA0 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8018C960_80189EA0 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    r = p + 9;                          /* 0x24 */
    p = r;                              /* COMBINE BARRIER — see header */
    ((PTag_8018C960_80189EA0 *)r)->b.len = 1;
    r[1] = 0xE1000240;
    ((PTag_8018C960_80189EA0 *)r)->b.addr = ((PTag_8018C960_80189EA0 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8018C960_80189EA0 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)r;

    p += 2;
    *pp = p;
}

void func_8018A0B4(void) {
    s32 i;

    i = 0;
    do {
        D_801E77E8[i] = ((s32 (*)(s32, s32))func_8001D074)(0x3E, 0x7D);
        (&D_801E7804)[i * 0x10] = 0;
        guess_BuildCircle12Points(&(&D_801E7804)[i * 0x10] - 1, 0x30);
        func_8001CD50(D_801E77E8[i], (s32)(&(&D_801E7804)[i * 0x10] - 1));
        ((s32 *)D_801E77E8[i])[1] |= 0xD0000040;
        i++;
    } while (i < 6);
}

/* $v0 at exit: addiu $v0, $zero, -0x1 at ov_SC04_018:0x8018A1A4 or sll $v0, $a0, 1 at ov_SC04_018:0x8018A1B0 or addiu $v0, $zero, 0x1F at ov_SC04_018:0x8018A1C4; asm body, no C return */
s32 func_8018A168(a0, a1)
s32 a0;
s32 a1;
{
    register s32 rv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:expand-void-return
    s32 x = ((s32 *)&D_801E7984)[0];
    s32 y = a1;
    s32 d;

    if (y < a0) {
        if (x < y) {
            x = x + 0x5A0;
        }
        y = y + 0x5A0;
    }
    if (a0 >= x) {
        rv = -1;
        goto done;
    }
    if (x >= y) {
        rv = -1;
        goto done;
    }
    d = x - a0;
    if (d < 16) {
        rv = d * 2;
        goto done;
    }
    d = y - x;
    if (d < 16) {
        rv = d * 2;
        goto done;
    }
    rv = 31;
done:
    __asm__("" :: "r"(rv));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:expand-void-return
}

void func_8018A1D0(s32 a0)
{
    s32 res;
    res = D_801E0498[a0]();
    if (res == -1) {
        return -1;
    }
    return func_8018A224(D_801E7980, res);
}

void func_8018A224(Rec8_8018A390_8018523C *arg0, s32 arg1)
{
    u8 rect[4];
    s32 step;
    s32 q;
    s32 half;

    step = 0x50;
    if (D_801E04E0[guess_g_FrameCounter & 0xF] == 0) {
        step = 0x60;
    }
    arg1 += 1;
    q = (step * arg1) / 32;
    half = q / 2;
    do { rect[0] = q; } while (0);
    rect[1] = q;
    rect[2] = half;
    rect[3] = 0;
    if (arg0->w != -1) {
        do {
            func_8018A2E0(&arg0->x.u, *(s32 *)rect);
            arg0++;
        } while (arg0->w != -1);
    }
}


/* func_8018A2E0 (ov_SC04_018, ov_SC04_018_jr_8017AE2C) — MATCH (250 ins)
 *
 * Shadow/marker quad renderer: builds an outer quad (D_801E00B0 offset table)
 * through RotNclip4, rejects it on OTZ, builds the inner quad (D_801E0130)
 * through RotTransPers4, then emits 4 semi-transparent POLY_G4 (0x24 each) +
 * one semi-transparent POLY_F4 (0x18) out of one 0xA8 packet allocation.
 *
 * Levers that closed the residual (all byte-verified against the .s):
 *  - frame 0xE0 with locals starting at 0x30: STARTING_FRAME_OFFSET ==
 *    outgoing-args size (RotNclip4 takes 11 args -> 0x2C -> 0x30).  `pad0[16]`
 *    is the DEAD 0x20-byte first local (§136 idiom 6) that puts va at sp+0x50.
 *  - `sxy[8]` is ONE array: RotNclip4 fills [0..3], RotTransPers4 fills [4..7],
 *    and the loop indexes the whole thing (idx values run 0..7).
 *  - `register u16 *dst __asm__("$4")`: a HARD-reg dst is not a biv, so loop.c
 *    cannot strength-reduce its +2/+4 accesses into a second IV.  That is what
 *    gives ONE register with offsets 0/2/4 (unpinned -> 254 ins, extra IV).
 *  - `p2 = p1 + 2` (two walked source pointers): `p1[0]` is a bare deref
 *    (excluded from givs, loop-map L1 rule 4) so p1 stays the biv used at
 *    offset 0, and p2 is the second IV carrying the -2/0 offset cluster.
 *  - `while` loops with `i++` written BEFORE the pointer bumps: the increment
 *    LUID order decides which bump fills the first load-delay slot.
 *  - `s16 idx[4]` as a real ARRAY (ARRAY_REF => MEM_IN_STRUCT_P): that makes
 *    the varying-address packet store conflict with the stack slots, so CSE
 *    cannot forward idx[1..3] and gcc re-loads them with `lh` (an
 *    INDIRECT_REF `*(s16*)(buf+0x82)` forwards them and loses the reloads).
 *  - `D_800A651C[][5]` / `D_801E01Dx[][4]` two-dimensional externs: the 1-D
 *    `sym + byte_offset` spelling makes gcc materialise `&D_800A651C` into a
 *    hoisted callee-saved register ($s5, +4 ins); the 2-D array-ref keeps the
 *    symbol folded in the MEM address (gas `lw $2,sym($1)` macro) and makes the
 *    table index a REDUCED GIV, whose preheader init lands AFTER the hoisted
 *    `addiu $s3,$sp,0x30` movable (target order s3 -> s2 -> s0).
 *  - `type2 = type + zr` ($zero pin): the target keeps TWO pseudos for
 *    (attr & 0xFF) — $a0 for the pre-call use and $s1 for the post-call one —
 *    so a plain second variable would be propagated away by CSE.
 *  - `pk[7] = 0x3A` written AFTER the 0x1C colour store: it only conflicts with
 *    the 0x04 store, so the scheduler sinks it into the `lh 0xB6($sp)` delay
 *    slot exactly as in the target (§135 idiom 4, source order sets the sink).
 */

extern s32 D_800A651C[][5];
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8018A2E0(u16 *a0, s32 a1)
{

    u16 pad0[16];   /* dead: locals begin at sp+0x30, va must land at sp+0x50 */
    SVECTOR va[4];  /* sp+0x50 — outer quad, 4 x SVECTOR */
    SVECTOR vb[4];  /* sp+0x70 — inner quad, 4 x SVECTOR */
    s32 sxy[8];     /* sp+0x90 — [0..3] RotNclip4, [4..7] RotTransPers4 */
    s16 idx[4];     /* sp+0xB0 */
    s32 p;          /* sp+0xB8 */
    s32 otz;        /* sp+0xBC */
    s32 flag;       /* sp+0xC0 */

    u16 attr;
    s32 type;
    u8 type2;
    u16 *p1;
    u16 *p2;
    s32 i;
    u8 *pk;
    s32 j;

    func_8012E32C();

    attr = a0[3];
    type = attr & 0xFF;
    type2 = type;
    if ((attr & 0xF00) == 0x200) {
        func_8018A6C8(a0, a1);
        return;
    }

    p1 = (u16 *)((u8 *)D_801E00B0 + type * 0x20);
    for (i = 0; i < 4; i++, p1 += 4) {
        va[i].vx = a0[0] + p1[0];
        va[i].vy = a0[1] + p1[1];
        va[i].vz = a0[2] + p1[2];
    }

    if (RotNclip4((s32)&va[0], (s32)&va[1], (s32)&va[2], (s32)&va[3],
                  &sxy[0], &sxy[1], &sxy[2], &sxy[3], &p, &otz, &flag) <= 0) {
        return;
    }

    otz -= 0x10;
    if (otz < 0) {
        return;
    }
    if (otz >= 0x1000) {
        return;
    }

    p2 = (u16 *)((u8 *)D_801E0130 + type2 * 0x20);
    for (i = 0; i < 4; i++, p2 += 4) {
        vb[i].vx = a0[0] + p2[0];
        vb[i].vy = a0[1] + p2[1];
        vb[i].vz = a0[2] + p2[2];
    }

    RotTransPers4((s32)&vb[0], (s32)&vb[1], (s32)&vb[2], (s32)&vb[3],
                  &sxy[4], &sxy[5], &sxy[6], &sxy[7], &p, &flag);

    pk = func_80010A08(0xA8);

    for (j = 0; j < 4; j++) {
        idx[0] = D_801E01D0[j][0];
        idx[1] = D_801E01D2[j][0];
        idx[2] = D_801E01D4[j][0];
        idx[3] = D_801E01D6[j][0];
        LOW(((Unkstruct_8018A2E0 *)pk)->r0) = a1 & -(idx[0] < 4);
        LOW(((Unkstruct_8018A2E0 *)pk)->r1) = a1 & -(idx[1] < 4);
        LOW(((Unkstruct_8018A2E0 *)pk)->r2) = a1 & -(idx[2] < 4);
        LOW(((Unkstruct_8018A2E0 *)pk)->r3) = a1 & -(idx[3] < 4);
        pk[7] = 0x3A;
        ((Unkstruct_8018A2E0 *)pk)->tag = 0x08000000;
        LOW(((Unkstruct_8018A2E0 *)pk)->x0) = sxy[idx[0]];
        LOW(((Unkstruct_8018A2E0 *)pk)->x1) = sxy[idx[1]];
        LOW(((Unkstruct_8018A2E0 *)pk)->x2) = sxy[idx[2]];
        CAST_ALIAS(s32, pk, 0x20) = sxy[idx[3]];
        AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex][0] + (otz * 4), pk);
        pk += 0x24;
    }

    LOW(((Unkstruct_8018A2E0 *)pk)->r0) = a1;
    pk[7] = 0x2A;
    ((Unkstruct_8018A2E0 *)pk)->tag = 0x05000000;
    LOW(((Unkstruct_8018A2E0 *)pk)->x0) = sxy[0];
    LOW(((Unkstruct_8018A2E0 *)pk)->r1) = sxy[1];
    LOW(((Unkstruct_8018A2E0 *)pk)->x1) = sxy[2];
    CAST_ALIAS(s32, pk, 0x14) = sxy[3];
    AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex][0] + (otz * 4), pk);
    func_8012E28C(otz, 1);
}

void func_8018A6C8(void *a0, s32 a1) {
    s32 v1;
    s32 *a2;

    v1 = (u16)((SVECTOR *)a0)->pad >> 12;
    a2 = (s32 *)D_801E77E8[v1];
    a2[1] &= 0x7FFFFFFF;
    D_801E7800[v1 * 16] = a1;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unk8.u = ((SVECTOR *)a0)->vx;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unkA.u = ((SVECTOR *)a0)->vy;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unkC.u = ((SVECTOR *)a0)->vz;
    ((Unkstruct_800B5BD8 *)a2)->head.unk10.w.unk12.u = (((SVECTOR *)a0)->pad & 0xF) << 10;
}


#define SHARED_FN func_8018A740
#define SHARED_SLOT D_801E04F0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018A77C(s32 param_1) {
    s32 i;
    s32 v1;
    s32 uVar1;

    if (func_80184BAC(7, 0x13) == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (D_801E0500[CAST_SIGN(s16, param_1, 0x100)][i] == ((Unkstruct_80126B58 *)param_1)->unk1C) {
            guess_SpawnActor(0x140,
                          CAST_WIDTH(u8, param_1, 0xfc) | ((*(s16 *)(param_1 + 0xfe) << 8) & 0xff00),
                          param_1);
            break;
        }
    }
    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }
    ((Unkstruct_80126B58 *)param_1)->unk1C = 0x50;
    uVar1 = rand();
    v1 = *(u16 *)(param_1 + 0xfe) + (uVar1 & 0xf) - 7;
    v1 &= 0xff;
    *(u16 *)(param_1 + 0xfe) = v1;
    uVar1 = rand();
    v1 = CAST_SIGN(u16, param_1, 0xfc) + (uVar1 & 0xf) - 7;
    v1 &= 0xff;
    ((Unkstruct_80126B58 *)param_1)->unkFC = v1;
    uVar1 = rand();
    ((Unkstruct_80126B58 *)param_1)->unk100.u = uVar1 % 7;
}


#define SHARED_FN func_8018A898
#define SHARED_SLOT D_801E051C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8018A8D4
#define SHARED_SLOT D_801E0524
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8018A910
#define SHARED_SLOT D_801E0534
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8018A94C
#define SHARED_SLOT D_801E0544
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8018A988
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018A990(s32 param_1) {
    s32 speed;
    s32 step1;
    s32 step3;

    switch (CAST_WIDTH(u16, param_1, 0x34)) {
    case 0:
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_80126B58 *)param_1)->unk1C = 0x40;
        CAST_WIDTH(u16, param_1, 0x34) = CAST_WIDTH(u16, param_1, 0x34) + 1;
        speed = rand();
        speed &= 0x3fff;
        speed += 0x7800;
        if ((rand() & 1) == 0) {
            speed = -speed;
        }
        CAST_WIDTH(s32, param_1, 0xe0) = speed;
        CAST_WIDTH(s32, param_1, 0xe4) = 0;
        break;
    case 1:
        step1 = CAST_WIDTH(s32, param_1, 0xe4) + CAST_WIDTH(s32, param_1, 0xe0);
        CAST_WIDTH(s32, param_1, 0xdc) = CAST_WIDTH(s32, param_1, 0xdc) + step1;
        CAST_WIDTH(s32, param_1, 0xe4) = step1;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.u = CAST_WIDTH(u16, param_1, 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        CAST_WIDTH(u16, param_1, 0x34) = CAST_WIDTH(u16, param_1, 0x34) + 1;
        ((Unkstruct_80126B58 *)param_1)->unk1C = (rand() & 0x3f) + 0x40;
        break;
    case 2:
        CAST_WIDTH(s32, param_1, 0xdc) = CAST_WIDTH(s32, param_1, 0xdc) + CAST_WIDTH(s32, param_1, 0xe4);
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.u = CAST_WIDTH(u16, param_1, 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_80126B58 *)param_1)->unk1C = 0x40;
        CAST_WIDTH(u16, param_1, 0x34) = CAST_WIDTH(u16, param_1, 0x34) + 1;
        CAST_WIDTH(s32, param_1, 0xe0) = -CAST_WIDTH(s32, param_1, 0xe0);
        break;
    case 3:
        step3 = CAST_WIDTH(s32, param_1, 0xe4) + CAST_WIDTH(s32, param_1, 0xe0);
        CAST_WIDTH(s32, param_1, 0xdc) = CAST_WIDTH(s32, param_1, 0xdc) + step3;
        CAST_WIDTH(s32, param_1, 0xe4) = step3;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.u = CAST_WIDTH(u16, param_1, 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        CAST_WIDTH(u16, param_1, 0x34) = 0;
        ((Unkstruct_80126B58 *)param_1)->unk1C = (rand() & 0xff) + 0x40;
        break;
    }
}


#define SHARED_FN func_8018AB3C
#define SHARED_SLOT D_801E0554
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 RotTransPers(s32, s32, s32 *, s32 *);

void func_8018AB78(void)
{
    s32 *p = &guess_g_PlayerActor;
    s32 sxy, pv, flag;
    s16 x;
    s32 pan;
    s32 dist;
    s32 vol;

    if (!(guess_g_FrameCounter & 1)) {
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&guess_g_CameraWsMatrix);
        if (RotTransPers((s32)&D_801E055C, (s32)&sxy, &pv, &flag) <= 0 || flag < 0) {
            guess_RequestSound(4, 0x7E6);
        } else {
            x = *(u16 *)&sxy + 0xA0;
            *(s16 *)&sxy = x;
            if (x < 0) {
                x = 0;
                *(s16 *)&sxy = x;
            } else if (x >= 0x141) {
                x = 0x140;
                *(s16 *)&sxy = x;
            }
            x = *(s16 *)&sxy;
            pan = (x * 15) / 320;
            dist = ((s32 (*)(s32, s32))func_80013450)((s32)(p + 1), (s32)&D_801E055C);
            if (dist >= 0x240) {
                dist = 0x23F;
            }
            {
                s32 panpart;
                vol = ((0x23F - dist) * 127) / 576;
                panpart = ((pan << 8) & 0xF00) | 0x3000;
                guess_RequestSound(0x7E6, panpart | (vol & 0x7F));
            }
        }
    }
}

void func_8018ACD4(void) {
    D_801E7980 = &D_801E01F0;
    func_8018A168(0x474, 0x4B0);
}

    void func_8018AD08(void) {
        D_801E7980 = &D_801E0228;
        func_8018A168(0x474, 0x4EC);
    }



#include "../shared/ov/func_8018AD3C__f58c9192.h"

void func_8018AD70(void) {
    D_801E7980 = &D_801E0288;
    func_8018A168(0x474, 0x4B0);
}

void func_8018ADA4(void) {
    D_801E7980 = &D_801E02C0;
    func_8018A168(0x474, 0x528);
}


s32 func_8018ADD8(void) {
    s32 s0;

    D_801E7980 = (s32)&D_801E02F8;
    s0 = ((s32 (*)(s32, s32))func_8018A168)(0x168, 0x1A4);
    if (s0 == -1) {
        s0 = ((s32 (*)(s32, s32))func_8018A168)(0x474, 0x4EC);
    }
    if ((u32)(guess_GetStoryProgress() - 0xC8) < 0xDC) {
        return -1;
    }
    return s0;
}

void func_8018AE4C(void) {
    D_801E7980 = &D_801E0338;
    func_8018A168(0x474, 0x1A4);
}

s32 func_8018AE80(void) {
    s32 v;
    D_801E7980 = (s32)&D_801E0370;
    v = guess_GetStoryProgress();
    if ((u32)(v - 0x64) < 0x1F4) {
        return -1;
    }
    func_8018A168(0x96, 0xF0);
}

void func_8018AECC(void) {
    D_801E7980 = &D_801E0390;
    func_8018A168(0x12c, 0x1A4);
}


#include "../shared/ov/func_8018AF00.h"

void func_8018AF34(void) {
    D_801E7980 = &D_801E0440;
    func_8018A168(0x474, 0x4B0);
}

s32 func_8018AF68(void) {

    s32 v;
    D_801E7980 = (s32)&D_801E0470;
    v = guess_GetStoryProgress();
    if ((u32)(v - 0x64) < 0x1F4) {
        return -1;
    }
    func_8018A168(0x474, 0x78);
}

void func_8018AFB4(void) {
    D_801E7980 = &D_801E0488;
    func_8018A168(0x564, 0x1A4);
}


#define SHARED_FN func_8018AFE8
#include "../shared/ov/cls_6ff945fc330f.h"
#undef SHARED_FN


extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute

void func_8018AFF0(void) {
    s32 i;

    D_801E7984 = (((D_80078EB1 << 4) - D_80078EB1) << 2) + guess_g_ClockMinute;
    for (i = 0; i < 6; i++) {
        *(s32 *)(D_801E77E8[i] + 4) |= 0x80000000;
    }
    for (i = 2; i < 18; i++) {
        func_8018A1D0(i);
    }
    func_8018AB78();
    if (D_801E799C != 0) {
        D_801E799C--;
    }
}


#include "common.h"

#include "../shared/ov/func_8018B0AC.h"


#include "../shared/ov/func_8018B158.h"


/*
 * func_8018B19C -- ov_SC04_018 / ov_SC04_018_jr_80188E1C, 71 ins, family reach x6.
 *
 * STEP 0 sibling: this is a direct extension of the shared-engine-core macro
 * DEFINE_func_80144558() (src/shared/engine_core.h) -- identical prologue
 * through the guess_StartPairSequence call and the three field copies (+8/+0xA/+0xC
 * from param_1+6/+0xA/+0xE), but instead of calling func_8012B200(param_1) at
 * the end, this variant sets a handful of extra fields directly and calls
 * func_8012B0B4 (angle -> velocity split), matching the idiom seen at
 * src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:func_8017F9C4/func_8017FB58 and
 * the DEFINE_func_8012B0B4() macro itself (single u32 result word written
 * through the output pointer).
 */

void func_8018B19C(u8 *arg0)
{
    u8 *param_1;
    s32 raw;
    u32 buf[6];
    u8 *arg02;
    arg02 = arg0;

    param_1 = arg02;
    {
        s32 s0;   /* $s1 -- scoped: dead after guess_StartPairSequence */
        s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
        if (s0 == 0) {
            guess_FreeActorDuringSpawn(param_1);
            return;
        }
        ((Unkstruct_80126B58 *)param_1)->unkCC.u = s0;
        func_8001CC3C(s0, 0, 0, 0);
        *(s32 *)(s0 + 0x20) = (s32)D_800D387C;
        *(u8 *)(s0 + 0x27) = 0x9C;
        *(u16 *)(s0 + 0x1A) = 0x3000;
        *(u16 *)(s0 + 0x18) = 0x3000;
        *(u32 *)(s0 + 4) = *(u32 *)(s0 + 4) | 0x50000000;
        guess_StartPairSequence(s0, (s32)(param_1 + 0xD0), (s32)D_800D3888);
    }
    {
        s32 obj = CAST_SIGN(s32, param_1, 0xCC);
        ((Unkstruct_80126B58 *)obj)->unk8.i.lo = CAST_SIGN(u16, param_1, 6);
        ((Unkstruct_80126B58 *)obj)->unk8.i.hi.s = CAST_SIGN(u16, param_1, 0xA);
        ((Unkstruct_80126B58 *)obj)->unkC.i.lo = CAST_SIGN(u16, param_1, 0xE);
    }
    raw = ((Unkstruct_80126B58 *)param_1)->unk70;
    ((Unkstruct_80126B58 *)param_1)->unk1C = 0x5A;
    ((Unkstruct_80126B58 *)param_1)->unk2.u = 1;
    ((Unkstruct_80126B58 *)param_1)->unk10.val = 0;
    ((Unkstruct_80126B58 *)param_1)->unk14 = 0xFFF80000;
    ((Unkstruct_80126B58 *)param_1)->unk18.val = 0;
    func_8012B0B4((unsigned int *)buf, (raw & 0xFF00) >> 4, (raw & 0xFF) << 6);
    {
        s32 full;
        s32 low;
        full = *(s32 *)buf;
        low = *(s16 *)buf;
        *(s32 *)(param_1 + 0x48) = 0;
        ((Unkstruct_80126B58 *)param_1)->unk44.u = low;
        *(s32 *)(param_1 + 0x4C) = full >> 16;
    }
}

#define SHARED_FN func_8018B2B8
#include "../shared/ov/cls_290930e82a15.h"
#undef SHARED_FN

#define SHARED_FN func_8018B354
#include "../shared/ov/cls_b0084cd9524d.h"
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_8018B388.h"

#define SHARED_FN func_8018B400
#include "../shared/ov/cls_ecf214b6ee8c.h"
#undef SHARED_FN

void func_8018B448(s32 a0) {
    s32 v0;
    if ((u32)(guess_GetStoryProgress() - 0x181) < 0x55) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    ((Unkstruct_80126B58 *)a0)->unk20.val = v0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    func_8001C810(v0, (s32)D_801B60B0);
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk4.s |= 0x8000;
    func_8001D0E8(((Unkstruct_80126B58 *)a0)->unk20.val, 0x7FFF, 0x7FFF);
    guess_SetObjectPosAndYaw(a0, (s32)D_801E053C);
    ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
    return;
}


void func_8018B4EC(void *a0) {

    ((Unkstruct_80126B58 *)a0)->unk20.val = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_80126B58 *)a0)->unk20.val == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(((Unkstruct_80126B58 *)a0)->unk20.val, (s32)&D_801B65B0[0]);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E054C);
        ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
        CAST_WIDTH(s16, (char *)a0, 0x34) = 0;
        CAST_WIDTH(s32, (char *)a0, 0xDC) = 0;
        CAST_WIDTH(s32, (char *)a0, 0xE0) = 0;
        CAST_WIDTH(s32, (char *)a0, 0xE4) = 0;
    }
}


#define SHARED_FN func_8018B564
#include "../shared/ov/cls_7c97457dadac.h"
#undef SHARED_FN

#define SHARED_FN func_8018B570
#define SHARED_SLOT D_801E056C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8018B5AC(void) {
    if (KR_AS(s32, func_80184D00)() == 3) {
        return 1;
    }
    if (func_80184E44() == 1) {
        return 1;
    }
    if (D_80078EBA != 2) {
        return func_80184BAC(0xC, 0x14) == 0;
    }
    return 1;
}


#include "common.h"

#include "../shared/ov/func_8018B614.h"


#include "common.h"

#include "../shared/ov/func_8018B660__92e9a1ef.h"


void func_8018B6A0(void *a0) {
    s32 v0;

    v0 = func_8012E57C(0x61, 0xD);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    v0 = func_8018B5AC();

    if (v0 != 0) {
        v0 = 2;
    } else {
        v0 = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk2 = v0;
}


#define SHARED_FN func_8018B6E8
#include "../shared/ov/cls_7c97457dadac.h"
#undef SHARED_FN

#define SHARED_FN func_8018B6F4
#define SHARED_SLOT D_801E0580
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018B730(void *a0) {
    s32 v0;
    *(s32 *)(*(s32 *)((s32)a0 + 0xcc) + 0xb0) = 1;
    if (D_80078EBA == 3) {
        v0 = 0;
    } else {
        v0 = func_80184BAC(7, 0x13) != 0;
    }
    if (!v0) {
        ((void (*)(void *))func_8018B6E8)(a0);
    }
}

void func_8018B798(void *a0) {
    s32 v0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 0xB0) = 2;
    if (D_80078EBA == 3) {
        v0 = 0;
    } else {
        v0 = func_80184BAC(7, 0x13) != 0;
    }
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}


#include "common.h"

#include "../shared/ov/func_8018B7FC.h"


#define SHARED_FN func_8018B868
#include "../shared/ov/cls_7c97457dadac.h"
#undef SHARED_FN

#define SHARED_FN func_8018B874
#define SHARED_SLOT D_801E0594
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 arg);

s32 func_8018B8B0(void) {
    if ((u32)(guess_GetStoryProgress() - 0x12C) < 0x12C) {
        if ((guess_TestGameFlag(0xFA) & 0xFF) != 0) {
            return 0;
        }
    }
    return func_80184BAC(0xA, 0x14) != 0;
}

void func_8018B904(void *a0) {
    ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    if (func_8018B8B0() == 0) {
        func_8018B868(a0);
    }
}

void func_8018B948(a0)
s32 a0;
{
    s32 *v1;
    v1 = *(s32 **)((s32)a0 + 0xCC);
    ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_8018B8B0() != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}

void func_8018B988(void *a0) {
    s32 v0;

    v0 = func_8012E57C(0x61, 0xC);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    v0 = func_8018B8B0();

    if (v0 != 0) {
        v0 = 1;
    } else {
        v0 = 2;
    }

    ((Unkstruct_801202A0 *)a0)->unk2 = v0;
}


#define SHARED_FN func_8018B9D0
#include "../shared/ov/cls_7c97457dadac.h"
#undef SHARED_FN

#define SHARED_FN func_8018B9DC
#define SHARED_SLOT D_801E05A8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_8018BA18.h"

void func_8018BA80(a0)
void *a0;
{
    s32 v0;
    CAST_ALIAS(s32, *(s32 *)((s32)a0 + 0xCC), 0xB0) = 2;
    if (D_80078EBA == 0) {
        v0 = 0;
    } else {
        v0 = func_80184BAC(0xB, 0x10) != 0;
    }
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }
}

void func_8018BAE4(a0)
void *a0;
{
    s32 v0;
    v0 = func_8012E57C(0x61, 0x9);
    CAST_ALIAS(s32, (char *)a0, 0xCC) = v0;
    if (D_80078EBA == 0) {
        v0 = 0;
    } else {
        v0 = func_80184BAC(0xB, 0x10);
        v0 = (0U < (u32)v0) ? 1 : 0;
    }
    if (v0 != 0) {
        v0 = 1;
    } else {
        v0 = 2;
    }
    ((Unkstruct_801202A0 *)a0)->unk2 = v0;
}

s32 func_8018BB50(void) {
    u8 d = D_80078EBA;
    s32 v1;
    s32 v0;

    if (d == 6) {
        if (func_80184BAC(0, 0xC) == 0) {
            return 0;
        }
    } else if (d == 0) {
        if (func_80184BAC(0, 0xC) != 0) {
            return 0;
        }
    }

    v1 = guess_GetStoryProgress();
    if (v1 < 0xC8) {
        v1 = KR_AS(s32, func_80184D00)();
        if (v1 < 0) {
            return v1;
        }
        if (v1 < 3) {
            goto common;
        }
        v0 = v1 < 5;
        if (!v0) {
            goto ret0;
        }
        v0 = 0;
ret0:
        return v0;
    } else {
        if (v1 < 0x258) {
            return 0;
        }
    }
    if (v1 < 0x384) {
common:
        return func_80184BAC(2, 0x12) == 0;
    }
    if (func_80184BAC(2, 0x12) == 0) {
        return func_80184E44() != 1;
    }
    return 0;
}

#define SHARED_FN func_8018BC3C
#define SHARED_SLOT D_801E05B4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018BC78(s32 a0) {
    if (func_8018BB50() != 0) {
        CAST_ALIAS(s32, *(s32 *)(a0 + 0xCC), 0xB0) = 1;
        D_801E7A96 = 1;
    } else {
        CAST_ALIAS(s32, *(s32 *)(a0 + 0xCC), 0xB0) = 2;
        D_801E7A96 = 0;
    }
}

void func_8018BCDC(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012E57C(0x61, 0xE);
    if (func_8018BB50() != 0) {
        CAST_ALIAS(s32, *(s32 *)(a0 + 0xCC), 0xB0) = 1;
        D_801E7A96 = 1;
    } else {
        CAST_ALIAS(s32, *(s32 *)(a0 + 0xCC), 0xB0) = 2;
        D_801E7A96 = 0;
    }
}

#define SHARED_FN func_8018BD58
#define SHARED_SLOT D_801E05BC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8018BD94
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8018BDA4
#include "../shared/ov/cls_42c9d75ce03d.h"
#undef SHARED_FN

    void func_8018BDE0(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_801E05C4);
    }

    void func_8018BE0C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_801E05C4);
    }

#define SHARED_FN func_8018BE38
#define SHARED_SLOT D_801E0690
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018BE74(s32 a0) {

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = KR_AS(s32, func_80184D00)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_8018BB38.unkE4 = D_801E05E0[v0];
    } else {
        s32 v0 = ((s32 (*)(void))func_80184DD0)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_8018BB38.unkE4 = D_801E05F4[v0];
    }
}

#define SHARED_FN func_8018BEE8
#include "../shared/multi/cls_5e981265ebca.h"
#undef SHARED_FN


#define SHARED_FN func_8018BF08
#include "../shared/multi/cls_4ab0fc7a4435.h"
#undef SHARED_FN

    void func_8018BF34(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x5;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        func_80178CBC(a0, &D_801E0648);
    }

void func_8018BF64(void *arg0) {
    s32 s0 = (s32)arg0;
    s32 v0, v1;
    CAST_NONSTRUCT(s32, (u8 *)(*(s32 **)((u8 *)s0 + 0xCC)), 0xB0) = 2;
    v0 = func_80184BAC(6, 0x12);
    if (v0 != 0) {
        v1 = 1;
    } else {
        v0 = func_80184BAC(0x12, 0x15);
        v1 = (v0 != 0) << 1;
    }
    if (v1 != 0) {
        ((void (*)(s32))func_8018BDE0)(s0);
    }
}

void func_8018BFCC(void *arg0) {
    s32 *s0 = arg0;
    s32 v0, v1;
    *(s32 *)((u8 *)(*(s32 **)((u8 *)s0 + 0xCC)) + 0xB0) = 1;
    v0 = func_80184BAC(6, 0x12);
    if (v0 != 0) {
        v1 = 1;
    } else {
        v0 = func_80184BAC(0x12, 0x15);
        v1 = (v0 != 0) ? 2 : 0;
    }
    if (v1 != 1) {
        func_8018BE0C(s0);
    }
}


#include "common.h"

#include "../shared/ov/func_8018C038.h"


void func_8018C0B0(void * arg0) {

    if (*(u16 *)((char *)arg0 + 0x34) == 0) {
        if (func_80178970(arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            *(short *)((char *)arg0 + 0x2) = 3;
            ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_801E05C4);
        }
    }
}

void func_8018C114(void *arg0) {
    s32 s0 = (s32)arg0;
    s32 m;
    s32 r = 1;

    if (func_801847BC(arg0, &D_801E05CC) == 0) {
        return;
    }
    if (func_80184BAC(6, 0x12) != 0) {
        m = 1;
    } else {
        m = (func_80184BAC(0x12, 0x15) != 0) << 1;
    }
    switch (m) {
    case 0:
        r = 1;
        break;
    case 1:
        r = 2;
        break;
    case 2:
        r = 3;
        break;
    default:
        goto tail;
    }
    ((Unkstruct_80126B58 *)s0)->unk2.u = r;
    func_80184CB8((s32 *)s0, (s32)&D_801E05C4);
tail:;
    {
        s32 v1 = CAST_WIDTH(s32, (char *)s0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
    }
    CAST_WIDTH(s32, (char *)s0, 0xD4) = func_801788B8((s32)s0, (s32)&func_8018C1E0);
}


#include "common.h"

#include "../shared/ov/func_8018C1E0__5fb4815c.h"

    void func_8018C24C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_801E06A8);
    }

void func_8018C278(void *a0) {

    void *s0 = a0;
    s32 v0;
    s32 v1;
    void *v1p;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)s0)->unk20.p, 0);

    v1 = guess_GetStoryProgress();
    if (v1 < 0xC8) {
        v0 = KR_AS(s32, func_80184D00)();
        if (v0 == 3) {
            v0 = 2;
        } else {
            v0 = func_80184BAC(0xA, 0x10);
            if (v0 != 0) {
                v0 = 1;
            } else {
                v0 = 2;
            }
        }
    } else if (v1 < 0x258) {
        guess_FreeActorDuringSpawn(s0);
        return;
    } else if (v1 < 0x384) {
        if (v1 < 0x276) {
            guess_FreeActorDuringSpawn(s0);
            return;
        }
        v0 = 1;
    } else {
        v0 = 1;
    }

    do { ((Unkstruct_801202A0 *)s0)->unk2 = (s16)v0; } while (0);
    func_80184CB8((s32 *)s0, (s32)&D_801E06A8);

    v1p = CAST_SIGN(void *, (u8 *)s0, 0x68);
    *(s16 *)((u8 *)v1p + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_8018C3F0);
}

#define SHARED_FN func_8018C368
#define SHARED_SLOT D_801E077C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8018C3A4(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
        func_80178CBC(arg0, &D_801E070C);
    }

#define SHARED_FN func_8018C3D0
#include "../shared/ov/cls_8be3a85f027c.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8018C3F0
#include "../shared/ov/cls_52d19dc60744.h"
#undef SHARED_FN



void func_8018C494(void *a0) {
    s32 v1 = guess_GetStoryProgress();
    s32 v0;

    if (v1 < 0xC8) {
        v0 = KR_AS(s32, func_80184D00)();
        v1 = 3;
        if (v0 == v1) goto call_func_8018C24C;
        goto call_func_80184BAC;
    } else if (v1 >= 0x258) {
        if (v1 < 0x384) {
            goto call_func_80184BAC;
        } else {
            v0 = func_80184E44();
            v1 = 1;
            if (v0 == v1) goto call_func_8018C24C;
        }

call_func_80184BAC:
        v0 = func_80184BAC(0xA, 0x10);
        if (v0 != 0) return;
    } else {
        return;
    }

call_func_8018C24C:
    func_8018C24C(a0);
}

void func_8018C518(void *a0) {
    void *s0 = a0;
    s32 v1 = guess_GetStoryProgress();
    s32 v0;

    if (v1 < 0xC8) {
        v0 = KR_AS(s32, func_80184D00)();
        v1 = 3;
        if (v0 == v1) {
            return;
        }
        v0 = func_80184BAC(0xA, 0x10);
        if (v0 == 0) {
            return;
        }
        v0 = 1;
    } else if (v1 < 0x258) {
        v0 = 1;
    } else if (v1 < 0x384) {
        v0 = func_80184BAC(0xA, 0x10);
        if (v0 == 0) {
            return;
        }
        v0 = 1;
    } else {
        v0 = func_80184E44();
        v1 = 1;
        if (v0 == v1) {
            return;
        }
        v0 = func_80184BAC(0xA, 0x10);
        if (v0 == 0) {
            return;
        }
        v0 = 1;
    }

    *(s16 *)((char *)s0 + 0x2) = 0x1;
    ((void (*)(s32, s32))func_80184CB8)((s32)s0, (s32)&D_801E06A8);
}

void func_8018C5AC(void * arg0) {

    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_801E06A8);
    }
}

#define SHARED_FN func_8018C5FC
#define SHARED_SLOT D_801E3AF4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void guess_StartActorSequence(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   engData_8017EF34    : TU declares `extern Unkstruct_80185680_2 engData_8017EF34[];` (block scope, L3467).
 *                   Conformed; `(s32)engData_8017EF34` == `(s32)&engData_8017EF34`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_801E39E0, func_8018C730, func_8018C638 : no other
 *                   declaration anywhere in the TU (func_8018C730 / func_8018C638
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */


void func_8018C638(s32 a0) {
    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_801E39E0)) {
        CAST_WIDTH(u8, s0, 0xC0) = 1;
        ((Unkstruct_80126B58 *)s0)->unk2.u = 1;
        guess_StartActorSequence((s32 *)s0, (s32)engData_8017EF34);
        func_801788B8(s0, (s32)func_8018C730);
    }
}


#define SHARED_FN func_8018C69C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018C6A4(s32 *a0)
{
    s32 v0;

    v0 = ((Unkstruct_8018C6A4 *)a0)->unk70;
    v0 = v0 * 4;
    func_80178CBC(a0, *(s32 *)((s32)D_801E3AD0 + v0));
    ((Unkstruct_8018C6A4 *)a0)->unk2 = 0x3;
}

#define SHARED_FN func_8018C6F0
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8(void);

void func_8018C730(s32 a0r)
{
    s32 base;
    s32 ret;

    base = (s32)a0r;
    if (func_8012BD14(((Unkstruct_801202A0 *)base)->unk64) <= 0x1000) {
        ((Unkstruct_801202A0 *)base)->unk64->unk2 = 2;
        func_80178BF8();
        __asm__ __volatile__("" : "=r"(ret) : "0"((s32)func_80172710));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        return;
    }
    __asm__ __volatile__("" : "=r"(ret) : "0"(0));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
}

#define SHARED_FN func_8018C78C
#define SHARED_SLOT D_801E3BA4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8018C7C8(s32 a0) {
    guess_SetObjectPosAndYaw(a0, (s32)D_801E3B9C);
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);

void func_8018C7F0(s32 a0) {
    s32 v0;
    s32 v1;

    v1 = guess_GetStoryProgress();
    if (v1 < 200) goto L850;
    if (v1 < 600) {
        if ((guess_TestGameFlag(0x106) & 0xFF) == 0) goto L850;
        goto L840;
    } else {
        if (v1 >= 630) goto L850;
    }
L840:
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = v0;
    if (v0 != 0) goto L860;
L850:
    guess_FreeActorDuringSpawn((void *)a0);
    return;
L860:
    guess_InitModelObject(v0, (s32)D_801DE748);
    guess_SetObjectPosAndYaw(a0, (s32)D_801E3B9C);
    *(s16 *)(CAST_WIDTH(s32, a0, 0x68) + 0xC) = 0x7FFF;
    ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
}

extern u16 guess_g_PlayerPosY[0]; // Names ledger: config/names.tsv guess_g_PlayerPosY

#define SHARED_FN func_8018C8A8
#include "../shared/ov/cls_c230e1f7e336.h"
#undef SHARED_FN

#define SHARED_FN func_8018C90C
#include "../shared/ov/cls_2f5d706d3024.h"
#undef SHARED_FN

#define SHARED_FN func_8018C93C
#include "../shared/ov/cls_1e4b7e74954a.h"
#undef SHARED_FN


#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);

void func_8018C96C(void *arg0) {
    s32 v0;
    s32 t;
    s32 *p;

    v0 = ((s32 (*)(void *))guess_AllocModelObject)(arg0);
    ((Unkstruct_80126B58 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
    } else {
        guess_InitModelObject(v0, ((Unkstruct_80126B58 *)arg0)->unk70 == 0 ? (s32)&D_801DE040[0] : (s32)&D_801DE130[0]);
        CAST_WIDTH(s16, (char *)arg0, 0x5C) = 0x800;
        ((Unkstruct_80126B58 *)arg0)->unk58 =
            (s32)&D_801E3BBC[((Unkstruct_80126B58 *)arg0)->unk70 * 0x10] | 0x40000000;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801E3BAC[((Unkstruct_80126B58 *)arg0)->unk70 * 8]);
        *(s16 *)(CAST_WIDTH(s32, (char *)arg0, 0x68) + 0xC) = 0x7FFF;
        t = guess_GetStoryProgress();
        if ((guess_TestGameFlag(0xF6) & 0xFF) == 0 && t < 0xE6) {
            if (((Unkstruct_80126B58 *)arg0)->unk70 == 0) {
                ((Unkstruct_80126B58 *)arg0)->unk2.u = 1;
                CAST_WIDTH(s16, (char *)arg0, 0x34) = 0;
                func_801788B8((s32)arg0, (s32)func_8018CB18);
            } else {
                s32 *q = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_80126B58 *)arg0)->unk2.u = 3;
                CAST_WIDTH(s16, (char *)arg0, 0x34) = 0;
                *(s16 *)((char *)q + 0x12) = 0;
                ((Unkstruct_80126B58 *)arg0)->unk1C = 0x30;
            }
        } else {
            if (((Unkstruct_80126B58 *)arg0)->unk70 == 0) {
                p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_80126B58 *)arg0)->unk2.u = 2;
                *(s16 *)((char *)p + 0x12) = -0x600;
                guess_UpdateActorModelMatrix((s32)arg0);
            } else {
                p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_80126B58 *)arg0)->unk2.u = 4;
                *(s16 *)((char *)p + 0x12) = 0x600;
                guess_UpdateActorModelMatrix((s32)arg0);
            }
        }
    }
}

#define SHARED_FN func_8018CADC
#define SHARED_SLOT D_801E3CEC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


/* func_8018CB18 — state-2 gate for the SC04_018 actor state machine.
 *
 * Reads the actor's linked object (a0->0x64), requires its state word (+0x2) == 1
 * and the actor's own +0x34 flag clear, then asks func_8018C8A8() for permission;
 * on success it stamps 1 into the linked object's +0x34, pokes func_80178BF8() and
 * returns the address of the next callback (func_80172710).
 *
 * DECL SURFACE (§73 / §37): the TU already carries a fleet-canonical forward decl
 *   `extern void func_8018CB18(void);`   (ov_SC04_018_jr_8017AE2C.c L7759)
 * used only to take the function's ADDRESS at L7786.  The byte-true signature
 * disagrees on BOTH §73 axes (return void->s32 AND params void->void*), so neither
 * the fleet widen nor a cast-at-use fixes it.  Instead the definition is emitted
 * under the C identifier `aF8018CB18` with an __asm__("func_8018CB18") label
 * (§37 asm-label alias, the proven function-definition form — cf.
 * src/ov_SC03_099/ov_SC03_099_after.c L533).  The C-level name never collides with
 * the canonical decl, the emitted symbol is unchanged, and codegen is byte-identical
 * (verified: match_one MATCH 31/31 with and without the alias).
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_8018CB18 \
 *           --c scratch:s7/ov_SC04_018/func_8018CB18.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C  -> MATCH (31 ins)
 */

extern void func_80178BF8(void);      /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2539) */

s32 aF8018CB18(void *a0) __asm__("func_8018CB18");

s32 aF8018CB18(void *a0)
{
    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 != 1) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34 != 0) {
        return 0;
    }
    if (func_8018C8A8() == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34 = 1;
    func_80178BF8();
    return (s32)func_80172710;
}


#define SHARED_FN func_8018CB94
#include "../shared/ov/cls_2f3c8c78b510.h"
#undef SHARED_FN





s32 func_8018CC04(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    return !(engData_801A578C ^ 2);
}

#define SHARED_FN func_8018CC1C
#include "../shared/ov/cls_05626dd4e9c6.h"
#undef SHARED_FN

