#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_010.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
              /* 0x5C copy unit, align 4 */
  /* -> frame 0xA0 (gcc adds 0x10 for the struct-copy) */
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 engData_8017FF82;
extern s16 D_8011514C;
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

// @class: regalloc-order
// @stuck: none — MATCH (490 ins, match_one, canonical-typed)
//
// func_8013F350 — 490-ins GIANT (menu/pad state machine, double jump table
// jtbl_801D8860 [8] + jtbl_801D8880 [5]). Load-bearing levers, do NOT "clean up":
//
//  1. `register s32 off __asm__("$4")` — THE crack. gcc otherwise emits pmax
//     before pcur, letting pcur sink into the beq delay slot (target has a nop
//     there) and losing the off/pmax coalesce into $a0. Pinning off cost 0 insns
//     and took the diff 162 -> 13. (`bb` shares $4; live ranges are disjoint.)
//  2. `register u16 *pd __asm__("$5")` + the "=r"/"0" self-barrier — without the
//     barrier gcc const-propagates &guess_g_MenuPadHeld away and %lo-folds every access
//     (target holds the base: lhu 0($a1) / lhu 4($a1) / sh 4($a1)). The barrier
//     emits zero code; it only hides the pointer's constant value from cse.
//     NOTE: `ps` (&guess_g_MenuPanel) must NOT get the same barrier — it regressed.
//  3. `case 0/2/3: break;` in the inner switch are NOT dead — 5 case nodes is
//     what pushes gcc past CASE_VALUES_THRESHOLD into a jump table (jtbl_801D8880)
//     instead of a compare chain (worth 18 instructions).
//  4. case 5 tests (flags & 0x10) with `!= 0 -> goto tail6`, case 6 with
//     `== 0 -> break`. The OPPOSITE polarity is what stops gcc cross-jumping the
//     two tails into one (§5a class, solved by source shape, not an asm barrier).
//  5. `if (d > 0) A; else if (d < 0) A;` — a single `d > 0 || d < 0` is folded to
//     `d != 0` by the FRONT END (andi 0xffff; beqz). Two ifs keep bgtz+bgez; gcc's
//     cross-jump then re-merges the twin store blocks, which is the target's shape.
//  6. 0x1000/0x8000/0x2000 blocks are written in-place (`pcur[0] = pcur[0] - 1`)
//     -> one register + a load-delay nop. The 0x4000 block needs the `b` temp
//     (its ==3 arm restores the original), so it keeps two registers and no nop.
//  7. `s16 d` (not s32 + <<16>>16): the wide form pushed the frame 0x30 -> 0x38.
//  8. `pad` is u16 (its andi 0xFFFF is real) but `st` must stay u16 AND be used
//     only for the pointer math / `st == 2` — the guess_g_MenuPanelScrollTops index re-reads
//     guess_g_MenuPanel, which is what keeps st free of a masking andi.
//
// Canonical-reconciled (§17a-1) and re-verified MATCH: guess_g_MenuSwapSlot keeps the TU's
// `u16` canonical with `*(s16*)&` at the read sites (target needs lh), and
// guess_GetMenuPanelCursorIndex keeps the canonical s16(s16) decl with s32(s32) call-site casts.
// Def sig is s32(void); engine_core.h canon is `void func_8013F350(void)` and the
// callers already cast (`((short (*)(void))func_8013F350)()`) -> def-side reconcile.

extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern u16 guess_g_MenuSwapSlot; extern s16 aMenuSwapSlot_s __asm__("guess_g_MenuSwapSlot"); // Names ledger: config/names.tsv guess_g_MenuSwapSlot
extern s16 D_8011514C;
extern u8  D_80115152; extern s16 aD80115152_s __asm__("D_80115152");
extern u8 guess_g_MenuPanelSizes[]; extern u16 aMenuPanelSizes_h __asm__("guess_g_MenuPanelSizes");   /* macro-canonical (§8e) */ // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern u8 D_8011515C; extern u16 aD8011515C_u __asm__("D_8011515C");     /* macro-canonical (§8e) */

