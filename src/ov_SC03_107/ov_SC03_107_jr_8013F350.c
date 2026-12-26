#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_107.h"

extern s32 guess_TestGameFlag(s32);
/* canonical (sibling): u8[] — cast (s32*) at use */
/* canonical (sibling): u8[] — cast (s32*) at use */
/* canonical (10 siblings): scalar s32 — store (s32)ptr */
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern void *memcpy(void *, const void *, unsigned int);
extern u16 D_801270C0;
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern s32 RotTransPers(s32, s32, s32*, s32*);
extern void *memcpy(void *, const void *, u32);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern void ApplyMatrixSV(void *m, Svec_801372B0 *in, Svec_801372B0 *out);
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_800D24A0(s32 a0);
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern void func_800D24A0(s32 arg);
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern s16 D_8011514C;
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer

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

extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern u16 guess_g_MenuSwapSlot; extern s16 aMenuSwapSlot_s __asm__("guess_g_MenuSwapSlot"); // Names ledger: config/names.tsv guess_g_MenuSwapSlot
extern s16 D_8011514C;
extern u8  D_80115152; extern s16 aD80115152_s __asm__("D_80115152");
extern u8 guess_g_MenuPanelSizes[]; extern u16 aMenuPanelSizes_h __asm__("guess_g_MenuPanelSizes");   /* macro-canonical redecl (§8e) */ // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern u8 D_8011515C; extern u16 aD8011515C_u __asm__("D_8011515C");     /* macro-canonical redecl (§8e) */

extern s32 guess_TestGameFlag(s32 arg);

