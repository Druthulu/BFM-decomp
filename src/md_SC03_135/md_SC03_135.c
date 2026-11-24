#include "common.h"

void func_801E2864(void) {
    extern void guess_ZeroMemory(s8 *a0, s32 a1);
    extern u16 D_801EA554;
    guess_ZeroMemory(&D_801EA554, 8);
}


s32 func_801E288C(void) {

    extern s16 D_801EA554;
    extern void (*D_801E5B7C[])(void);
    extern s16 D_801EA556;

    D_801E5B7C[D_801EA554]();
    return (unsigned)D_801EA556 >> 31;
}


extern s32 guess_GetStoryProgress(void);
extern void func_801E2980(s32 arg0, s32 arg1);

void func_801E28D0(void) {

    extern s16 D_801EA55C;
    extern unsigned short D_801EA554;
    s32 v;
    unsigned short *p;

    v = guess_GetStoryProgress();
    if ((u32)(v - 5) >= 0x4B5) {
        if (v != 0x6A4) {
            D_801EA55C = 1;
        } else {
            D_801EA55C = 2;
        }
    } else {
        D_801EA55C = 0;
    }
    func_801E2980(1, D_801EA55C);
    p = &D_801EA554;
    *p = *p + 1;
}


void func_801E295C(void) {

    extern s16 D_801EA556;
    D_801EA556 = -1;
}


s16 func_801E2970(void) {

    extern s16 D_801EA950;
    return D_801EA950;
}


void func_801E2980(s32 arg0, s32 arg1)
{
    extern u8 D_800B9A15;
    extern u8 guess_g_ActiveMenu; // Names ledger: config/names.tsv guess_g_ActiveMenu
    extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
    extern s16 D_80115126;
    extern s16 D_801EA958;
    extern s16 D_801EA954;
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern void *D_8011DB24;
    extern void func_801E29F8(void);
    extern void guess_RequestSound(s32, s32);

    D_800B9A15 = 1;
    guess_g_ActiveMenu = 5;
    guess_g_OpenMenuId = 4;
    D_80115126 = arg0;
    D_801EA958 = arg1;
    D_801EA954 = arg1;
    guess_g_MenuStep = 0;
    D_8011DB24 = func_801E29F8;
    guess_RequestSound(0x1E, 0);
}


extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern void (*D_801E65D0[])(void);
extern void func_80141C04(void);

void func_801E29F8(void) {

    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
    extern void (*D_801E65D0[])(void);
    u16 i;
    i = guess_g_MenuStep;
    D_801E65D0[i]();
    func_80141C04();
    guess_g_MenuFrameCounter++;
}


void func_801E2A54(void)
{
    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern void func_800D24A0(s32);
    extern void func_801E2A98(void);
    extern void func_8002AF18(void);
    u16 *p = &guess_g_MenuStep;

    func_800D24A0(5);
    func_801E2A98();
    func_8002AF18();
    *p = *p + 1;
}


void func_801E2A98(void) {
    extern u32 D_801EAC3C;
    extern u8 D_801EAC4C[];
    extern s16 D_801EA954;
    extern s16 D_801EA950;
    extern s16 D_801EA95C;
    extern s16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s16 D_8011512C;
    extern s32 D_801E63B0;
    extern s32 D_801E6448;
    extern s16 D_80115126;
    extern s32 guess_g_MenuHelpText[]; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern s32 D_801E64F4[];
    extern s32 D_80115134;
    extern u8 D_80115138[];

    s16 i;

    D_801EAC3C = 0;
    for (i = 0; i < 8; i++) {
        D_801EAC4C[i] = 0xFF;
    }
    D_801EA950 = 0;
    D_801EA95C = 0;
    guess_g_MenuTransitionTimer = 0;
    if (D_801EA954 == 0) {
        D_8011512C = 0;
        D_801E6448 = D_801E63B0;
    } else {
        D_8011512C = 9;
        D_801E6448 = 0x1A;
    }
    i = 0;
    guess_g_MenuHelpText[0] = 0;
    D_80115134 = D_801E64F4[D_80115126];
    for (i = 0; i < 6; i++) {
        D_80115138[i] = *(u16 *)(D_80115134 + i * 32);
        ((s16 *)guess_g_MenuHelpText)[20 + i] = *(u16 *)(D_80115134 + i * 32 + 2);
    }
}



/* func_801E2BC4 @ 0x8017C24C -- ov_MAIN_012 (7 ins).
 *
 * NOTE ON TARGET IDENTITY (tier-2): the dispatched entry ("483 ins, ov_SC06_032") does not
 * exist. ov_SC06_032's func_801E2BC4 is a 952-ins renderer, already MATCHED/closed in
 * src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c -- and "ov_SC06_032_jr_8017C24C" is a CARVE-REGION
 * name, not a member function (that region holds only func_801902EC/func_80191070).
 * The only genuinely unmatched func_801E2BC4 in the tree is this ov_MAIN_012 one -- a
 * distinct 7-ins function that merely shares the VRAM address (overlay collision).
 *
 * Codegen note (§31 cse_expr): the target materialises the symbol address ONCE
 * (lui+addiu -> $v1) and does both the lhu and the sh off that base. Writing the global
 * directly (guess_g_MenuStep = guess_g_MenuStep + 1) instead emits TWO luis (%hi for the load, %hi for
 * the store) -> 8 ins, LENGTH-DRIFT. Taking the address into a pointer local forces the
 * single-base form. The nop at idx3 is the lhu load-delay slot (maspsx).
 *
 * guess_g_MenuStep: u16 frame/state counter (same symbol used in ov_SC03_099_jr_80140608).
 */


#define SHARED_FN func_801E2BC4
#include "../shared/multi/cls_a05128332cc0.h"
#undef SHARED_FN


void func_801E2BE0(void)
{
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s16 D_801EA954;
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u8 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
    extern u32 D_801EAC3C;
    extern u32 D_801EAC40;
    extern u16 D_801EAC44[];
    extern u32 D_801EAC54;
    extern s16 D_80115126;
    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u8 D_800B9A15;
    extern s16 D_801EA950;
    s32 pad0;
    s32 var_s0;
    u16 *p;

    (void)&pad0;
    guess_g_MenuPacketPtr = *(u32 *)(guess_g_MenuPacketBases + *(u16 *)&guess_g_DoubleBufferIndex * 4);
    if (D_801EA954 == 0) {
        D_801EAC54 = func_8002B0B4(D_801EAC3C, D_801EAC40, D_801EAC44);
        if (D_80115126 == 0) {
            func_801E38B4();
        } else {
            func_801E3C1C();
        }
    }
    var_s0 = func_801E2D34();
    func_801E3390();
    if ((var_s0 << 16) != 0) {
        D_801EA950 = var_s0;
        D_800B9A15 = 0;
        p = &guess_g_MenuStep;
        *p += 1;
    }
}