extern s32 guess_TestGameFlag(s32 arg);

s32 func_8013F350(void) {
    u16 *pd = &guess_g_MenuPadHeld;
    u16 *ps;
    u16 *pf;
    u16 *pg;
    u16 pad;
    u16 st;
    u8 *pcur;
    u8 *pmax;
    u8 *p2e;
    u8 *p3e;
    s32 off;
    s16 i;
    s32 r;
    s16 rs;
    s16 d;
    u8 b;
    u8 bb;
    u8 m;
    s32 chg;

    pad = *pd;
    chg = 0;
    pf = pd + 2;
    if (pad != 0) {
        if (pad == *pf) {
            guess_g_MenuPadRepeatTimer = guess_g_MenuPadRepeatTimer - 1;
            if (guess_g_MenuPadRepeatTimer == 0) {
                guess_g_MenuPadPressed = pad & 0xF000;
                guess_g_MenuPadRepeatTimer = 3;
            }
        } else {
            *pf = pad;
            guess_g_MenuPadRepeatTimer = 6;
        }
    } else {
        D_80115120 = 0;
        guess_g_MenuPadRepeatTimer = 0xC;
    }


    i = 0;
    do {
        if ((guess_TestGameFlag(engData_8017FCA4[i]) & 0xFF) == 0) {
            break;
        }
        i = i + 1;
    } while (i < 6);
    aMenuPanelSizes_h = i | 0x100;

    switch (guess_g_MenuPanel) { /* jtbl_801D8860 */
    case 0:
        r = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(0);
        rs = (s16)r;
        if ((guess_TestGameFlag(engData_8017FCA4[rs]) & 0xFF) != 0 && (guess_g_MenuPadPressed & 0x40) != 0) {
            func_8014AA04((r + 1) & 0xFF);
            if (rs != 0) {
                guess_RequestSound(0x461, 0);
            } else {
                guess_RequestSound(0x460, 0);
            }
        }
        break;
    case 1:
        if ((guess_g_MenuPadPressed & 0x40) != 0) {
            guess_g_MenuCategory = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(1) + 1;
            guess_g_MenuPanel = 2;
            func_80141C0C(3);
            return 1;
        }
        if (guess_g_MenuCategory != 4) {
            break;
        }
        goto tail7;
    case 2:
        switch (guess_g_MenuCategory) { /* jtbl_801D8880 */
        case 0:
            break;
        case 1:
            r = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(2);
            pf = &guess_g_MenuPadPressed;
            if ((*pf & 0x40) != 0) {
                if ((aMenuSwapSlot_s) == 0) {
                    if ((guess_GetGameVarByte(engData_8017FCBC[(s16)r]) & 0xFF) != 0 && (*pf & 0x40) != 0) {
                        guess_g_MenuPanel = 5;
                        aD80115152_s = 0;
                        func_80141C0C(3);
                        return 1;
                    }
                    func_80141C0C(5);
                } else {
                    guess_SwapGameVarSlots((s16)r, (aMenuSwapSlot_s) & 0xF);
                    guess_g_MenuSwapSlot = 0;
                    func_80141C0C(3);
                    return 1;
                }
            } else if ((*pf & 0x20) != 0) {
                if ((aMenuSwapSlot_s) == 0) {
                    guess_g_MenuSwapSlot = r | 0x8000;
                } else {
                    guess_SwapGameVarSlots((s16)r, (aMenuSwapSlot_s) & 0xF);
                    guess_g_MenuSwapSlot = 0;
                }
                func_80141C0C(3);
            }
            break;
        case 4:
            if ((guess_g_MenuPadPressed & 0xA000) != 0) {
                chg = func_80140608(2);
            }
            func_801407F4();
            break;
        case 2:
            break;
        case 3:
            break;
        }
        if (guess_g_MenuCategory != 0 && (guess_g_MenuPadPressed & 0x10) != 0 && guess_g_OpenMenuId != 1) {
            guess_g_MenuPadPressed = guess_g_MenuPadPressed & 0xFFEF;
            guess_g_MenuPanel = 1;
            guess_g_MenuSwapSlot = 0;
            func_80141C0C(6);
        }
        break;
    case 3:
        if (D_8011514E == 0 && (guess_g_MenuPadPressed & 0x40) != 0) {
            guess_g_MenuPanel = guess_g_MenuPanel + 3;
            func_80141C0C(3);
            return 1;
        }
        break;
    case 5:
        if ((guess_g_MenuPadPressed & 0x40) != 0) {
            rs = (s16)((s32 (*)(s32))func_801416D4)(D_80115152);
            if (rs != 0) {
                if (rs < 0) {
                    guess_g_MenuExitRequest = 1;
                } else {
                    guess_g_MenuPanel = guess_g_MenuPanel - 3;
                    func_80141C0C(4);
                    return 1;
                }
            }
            break;
        }
        if ((guess_g_MenuPadPressed & 0x10) != 0) {
            goto tail6;
        }
        break;
    case 6:
        if ((guess_g_MenuPadPressed & 0x10) == 0) {
            break;
        }
    tail6:
        pg = &guess_g_MenuPadPressed;
        *pg = *pg & 0xFFEF;
        guess_g_MenuPanel = guess_g_MenuPanel - 3;
        func_80141C0C(6);
        return 1;
    case 7:
        if ((guess_g_MenuPadPressed & 0xA000) != 0) {
            chg = func_80140608(7);
        }
    tail7:
        func_801407F4();
        break;
    }

    ps = &guess_g_MenuPanel;
    
    st = *ps;
    off = st << 1;
    p2e = (u8 *)ps + 0x2E;
    p3e = (u8 *)ps + 0x3E;
    pcur = p2e + off;
    pmax = p3e + off;
    if (st == 2 || 1 < pmax[0]) {
        if ((guess_g_MenuPadPressed & 0x1000) != 0) {
            pcur[0] = pcur[0] - 1;
            chg = 1;
            if (0x7F < pcur[0]) {
                if (guess_g_MenuPanel != 3) {
                    pcur[0] = pmax[0] - 1;
                } else {
                    pcur[0] = 0;
                    chg = 0;
                }
            }
        }
        if ((guess_g_MenuPadPressed & 0x4000) != 0) {
            b = pcur[0];
            pcur[0] = b + 1;
            chg = 1;
            if (pmax[0] <= (u8)(b + 1)) {
                if (guess_g_MenuPanel != 3) {
                    pcur[0] = 0;
                } else {
                    pcur[0] = b;
                    chg = 0;
                }
            }
        }
        if (guess_g_MenuPanel == 2 && guess_g_MenuCategory == 1) {
            if ((guess_g_MenuPadPressed & 0x8000) != 0) {
                pcur[1] = pcur[1] - 1;
                chg = 1;
                if (0x7F < pcur[1]) {
                    pcur[1] = pmax[1] - 1;
                }
            }
            if ((guess_g_MenuPadPressed & 0x2000) != 0) {
                pcur[1] = pcur[1] + 1;
                chg = 1;
                if (pmax[1] <= pcur[1]) {
                    pcur[1] = 0;
                }
            }
        } else {
            bb = pcur[0];
            m = guess_g_MenuPanelScrollTops[guess_g_MenuPanel];
            d = (s8)bb - (s8)m;
            if (d > 0) {
                guess_g_MenuPanelScrollTops[guess_g_MenuPanel] = bb;
            } else if (d < 0) {
                guess_g_MenuPanelScrollTops[guess_g_MenuPanel] = bb;
            }
        }
        if (guess_g_MenuPanel == 1) {
            guess_g_MenuCategory = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(1) + 1;
            if ((guess_g_MenuPadPressed & 0x5000) != 0) {
                D_8011514C = 0;
            }
        }
        aD8011515C_u = engData_8017FBC0[guess_g_MenuCategory];
        if ((chg << 0x10) != 0) {
            func_80141C0C(1);
        }
    }
    return 0;
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (312/312, relocation-masked)

extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
extern u32 *func_800D29F8(s32, s32, void *, s32, s32);

extern u16    guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16    engData_8017FF82;

void func_8013FAF8(s16 arg0, s16 arg1) {

    u8 sp18[72];
    s32 sp60[2];
    s32 *ot;
    s16 i;
    s16 j;
    s16 flag;
    s32 addr;
    Prim4 *p;
    s32 r;
    s32 t;
    s16 *pp;
    s32 flag2;
    s32 flag3;

    func_80140E6C();
    func_80140F00();
    ot = (s32 *)func_80140958((Sp_80175DA8 *)guess_g_MenuPacketPtr, arg0, arg1);
    if (guess_g_MenuPanel < 6) {
        ot = (s32 *)func_80141100((int)ot);
    }
    for (i = arg0; i < arg1; i++) {
        if (i == guess_g_MenuPanel || i == 2 || i == 4) {
            flag = 0;
        } else {
            flag = 0xFF;
        }
        p = &engData_8017FA08[i];
        if (i != 5) {
            if (i == 2) {
                addr = ((s32 *)&engData_8017FBAC)[guess_g_MenuCategory];
            } else {
                addr = engData_8017FB8C[i];
            }
        } else {
            addr = func_8013FFD8(2, guess_GetMenuPanelCursorIndex(2), sp60);
        }
        guess_SjisToGlyphCodes(addr, sp18);
        ot = func_800D2650(ot, sp18, (s16)(p->dist + (u16)D_8011516A[i].vx), p->kind, 1,
                           flag != 0 ? 0x585858 : 0x808080);
        p = engData_8017FB6C[i];
        j = 0;
        if (p != 0) {
            if (i == 2 && guess_g_MenuCategory != 0) {
                p = engData_8017FA78;
            }
            flag2 = flag;
            for (;;) {
                r = func_8013FFD8(i, j++, sp60);
                if (r == 0) {
                    break;
                }
                if (r < 0) {
                    guess_SjisToGlyphCodes(r, sp18);
                    t = 1;
                    if (i == 0 && (D_80078EC0 & 0x7F) == j) {
                        t = 0xB6;
                    }
                    if (flag2 != 0) {
                        sp60[0] += -0x282828;
                    }
                    ot = func_800D2650(ot, sp18, (s16)(p->dist + (u16)D_8011516A[i].vx), p->kind, t, sp60[0]);
                }
                p++;
            }
        }
        func_8005A600((s32)ot, 0, 0, 0x15, 0);
        flag3 = flag;
        *ot = 0x2000000;
        *ot = (guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0[2] & 0xFFFFFF) | 0x2000000;
        guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0[2] =
            (guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0[2] & 0xFF000000) | ((u32)ot & 0xFFFFFF);
        ot = func_800D29F8(flag3,
                           func_800D27DC(flag3 != 0, ot + 10, &engData_8017F608[i], 8, D_8011516A[i].vx),
                           &engData_8017F908[i], 2, D_8011516A[i].vx);
    }
    pp = &engData_8017FF80;
    if (*pp == 0xE) {
        ot = func_80137D08(ot, &guess_g_FrontOrderingTables[aD800B9A02], 2);
    }
    if (*pp != 0 && engData_8017FF82 != 0) {
        ot = func_8013AB54(ot, guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0 + 2, (s32)(pp - 2), 0x8000);
    }
    guess_g_MenuPacketPtr = (s32)ot;
}

/* func_8013FFD8 — 213 ins, double jump-table, per-location family (134 members). */

extern s32 guess_TestGameFlag(s32 arg);

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

s32 func_8013FFD8(s16 arg0, s32 arg1, s32 *arg2) {

    /* block decl dropped — file-scope array decl covers (§8e) */
    extern void * engData_801A4524;
    s32 ret;

    *arg2 = 0x808080;
    ret = 0;

    switch (arg0) {                                   /* jtbl_801D8898 */
    case 0: {
        s16 s0 = (s16) arg1;
        if (s0 < 6) {
            if ((((s32 (*)(u8))guess_TestGameFlag)(engData_8017FCA4[s0]) & 0xFF) == 0) {
                return 1;
            }
            ret = ((s32 *)&engData_8017FBF8)[s0];
        }
        break;
    }
    case 1: {
        s16 v1 = (s16) arg1;
        if (v1 < 4) {
            ret = engData_8017FC10[v1];
        }
        break;
    }
    case 2:
        switch ((guess_g_MenuCategory)) {                         /* jtbl_801D88B8 */
        case 0: {
            s16 v1 = (s16) arg1;
            if (v1 < 5) {
                ret = ((s32 *)&engData_8017FBCC)[v1];
            }
            break;
        }
        case 1: {
            s16 v1 = (s16) arg1;
            if (v1 < 0xC) {
                s32 v3 = ((s32 (*)(u8, s32))guess_GetGameVarByte)(((u8 *)&engData_8017FCBC)[v1], arg1) & 0xFF;
                if (v3 == 0) {
                    return 1;
                }
                ret = D_8010EDE8[v3 * 3];
            }
            break;
        }
        case 2: {
            s16 s0 = (s16) arg1;
            if (s0 < 6) {
                if ((((s32 (*)(u8))guess_TestGameFlag)((*(u8 * *)&engData_801A4524)[s0]) & 0xFF) == 0) {
                    return 1;
                }
                ret = (*(s32 * *)&engData_801A4520)[s0];
            }
            break;
        }
        case 3: {
            s16 s0 = (s16) arg1;
            if (s0 < 6) {
                if ((((s32 (*)(u8))guess_TestGameFlag)(engData_8017FCC8[s0]) & 0xFF) == 0) {
                    return 1;
                }
                ret = ((s32 *)engData_8017FBE0)[s0];
            }
            break;
        }
        case 4: {
            s16 v1 = (s16) arg1;
            if (v1 < 5) {
                ret = ((s32 *)&engData_8017FC60)[v1];
            }
            break;
        }
        }
        break;
    case 3: {
        s16 t = (s16) arg1;
        if (t <= 0) {
            s16 s0 = t + D_80115143;
            if (s0 != 0) {
                if ((((s32 (*)(u8, s32))guess_GetGameVarByte)(engData_8017FCCF[s0], arg1) & 0xFF) == 0) {
                    *arg2 = 0x804040;
                }
                ret = guess_g_VillagerNames[s0];
            } else {
                ret = (*(s32 *)&engData_8017FC50);
            }
        }
        break;
    }
    case 5: {
        s16 v1 = (s16) arg1;
        if (v1 < 3) {
            ret = ((s32 *)&engData_8017FC54)[v1];
        }
        break;
    }
    case 6: {
        s16 s0 = (s16) arg1;
        if (s0 < 0x28) {
            s32 idx;
            if ((((s32 (*)(u8, s32))guess_GetGameVarByte)(engData_8017FCD0[s0], arg1) & 0xFF) == 0) {
                *arg2 = 0x804040;
            }
            idx = s0 + 1;
            ret = guess_g_VillagerNames[idx];
        }
        break;
    }
    case 7: {
        s16 v1 = (s16) arg1;
        if (v1 < 5) {
            ret = ((s32 *)&engData_8017FC60)[v1];
        }
        break;
    }
    }
    return ret;
}