s32 func_8013F350(void) {
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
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
        if ((guess_TestGameFlag(D_80183544[i]) & 0xFF) == 0) {
            break;
        }
        i = i + 1;
    } while (i < 6);
    aMenuPanelSizes_h = i | 0x100;

    switch (guess_g_MenuPanel) { /* jtbl_801D8860 */
    case 0:
        r = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(0);
        rs = (s16)r;
        if ((guess_TestGameFlag(D_80183544[rs]) & 0xFF) != 0 && (guess_g_MenuPadPressed & 0x40) != 0) {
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
                    if ((guess_GetGameVarByte(D_8018355C[(s16)r]) & 0xFF) != 0 && (*pf & 0x40) != 0) {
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
        aD8011515C_u = D_80183460[guess_g_MenuCategory];
        if ((chg << 0x10) != 0) {
            func_80141C0C(1);
        }
    }
    return 0;
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (312/312, relocation-masked)

extern s32 guess_SjisToGlyphCodes(void *a0, void *a1);
extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
extern u32 *func_800D29F8(s32, s32, void *, s32, s32);

void func_8013FAF8(s16 arg0, s16 arg1) {

    extern u16    guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    u8 sp18[72];
    s32 sp60[2];
    s32 *ot;
    s16 i;
    s16 j;
    s32 flag;
    s32 addr;
    Prim4 *p;
    s32 r;
    s32 t;
    s16 *pp;
    s32 flag2;
    u16 flag3;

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
        p = &D_801832A8[i];
        if (i != 5) {
            if (i == 2) {
                addr = ((s32 *)&D_8018344C)[guess_g_MenuCategory];
            } else {
                addr = D_8018342C[i];
            }
        } else {
            addr = func_8013FFD8(2, guess_GetMenuPanelCursorIndex(2), sp60);
        }
        guess_SjisToGlyphCodes(addr, sp18);
        ot = func_800D2650(ot, sp18, (s16)(p->dist + (u16)D_8011516A[i].vx), p->kind, 1,
                           flag != 0 ? 0x585858 : 0x808080);
        p = D_8018340C[i];
        j = 0;
        if (p != 0) {
            if (i == 2 && guess_g_MenuCategory != 0) {
                p = D_80183318;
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
                           func_800D27DC(flag3 != 0, ot + 10, &D_80182EA8[i], 8, D_8011516A[i].vx),
                           &D_801831A8[i], 2, D_8011516A[i].vx);
    }
    pp = &D_80183820;
    if (*pp == 0xE) {
        ot = func_80137D08(ot, &guess_g_FrontOrderingTables[aD800B9A02], 2);
    }
    if (*pp != 0 && D_80183822 != 0) {
        ot = func_8013AB54(ot, guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0 + 2, (s32)(pp - 2), 0x8000);
    }
    guess_g_MenuPacketPtr = (s32)ot;
}

/* func_8013FFD8 — 213 ins, double jump-table, per-location family (134 members). */

extern s32 guess_TestGameFlag(s32 arg);

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

s32 func_8013FFD8(s16 arg0, s32 arg1, s32 *arg2) {

    /* block decl dropped — file-scope array decl covers (§8e) */
    extern void * D_8019A854;
    s32 ret;

    *arg2 = 0x808080;
    ret = 0;

    switch (arg0) {                                   /* jtbl_801D8898 */
    case 0: {
        s16 s0 = (s16) arg1;
        if (s0 < 6) {
            if ((((s32 (*)(u8))guess_TestGameFlag)(D_80183544[s0]) & 0xFF) == 0) {
                return 1;
            }
            ret = ((s32 *)&D_80183498)[s0];
        }
        break;
    }
    case 1: {
        s16 v1 = (s16) arg1;
        if (v1 < 4) {
            ret = D_801834B0[v1];
        }
        break;
    }
    case 2:
        switch ((guess_g_MenuCategory)) {                         /* jtbl_801D88B8 */
        case 0: {
            s16 v1 = (s16) arg1;
            if (v1 < 5) {
                ret = ((s32 *)&D_8018346C)[v1];
            }
            break;
        }
        case 1: {
            s16 v1 = (s16) arg1;
            if (v1 < 0xC) {
                s32 v3 = ((s32 (*)(u8, s32))guess_GetGameVarByte)(((u8 *)&D_8018355C)[v1], arg1) & 0xFF;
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
                if ((((s32 (*)(u8))guess_TestGameFlag)((*(u8 * *)&D_8019A854)[s0]) & 0xFF) == 0) {
                    return 1;
                }
                ret = (*(s32 * *)&D_8019A850)[s0];
            }
            break;
        }
        case 3: {
            s16 s0 = (s16) arg1;
            if (s0 < 6) {
                if ((((s32 (*)(u8))guess_TestGameFlag)(D_80183568[s0]) & 0xFF) == 0) {
                    return 1;
                }
                ret = ((s32 *)D_80183480)[s0];
            }
            break;
        }
        case 4: {
            s16 v1 = (s16) arg1;
            if (v1 < 5) {
                ret = ((s32 *)&D_80183500)[v1];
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
                if ((((s32 (*)(u8, s32))guess_GetGameVarByte)(D_8018356F[s0], arg1) & 0xFF) == 0) {
                    *arg2 = 0x804040;
                }
                ret = guess_g_VillagerNames[s0];
            } else {
                ret = (*(s32 *)&D_801834F0);
            }
        }
        break;
    }
    case 5: {
        s16 v1 = (s16) arg1;
        if (v1 < 3) {
            ret = ((s32 *)&D_801834F4)[v1];
        }
        break;
    }
    case 6: {
        s16 s0 = (s16) arg1;
        if (s0 < 0x28) {
            s32 idx;
            if ((((s32 (*)(u8, s32))guess_GetGameVarByte)(D_80183570[s0], arg1) & 0xFF) == 0) {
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
            ret = ((s32 *)&D_80183500)[v1];
        }
        break;
    }
    }
    return ret;
}

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s32 guess_TestGameFlag(s32 arg);

/* indexed data arrays (overlay) */


/* address-return symbols (main RAM) */

s32 func_8014032C(s32 param_1, s32 param_2) {
    extern u8 * D_8019A854;

    int cVar1;
    unsigned int uVar3;
    void *result;

    result = guess_g_EmptyText;
    switch (((short)param_1)) {
    case 0:
        if (((s32(*)(s32))guess_TestGameFlag)(D_80183544[((short)param_2)]) & 0xFF) {
            result = D_80183598[((short)param_2)];
        }
        break;
    case 1:
        result = D_801835C8[((short)param_2)];
        break;
    case 2:
        switch ((guess_g_MenuCategory)) {
        case 0:
            if (D_8018388C[((short)param_2)]() == 0) {
                ((short)param_2) = 5;
            } else if (D_8018387C[((short)param_2)]() != 0) {
                ((short)param_2) = 4;
            }
            result = D_801835D8[((short)param_2)];
            break;
        case 1:
            goto case5;
        case 2:
            if (((s32(*)(s32))guess_TestGameFlag)(D_8019A854[((short)param_2)]) & 0xFF) {
                if (((short)param_2) == 5 && (((s32(*)(s32))guess_TestGameFlag)(0x1C) & 0xFF)) {
                    result = D_801117B4;
                } else {
                    result = D_801835B0[((short)param_2)];
                }
            }
            break;
        case 3:
            if (((s32(*)(s32))guess_TestGameFlag)(D_80183568[((short)param_2)]) & 0xFF) {
                result = D_801835F0[((short)param_2)];
            }
            break;
        case 4:
            result = D_80183608[((short)param_2)];
            break;
        }
        break;
    case 5:
    case5:
        uVar3 = ((s32(*)(s32))guess_GetGameVarByte)(D_8018355C[((short)param_2)]) & 0xFF;
        if (uVar3 != 0) {
            result = D_8018361C[uVar3];
        }
        break;
    case 3:
        if (((short)param_2) != 0) {
            cVar1 = ((s32(*)(s32))guess_GetGameVarByte)(D_8018356F[((short)param_2)]) & 0xFF;
            if (cVar1 == 0) {
                result = D_80112B58;
            } else {
                result = D_80112BA8;
                if (cVar1 == 1) {
                    result = D_80112B90;
                }
            }
        } else {
            result = D_80112BC8;
        }
        break;
    case 6:
    case 7:
    default:
        result = 0;
        break;
    }
    return result;
}

#include "../shared/ov/func_80140608__t42e81990.h"



// @class: iv-combine
// @unstuck(P36): none — MATCH (89 ins). Sequential struct fields fed from a running source
//         pointer compile to fixed offsets when written base[0..n]; the target advances
//         the pointer, so use post-increment `*p++` for EVERY field (gcc drops the dead
//         final increment, yielding the "increment N-2 then offset 0/2" tail).

void func_801407F4(void)
{

    u8 *puVar1;
    s32 iVar2;
    u16 *puVar3;

    puVar1 = D_80183500;
    iVar2 = func_80028D58();
    puVar3 = D_80183514[iVar2];
    *(s16 *)(puVar1 + 0x16) = *puVar3++;
    *(s16 *)(puVar1 + 0x18) = *puVar3++;
    *(s16 *)(puVar1 + 0x1a) = *puVar3++;

    puVar1 = D_80183504;
    iVar2 = func_80028DE0();
    puVar3 = D_80183514[iVar2];
    *(s16 *)(puVar1 + 0x16) = *puVar3++;
    *(s16 *)(puVar1 + 0x18) = *puVar3++;
    *(s16 *)(puVar1 + 0x1a) = *puVar3++;

    iVar2 = RET_AS(s32, func_80028FBC, (void))();
    *(s16 *)(D_80183508 + 0x18) = *D_8018351C[iVar2];
    iVar2 = RET_AS(s32, func_80029000, (void))();
    CAST_ALIAS(s16, D_8018350C, 0x18) = *D_8018351C[iVar2];

    puVar1 = D_80183510;
    iVar2 = RET_AS(s32, func_80028D9C, (void))();
    puVar3 = D_8018353C[iVar2];
    *(s16 *)(puVar1 + 0x12) = *puVar3++;
    *(s16 *)(puVar1 + 0x14) = *puVar3++;
    *(s16 *)(puVar1 + 0x16) = *puVar3++;
    *(s16 *)(puVar1 + 0x18) = *puVar3++;
    *(s16 *)(puVar1 + 0x1a) = *puVar3++;
    *(s16 *)(puVar1 + 0x1c) = *puVar3++;
}

/* func_80140958 -- MATCH (260 ins), verified by
 *   python3 tools/match_one.py func_80140958 --c scratch:near6/wave23/func_80140958.c \
 *       --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077
 *
 * Three levers took the seed from 6 -> 0 (see the numbered notes in the inner block):
 *   [L1] `m == i` (not `m == 3`)  -- keeps b[0] a RUNTIME value; `m == 3` let gcc
 *        const-fold it and materialise `li a3,3` / `li t3,12` instead of
 *        `addu a3,v1,zero` / `sll t3,v1,2`.
 *   [L2] one dead `__asm__ volatile("" :: "r"(j))` -- +1 weighted REG_N_REFS on j so
 *        global.c:594 allocno_compare ranks j above k (j -> $a2, k -> $a3).
 *   [L3] `t3v = m * 4` as an EXPLICIT preheader statement (instead of letting loop.c
 *        hoist D_8011516A[m]'s index) -- gives it a LUID *below* the three constant
 *        assignments, which is what puts `move a3,v1 / sll t3,v1,2` ahead of them in
 *        sched1's backward LUID tie-break.
 */
Sp_80175DA8 *func_80140958(ot, i, n)
Sp_80175DA8 *ot;
s16 i;
s16 n;
{
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    extern u8 guess_g_MenuPanelSizes[]; extern s8 aMenuPanelSizes_s[] __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes
  extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables
  Prim4 *p;
  s16 t;
  s32 c3;
u16 *a;
u16 *b;
u16 *c;
u16 *e;
u16 *pb;
u32 m24;
u32 mhi;
  if (i < n)
  {
    c3 = 3;
    a = &guess_g_OpenMenuId;
    b = a + 5;
    c = a + 3;
    e = &D_8018334A;
    do
    {
      if (((a[0] == 0) && (a[1] != c3)) && (a[1] < 6))
      {
        if (i == a[5])
        {
          ot = func_80140D68(ot, &D_801832C8[i], i, D_80183828[a[3] & 7], 0);
        }
      }
      else
      {
        p = D_8018340C[i];
        if (((p != 0) && (i == b[0])) && (i != 6))
        {
          if ((i == 2) && ((*((s16 *) (b + 7))) != 0))
          {
            p = D_80183318;
          }
          if (i != c3)
          {
            t = ((s32 (*)(s16)) guess_GetMenuPanelCursorIndex)(i) * 2;
          }
          else
          {
            t = ((*((u8 *) (&D_8011514E))) - D_80115143) * 2;
          }
          ot = func_80140D68(ot, p, i, D_80183838[c[0] & 7], t);
          if (((i == 2) && ((*((s16 *) (c + 9))) == 1)) && ((*((s16 *) (c + 12))) != 0))
          {
            ot = func_80140D68(ot, p, 2, 8, ((*((s16 *) (c + 12))) & 0xF) * 2);
          }
        }
      }
      if (i == c3)
      {
        s32 m = b[0];
        /* [L1] compare against `i`, NOT against the literal 3. */
        if ((m == i) && ((b[-2] & 8) != 0))
        {
          s16 j;
          s32 k;
          s32 t3v;
          u8 *q = (u8 *) (ot + 1);
          register s16 size __asm__("$2");  // !FAKE: pin $2 size — a hard reg is may_not_optimize (loop.c:596), so scan_loop (loop.c:649) cannot hoist the in-loop li 8 (P36 S103 c48 minimum-lever) wall:greg-copy-pref
          j = 0;
          k = m;
          t3v = m * 4;                  /* [L3] explicit, must sit before the 3 constants */
          pb = &aD800B9A02;
          m24 = 0xFFFFFF;
          mhi = 0xFF000000;
          for (; j < 2; j++)
          {
            if (j == 0)
            {
              if (guess_g_MenuPanelScrollTops[k] == 0)
              {
                continue;
              }
              q[-7] = 0x30;
              *((s16 *) (q - 10)) = (*e) - 4;
            }
            else
            {
              s32 k2 = k * 2;
              if (((aMenuPanelSizes_s)[k2] - ((s8 *) guess_g_MenuPanelScrollTops)[k]) < 2)
              {
                continue;
              }
              q[-7] = 0x38;
              *((s16 *) (q - 10)) = (*e) + 3;
            }
            ot->tag = 0x4000000;
            q[-8] = 0x78;
            *((u32 *) (q - 0x10)) = 0x64808080;
            *((s16 *) (q - 6)) = 0x4056;
            *((s16 *) (q - 0xC)) = (D_80183348 + ((u16) *((u16 *) (((u8 *) D_8011516A) + t3v)))) + 0x4A;
            size = 8;
            *((s16 *) (q - 2)) = size;
            *((s16 *) (q - 4)) = size;
            ot->tag = (ot->tag & mhi) | (LOWU(aFrontOrderingTables[*pb].unk4.v0.org[2]) & m24);
            {
u32 *op;
u32 w;
              op = ((u32 *)aFrontOrderingTables[*pb].unk4.v0.org);
              w = op[2];
              w &= mhi;
              w |= ((u32) ot) & m24;
              op[2] = w;
            }
            q += 0x14;
            ot++;
            __asm__ __volatile__("" :: "r"(j));  // !FAKE: keepalive j — +3 depth-3 refs so allocno_compare (global.c:587-609) ranks j 14/76 over k 13/75 and j takes $a2 (P36 S103 c48 minimum-lever) wall:greg-copy-pref
          }

        }
      }
      i = i + 1;
    }
    while (i < n);
  }
  return ot;
}





#include "../shared/ov/func_80140D68.h"




// @class: struct
// @unstuck(P36): none — MATCH

void func_80140E6C(void) {

    void *puVar1;
    unsigned int uVar2;
    unsigned int uVar3;
    unsigned int uVar4;

    puVar1 = (*(void * *)&D_8018343C);
    uVar2 = guess_IntToBcd_2(D_80078E7F, 0x18);
    uVar3 = guess_IntToBcd_2(D_80078E7E, 0xc);
    uVar4 = guess_IntToBcd_2(D_80078E7D, 0);
    guess_BcdToDigitCodes(uVar2 | 0xb00000 | uVar3 | 0xb00 | uVar4, 8, puVar1, 0);
}




// @class: plumbing
// @unstuck(P36): none — MATCH (128/128 ins, match_one confirmed)

void func_80140F00(void) {

    extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    char *p;
    int r;

    if (guess_g_MenuCategory == 0) {
        p = (*(char * *)&D_8018344C);
        r = guess_IntToBcd_2(func_80029FE4() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 4, 1);
        strcpy(p + 0xA, func_8002AAB4());

        p = D_8018346C;
        r = guess_IntToBcd_2(func_8002A26C() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(func_8002A2B0(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80183470;
        r = guess_IntToBcd_2(func_8002A4B8() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(((int (*)(void))func_8002A4FC)(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80183474;
        r = guess_IntToBcd_2(func_8002A998() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(func_8002A9DC(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80183478;
        r = guess_IntToBcd_2(func_8002A728() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(func_8002A76C(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_8018347C;
        r = guess_IntToBcd_2(func_80029FD4(), 4);
        guess_BcdToDigitCodes(r, 7, p + 0x18, -1);
    }
}




// @class: other
// @unstuck(P36): none — MATCH

int func_80141100(int param_1)
{

    extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    short sVar1;
    int iVar7;

    if (guess_g_MenuCategory == 0) {
        iVar7 = D_80115172 + 0x31;
        sVar1 = D_80183306;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A1B4)(), RET_AS(short, func_8002A28C, (void))(), RET_AS(short, func_8002A27C, (void))(), (short)iVar7, (int)sVar1);
        sVar1 = D_8018330A;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A400)(), RET_AS(short, func_8002A4D8, (void))(), RET_AS(short, func_8002A4C8, (void))(), (short)iVar7, (int)sVar1);
        sVar1 = D_8018330E;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A8E0)(), RET_AS(short, func_8002A9B8, (void))(), RET_AS(short, func_8002A9A8, (void))(), (short)iVar7, (int)sVar1);
        sVar1 = D_80183312;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A670)(), RET_AS(short, func_8002A748, (void))(), RET_AS(short, func_8002A738, (void))(), (short)iVar7, (int)sVar1);
    }
    return param_1;
}


#define addPrim_1412A8(ot, p) (setaddr_1412A8(p, getaddr_1412A8(ot)), setaddr_1412A8(ot, p))
/* §37/§124 def-side asm-label alias (the S40 class lever). The TU declares
 *   extern int guess_DrawGaugeBar(int, int, int, int, int, int);            (ov_SC01_077.c:2720)
 * and its callers USE the return value (`param_1 = guess_DrawGaugeBar(...)`, :2730-:2736), while the
 * byte-true definition is `Prim_1412A8 *(Prim_1412A8 *, int, int, int, u16, u16)`. The u16 params
 * cannot agree with an `int` prototype (C default argument promotion) and the `()` no-prototype
 * escape is illegal precisely when a param promotes -- so NEITHER side can move. Giving the
 * DEFINITION a private C identifier bound to the emitted symbol by a GNU asm label decouples
 * them: the TU's declaration continues to govern the CALL SITES (their codegen is untouched --
 * which is what match_one could not see, since it only compiles this function), and the
 * definition keeps its byte-true signature. Zero blast radius. */
#include "../shared/ov/func_801412A8.h"


#include "../shared/ov/func_801415C0.h"


#include "../shared/ov/func_8014168C.h"


#include "../shared/ov/func_801416D4.h"




void func_80141788(void)
{

    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    D_8018389C[guess_g_MenuStep]();
}


#include "../shared/ov/func_801417C4.h"


#include "../shared/ov/func_801417F8.h"

void func_80141874(void) {

    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    void (**slot)(void);
    void (*fp)(void);
    func_801754A8();
    guess_g_MenuPadPressed = func_80014ED4(0);
    guess_g_MenuPadHeld = func_80015018(0);
    slot = &D_801838A8[guess_g_MenuStep];
    fp = *slot;
    fp();
    func_80141C04();
    guess_g_MenuFrameCounter += 1;
}



// @class: loose-typing
// @unstuck(P36): none — MATCH (90 ins). Key levers:
//   (1) guess_g_MenuPanel must be a DIRECT volatile global (block-scope `extern volatile unsigned short`),
//       NOT `*(volatile u16*)&guess_g_MenuPanel`. Volatile forces the store-2-then-read-back reload (else
//       gcc folds 2>=4 and drops the branch); direct-global access recomputes %hi/%lo per reference
//       (3 fresh lui) whereas the `&`-cast pointer form CSEs the address into ONE register (2 ins short).
//   (2) Reconcile with the TU/engine_core canonical types: guess_g_MenuPanelSizes is `u8[]` (decays -> `*(u16*)guess_g_MenuPanelSizes`),
//       D_8011515C is `u8` (halfword store -> `*(u16*)&D_8011515C`), guess_TestGameFlag is `s32(s32)`. Do not
//       redeclare these — the shared DEFINE macros already provide them (conflicting-types hard error).

extern void func_800D24A0(int);

/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC03_107:0x80141A44; no byte-neutral return: `return 0;` moved `li v1,1` at +0x114, ov_SC03_107 objdump */
s32 func_801418F8(void) {

    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u8 D_8011515C;
    extern u16 guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
    extern void *D_8019A854;
    extern volatile unsigned short guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s32 guess_TestGameFlag(s32);
    unsigned short t;

    func_800D24A0(1);
    guess_g_MenuPanel = 2;
    t = guess_g_MenuPanel;
    guess_g_MenuTransitionTimer = 0;
    guess_g_MenuHelpText = 0;
    if (t >= 4) {
        guess_g_MenuPanel = t - 3;
    }
    aMenuPanelSizes_h = 0x106;
    if ((guess_TestGameFlag(0x1C) & 0xFF) == 0) {
        D_8019A850 = &D_801834C0;
        D_8019A854 = &D_8018354C;
    } else {
        D_8019A850 = &D_801834D8;
        D_8019A854 = &D_80183554;
    }
    D_8011515A = 0x104;
    aD8011515C_u = 0x104;
    D_8011515E = 0x129;
    D_80115162 = 0x103;
    D_80115166 = 0x105;
    guess_g_MenuCategory = 0;
    guess_g_MenuSwapSlot = 0;
    if (guess_g_OpenMenuId == 3) {
        guess_RequestSound(0x46E, 0);
    } else {
        func_80141C0C(0);
    }
    guess_g_MenuCategory = 1;
    D_80183820 = 0xE;
    D_80183822 = 3;
    guess_g_MenuStep += 1;
}

// @class: plumbing
// @unstuck(P36): TBD — first pass



/* $v0 at exit: result of func_800D0EC4 or addiu $v0, $v0, 0x1 at ov_SC03_107:0x80141B70; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x11C, ov_SC03_107 objdump */
s32 func_80141A60()
{

    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern s16 D_8011514C; extern u8 aD8011514C_b __asm__("D_8011514C");
    extern u8 D_8011515C;
    extern unsigned char D_80183824;
    int v;
    s32 frame_pad[2];
    (void)&frame_pad;

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(aD800B9A02)];
    func_8013F350();
    if ((*(unsigned short *)&guess_g_MenuPanel) >= 4) {
        func_8013FAF8((short)(*(unsigned short *)&guess_g_MenuPanel), (short)((*(unsigned short *)&guess_g_MenuPanel) + 1));
    }
    func_8013FAF8(2, 3);
    v = ((int(*)(int, int))func_8014032C)(2, (short)((aD8011514C_b) + (*(unsigned char *)&D_8011514D) * (D_8011515C)));
    if (v != 0 && v != guess_g_MenuHelpText) {
        guess_g_MenuHelpText = v;
        guess_CloseTextWindow0();
        ((void (*)(int, void *))guess_OpenTextWindowCenteredAt)(v, &(*(int *)&D_80183824));
    }
    func_80137B80();
    if (func_800D0EC4() != 0) {
        (*(unsigned short *)&guess_g_MenuFrameCounter) = 0xFFF8;
        (*(unsigned short *)&guess_g_MenuStep) = (*(unsigned short *)&guess_g_MenuStep) + 1;
    }
}


#include "../shared/ov/func_80141B90.h"


void func_80141C04(void) {
}


// @class: struct
// @unstuck(P36): none — MATCH expected (indexed u16 global: (s16)param_1*2 + guess_g_OpenMenuId, *2 array stride)

void func_80141C0C(s32 param_1)
{

    guess_RequestSound(*(u16 *)(&D_801837FC + (((param_1 << 16) >> 15) + (u32)guess_g_OpenMenuId) * 2), 0);
}


#include "../shared/ov/func_80141C50.h"


#include "../shared/ov/func_80141CA4.h"


#include "../shared/ov/func_80142414.h"


#include "../shared/ov/func_80142454.h"



// @class: struct
// @unstuck(P36): none — MATCH (58 ins). STRUCT branch reconstruction + 3 levers: (1) §3-T4 branch-polarity
//   invert in the ==0 arm so the guess_FreeActor cold path sinks to the tail; (2) *(volatile int*) on
//   the two extra param_1[0x32] reloads to defeat gcc CSE (gcc reloads via register reuse, not a store);
//   (3) param_1[0x7e] pinned to $v1 (register __asm__("$3")) + an input-only scheduling barrier
//   __asm__ __volatile__("" : : "r"(a)) on the 0xA read so the pinned load is anchored AFTER it in the
//   ==0 arm (matches the load2-reused-as-$v1 ordering).

void func_801424E4(short *param_1) {

    short sVar1;
    int iVar2;
    unsigned short t;

    (*D_801838CC[(unsigned short)param_1[1]])();
    if (*(unsigned short *)param_1 != 0) {
        if (param_1[0x38] != 0) {
            iVar2 = CAST_MISALIGNED(int, param_1, 0x32);
            if (iVar2 == 0) {
                return;
            }
            CAST_MISALIGNED(int, param_1, 2) = ((Unkstruct_801202A0 *)iVar2)->unk4.val;
            t = (unsigned short)param_1[0x7e];
            sVar1 = *(unsigned short *)(iVar2 + 10) + t;
            param_1[5] = sVar1;
            CAST_MISALIGNED(int, param_1, 6) = ((Unkstruct_801202A0 *)iVar2)->unkC.val;
        } else {
            unsigned short a;
            iVar2 = CAST_MISALIGNED(int, param_1, 0x32);
            if ((iVar2 != 0) && (((Unkstruct_801202A0 *)iVar2)->unk36.s == param_1[0x7f])) {
                CAST_MISALIGNED(int, param_1, 2) = ((Unkstruct_801202A0 *)iVar2)->unk4.val;
                a = *(unsigned short *)(CAST_MISALIGNED(int, param_1, 0x32) + 10);
                param_1[5] = (a + ((unsigned short)param_1[0x7e]));
                iVar2 = CAST_MISALIGNED(int, param_1, 0x32);
                CAST_MISALIGNED(int, param_1, 6) = ((Unkstruct_801202A0 *)iVar2)->unkC.val;
                return;
            }
            ((void (*)(short *))guess_FreeActor)(param_1);
        }
    }
    return;
}




void func_801425CC(void *a0) {

    D_801838DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: schedule
// @unstuck(P36): none — MATCH expected; CAE4 block fallthrough, AD50 block goto-tail

void func_80142608(s32 param_1)
{

    s32 iVar1;

    if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
        iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    } else {
        iVar1 = func_8012C1DC(((Unkstruct_801202A0 *)param_1)->unk64);
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 != 0) {
        guess_InitModelObjectKind3(iVar1, (s32)&D_801838C0);
        *(short *)(iVar1 + 0x1a) = 0x200;
        *(short *)(iVar1 + 0x18) = 0x200;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0x40;
        if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
            goto ad50;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk64 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 100))->unk36.s;
            goto ad50;
        }
    }
    ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    return;
ad50:
    ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk90 = 0;
    ((void (*)(s32))func_8012AD50)(param_1);
}


#include "../shared/ov/func_801426D4.h"


#define SHARED_FN func_80142740
#include "../shared/ov/cls_3ec3edde387d.h"
#undef SHARED_FN


#include "../shared/ov/func_80142778.h"


void func_801427DC(void) {
}

void func_801427E4(void) {
}


// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)


void func_801427EC(int param_1)
{

    extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
    if (aD801270C0_s != 3) {
        D_801838F0[((Unkstruct_801427EC_2 *)param_1)->unk2.u]();
    }
}


#include "../shared/ov/func_80142838.h"


#include "../shared/ov/func_801428CC.h"



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)


void func_8014292C(int param_1)
{

    extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
    if (aD801270C0_s != 3) {
        D_8018390C[((Unkstruct_801427EC_2 *)param_1)->unk2.u]();
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)


void func_80142978(int param_1)
{

    extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
    if (aD801270C0_s != 3) {
        D_80183ADC[((Unkstruct_801427EC_2 *)param_1)->unk2.u]();
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)


#define SHARED_FN func_801429C4
#include "../shared/ov/cls_d2ec8ff679ae.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)
// @reconcile: func_80142A80 is DEFINED later in this TU as `void func_80142A80(void)`.
//   The uc2 draft declared it `extern void func_80142A80(int)` -> conflicting types.
//   Escape §17a-1/§20: conform the declaration to the TU's, cast at the use site
//   (codegen-neutral: the argument still lands in $a0).

void func_80142A10(int param_1)
{

    extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
    if (aD801270C0_s != 3) {
        D_80183BA4[((Unkstruct_80142A10_2 *)param_1)->unk2.u]();
        if (((Unkstruct_80142A10_2 *)param_1)->unkFC.s != 0) {
            ((void (*)(int))func_80142A80)(param_1);
        }
    }
}




// @class: struct
// @unstuck(P36): none — MATCH (packed-word struct -> lwl/lwr unaligned copy; union byte[] -> $sp-direct lbu; branch-polarity invert -> beqz)


void func_80142A80(void)
{

    u16 flags;
    CVECTOR local;
    s32 mul;

    flags = D_800B99D8;
    local = D_80199EC4;

    if (flags & 0x10) {
        mul = (s8)((flags & 0xf) >> 1) + 9;
    } else {
        mul = 0x10 - (s8)((flags & 0xf) >> 1);
    }

    D_8019A858 = mul * (local.r >> 4);
    D_8019A859 = mul * (local.g >> 4);
    D_8019A85A = mul * (local.b >> 4);
}


#include "../shared/ov/func_80142B2C.h"

#include "../shared/ov/func_80142BB4.h"


void func_80142C7C(void) {
}

#include "../shared/ov/func_80142C84.h"


#include "../shared/ov/func_80142C9C.h"


#include "../shared/ov/func_80142D38.h"


#include "../shared/ov/func_80142DB8.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (combined store-assign `*(p)=v0=call()` keeps test/store on $v0, copy to $s0 for the else)

void func_80142DC4(int param_1)
{

    int v0;

    ((Unkstruct_80142DC4_4 *)param_1)->unk20.p = v0 = ((int (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(s32, s32))guess_InitModelObjectKind3)(v0, (s32)&D_801838E4);
        ((Unkstruct_80142DC4_3 *)v0)->head.unk18.w.unk1A.s = 0x1800;
        ((Unkstruct_80142DC4_3 *)v0)->head.unk18.w.unk18.s = 0x1800;
        ((Unkstruct_80142DC4_4 *)param_1)->unkFC.s = 0;
        ((void (*)(int))func_80142B2C)(param_1);
    }
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_80142E38(int param_1)
{

    short sVar1;
    int iVar2;

    ((Unkstruct_80142E38_4 *)param_1)->unk20.p = iVar2 = ((int (*)(void))guess_AllocModelObject)();
    if (iVar2 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(int, void *))guess_InitModelObjectKind3)(iVar2, &D_80183900);
        sVar1 = (*(unsigned short *)(param_1 + 0x70) & 0xf) * 0x600 + 0x1200;
        ((Unkstruct_80142E38_3 *)iVar2)->head.unk18.w.unk1A.s = sVar1;
        ((Unkstruct_80142E38_3 *)iVar2)->head.unk18.w.unk18.s = sVar1;
        ((Unkstruct_80142E38_4 *)param_1)->unkFC.s = 0;
        ((void (*)(int))func_80142B2C)(param_1);
    }
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_80142EC0(s32 param_1) {

    s32 d = param_1;
    s32 obj;
    s32 ret;
    s16 sVar2;

    do { ret = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    obj = ret;
    ((Unkstruct_801202A0 *)d)->unk20.val = ret;
    if (ret == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(d);
    } else {
        guess_InitModelObjectKind3(obj, 0);
        sVar2 = (s16)((((Unkstruct_801202A0 *)d)->unk70.u & 0xf) * 0x600 + 0xc00);
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1A.s = sVar2;
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk18.s = sVar2;
        ((Unkstruct_801202A0 *)d)->unkFC.s = 0;
        ((void (*)(s32, s32))guess_StartActorSequence)(d, D_80183ACC[((Unkstruct_801202A0 *)d)->unk70.u & 0xf]);
        ((void (*)(s32))func_80142B2C)(d);
    }
}


#include "../shared/ov/func_80142F68.h"


#include "../shared/ov/func_80142FFC.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (38 ins). $16=param pin; explicit $17 copy of the call result
//         survives across guess_InitModelObjectKind3 while $v0 serves the pre-call store/test;
//         store BEFORE the s1 copy so the store keeps $v0 (not the saved copy).

void func_8014305C(int param_1)
{

    short sVar1;
    int iVar2;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar2 = ((int (*)(void))guess_AllocModelObject)();
    if (iVar2 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(int, void *))guess_InitModelObjectKind3)(iVar2, D_80183AEC);
        sVar1 = (*(unsigned short *)(param_1 + 0x70) & 0xf) * 0x600 + 0xc00;
        *(short *)(iVar2 + 0x1a) = sVar1;
        *(short *)(iVar2 + 0x18) = sVar1;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        guess_StartActorSequence(param_1, D_80183B4C);
        ((void (*)(int))func_80142B2C)(param_1);
    }
}


#include "../shared/ov/func_801430F4.h"


#include "../shared/ov/func_80143188.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (memcpy unaligned copy; $s0 survivor pinned, store-before-copy keeps $v0 for early store/branch)

extern void *memcpy(void *, const void *, u32);

void func_801431E8(s32 param_1) {

    u8 buf[8];
    s32 iVar5;
    u16 uVar2;
    s16 sVar4;

    s32 d;
    memcpy(buf, &D_80199EC0, 4);
    iVar5 = ((s32 (*)(void))guess_AllocModelObject)();
    d = iVar5;
    ((Unkstruct_801431E8_4 *)param_1)->unk20.val = iVar5;
    if (iVar5 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(s32, void *))func_8001CA88)(d, &D_8019A858);
        uVar2 = ((Unkstruct_801431E8_4 *)param_1)->unk70.u;
        ((Unkstruct_801431E8_3 *)d)->unk74.w.unk76 = -0x10;
        sVar4 = (uVar2 & 0xf) * 0x600 + 0xc00;
        ((Unkstruct_801431E8_3 *)d)->head.unk18.w.unk1A.s = sVar4;
        ((Unkstruct_801431E8_3 *)d)->head.unk18.w.unk18.s = sVar4;
        ((Unkstruct_801431E8_3 *)d)->head.unk4.u = ((Unkstruct_801431E8_3 *)d)->head.unk4.u | 0x50000000;
        if (func_8012E504(param_1, 0x33) == 0) {
            ((Unkstruct_801431E8_4 *)param_1)->unkFC.s = 1;
            guess_BuildCircle12Points(&D_8019A858, 0x10);
            memcpy(&D_8019A85C, buf, 4);
        } else {
            ((Unkstruct_801431E8_4 *)param_1)->unkFC.s = 0;
        }
        ((void (*)(s32))func_80142B2C)(param_1);
    }
}


#include "../shared/ov/func_801432FC.h"


#include "../shared/ov/func_80143390.h"

#include "../shared/ov/func_801433F0.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

void func_80143458(s32 param_1)
{

    s32 p;
    u16 v;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = (u32)&D_800D387C;

    p = ((Unkstruct_80143458_3 *)param_1)->unk20.val;
    if (((Unkstruct_800B5BD8 *)p)->head.unk4.s == 0) {
        ((Unkstruct_800B5BD8 *)p)->head.unk4.s = 0x50000000;
    }

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x9c;

    v = ((Unkstruct_80143458_3 *)param_1)->unk34.i.lo.u & 0x7fff;
    if (v != 0) {
        p = ((Unkstruct_80143458_3 *)param_1)->unk20.val;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;
    }

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24,
                  D_80183CA4[((Unkstruct_80143458_3 *)param_1)->unk34.i.lo.u & 3]);

    ((Unkstruct_80143458_3 *)param_1)->unk2.u = ((Unkstruct_80143458_3 *)param_1)->unk2.u + 1;
}