/* func_801E2CC0 @ 0x8017C24C -- ov_MAIN_012 (7 ins).
 *
 * NOTE ON TARGET IDENTITY (tier-2): the dispatched entry ("483 ins, ov_SC06_032") does not
 * exist. ov_SC06_032's func_801E2CC0 is a 952-ins renderer, already MATCHED/closed in
 * src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c -- and "ov_SC06_032_jr_8017C24C" is a CARVE-REGION
 * name, not a member function (that region holds only func_801902EC/func_80191070).
 * The only genuinely unmatched func_801E2CC0 in the tree is this ov_MAIN_012 one -- a
 * distinct 7-ins function that merely shares the VRAM address (overlay collision).
 *
 * Codegen note (§31 cse_expr): the target materialises the symbol address ONCE
 * (lui+addiu -> $v1) and does both the lhu and the sh off that base. Writing the global
 * directly (guess_g_MenuStep = guess_g_MenuStep + 1) instead emits TWO luis (%hi for the load, %hi for
 * the store) -> 8 ins, LENGTH-DRIFT. Taking the address into a pointer local forces the
 * single-base form. The nop at idx3 is the lhu load-delay slot (maspsx).
 *
 * guess_g_MenuStep: u16 frame/state counter (same symbol used in ov_SC03_099_jr_80140608).
 */


#define SHARED_FN func_801E2CC0
#include "../shared/multi/cls_a05128332cc0.h"
#undef SHARED_FN




extern void func_800D2624(void);

void func_801E2CDC(void) {

    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u16 D_80115114;
    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    u16 v0 = (*(u16 *)&guess_g_DoubleBufferIndex);
    u16 v1 = D_80115114;

    v0 ^= 0x1;

    if (v1 == v0) {
        func_800D2624();
    } else {
        guess_g_MenuStep++;
    }
}


INCLUDE_RODATA("asm/md_SC03_135/nonmatchings/md_SC03_135", D_801E25E8);

INCLUDE_RODATA("asm/md_SC03_135/nonmatchings/md_SC03_135", D_801E26C0);

s32 func_801E2D34(void) {
    extern s16 D_80115126;
    extern s16 D_8011512C;
    extern s16 D_801EA954;
    extern s16 D_801EA958;
    extern s16 D_801EA95C;
    extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
    extern s32 D_801E63B0;
    extern s32 D_801E6448;
    extern s32 D_801E64E8;
    extern s32 D_801EAC3C;
    extern u32 D_801EAC40;
    extern s32 func_80014ED4(s32);
    extern s32 func_80015018(s32);
    extern void func_8002AF18(void);
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern u8 D_801EA960[];
    extern u8 D_801EAC47[];
    extern u8 D_801EAC4D;
    extern void func_8002AF70(void *, s32);
    extern void guess_RequestSound(s32, s32);
    extern void func_801E4890(void);
    extern void func_801E48B8(s32);

    s32 *p;
    s32 *p2;
    u16 *ph;
    s16 *q;
    s32 pad;
    s32 flag;
    s32 st;
    s32 t;
    s32 t2;
    s32 sv;
    s32 x;
    s32 r;
    s32 unused[4];

    flag = 0;
    pad = func_80014ED4(0);
    func_80015018(0);
    guess_GetMenuPanelCursorIndex(guess_g_MenuPanel);

    if (pad & 0x40) {
        st = D_8011512C;
        switch (st) {
        case 1:
            if (D_80115126 == 0) {
                if (D_801EAC47[guess_g_MenuPanel] == 1) {
                    D_801E6448 = 0x19;
                } else {
                    guess_RequestSound(0x472, 0);
                    return 0;
                }
            } else if (D_801EAC47[guess_g_MenuPanel] == 1) {
                D_801E6448 = 0x16;
            } else {
                D_801E6448 = 0x19;
            }
            D_8011512C = 2;
            guess_RequestSound(0x45D, 0);
            return 0;
        case 2:
            func_801E4890();
            if (D_80115126 == 0) {
                D_801E64E8 = 0x14;
                D_801EAC3C = 2;
                D_801EAC40 = guess_g_MenuPanel - 1;
            } else {
                D_801EAC40 = guess_g_MenuPanel - 1;
                func_801E48B8(1);
                func_8002AF70(D_801EA960, D_801EAC40);
                D_801E64E8 = 0xE;
                D_801EAC3C = 1;
            }
            D_8011512C = 3;
            guess_RequestSound(0x45D, 0);
            return 0;
        case 4:
        case 7:
        Lcheck47:
            if (guess_g_MenuTransitionTimer < 0x47) {
                goto Lreset;
            }
            return 0;
        case 9:
            p = &D_801E6448;
            if (*p == 0x1D || *p == 0x21) {
                goto Lmsg473ret1;
            }
            D_801EA954 = 0;
            D_801EA95C = 1;
            D_8011512C = 0;
            *p = D_801E63B0;
            guess_RequestSound(0x45D, 0);
            return 0;
        case 5:
            goto Lload;
        case 0:
        case 3:
        case 6:
        case 8:
        case 10:
        case 11:
        case 12:
            break;
        default:
            goto Ltail;
        }
        return 0;
    } else if (pad & 0x10) {
        st = D_8011512C;
        switch (st) {
        case 0:
            if (D_801E6448 != 0xB) {
                return 0;
            }
            /* fallthrough */
        case 1:
        Lmsg473:
            guess_RequestSound(0x473, 0);
            t = D_801EA958;
            sv = t;
            if (t == 0) {
                return 1;
            }
            x = (t == 1) ? 0x1D : 0x21;
            r = 0;
            t = 9;
            D_8011512C = t;
            D_801E6448 = x;
            t = 0xFF;
            goto Lstore;
        case 2:
            if (D_80115126 == 0) {
                D_801E6448 = 0xC;
            } else {
                D_801E6448 = 0xD;
            }
            D_8011512C = 1;
            guess_RequestSound(0x473, 0);
            return 0;
        case 5:
        case 8:
            if (D_80115126 != 0) {
                goto Lmsg473;
            }
        Lmsg473ret1:
            guess_RequestSound(0x473, 0);
            return 1;
        case 9:
            p2 = &D_801E6448;
            if (*p2 == 0x1D || *p2 == 0x21) {
                if (D_801EA95C == 0) {
                    *p2 = 0x1A;
                    guess_RequestSound(0x45D, 0);
                    return 0;
                }
                D_801EA954 = 0;
                D_8011512C = 0;
                *p2 = D_801E63B0;
                func_8002AF18();
                guess_RequestSound(0x45D, 0);
                return 0;
            }
            *p2 = (D_801EA958 == 1) ? 0x1D : 0x21;
            guess_RequestSound(0x473, 0);
            return 0;
        case 4:
        case 7:
            goto Lcheck47;
        case 3:
        case 6:
        case 10:
        case 11:
        case 12:
            break;
        default:
            goto Ltail;
        }
        return 0;
    } else if (pad & 0x20) {
        st = D_8011512C;
        if (st == 5) {
            D_801E64E8 = 0x17;
            D_8011512C = 6;
            guess_RequestSound(0x45D, 0);
            D_801EAC3C = 3;
            return 0;
        }
        goto Ltail;
    }
Lload:
    st = D_8011512C;
Ltail:
    if (st == 4 || st == 7 || st >= 10) {
        ph = &guess_g_MenuTransitionTimer;
        if (*ph != 0) {
            *ph = *ph - 1;
            goto Lmid;
        }
    Lreset:
        guess_g_MenuTransitionTimer = 0;
        if (D_80115126 == 0) {
            if (D_8011512C == 4) {
                return -1;
            }
            D_801E6448 = 0xC;
        } else {
            t2 = D_801EA958;
            sv = t2;
            if (t2 != 0 && D_8011512C == 4) {
                t = (t2 == 1) ? 0x1D : 0x21;
                r = 0;
                D_801E6448 = t;
                t = 9;
                D_8011512C = t;
                t = 0xFF;
            Lstore:
                D_801EA954 = sv;
                D_801EAC4D = t;
                return r;
            }
            D_801E6448 = 0xD;
            q = &D_8011512C;
            if (*q == 0xC) {
                *q = 1;
                return 0;
            }
        }
        D_8011512C = 1;
        return 0;
    }
Lmid:
    if (D_8011512C != 1) {
        return 0;
    }
    if (pad & 0x1000) {
        t = guess_g_MenuPanel;
        guess_g_MenuPanel = t - 2;
        flag = 1;
        if (guess_g_MenuPanel == 0 || guess_g_MenuPanel >= 5) {
            guess_g_MenuPanel = t + 2;
        }
    }
    if (pad & 0x4000) {
        ph = &guess_g_MenuPanel;
        t2 = *ph;
        *ph = t2 + 2;
        flag = 1;
        if (*ph >= 5) {
            *ph = t2 - 2;
        }
    }
    if (pad & 0x8000) {
        ph = &guess_g_MenuPanel;
        t2 = *ph;
        *ph = t2 + 1;
        flag = 1;
        if (*ph & 1) {
            *ph = t2 - 1;
        }
    }
    if (pad & 0x2000) {
        ph = &guess_g_MenuPanel;
        t2 = *ph;
        *ph = t2 - 1;
        flag = 1;
        if (!(*ph & 1)) {
            *ph = t2 + 1;
        }
    }
    r = flag;
    if (r) {
        guess_RequestSound(0x45A, 0);
    }
    return 0;
}