#include "../shared/ov/func_8014350C.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

void func_8014358C(s32 param_1)
{

    s32 p;
    u16 v;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = (u32)&D_80183CB4;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    if (((Unkstruct_800B5BD8 *)p)->head.unk4.s == 0) {
        ((Unkstruct_800B5BD8 *)p)->head.unk4.s = 0x50000000;
    }

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x90;

    v = ((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.u & 0x7fff;
    if (v != 0) {
        p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;
    }

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24,
                  D_80183DB0[((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.u & 3]);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


#include "../shared/ov/func_80143640.h"


#include "../shared/ov/func_801437D8.h"


#include "../shared/ov/func_80143970.h"


#include "../shared/ov/func_80143994.h"


#include "../shared/ov/func_801439C0.h"


#include "../shared/ov/func_801439FC.h"




void func_80143B30(void *a0) {

    D_80183DCC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80143B6C.h"


#include "../shared/ov/func_80143BDC.h"




#define SHARED_FN func_80143C38
#include "../shared/ov/cls_65f78be15ed5.h"
#undef SHARED_FN


#include "../shared/ov/func_80143C74.h"




#define SHARED_FN func_80143C98
#include "../shared/ov/cls_25a221c28d76.h"
#undef SHARED_FN


#include "../shared/ov/func_80143CD4.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (80 ins, relocation-masked). iVar2/iVar3 pinned $s1/$s2; sVar4 is an
//   int set BEFORE the call so it naturally takes callee-saved $s3; chained assignment
//   a=b=c=sVar4 materializes the value once (the addu $v0,$s3,$zero move) + delay-slot store.

     /* size 0x0c */

extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);

void func_80143D28(s32 param_1) {

    s32 iVar2 = ((Unkstruct_801202A0 *)param_1)->unk64; /* $s1 */
    MatEntry *p = &D_80183E04[((Unkstruct_801202A0 *)param_1)->unk70.s];
    u16 uVar5 = p->f8;
    s32 iVar3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    s32 sVar4;
    s32 iVar1;

    CAST_WIDTH(s16, iVar3, 0x14) = uVar5;
    ((Unkstruct_8001C9D0 *)iVar3)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)iVar3)->head.unk10.w.unk12.u + p->fa;
    sVar4 = 0x1000;
    ((void (*)(void *, void *, void *))ApplyMatrixSV)((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), p, (void *)(param_1 + 0x50));

    if (((Unkstruct_801202A0 *)param_1)->unkFE.s == 0 &&
        (iVar2 == 0 || *(s16 *)(iVar2 + 0x36) != ((Unkstruct_801202A0 *)param_1)->unkFC.s ||
         *(u8 *)(iVar2 + 0xc1) != 6)) {
        if (0x10 < ((Unkstruct_801202A0 *)param_1)->unk1C.s) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
        }
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 1;
    }

    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    if (iVar1 < 0x11) {
        sVar4 = iVar1 << 8;
    }
    if (0x73 < iVar1) {
        sVar4 = (0x78 - iVar1) << 10;
    }
    ((Unkstruct_8001C9D0 *)iVar3)->head.unk18.w.unk18.u = ((Unkstruct_8001C9D0 *)iVar3)->head.unk18.w.unk1A.u = CAST_WIDTH(s16, iVar3, 0x1c) = sVar4;

    if (guess_TickWaitTimer(param_1)) {
        guess_FreeActor((void *)param_1);
    }
}




void func_80143E68(void *a0) {

    D_80183E28[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80143EA4(void) {
}

void func_80143EAC(void) {
}

void func_80143EB4(void) {
}

#include "../shared/ov/func_80143EBC.h"




void func_80144054(void *a0) {

    D_80183E3C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: regalloc-order
// @unstuck(P36): 154/154 ins structural match (callees/consts/ctrl-flow/stack/GPU-packet all byte-correct); residual 25 = caller-saved temp-reg coalescing in the final ring-vertex block (target reuses dead $s0=iVar3 for iVar3-(iVar4>>6) subu where gcc reuses iVar4>>6's reg; iVar4 mflo -> $a3 vs target $v0) + 2-ins schedule swap of giv-increment vs iVar2*4 -> permuter grinder territory (§27 step-5)

 /* 0x14 stride */

extern s32 RotTransPers(s32, s32, s32 *, s32 *);

void func_80144090(s32 param_1) {

    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    Unkstruct_8018234C *iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    struct {
        s16 v10[4];
        u16 sxy[2];
        s32 p;
        s32 flag;
    } L;

    iVar1 = func_80010A08(0x140);
    if (iVar1 != 0) {
        *(s32 *)(param_1 + 4) = *(s32 *)(param_1 + 4) + *(s32 *)(param_1 + 0x10);
        *(s32 *)(param_1 + 8) = *(s32 *)(param_1 + 8) + *(s32 *)(param_1 + 0x14);
        *(s32 *)(param_1 + 0xc) = *(s32 *)(param_1 + 0xc) + *(s32 *)(param_1 + 0x18);
        L.v10[0] = *(u16 *)(param_1 + 6);
        L.v10[1] = *(u16 *)(param_1 + 0xa);
        L.v10[2] = *(u16 *)(param_1 + 0xe);
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&guess_g_CameraWsMatrix);
        iVar2 = RotTransPers((s32)L.v10, (s32)L.sxy, &L.p, &L.flag);
        iVar2 = iVar2 + 4;
        if (iVar2 < 0) {
            iVar2 = 0;
        }
        iVar6 = 0;
        do {
            iVar1->unk4.v1.unk0 = 0xffffff;
            iVar1->unk0.v0.unk3 = 4;
            iVar1->unk4.v0.unk7 = 0x20;
            if (*(s32 *)(param_1 + 0x1c) - 6 < 1) {
                iVar1->unk8 = L.sxy[0];
                iVar1->unkA = L.sxy[1];
            } else {
                iVar5 = rsin(iVar6);
                iVar1->unk8 = L.sxy[0] + ((iVar5 * ((*(s32 *)(param_1 + 0x1c) - 6) << 4)) >> 0xc);
                iVar5 = rcos(iVar6);
                iVar1->unkA = L.sxy[1] + ((iVar5 * ((*(s32 *)(param_1 + 0x1c) - 6) << 4)) >> 0xc);
            }
            iVar3 = rsin(iVar6) * (*(s32 *)(param_1 + 0x1c) << 4);
            iVar4 = rcos(iVar6) * (*(s32 *)(param_1 + 0x1c) << 4);
            iVar6 = iVar6 + 0x100;
            iVar1->unk10 = L.sxy[0] + ((iVar3 + (iVar4 >> 6)) >> 0xc);
            iVar1->unk12 = L.sxy[1] + ((iVar4 + (iVar3 >> 6)) >> 0xc);
            iVar1->unkC = L.sxy[0] + ((iVar3 - (iVar4 >> 6)) >> 0xc);
            iVar1->unkE = L.sxy[1] + ((iVar4 - (iVar3 >> 6)) >> 0xc);
            AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + (iVar2 * 4), iVar1);
            iVar1++;
        } while (iVar6 < 0x1000);
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (relocation-masked match_one); fn-ptr dispatch table + 0x1c counter, sibling idiom (func_801427EC/func_80143B30)


void func_801442F8(int param_1)
{

    int iVar1;

    D_80183E44[CAST_SIGN(u16, param_1, 2)]();
    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar1;
    if (0x1d < iVar1) {
        guess_FreeActor(param_1);
    }
}

void func_80144364(int param_1) {

    int iVar3;
    u16 uVar2;
    s16 sVar1;

    iVar3 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (iVar3 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        uVar2 = *(u16 *)(*(int *)(param_1 + 0x64) + 0x36);
        *(int *)(param_1 + 0xCC) = iVar3;
        *(u16 *)(param_1 + 0xFC) = uVar2;
        func_8001CB6C((u8 *)iVar3, (s32)&D_80183DC0, 0x250, 0x1A0);
        CAST_WIDTH(s32, iVar3, 4) = 0x60000000;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk24.b.unk27.u = 0x14;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unk8.u = *(u16 *)(*(int *)(param_1 + 0x64) + 6);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unkA.u = *(u16 *)(*(int *)(param_1 + 0x64) + 0xA);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unkC.u = *(u16 *)(*(int *)(param_1 + 0x64) + 0xE);
        sVar1 = *(s16 *)(param_1 + 0x70);
        if (sVar1 != 0) {
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.u = sVar1;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.u = sVar1;
        } else {
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.u = 0x2000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.u = 0x2000;
        }
        *(u16 *)(param_1 + 2) = 1;
    }
}

void func_80144458(void *arg0) {

    s32 temp_s0;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = M2C_FIELD(arg0, void **, 0xCC);
    if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
        temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), void **, 0x20);
        if (temp_v0 != NULL) {
            temp_s0 = (M2C_FIELD(temp_v0, s16 *, 0x12) - 0x400) & 0xFFF;
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (rcos(temp_s0) * D_80183DD4 * 0x10);
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (rsin(temp_s0) * -D_80183DD4 * 0x10);
            guess_ApplyAccelAndVelocity(arg0);
        }
    }
    ((Unkstruct_800B5BD8 *)temp_s2)->head.unk8.w.unk8.u = (u16) ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)temp_s2)->head.unk8.w.unkA.u = (u16) ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)temp_s2)->head.unk8.w.unkC.u = (u16) ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    if (guess_StepPairSequence(temp_s2, arg0 + 0xD0) != 0) {
        guess_ZeroMemory(temp_s2, 0x38);
        guess_FreeActor(arg0);
    }
}