void func_801E3390(void) {
    extern s32 aMenuPacketPtr[] __asm__("guess_g_MenuPacketPtr"); /* one-word view without a struct cast (T18.c20, was E4) */
    extern s32 *func_801E46A0(s32 *);
    extern s32 func_801E3540(s32, u8 *, s16);
    extern s32 func_8005A600(s32, s32, s32, s32, s32);
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern s16 D_8011512C;
    extern s32 D_80115134;
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTablesOrg-4"); /* base by the Org symbol: this binary references no 0x800AE7B8 (splat undefined_syms) */ // Names ledger: config/names.tsv guess_g_FrontOrderingTablesOrg

    s32 ot;
    u8 *s2;
    s16 n;
    s16 i;

    ot = guess_g_MenuPacketPtr;
    s2 = D_80115134;

    if (D_8011512C == 1 || D_8011512C == 2) {
        ot = (s32)func_801E46A0((s32 *)ot);
    }

    switch (D_8011512C) {
    case 0:
    case 5:
    case 8:
    case 9:
        n = 1;
        break;
    case 1:
    case 2:
        n = 5;
        break;
    case 3:
    case 4:
    case 10:
    case 11:
        n = 5;
        goto CALL;
    case 6:
    case 7:
    case 12:
        n = 1;
    CALL:
        ot = func_801E3540(ot, s2 + 0xA0, 0);
        break;
    }

    for (i = 0; i < n; i++) {
        ot = func_801E3540(ot, s2, i);
        s2 += 0x20;
    }

    func_8005A600(ot, 0, 0, 0x15, 0);

    *(s32 *)ot = 0x02000000;
    *(s32 *)ot = (LOWU(aFrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org[2]) & 0xFFFFFF) | 0x02000000;
    LOWU(aFrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org[2]) =
        (LOWU(aFrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org[2]) & 0xFF000000) | ((u32)ot & 0xFFFFFF);

    ot += 0x28;
    aMenuPacketPtr[0] = ot;
}



/* func_801E3540 (ov_MAIN_012 / jr_801789AC) — 188 ins, byte-exact vs
 * asm/ov_MAIN_012/nonmatchings/ov_MAIN_012_jr_801789AC/func_801E3540.s
 *
 * Sprite/quad draw dispatcher: builds an OT chain for one "part list" entry.
 *
 * Idioms that were load-bearing here (feed these back into the cookbook):
 *  1) `dim`/`dim2`/`dim3` are DELIBERATE copies of `flag`.  The target keeps
 *     `flag` in $s7 and copies it into $s6 in each loop preheader and into $s0
 *     for the tail.  A plain `x = flag;` written in the same basic block as its
 *     use is killed by cse; it survives only when a multi-pred label separates
 *     def from use.  So: the loop-1 copy is written at the END of the outer
 *     body (loop.c hoists it into the preheader), the loop-2 copy is written in
 *     the preheader itself, and the tail copy needs a hard-register pin
 *     (`register s32 dim3 __asm__("$16")`) because nothing separates it from
 *     its uses.  Same shape as the matched sibling func_8013FAF8 (ov_SC06_008),
 *     which also needed a pin for exactly this call pair.
 *  2) `bp = sp18;` exists only to fix the ORDER of the two loop-1 preheader
 *     insns.  loop.c emits hoisted invariants in body order; writing the
 *     sp18-relative store address as an explicit pointer makes `addiu $s5,$sp,0x18`
 *     the FIRST movable, so the `dim` copy lands after it (as in the target).
 *  3) The `do { } while (0)` around the loop-1 call is a REGISTER-ALLOCATION
 *     lever, not dead syntax.  flow.c weights REG_N_REFS by loop_depth; the
 *     extra (never-iterating) loop note gives `ot` 18 weighted refs instead of
 *     16, which raises its global-alloc priority above `s` (21 refs / 159 insns)
 *     and lands the a0/a1 params in $s2/$s3 exactly as the target does.
 *     `mode` is hoisted out of the wrapper so `dim` does NOT get the same +1
 *     (that would swap $s5/$s6 between `bp` and `dim`).
 *  4) Low half of sp60[0] uses `& 0xFFFF`, NOT a (u16) cast: the mask keeps the
 *     operands in SImode so both halves load with `lh`; a (u16) cast makes
 *     gcc-2.7.2 emit `lhu`.
 */


extern s32 guess_SjisToGlyphCodes(u8 *, u8 *);
extern u32 *func_800D2650(s32, u8 *, s16, s16, s32, s32);
extern u8 *func_800D27DC(s32, s32, void *, s16, s32);
extern u32 *func_800D29F8(s32, s32, void *, s16, s32);
extern s32 func_801E3830(s32, s16, s16, s16, s32 *);