#include "../shared/ov/func_80144558.h"


#include "../shared/ov/func_8014462C.h"


#include "../shared/ov/func_801446A4.h"



// @class: struct
// @unstuck(P36): none — MATCH (65 ins, match_one). Levers: uVar2/$2 + addr/$3 pins; split (uVar2&0xFFFFFFF) into addr then (addr|0x80000000)+8 deref; %hi/%lo of 0x80000008 via plain 0x80000000+8 (match_one masks the target's D_80000008 reloc, real bytes identical); v1/3 magic-divide; gv+fv reassoc (field-0x30 in own temp) loads field first

void func_8014477C(void *param_1) {

    s32 v0;
    s32 v1;
    s32 uVar2;
    s32 addr;
    s32 gv;
    s32 fv;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObjectKind3)(v0, &D_80183DE8);
    if (*(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = ((Unkstruct_801202A0 *)param_1)->unk64->unk36.u;
        uVar2 = ((Unkstruct_801202A0 *)param_1)->unk64->unk58.s;
        if (uVar2 != 0) {
            addr = uVar2 & 0xFFFFFFF;
            gv = CAST_NONSTRUCT(u16, (addr | 0x80000000), 8);
            fv = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x30;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = gv + fv;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x60;
        }
    }
    ((void (*)(void *, void *))guess_StartActorSequence)(param_1, &D_80183DF4);
    v1 = (s32)((Unkstruct_801202A0 *)param_1)->unk70.s << 0xC;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u = v1 / 3;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x78;
}