s32 func_801E3540(s32 ot, u8 *s, s16 c) {

    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u8  D_801E6584[];
    extern s32 *D_801E64FC[];
    u8  sp18[72];
    s32 sp60[5];
    s32 sp78[8];
    s16 flag;
    s32 dim;
    s32 dim2;
    s32 dim3;
    s32 t;
    s16 i;
    s16 k;
    s32 *p;
    u8 *bp;
    s16 *q;
    s32 r;
    s32 mode;

    if (c == 0) {
        flag = 0;
    } else {
        flag = -(guess_g_MenuPanel != c) & 0xFF;
    }

    t = ((Unkstruct_8017C120 *)s)->unk14.v0.unk14;
    if (t < 0) {
        guess_SjisToGlyphCodes((u8 *)t, sp18);
        ot = func_800D2650(ot, sp18, ((Unkstruct_8017C120 *)s)->unk10, ((Unkstruct_8017C120 *)s)->unk12, 1,
                           flag ? 0x585858 : 0x808080);
    } else {
        p = D_801E64FC[t];
        for (k = 0; k < D_801E6584[((Unkstruct_8017C120 *)s)->unk14.v0.unk14]; k++) {
            bp = sp18;
            dim = flag;
            for (i = 0; i < 5; i++) {
                if (i == 0) {
                    sp60[0] = (((DVECTOR *)p)->vx + ((Unkstruct_8017C120 *)s)->unk10) & 0xFFFF |
                              ((((DVECTOR *)p)->vy + ((Unkstruct_8017C120 *)s)->unk12) << 16);
                } else {
                    *(s32 *)(bp + 0x48 + i * 4) = p[i];
                }
            }
            mode = dim ? 3 : 2;
            do {
                ot = func_800D27DC(mode, ot, sp60, 1, 0);
            } while (0);
            p += 5;
        }
    }

    i = 0;
    q = *(s16 **)(s + 0x18);
    dim2 = flag;
    for (;;) {
        r = func_801E3830(((Unkstruct_8017C120 *)s)->unk1C.v0.unk1C, ((Unkstruct_8017C120 *)s)->unk0, c, i++, sp78);
        if (r == 0) {
            break;
        }
        if (r < 0) {
            guess_SjisToGlyphCodes((u8 *)r, sp18);
            if (dim2 != 0) {
                sp78[0] = 0x585858;
            }
            ot = func_800D2650(ot, sp18, q[0], q[1], 1, sp78[0]);
        } else {
            p = D_801E64FC[r];
            *p = (u16)q[0] | (q[1] << 16);
            ot = func_800D27DC(dim2 ? 3 : 2, ot, p, 1, 0);
        }
        q += 2;
    }

    dim3 = flag;
    return func_800D29F8(dim3,
                         func_800D27DC(dim3 != 0, ot, (void *)((Unkstruct_8017C120 *)s)->unk4.v0.unk4,
                                       ((Unkstruct_8017C120 *)s)->unkC, 0),
                         (void *)((Unkstruct_8017C120 *)s)->unk8.v0.unk8, ((Unkstruct_8017C120 *)s)->unkE, 0);
}


s32 func_801E3830(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s32 *arg4) {
    extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    s32 t0 = 0;
    *arg4 = 0x808080;
    arg2 = guess_g_MenuPanelSizes[(s16)arg2 * 2];
    if (arg1 < 5) {
        if (arg1 > 0) {
            if ((s16)arg3 < arg2) {
                t0 = *(s32 *)(arg0 + arg3 * 4);
            }
        } else if (arg1 != 0) {
            if ((s16)arg3 < arg2) {
                t0 = *(s32 *)(arg0 + arg3 * 4);
            }
        }
    } else if (arg1 != 5) {
        if ((s16)arg3 < arg2) {
            t0 = *(s32 *)(arg0 + arg3 * 4);
        }
    }
    return t0;
}



extern void func_8002B00C(void *);
extern void func_801E48B8(s32);
extern void func_80029774(s32);
extern void guess_RequestSound(s32, s32);
extern u8 *func_8002AF48(s32);
extern s32  func_8002AF60(void);
extern void func_801E40A8(void);

/* $v0 at exit: result of func_801E40A8 or addiu $v0, $zero, 0x4B at md_SC03_135:0x801E3998 or addiu $v0, $zero, 0x4 at md_SC03_135:0x801E39D0 or addiu $v0, $zero, 0xA at md_SC03_135:0x801E39DC or lbu $v0, -0x53B3($v0) at md_SC03_135:0x801E39F4 or sll $v0, $v1, 2 at md_SC03_135:0x801E3A54 or lw $v0, 0x27D4($at) at md_SC03_135:0x801E3A60 or addiu $v0, $zero, 0x8 at md_SC03_135:0x801E3AA8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x338, md_SC03_135 objdump */
s32 func_801E38B4(void)
{
    extern s32 D_801EAC54;
    extern s16 D_8011512C;
    extern u8  D_801EAC45;
    extern u8  D_801EA960[];
    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s32 D_801E64E8;
    extern s16 D_801150D4;
    extern s32 D_801EAC3C;
    extern u8  D_801EAC4D;
    extern u8  D_801EAC44[];
    extern u8  D_801EAC4C[];
    extern u8  D_801EAC48[];
    extern void *D_801EAC58[];
    extern s32 D_801E6448;

    s32 ret;
    short i;

    ret = 0;
    if (D_801EAC54 != 0) {
        if (D_801EAC54 == 1) {
            s16 *p = &D_8011512C;

            if (*p == 3 && D_801EAC45 == 8) {
                func_8002B00C(D_801EA960);
                func_801E48B8(0);
                func_80029774(0);
                *p = 4;
                guess_g_MenuTransitionTimer = 0x4B;
                D_801E64E8 = 0x15;
                D_801150D4 = guess_g_MenuPanel;
                ((void (*)(s32, s32))guess_RequestSound)(0xB3B, 0);
            } else {
                *p = 0;
            }
        } else {
            D_8011512C = 0xA;
            D_801E64E8 = 0x1B;
            guess_g_MenuTransitionTimer = 0x4B;
            D_801EAC3C = 0;
            return;
        }
        D_801EAC3C = 0;
        D_801EAC4D = 0xFF;
    }

    if (D_8011512C == 4 || D_8011512C == 0xA) {
        return;
    }
    if (D_801EAC45 == D_801EAC4D) {
        return;
    }

    for (i = 0; i < 8; i++) {
        D_801EAC4C[i] = D_801EAC44[i];
    }

    switch (D_801EAC45) {
    case 0:
        break;
    case 1:
        ret = 0xA;
        D_8011512C = 0;
        guess_g_MenuPanel = 0;
        break;
    case 2:
        ret = 0xB;
        D_801150D4 = 0;
        D_8011512C = 0;
        guess_g_MenuPanel = 0;
        break;
    case 3:
        ret = 0x1F;
        D_801150D4 = 0;
        D_8011512C = 8;
        break;
    case 4:
    case 5:
    case 6:
    reset_state:
        ret = 0x13;
        D_801150D4 = 0;
        D_8011512C = 8;
        break;
    case 7:
        ret = 0xA;
        break;
    case 8:
        ret = 0xC;
        if ((D_801EAC48[0] | D_801EAC48[1] | D_801EAC48[2] | D_801EAC48[3]) == 0) {
            goto reset_state;
        }
        for (i = 0; i < 4; i++) {
            if (D_801EAC48[i] == 1) {
                ((s32 *)D_801EAC58)[i] = func_8002AF48(i);
            } else {
                ((s32 *)D_801EAC58)[i] = 0;
            }
        }
        if (((Blk16_956C *)D_801EAC58)->a == 0 && ((Blk16_956C *)D_801EAC58)->b == 0 && ((Blk16_956C *)D_801EAC58)->c == 0 &&
            ((Blk16_956C *)D_801EAC58)->d == 0) {
            goto reset_state;
        }
        D_8011512C = 1;
        guess_g_MenuPanel = (func_8002AF60() & 3) + 1;
        func_801E40A8();
        break;
    }

    if (ret != 0) {
        D_801E6448 = ret;
    }
}


#include "common.h"