void func_80144880(s32 param_1)
{

    s32 obj;   /* $s0 */
    s32 self = param_1;  /* $s1 */
    s32 b;    /* $v0 */
    s32 e;

    obj = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (obj == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(self);
    } else {
        *(u16 *)(self + 0xFC) = *(u16 *)(*(s32 *)(self + 0x64) + 0x36);
        *(s32 *)(self + 0xCC) = obj;
        if (*(s16 *)(self + 0x70) == 1) {
            func_8001CB6C((u8 *)obj, (s32)&D_80183DC0, 0x250, 0x1A0);
            b = 0x14;
        } else {
            func_8001CB6C((u8 *)obj, (s32)&D_80183E30, 0x300, 0x1D0);
            b = 0x6A;
        }
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = (u8)b;
        CAST_WIDTH(s32, obj, 4) = 0x60000000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = *(u16 *)(*(s32 *)(self + 0x64) + 6);
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = *(u16 *)(*(s32 *)(self + 0x64) + 0xA);
        e = *(u16 *)(*(s32 *)(self + 0x64) + 0xE);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x4000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkC.u = (u16)e;
        *(s16 *)(self + 2) = *(s16 *)(self + 2) + 1;
    }
}


#include "../shared/ov/func_80144988.h"




void func_801449C8(void *a0) {

    D_80183E4C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80144A04.h"




void func_80144A2C(void *a0) {

    D_80183E54[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80144A68.h"


void func_80144A90(void) {
}

#include "../shared/ov/func_80144A98.h"


#include "../shared/ov/func_80144AEC.h"


#include "../shared/ov/func_80144B14.h"