/* func_801E3C1C — md_SC03_135, 291 ins, switch on D_801EAC45 via jtbl_801E27FC
 * (9 entries + §8a pad word, bound `sltiu $v0,$v1,0x9`, entry[0] -> merge label
 * => §161a case-0-break).
 *
 * BANKING NOTE (banker: read before gating):
 *   jtbl_801E27FC sits at island file offset 0x214 (vram 0x801E27FC, base
 *   D_801E25E8@0x0). Per cookbook §260-A the md_* leading island is a STACK:
 *   only the END-ADJACENT table converts. This module's island-end member
 *   func_801E5358 was already peeled by the gate (commit f74ad7ac8). Island
 *   stack census (verified against each .s): jtbl_801E272C @0x144 (owner is
 *   func_801E2D34 or func_801E3390 — both still INCLUDE_ASM stubs, TU :286/
 *   :288), jtbl_801E27D4 @0x1EC (func_801E38B4, stub @TU :439), THIS table
 *   @0x214, jtbl_801E2824 @0x23C (func_801E40A8, stub @TU :443). Every
 *   matched-C function above :443 was read line-by-line: no switches. So the
 *   ONLY later-stack owner above this table is func_801E40A8 — and after the
 *   sibling peel ITS table is the current island end, i.e. convertible NOW;
 *   one peel later this table becomes end-adjacent and converts. Class:
 *   island-blocked, depth 1 — "convert as peels land".
 *   REMEDY: bank func_801E40A8 first (same lane), then run
 *     tools/jtbl_lane.py --targets func_801E3C1C@md_SC03_135 --draft-dir <dir>
 *   (gate-time _jtbl_prep_one isolates -> island-splits -> carves; §81 chain,
 *   §88d order). Proof shapes: func_801F218C@md_SC03_076 commit bad793c73
 *   (covered), func_801E5358@md_SC03_135 commit f74ad7ac8 (island-end).
 *   DO NOT substitute a hand-emitted table or computed-goto dispatch: the
 *   gate's covered/no-op path requires cc1 itself to emit this switch's
 *   table (plain switch only).
 *
 * Body levers that ARE load-bearing (do not "clean up"):
 *   - K&R int() signature: caller func_801E2BE0 (TU :216) uses implicit-int;
 *     no prototype exists anywhere in the TU (INCLUDE_ASM expands to bare
 *     __asm__), so void(void) hard-errors conflicting-types at splice.
 *     VERIFIED EXHAUSTIVELY: grep over all 943 TU lines shows func_801E3C1C
 *     at exactly TWO sites — the :216 call and the :441 stub. No file-scope
 *     decl, no prototype, no address-take => the §138 splice-conflict class
 *     (which cost func_801856A8 21 rounds) is excluded for this function.
 *   - bare `return;`: caller discards; `return 0;` adds move $v0,$zero.
 *   - ret lives across the switch ($s3), zeroed at entry.
 *   - case 3 COMPONENT_REF via struct hack (lh test vs 0xC);
 *     case 6 lhu + sign-ext pair; case 8 lh tests vs 0xB/3/4.
 *   - fresh block-scoped q per &D_8011512C site (three distinct lui/addiu).
 *   - D_801E64E8 declared s32 (its stores are sw despite s16 fleet majority).
 *   - D_801EAC44 tu-verbatim u16[] accessed via (u8*) cast (byte copy loop).
 */
/* $v0 at exit: result of func_801E40A8 or sltiu $v0, $v0, 0x2 at md_SC03_135:0x801E3D74 or lbu $v0, -0x53B3($v0) at md_SC03_135:0x801E3D8C or sll $v0, $v1, 2 at md_SC03_135:0x801E3DEC or lw $v0, 0x27FC($at) at md_SC03_135:0x801E3DF8 or addiu $v0, $zero, 0x5 at md_SC03_135:0x801E3E50 or addiu $v0, $zero, 0x8 at md_SC03_135:0x801E3E60; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x45C, md_SC03_135 objdump */
int func_801E3C1C() {
    extern s32 D_801EAC54;
    extern u32 D_801EAC3C;
    extern u8 D_801EAC45;
    extern u8 D_801EAC4D;
    extern u16 D_801EAC44[];
    extern u8 D_801EAC4C[];
    extern u8 D_801EAC48[];
    extern void *D_801EAC58[];
    extern s32 D_801EAC5C;
    extern s32 D_801EAC60;
    extern s32 D_801EAC64;
    extern s32 D_801E6448;
    extern s32 D_801E64E8;
    extern s16 D_8011512C;
    extern s16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u16 D_801150D4;
    extern void func_80029774(s32 a0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern u8 *func_8002AF48(s32 a0);
    extern s32 func_8002AF60(void);
    extern void func_801E40A8(void);

    s32 ret;
    s16 i;
    s16 *p;

    ret = 0;
    if (D_801EAC54 != 0) {
        if (D_801EAC54 == 1) {
            p = &D_8011512C;
            if (*p == 3) {
                if (D_801EAC45 == 8) {
                    func_80029774(0);
                    *p = 4;
                    guess_g_MenuTransitionTimer = 0x4B;
                    D_801150D4 = 0;
                    D_801E64E8 = 0xF;
                    guess_RequestSound(0xB3B, 0);
                } else {
                    *p = 0;
                }
            } else {
                if (D_801EAC45 == 6) {
                    *p = 7;
                    guess_g_MenuTransitionTimer = 0x4B;
                    D_801E64E8 = 0x18;
                } else {
                    *p = 0;
                }
            }
        } else {
            if ((D_801EAC3C & 3) == 1) {
                D_8011512C = 0xB;
                D_801E64E8 = 0x12;
            } else {
                D_8011512C = 0xC;
                D_801E64E8 = 0x1C;
            }
            guess_g_MenuTransitionTimer = 0x4B;
        }
        D_801EAC3C = 0;
        D_801EAC4D = 0xFF;
    }

    if (D_8011512C == 0xB || D_8011512C == 0xC) {
        return;
    }
    if (D_801EAC45 == D_801EAC4D) {
        return;
    }

    for (i = 0; i < 8; i++) {
        D_801EAC4C[i] = ((u8 *)D_801EAC44)[i];
    }

    switch (D_801EAC45) {
    case 0:
        break;
    case 1:
        ret = 0xA;
        D_8011512C = 0;
        guess_g_MenuPanel = 0;
        break;
    case 2:
        ret = 0xB;
        D_801150D4 = 0;
        D_8011512C = 0;
        guess_g_MenuPanel = 0;
        break;
    case 3: {
        s16 *q = &D_8011512C;
        D_801150D4 = 0;
        if (((Unkstruct_801E3C1C *)q)->h != 0xC) {
            ret = 0x11;
            *q = 5;
        }
        break;
    }
    case 4:
        D_801150D4 = 0;
        D_8011512C = 8;
        ret = 0xB;
        break;
    case 5:
        D_8011512C = 8;
        ret = 0x10;
        break;
    case 6: {
        s16 *q = &D_8011512C;
        D_801150D4 = 0;
        if ((*q != 6) && (*q != 7) && (*q != 0xB)) {
            ret = 0xD;
            *q = 1;
        }
        for (i = 0; i < 4; i++) {
            ((s32 *)D_801EAC58)[i] = 0;
        }
        guess_g_MenuPanel = 1;
        func_801E40A8();
        break;
    }
    case 7:
        ret = 0xA;
        break;
    case 8: {
        s16 *q;
        if ((D_8011512C != 0xB) && (D_8011512C != 3) && (D_8011512C != 4)) {
            ret = 0xD;
        }
        for (i = 0; i < 4; i++) {
            if (D_801EAC48[i] == 1) {
                ((s32 *)D_801EAC58)[i] = func_8002AF48(i);
            } else {
                ((s32 *)D_801EAC58)[i] = 0;
            }
        }
        q = &D_8011512C;
        if (*q == 0) {
            *q = 1;
            if ((u32)(D_801150D4 - 1) < 4) {
                guess_g_MenuPanel = D_801150D4;
            } else {
                guess_g_MenuPanel = (func_8002AF60() & 3) + 1;
            }
            if ((((Blk16_956C *)D_801EAC58)->a == 0) && (((Blk16_956C *)D_801EAC58)->b == 0) && (((Blk16_956C *)D_801EAC58)->c == 0) &&
                (((Blk16_956C *)D_801EAC58)->d == 0)) {
                D_801150D4 = 0;
                guess_g_MenuPanel = 1;
            }
        }
        func_801E40A8();
        break;
    }
    }

    if (ret != 0) {
        D_801E6448 = ret;
    }
}



extern char *strcpy(char *, const char *);
extern u32 guess_IntToBcd_4(s32 a0, s32 a1);
extern void func_801E4628(val, n, dst, flag);

extern void *D_801EAC58[]; /* status ptr per slot */
extern void *D_801E6424[]; /* HUD prim ptr array per slot */
extern char *D_801E632C[]; /* label strings */
extern s32 D_801E65B8[];   /* level thresholds */
extern u16 *D_801E6390[];  /* icon tables */
extern char *D_801E634C;
extern char D_801E26C0[3]; /* T21.c19: SJIS full-width space + NUL, copied by 3-byte block moves */

void func_801E40A8(void) {
    s16 k;
    s16 i;
    s16 j;
    u8 *p;
    void **arr;
    u32 a;
    u32 b;
    s32 r;
    s32 n;
    u16 *ico;

    for (k = 0; k < 4; k++) {
        p = (u8 *)D_801EAC58[k];
        arr = (void **)D_801E6424[k];
        if (p != NULL) {
            for (i = 0; i < 7; i++) {
                strcpy((char *)arr[i], D_801E632C[i]);
                switch (i) {
                case 0:
                    for (j = 0; j < 5; j++) {
                        if (((Unkstruct_8017D730 *)p)->unk8 < D_801E65B8[j]) {
                            break;
                        }
                    }
                    if (p[0x4E] != 0) {
                        j = (((Unkstruct_8017D730 *)p)->unk0 == 0) ? 0x1A : 0x1C;
                    }
                    *(s32 *)arr = j + 4;
                    break;
                case 1:
                    a = p[7];
                    if (a >= 100) {
                        a = 99;
                    }
                    b = p[6];
                    if (b >= 60) {
                        b = 59;
                    }
                    ((void (*)(unsigned int, short, unsigned short *, short))func_801E4628)((guess_IntToBcd_4((u16)a, 0x18) | 0xB00000) |
                                      guess_IntToBcd_4(b, 0xC),
                                  5, (u8 *)arr[1] + 0x12, 0);
                    break;
                case 2:
                    a = ((Unkstruct_8017D730 *)p)->unk34;
                    if (a >= 1000) {
                        a = 999;
                    }
                    ((void (*)(unsigned int, short, unsigned short *, short))func_801E4628)(guess_IntToBcd_4((u16)a, 0x14), 3, (u8 *)arr[2] + 8, 1);
                    n = p[0x42];
                    if (n >= 7) {
                        n = 6;
                    }
                    ico = D_801E6390[n];
                    *(u16 *)((u8 *)arr[2] + 0x10) = *ico++;
                    *(u16 *)((u8 *)arr[2] + 0x12) = ico[0];
                    *(u16 *)((u8 *)arr[2] + 0x14) = ico[1];
                    a = p[0x39];
                    if (a >= 0x18) {
                        a = 0x17;
                    }
                    b = p[0x38];
                    if (b >= 0x3C) {
                        b = 0x3B;
                    }
                    ((void (*)(unsigned int, short, unsigned short *, short))func_801E4628)((guess_IntToBcd_4((u16)a, 0x18) | 0xB00000) |
                                      guess_IntToBcd_4(b, 0xC),
                                  5, (u8 *)arr[2] + 0x18, 0);
                    break;
                case 3:
                    a = ((Unkstruct_8017D730 *)p)->unk3C;
                    if (a >= 1000) {
                        a = 999;
                    }
                    b = ((Unkstruct_8017D730 *)p)->unk3A;
                    if (b >= 1000) {
                        b = 999;
                    }
                    r = guess_IntToBcd_4((u16)a, 0x14);
                    if (r == 0) {
                        r = 0xD00000;
                    }
                    ((void (*)(unsigned int, short, unsigned short *, short))func_801E4628)(r | (guess_IntToBcd_4(b, 4) | 0xC0000), 7, (u8 *)arr[3] + 6, 1);
                    break;
                case 4:
                    a = ((Unkstruct_8017D730 *)p)->unk40;
                    if (a >= 1000) {
                        a = 999;
                    }
                    b = ((Unkstruct_8017D730 *)p)->unk3E;
                    if (b >= 1000) {
                        b = 999;
                    }
                    r = guess_IntToBcd_4((u16)a, 0x14);
                    if (r == 0) {
                        r = 0xD00000;
                    }
                    ((void (*)(unsigned int, short, unsigned short *, short))func_801E4628)(r | (guess_IntToBcd_4(b, 4) | 0xC0000), 7, (u8 *)arr[4] + 6, 1);
                    break;
                case 5:
                    a = ((Unkstruct_8017D730 *)p)->unk14;
                    if (a > 99999) {
                        a = 99999;
                    }
                    ((void (*)(unsigned int, short, unsigned short *, short))func_801E4628)(guess_IntToBcd_4(a, 0xC), 5, (u8 *)arr[5] + 2, 1);
                    break;
                case 6:
                    a = ((Unkstruct_8017D730 *)p)->unkC;
                    if (a >= 0x24) {
                        a = 0x23;
                    }
                    r = guess_IntToBcd_4((u16)a, 0x18);
                    if (r == 0) {
                        r = 0xD000000;
                    }
                    ((void (*)(unsigned int, short, unsigned short *, short))func_801E4628)(r, 2, (u8 *)arr[6] + 0x10, 1);
                    break;
                }
            }
        } else {
            for (i = 0; i < 7; i++) {
                if (i == 0) {
                    *(s32 *)arr = 4;
                } else if (i == 1) {
                    strcpy((char *)arr[i], D_801E632C[i]);
                } else if (i == 4) {
                    strcpy((char *)arr[i], D_801E634C);
                } else {
                    __builtin_memcpy(arr[i], D_801E26C0, 3);
                }
            }
        }
    }
}


/* guess_IntToBcd_4: returns a0 as packed decimal digits (one per nibble, lowest digit in bits 0-3), shifted left by a1
 * Confidence high, code inference: while a2 >= 10: digit a2 - (a0/10)*10 is OR'ed in at shift a3, a3 += 4; the last digit closes it; returns t0 << a1
 * Names ledger: config/names.tsv guess_IntToBcd_4 */
u32 guess_IntToBcd_4(s32 a0, s32 a1) {
    s32 t0;
    s32 a2;
    s32 a3;
    t0 = 0;
    a2 = a0;
    a3 = 0;
    while (a2 >= 10) {
        a0 = a0 / 10;
        t0 = t0 | ((a2 - (a0 * 2 + a0 * 8)) << a3);
        a2 = a0;
        a3 += 4;
    }
    t0 = t0 | (a2 << a3);
    return t0 << a1;
}


void func_801E4628(val, n, dst, flag)
unsigned int val;
short n;
unsigned short *dst;
short flag;
{
    extern unsigned short *D_801E6350[];
    short i;
    u16 idx;
    unsigned int d;

    for (i = 0; i < n; i++) {
        d = val >> 28;
        idx = d;
        if ((flag << 16) != 0) {
            if (d != 0) {
                flag = 0;
            } else {
                idx = 10;
            }
        }
        val <<= 4;
        *dst = *D_801E6350[idx];
        dst++;
    }
}


s32 *func_801E46A0(s32 *out) {
   /* 0x14 stride */
               /* 0x20 stride */

    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTablesOrg-4"); /* base by the Org symbol: this binary references no 0x800AE7B8 (splat undefined_syms) */ // Names ledger: config/names.tsv guess_g_FrontOrderingTablesOrg
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 D_80115134;
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 D_8011512C;
    extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
    extern u16 D_801E65A8[];
    extern s32 func_8005A600(s32, s32, s32, s32, s32);

    DVECTOR *q;
    volatile u16 *pb;
    s32 n;
    s32 d;

    q = ((Unkstruct_8017C120 *)D_80115134)[*(s16 *)&guess_g_MenuPanel].unk18;
    if (D_8011512C == 1) {
        n = D_801E65A8[guess_g_MenuFrameCounter & 7];
    } else {
        n = 0;
    }

    out[0] = 0x04000000;
    *((u8 *)out + 0xC) = 0x70;
    *((u8 *)out + 0xD) = 0x10;
    out[1] = 0x64808080;
    pb = (u16 *)&guess_g_DoubleBufferIndex;
    ((Unkstruct_8017DD28 *)out)->unkE = 0x4056;

    d = n - 0x60;                                   /* [L2] */
    ((Unkstruct_8017DD28 *)out)->unk8 = q->vx + d;
    ((Unkstruct_8017DD28 *)out)->unkA = q->vy - 2;
    ((Unkstruct_8017DD28 *)out)->unk12 = 0x10;
    ((Unkstruct_8017DD28 *)out)->unk10 = 0x10;

    ((PTag_801E46A0 *)out)->b.addr =
        ((PTag_801E46A0 *)(((u32 *)aFrontOrderingTables[*pb].unk4.v0.org) + 2))->b.addr;
    ((PTag_801E46A0 *)(((u32 *)aFrontOrderingTables[*pb].unk4.v0.org) + 2))->b.addr = (u32)out;

    out += 5;                                       /* [L1] */
    func_8005A600((s32)out, 0, 0, 0x15, 0);

    ((PTag_801E46A0 *)out)->b.addr =
        ((PTag_801E46A0 *)(((u32 *)aFrontOrderingTables[*pb].unk4.v0.org) + 2))->b.addr;
    {
        u32 *op;
        register u32 v __asm__("$2");               /* [L3] */  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
        op = ((u32 *)aFrontOrderingTables[*pb].unk4.v0.org);
        v = op[2];
        v = (v & 0xFF000000) | (((u32)out) & 0xFFFFFF);
        op[2] = v;
    }

    return out + 2;
}


void func_801E4890(void) {
    extern void guess_ZeroMemory(s8 *a0, s32 a1);
    extern s8 D_801EA960;
    guess_ZeroMemory(&D_801EA960, 0x2DC);
}



/* 152-byte engine block, copied whole (struct assignment -> 9x16B block move + 8B tail).
 * Uniquely suffixed: the host TU already sees `Blk152` from engine_types.h, and a C89
 * re-typedef of a visible name is a redefinition error. Same layout, same codegen. */
/* ALIGN-1 4-byte element => lwl/lwr + swl/swr (cookbook §160a); a u32[] loop is wrong. */



/* Param is declared s32 by the host TU's file-scope prototype (:3695); the true test is
 * 16-bit (`sll $a0,$a0,16 ; bnez`, no sra), so the truncation lives in the test instead. */
void func_801E48B8(s32 arg0) {

    extern u8  guess_g_PlayerRecord[];   /* live: 152-byte block            (host TU declares this identically) */ // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u16 D_800A6588[];   /* live: u16[64]                                                      */
    extern u8  D_800AE648[];   /* live: u8[64]                                                       */
    extern u8  D_800BA1B8[];   /* live: u8[256]                                                      */
    extern u8  D_800BA2B8[];   /* live: 4-byte struct[24], align 1                                   */
    extern u8  D_801EA984[];   /* shadow: +0x000 */
    extern u16 D_801EAA1C[];   /* shadow: +0x098 */
    extern u8  D_801EAA9C[];   /* shadow: +0x118 */
    extern u8  D_801EAADC[];   /* shadow: +0x158 */
    extern u8  D_801EABDC[];   /* shadow: +0x258 */
    s16 i;

    if ((s16)arg0 == 0) {
        *(Blk152_8017DF40_801E48B8 *)guess_g_PlayerRecord = *(Blk152_8017DF40_801E48B8 *)D_801EA984;
        for (i = 0; i < 64; i++) {
            D_800A6588[i] = D_801EAA1C[i];
        }
        for (i = 0; i < 64; i++) {
            D_800AE648[i] = D_801EAA9C[i];
        }
        for (i = 0; i < 256; i++) {
            D_800BA1B8[i] = D_801EAADC[i];
        }
        for (i = 0; i < 24; i++) {
            ((Blk4_8017DF40_801E48B8 *)D_800BA2B8)[i] = ((Blk4_8017DF40_801E48B8 *)D_801EABDC)[i];
        }
    } else {
        *(Blk152_8017DF40_801E48B8 *)D_801EA984 = *(Blk152_8017DF40_801E48B8 *)guess_g_PlayerRecord;
        for (i = 0; i < 64; i++) {
            D_801EAA1C[i] = D_800A6588[i];
        }
        for (i = 0; i < 64; i++) {
            D_801EAA9C[i] = D_800AE648[i];
        }
        for (i = 0; i < 256; i++) {
            D_801EAADC[i] = D_800BA1B8[i];
        }
        for (i = 0; i < 24; i++) {
            ((Blk4_8017DF40_801E48B8 *)D_801EABDC)[i] = ((Blk4_8017DF40_801E48B8 *)D_800BA2B8)[i];
        }
    }
}


extern void func_8014B00C(s32 arg0);
extern void func_80029344(void);
#define SHARED_FN func_801E4BA4
#include "../shared/multi/cls_2248c219e580.h"
#undef SHARED_FN


extern u8 *D_80126B10;
extern u8 D_801E6644[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);

int func_801E4BCC(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801E6644;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_801E4C24
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN


extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_801E4F30(void *a0);

s32 func_801E4C48(s32 param_1) {
    extern s32 D_801EAC68;

    D_801EAC68 = 0;
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_801E4F30, 0x1000000);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    ((Dst *)param_1)->unk28 = 0x10;
    return 0;
}




extern void func_800D1E28(void);
extern void guess_RequestSound(s32, s32);
extern void func_8001BFD0(void);
extern s32 guess_GetGameVarByte(s32);
extern s32 func_80029524(void);
extern void func_800D0C48(s32);

#define SHARED_FN func_801E4C9C
#include "../shared/multi/cls_250b43160334.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_801E4D3C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801E4D5C(void *a0) {

    extern void (*D_801E65E8[])(void);
    D_801E65E8[((Unkstruct_80159698_2 *)a0)->unk15]();
}


s32 func_801E4D98(void *a0) {
    extern void (*D_801E65F0[])(void);
    extern s32 func_801E5324(void);
    extern s32 D_801EAC68;
    s32 v0;

    v0 = ((s32 (*)(void))D_801E65F0[*(u8 *)((s32)a0 + 0x15)])();
    if (v0 != 0 && D_801EAC68 != 0) {
        return 1;
    }
    D_801EAC68 = ((s32 (*)(void))func_801E5324)();
    return 0;
}




void func_801E4E04(void *a0) {

    extern void (*D_801E6674[])(void);
    D_801E6674[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
#define SHARED_FN func_801E4E40
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


const Blk8_md_SC03_076 D_801E2840 = {0, -130, 176, 0};
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void*);

void func_801E4E68(u32 arg0) {
    Blk8_md_SC03_076 buffer;

    buffer = D_801E2840;

    if (func_80171D78(arg0, &buffer)) {
        ((void (*)(u32))func_80171A1C)(arg0);
    }
}



extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);

void func_801E4ED0(void *arg0) {

    extern u8 D_801E6644[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801E6644));
        func_80171A1C(arg0);
    }
}


void func_801E4F28(void) {
}



void func_801E4F30(void *a0) {

    extern void (*D_801E6684[])(void);
    D_801E6684[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
#define SHARED_FN func_801E4F6C
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN



const Blk8_md_SC03_076 D_801E2848 = {-43, -130, -267, 0};
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void*);

void func_801E4F8C(u32 arg0) {
    Blk8_md_SC03_076 buffer;

    buffer = D_801E2848;

    if (func_80171D78(arg0, &buffer)) {
        ((void (*)(u32))func_80171A1C)(arg0);
    }
}


void func_801E4FF4(void) {
}


extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(s32 a0);
extern void func_801E50C0(void *a0);

void func_801E4FFC(void) {

    extern s32 D_80126950;
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern u8 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 D_801274E8;
    extern s16 D_801274EA;
    extern s16 D_801274EC;

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x82;
    guess_g_MainCameraPitchTarget = 0xFB1;
    guess_g_MainCameraYawTarget = 0x7C7;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x36;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_801E50C0, 0);
    func_801E50C0(guess_g_MainCamera);
    func_8012A094((s32)guess_g_MainCamera);
    D_801274EA = -0x82;
    D_801274E8 = 0;
    D_801274EC = -0x1B0;
}




void func_801E50C0(void *a0) {

    extern void (*D_801E6690[])(void);
    D_801E6690[((Unkstruct_80126948 *)a0)->unk4]();
}


extern void func_801E5124(s32 param_1, s16 *param_2);

void func_801E50FC(s32 param_1) {
    extern s16 D_801274E8;
    func_801E5124(param_1, &D_801274E8);
}



/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

extern u16  guess_GetPadPressed(s32 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_801E5124(s32 param_1, s16 *param_2) {

    extern s32 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_801E6694[];
    extern u16 D_801E6698[];

    MATRIX_801EDED4_801E5124  m1;
    SVECTOR_801EDED4_801E5124 svec_in;
    SVECTOR_801EDED4_801E5124 svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk5 = t;
        CAST_WIDTH(s32, param_1, 0xC)  = D_801E6694[t];
        ((Unkstruct_80126948 *)param_1)->unk2E = D_801E6698[((Unkstruct_80126948 *)param_1)->unk5];
    }

    CAST_WIDTH(s32, param_1, 0x8)  = (s16)guess_EaseToward((s32)((Unkstruct_80126948 *)param_1)->unk8.v1.unk0,  (s32)((Unkstruct_80126948 *)param_1)->unkC.v1.unk0,  0xA);
    ((Unkstruct_80126948 *)param_1)->unk10.val = (s16)guess_EaseToward((s32)CAST_WIDTH(s16, param_1, 0x10), (s32)((Unkstruct_80126948 *)param_1)->unk14.v1.unk0, 0xA);
    ((Unkstruct_80126948 *)param_1)->unk18.s = func_80012ABC((s32)((Unkstruct_80126948 *)param_1)->unk18.s, (s32)((Unkstruct_80126948 *)param_1)->unk20.s, 0xA);
    ((Unkstruct_80126948 *)param_1)->unk1A.s = func_80012ABC((s32)((Unkstruct_80126948 *)param_1)->unk1A.s, (s32)((Unkstruct_80126948 *)param_1)->unk22.s, 0xA);
    ((Unkstruct_80126948 *)param_1)->unk1C.s = func_80012ABC((s32)((Unkstruct_80126948 *)param_1)->unk1C.s, (s32)((Unkstruct_80126948 *)param_1)->unk24.s, 0xA);
    ((Unkstruct_80126948 *)param_1)->unk28 = guess_EaseToward((s32)((Unkstruct_80126948 *)param_1)->unk28, (s32)((Unkstruct_80126948 *)param_1)->unk2E, 0xA);
    ((Unkstruct_80126948 *)param_1)->unk2A = guess_EaseToward((s32)((Unkstruct_80126948 *)param_1)->unk2A, (s32)((Unkstruct_80126948 *)param_1)->unk30, 0xA);
    ((Unkstruct_80126948 *)param_1)->unk2C = guess_EaseToward((s32)((Unkstruct_80126948 *)param_1)->unk2C, (s32)((Unkstruct_80126948 *)param_1)->unk32, 0xA);

    ((Unkstruct_80126948 *)param_1)->unk48 = (s32)((Unkstruct_80126948 *)param_1)->unk28 + (s32)param_2[0];
    ((Unkstruct_80126948 *)param_1)->unk4C = (s32)((Unkstruct_80126948 *)param_1)->unk2A + (s32)param_2[1];
    ((Unkstruct_80126948 *)param_1)->unk50 = (s32)((Unkstruct_80126948 *)param_1)->unk2C + (s32)param_2[2];
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = ((Unkstruct_80126948 *)param_1)->unk28 + param_2[0];
    m1.t[1] = ((Unkstruct_80126948 *)param_1)->unk2A + param_2[1];
    m1.t[2] = ((Unkstruct_80126948 *)param_1)->unk2C + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = ((Unkstruct_80126948 *)param_1)->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    ((Unkstruct_80126948 *)param_1)->unk3C = (s32)svec_out.vx;
    ((Unkstruct_80126948 *)param_1)->unk40 = (s32)svec_out.vy;
    ((Unkstruct_80126948 *)param_1)->unk44 = (s32)svec_out.vz;
}



#define SHARED_FN func_801E531C
#include "../shared/multi/cls_5a794f51671b.h"
#undef SHARED_FN




extern s32 guess_RequestResourceLoad(u32, u32, void *, u32, u32);

s32 func_801E5324(void) {

    extern u8 D_800AF040[];
    return guess_RequestResourceLoad(0, 0, D_800AF040, 0, 0);
}
