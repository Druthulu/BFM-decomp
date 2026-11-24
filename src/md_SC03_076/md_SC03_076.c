#include "common.h"

void func_801EF6E4(void) {
    extern void guess_ZeroMemory(void *a0, s32 a1);
    extern u16 D_801F96B8;
    guess_ZeroMemory(&D_801F96B8, 8);
}


s16 func_801EF70C(void)
{
    extern s16 D_801F96B8;
    extern s16 D_801F96BA;
    extern void (*D_801F2A14[])(void);
    D_801F2A14[D_801F96B8]();
    return ((u32)D_801F96BA) >> 31;
}


void func_801EF750(void) {

    extern s16 D_801F96C0;
    extern u16 D_801F96B8;
    extern s32 guess_GetStoryProgress(void);
    extern s32 func_801EF800(s32, s16);
    s32 v;
    u16 *p;

    v = guess_GetStoryProgress();

    if ((u32)(v - 5) >= 0x4B5) {
        if (v != 0x6A4) {
            D_801F96C0 = 1;
        } else {
            D_801F96C0 = 2;
        }
    } else {
        D_801F96C0 = 0;
    }

    func_801EF800(1, D_801F96C0);
    p = &D_801F96B8;
    (*p)++;
}


void func_801EF7DC(void) {

    extern s16 D_801F96BA;
    D_801F96BA = -1;
}


s16 func_801EF7F0(void) {

    extern s16 D_801F9AB4;
    return D_801F9AB4;
}


s32 func_801EF800(s32 a0, s32 a1) {

    extern u8 D_800B9A15;
    extern unsigned char guess_g_ActiveMenu; // Names ledger: config/names.tsv guess_g_ActiveMenu
    extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern s16 D_80115126;
    extern s16 D_801F9ABC;
    extern s16 D_801F9AB8[];
    extern void *D_8011DB24;
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern void func_801EF878(void);

    void *func_ptr;
    D_800B9A15 = 1;
    guess_g_ActiveMenu = 5;
    guess_g_OpenMenuId = 4;
    func_ptr = func_801EF878;
    guess_g_MenuStep = 0;
    D_80115126 = (s16)a0;
    D_801F9ABC = (s16)a1;
    D_801F9AB8[0] = (s16)a1;
    D_8011DB24 = func_ptr;
    return RET_AS(s32, guess_RequestSound, (s32, s32))(0x1E, 0);
}


extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern void (*D_801F3468[])(void);
extern void func_80141C04(void);

void func_801EF878(void) {

    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
    extern void (*D_801F3468[])(void);
    u16 i;
    i = guess_g_MenuStep;
    D_801F3468[i]();
    func_80141C04();
    guess_g_MenuFrameCounter++;
}


extern void func_800D24A0(s32);
extern void func_801EF918(void);
extern void func_8002AF18(void);
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

void func_801EF8D4(void) {
    u16 *p = &guess_g_MenuStep;
    ((void (*)(u32))func_800D24A0)(0x5);
    func_801EF918();
    func_8002AF18();
    *p = *p + 1;
}


void func_801EF918(void) {

    extern s16 D_801F9AB4;
    extern s16 D_801F9AB8[0];
    extern s16 D_801F9AC0;
    extern s32 D_801F9DA0;
    extern u8 D_801F9DB0[];
    extern s16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s16 D_8011512C;
    extern s16 D_80115126;
    extern s32 D_801F3248;
    extern s32 D_801F32E0;
    extern s32 D_801F338C[];
    extern s32 guess_g_MenuHelpText[]; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern s32 D_80115134;
    extern u8 D_80115138[];

    s16 i;

    D_801F9DA0 = 0;
    for (i = 0; i < 8; i++) {
        D_801F9DB0[i] = 0xFF;
    }
    D_801F9AB4 = 0;
    D_801F9AC0 = 0;
    guess_g_MenuTransitionTimer = 0;
    if (D_801F9AB8[0] == 0) {
        D_8011512C = 0;
        D_801F32E0 = D_801F3248;
    } else {
        D_8011512C = 9;
        D_801F32E0 = 26;
    }
    guess_g_MenuHelpText[0] = 0;
    D_80115134 = D_801F338C[D_80115126];
    for (i = 0; i < 6; i++) {
        D_80115138[i] = *(u16 *) (D_80115134 + i * 32);
        ((s16 *) guess_g_MenuHelpText)[i + 20] = *(u16 *) (D_80115134 + i * 32 + 2);
    }
}



/* func_801EFA44 @ 0x8017C24C -- ov_MAIN_012 (7 ins).
 *
 * NOTE ON TARGET IDENTITY (tier-2): the dispatched entry ("483 ins, ov_SC06_032") does not
 * exist. ov_SC06_032's func_801EFA44 is a 952-ins renderer, already MATCHED/closed in
 * src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c -- and "ov_SC06_032_jr_8017C24C" is a CARVE-REGION
 * name, not a member function (that region holds only func_801902EC/func_80191070).
 * The only genuinely unmatched func_801EFA44 in the tree is this ov_MAIN_012 one -- a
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


#define SHARED_FN func_801EFA44
#include "../shared/multi/cls_a05128332cc0.h"
#undef SHARED_FN


void func_801EFA60(void)
{
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u8 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern s16 D_80115126;
    extern s32 D_801F9DA0;
    extern s32 D_801F9DA4;
    extern u8 D_801F9DA8[];
    extern s32 D_801F9DB8;
    extern s16 D_801F9AB8[0];
    extern s16 D_801F9AB4;
    extern u8 D_800B9A15;
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern s32 func_8002B0B4(s32, s32, void *);
    extern s32 func_801F0734(void);
    extern void func_801F0A9C(void);
    extern s32 func_801EFBB4(void);
    extern void func_801F0210(void);

    u16 idx;
    u16 *p;
    u16 cnt;
    s32 ret;
    s32 frame_pad[1];

    (void)&frame_pad;

    idx = *(u16 *)&guess_g_DoubleBufferIndex;
    guess_g_MenuPacketPtr = *(s32 *)(guess_g_MenuPacketBases + (idx << 2));
    if (D_801F9AB8[0] == 0) {
        D_801F9DB8 = func_8002B0B4(D_801F9DA0, D_801F9DA4, D_801F9DA8);
        if (D_80115126 == 0) {
            func_801F0734();
        } else {
            func_801F0A9C();
        }
    }
    ret = func_801EFBB4();
    func_801F0210();
    if ((ret << 16) != 0) {
        p = &guess_g_MenuStep;
        cnt = *p;
        D_801F9AB4 = ret;
        D_800B9A15 = 0;
        *p = cnt + 1;
    }
}



/* func_801EFB40 @ 0x8017C24C -- ov_MAIN_012 (7 ins).
 *
 * NOTE ON TARGET IDENTITY (tier-2): the dispatched entry ("483 ins, ov_SC06_032") does not
 * exist. ov_SC06_032's func_801EFB40 is a 952-ins renderer, already MATCHED/closed in
 * src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c -- and "ov_SC06_032_jr_8017C24C" is a CARVE-REGION
 * name, not a member function (that region holds only func_801902EC/func_80191070).
 * The only genuinely unmatched func_801EFB40 in the tree is this ov_MAIN_012 one -- a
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


#define SHARED_FN func_801EFB40
#include "../shared/multi/cls_a05128332cc0.h"
#undef SHARED_FN




extern void func_800D2624(void);

void func_801EFB5C(void) {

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


INCLUDE_RODATA("asm/md_SC03_076/nonmatchings/md_SC03_076", D_801EF468);

INCLUDE_RODATA("asm/md_SC03_076/nonmatchings/md_SC03_076", D_801EF540);

s32 func_801EFBB4(void) {
    extern s16 D_80115126;
    extern s16 D_8011512C;
    extern s16 D_801F9AB8[0];
    extern s16 D_801F9ABC;
    extern s16 D_801F9AC0;
    extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
    extern s32 D_801F3248;
    extern s32 D_801F32E0;
    extern s32 D_801F3380;
    extern s32 D_801F9DA0;
    extern s32 D_801F9DA4;
    extern s32 func_80014ED4(s32);
    extern s32 func_80015018(s32);
    extern void func_8002AF18(void);
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s32 D_801F9AC4;
    extern u8 D_801F9DAB[];
    extern u8 D_801F9DB1;
    extern void func_8002AF70(void *, u32);
    extern void guess_RequestSound(s32, s32);
    extern void func_801F1710(void);
    extern void func_801F1738(s32);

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
                if (D_801F9DAB[guess_g_MenuPanel] == 1) {
                    D_801F32E0 = 0x19;
                } else {
                    guess_RequestSound(0x472, 0);
                    return 0;
                }
            } else if (D_801F9DAB[guess_g_MenuPanel] == 1) {
                D_801F32E0 = 0x16;
            } else {
                D_801F32E0 = 0x19;
            }
            D_8011512C = 2;
            guess_RequestSound(0x45D, 0);
            return 0;
        case 2:
            func_801F1710();
            if (D_80115126 == 0) {
                D_801F3380 = 0x14;
                D_801F9DA0 = 2;
                D_801F9DA4 = guess_g_MenuPanel - 1;
            } else {
                D_801F9DA4 = guess_g_MenuPanel - 1;
                func_801F1738(1);
                func_8002AF70(&D_801F9AC4, D_801F9DA4);
                D_801F3380 = 0xE;
                D_801F9DA0 = 1;
            }
            D_8011512C = 3;
            guess_RequestSound(0x45D, 0);
            return 0;
        case 4:
        case 7:
        Lcheck47:
            ph = (u16 *)&guess_g_MenuTransitionTimer;
            if (*ph < 0x47) {
                goto Lreset;
            }
            return 0;
        case 9:
            p = &D_801F32E0;
            if (*p == 0x1D || *p == 0x21) {
                goto Lmsg473ret1;
            }
            D_801F9AB8[0] = 0;
            D_801F9AC0 = 1;
            D_8011512C = 0;
            *p = D_801F3248;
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
            if (D_801F32E0 != 0xB) {
                return 0;
            }
            /* fallthrough */
        case 1:
        Lmsg473:
            guess_RequestSound(0x473, 0);
            t = D_801F9ABC;
            sv = t;
            if (t == 0) {
                return 1;
            }
            x = (t == 1) ? 0x1D : 0x21;
            r = 0;
            t = 9;
            D_8011512C = t;
            D_801F32E0 = x;
            t = 0xFF;
            goto Lstore;
        case 2:
            if (D_80115126 == 0) {
                D_801F32E0 = 0xC;
            } else {
                D_801F32E0 = 0xD;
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
            p2 = &D_801F32E0;
            if (*p2 == 0x1D || *p2 == 0x21) {
                if (D_801F9AC0 == 0) {
                    *p2 = 0x1A;
                    guess_RequestSound(0x45D, 0);
                    return 0;
                }
                D_801F9AB8[0] = 0;
                D_8011512C = 0;
                *p2 = D_801F3248;
                func_8002AF18();
                guess_RequestSound(0x45D, 0);
                return 0;
            }
            *p2 = (D_801F9ABC == 1) ? 0x1D : 0x21;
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
            D_801F3380 = 0x17;
            D_8011512C = 6;
            guess_RequestSound(0x45D, 0);
            D_801F9DA0 = 3;
            return 0;
        }
        goto Ltail;
    }
Lload:
    st = D_8011512C;
Ltail:
    if (st == 4 || st == 7 || st >= 10) {
        ph = (u16 *)&guess_g_MenuTransitionTimer;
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
            D_801F32E0 = 0xC;
        } else {
            t2 = D_801F9ABC;
            sv = t2;
            if (t2 != 0 && D_8011512C == 4) {
                t = (t2 == 1) ? 0x1D : 0x21;
                r = 0;
                D_801F32E0 = t;
                t = 9;
                D_8011512C = t;
                t = 0xFF;
            Lstore:
                D_801F9AB8[0] = sv;
                D_801F9DB1 = t;
                return r;
            }
            D_801F32E0 = 0xD;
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


void func_801F0210(void) {
    extern s32 aMenuPacketPtr[] __asm__("guess_g_MenuPacketPtr"); /* one-word view without a struct cast (T18.c20, was E4) */
   /* 0x14 stride */
               /* 0x20 stride */

    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTablesOrg-4"); /* base by the Org symbol: this binary references no 0x800AE7B8 (splat undefined_syms) */ // Names ledger: config/names.tsv guess_g_FrontOrderingTablesOrg
    extern s16 D_8011512C;
    extern Panel_801F1520 *D_80115134;
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    extern s32 *func_801F1520(s32 *out);
    extern s32 func_801F03C0(s32 ot, u8 *s, s16 c);
    extern s32 func_8005A600(s32, s32, s32, s32, s32);

    s32 ot;
    Panel_801F1520 *s2;
    s16 n;
    s16 i;

    ot = guess_g_MenuPacketPtr;
    s2 = D_80115134;

    if (D_8011512C == 1 || D_8011512C == 2) {
        ot = (s32)func_801F1520((s32 *)ot);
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
        ot = func_801F03C0(ot, (u8 *)(s2 + 5), 0);
        break;
    }

    for (i = 0; i < n; i++) {
        ot = func_801F03C0(ot, (u8 *)s2, i);
        s2 += 1;
    }

    func_8005A600(ot, 0, 0, 0x15, 0);

    *(s32 *)ot = 0x02000000;
    *(s32 *)ot = (LOWU(aFrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org[2]) & 0xFFFFFF) | 0x02000000;
    LOWU(aFrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org[2]) =
        (LOWU(aFrontOrderingTables[*(u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org[2]) & 0xFF000000) | ((u32)ot & 0xFFFFFF);

    ot += 0x28;
    aMenuPacketPtr[0] = ot;
}



/* func_801F03C0 (ov_MAIN_012 / jr_801789AC) — 188 ins, byte-exact vs
 * asm/ov_MAIN_012/nonmatchings/ov_MAIN_012_jr_801789AC/func_801F03C0.s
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
extern s32 func_801F06B0(s32, s16, s16, s16, s32 *);

s32 func_801F03C0(s32 ot, u8 *s, s16 c) {

    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u8  D_801F341C[];
    extern s32 *D_801F3394[];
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
        p = D_801F3394[t];
        for (k = 0; k < D_801F341C[((Unkstruct_8017C120 *)s)->unk14.v0.unk14]; k++) {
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
        r = func_801F06B0(((Unkstruct_8017C120 *)s)->unk1C.v0.unk1C, ((Unkstruct_8017C120 *)s)->unk0, c, i++, sp78);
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
            p = D_801F3394[r];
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


s32 func_801F06B0(s32 a0, s16 a1, s16 a2, s16 a3, s32 *p) {
    extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    s32 t0 = 0;
    *p = 0x808080;
    a2 = guess_g_MenuPanelSizes[(s16)a2 * 2];
    if (a1 < 5) {
        if (a1 > 0) {
            if ((s16)a3 < a2) {
                t0 = *(s32 *)(a0 + a3 * 4);
            }
        } else if (a1 != 0) {
            if ((s16)a3 < a2) {
                t0 = *(s32 *)(a0 + a3 * 4);
            }
        }
    } else if (a1 != 5) {
        if ((s16)a3 < a2) {
            t0 = *(s32 *)(a0 + a3 * 4);
        }
    }
    return t0;
}


/* $v0 at exit: result of func_801F0F28 or addiu $v0, $zero, 0x4B at md_SC03_076:0x801F0818 or addiu $v0, $zero, 0x4 at md_SC03_076:0x801F0850 or addiu $v0, $zero, 0xA at md_SC03_076:0x801F085C or lbu $v0, -0x624F($v0) at md_SC03_076:0x801F0874 or sll $v0, $v1, 2 at md_SC03_076:0x801F08D4 or lw $v0, -0x9AC($at) at md_SC03_076:0x801F08E0 or addiu $v0, $zero, 0x8 at md_SC03_076:0x801F0928; no caller reads $v0 (census unused); void moved `beq v1,v0,<func_801F0734+0x340>` at +0x120 in func_801F0734, md_SC03_076 objdump */
s32 func_801F0734(void) {
    extern s32 D_801F9DB8;
    extern s16 D_8011512C;
    extern u8  D_801F9DA9;
    extern void func_8002B00C(void *);
    extern void func_801F1738(s32);
    extern void func_80029774(s32);
    extern s16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s32 D_801F3380;
    extern s16 D_801150D4;
    extern void guess_RequestSound(s32, s32);
    extern s32 D_801F9DA0;
    extern u8  D_801F9DB1;
    extern u8  D_801F9DA8[];
    extern u8  D_801F9DB0[];
    extern s32 D_801F32E0;
    extern s32 D_801F9AC4;
    extern u8  D_801F9DAC[];
    extern u8  D_801F9DAD;
    extern u8  D_801F9DAE;
    extern u8  D_801F9DAF;
    extern u8 *func_8002AF48(s32);
    extern void *D_801F9DBC[];
    extern s32 D_801F9DC0;
    extern s32 D_801F9DC4;
    extern s32 D_801F9DC8;
    extern s32 func_8002AF60(void);
    extern void func_801F0F28(void);

    s32 ret;
    short i;

    ret = 0;
    if (D_801F9DB8 != 0) {
        if (D_801F9DB8 == 1) {
            s16 *p = &D_8011512C;

            if (*p == 3 && D_801F9DA9 == 8) {
                func_8002B00C(&D_801F9AC4);
                func_801F1738(0);
                func_80029774(0);
                *p = 4;
                guess_g_MenuTransitionTimer = 0x4B;
                D_801F3380 = 0x15;
                D_801150D4 = guess_g_MenuPanel;
                guess_RequestSound(0xB3B, 0);
            } else {
                *p = 0;
            }
        } else {
            D_8011512C = 0xA;
            D_801F3380 = 0x1B;
            guess_g_MenuTransitionTimer = 0x4B;
            D_801F9DA0 = 0;
            return;
        }
        D_801F9DA0 = 0;
        D_801F9DB1 = 0xFF;
    }

    if (D_8011512C == 4 || D_8011512C == 0xA) {
        return;
    }
    if (D_801F9DA9 == D_801F9DB1) {
        return;
    }

    for (i = 0; i < 8; i++) {
        D_801F9DB0[i] = D_801F9DA8[i];
    }

    switch (D_801F9DA9) {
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
        if ((D_801F9DAC[0] | D_801F9DAD | D_801F9DAE | D_801F9DAF) == 0) {
            goto reset_state;
        }
        for (i = 0; i < 4; i++) {
            if (D_801F9DAC[i] == 1) {
                ((s32 *)D_801F9DBC)[i] = func_8002AF48(i);
            } else {
                ((s32 *)D_801F9DBC)[i] = 0;
            }
        }
        if (((Blk16_956C *)D_801F9DBC)->a == 0 && ((Blk16_956C *)D_801F9DBC)->b == 0 && ((Blk16_956C *)D_801F9DBC)->c == 0 &&
            ((Blk16_956C *)D_801F9DBC)->d == 0) {
            goto reset_state;
        }
        D_8011512C = 1;
        guess_g_MenuPanel = (func_8002AF60() & 3) + 1;
        func_801F0F28();
        break;
    }

    if (ret != 0) {
        D_801F32E0 = ret;
    }
}


void func_801F0A9C(void) {
    extern s32 D_801F9DB8;
    extern s32 D_801F9DA0;
    extern u8 D_801F9DA8[];
    extern u8 D_801F9DA9;
    extern u8 D_801F9DAC[];
    extern u8 D_801F9DB0[];
    extern u8 D_801F9DB1;
    extern s32 D_801F9DBC[];
    extern s16 D_8011512C;
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u16 D_801150D4;
    extern s32 D_801F3380;
    extern s32 D_801F32E0;
    extern void func_80029774(s32 a0);
    extern void guess_RequestSound(s32, s32);
    extern u8 *func_8002AF48(s32 a0);
    extern s32 func_8002AF60(void);
    extern void func_801F0F28(void);

    s32 ret;
    s16 i;
    s16 *p;

    ret = 0;
    if (D_801F9DB8 != 0) {
        if (D_801F9DB8 == 1) {
            p = &D_8011512C;
            if (*p == 3) {
                if (D_801F9DA9 == 8) {
                    func_80029774(0);
                    *p = 4;
                    guess_g_MenuTransitionTimer = 0x4B;
                    D_801150D4 = 0;
                    D_801F3380 = 0xF;
                    ((void (*)(s32, s32))guess_RequestSound)(0xB3B, 0);
                } else {
                    *p = 0;
                }
            } else {
                if (D_801F9DA9 == 6) {
                    *p = 7;
                    guess_g_MenuTransitionTimer = 0x4B;
                    D_801F3380 = 0x18;
                } else {
                    *p = 0;
                }
            }
        } else {
            if ((D_801F9DA0 & 3) == 1) {
                D_8011512C = 0xB;
                D_801F3380 = 0x12;
            } else {
                D_8011512C = 0xC;
                D_801F3380 = 0x1C;
            }
            guess_g_MenuTransitionTimer = 0x4B;
        }
        D_801F9DA0 = 0;
        D_801F9DB1 = 0xFF;
    }

    if (D_8011512C == 0xB || D_8011512C == 0xC) {
        return;
    }
    if (D_801F9DA9 == D_801F9DB1) {
        return;
    }

    for (i = 0; i < 8; i++) {
        D_801F9DB0[i] = D_801F9DA8[i];
    }

    switch (D_801F9DA9) {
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
        if (((Unkstruct_801F0A9C *)q)->h != 0xC) {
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
            D_801F9DBC[i] = 0;
        }
        guess_g_MenuPanel = 1;
        func_801F0F28();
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
            if (D_801F9DAC[i] == 1) {
                D_801F9DBC[i] = func_8002AF48(i);
            } else {
                D_801F9DBC[i] = 0;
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
            if ((D_801F9DBC[0] == 0) && (D_801F9DBC[1] == 0) && (D_801F9DBC[2] == 0) &&
                (D_801F9DBC[3] == 0)) {
                D_801150D4 = 0;
                guess_g_MenuPanel = 1;
            }
        }
        func_801F0F28();
        break;
    }
    }

    if (ret != 0) {
        D_801F32E0 = ret;
    }
}


extern char *strcpy(char *, const char *);
extern u32 guess_IntToBcd_7(s32 a0, s32 a1);
extern void func_801F14A8(unsigned int val, int n, unsigned short * dst, int flag);

extern void *D_801F9DBC[]; /* status ptr per slot */
extern void *D_801F32BC[]; /* HUD prim ptr array per slot */
extern char *D_801F31C4[]; /* label strings */
extern s32 D_801F3450[];   /* level thresholds */
extern u16 *D_801F3228[];  /* icon tables */
extern char *D_801F31E4;
extern char D_801EF540[3]; /* T21.c19: SJIS full-width space + NUL, copied by 3-byte block moves */

void func_801F0F28(void) {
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
        p = (u8 *)D_801F9DBC[k];
        arr = (void **)D_801F32BC[k];
        if (p != NULL) {
            for (i = 0; i < 7; i++) {
                strcpy((char *)arr[i], D_801F31C4[i]);
                switch (i) {
                case 0:
                    for (j = 0; j < 5; j++) {
                        if (((Unkstruct_8017D730 *)p)->unk8 < D_801F3450[j]) {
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
                    func_801F14A8((guess_IntToBcd_7((u16)a, 0x18) | 0xB00000) |
                                      guess_IntToBcd_7(b, 0xC),
                                  5, (u8 *)arr[1] + 0x12, 0);
                    break;
                case 2:
                    a = ((Unkstruct_8017D730 *)p)->unk34;
                    if (a >= 1000) {
                        a = 999;
                    }
                    func_801F14A8(guess_IntToBcd_7((u16)a, 0x14), 3, (u8 *)arr[2] + 8, 1);
                    n = p[0x42];
                    if (n >= 7) {
                        n = 6;
                    }
                    ico = D_801F3228[n];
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
                    func_801F14A8((guess_IntToBcd_7((u16)a, 0x18) | 0xB00000) |
                                      guess_IntToBcd_7(b, 0xC),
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
                    r = guess_IntToBcd_7((u16)a, 0x14);
                    if (r == 0) {
                        r = 0xD00000;
                    }
                    func_801F14A8(r | (guess_IntToBcd_7(b, 4) | 0xC0000), 7, (u8 *)arr[3] + 6, 1);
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
                    r = guess_IntToBcd_7((u16)a, 0x14);
                    if (r == 0) {
                        r = 0xD00000;
                    }
                    func_801F14A8(r | (guess_IntToBcd_7(b, 4) | 0xC0000), 7, (u8 *)arr[4] + 6, 1);
                    break;
                case 5:
                    a = ((Unkstruct_8017D730 *)p)->unk14;
                    if (a > 99999) {
                        a = 99999;
                    }
                    func_801F14A8(guess_IntToBcd_7(a, 0xC), 5, (u8 *)arr[5] + 2, 1);
                    break;
                case 6:
                    a = ((Unkstruct_8017D730 *)p)->unkC;
                    if (a >= 0x24) {
                        a = 0x23;
                    }
                    r = guess_IntToBcd_7((u16)a, 0x18);
                    if (r == 0) {
                        r = 0xD000000;
                    }
                    func_801F14A8(r, 2, (u8 *)arr[6] + 0x10, 1);
                    break;
                }
            }
        } else {
            for (i = 0; i < 7; i++) {
                if (i == 0) {
                    *(s32 *)arr = 4;
                } else if (i == 1) {
                    strcpy((char *)arr[i], D_801F31C4[i]);
                } else if (i == 4) {
                    strcpy((char *)arr[i], D_801F31E4);
                } else {
                    __builtin_memcpy(arr[i], D_801EF540, 3);
                }
            }
        }
    }
}

/* guess_IntToBcd_7: returns a0 as packed decimal digits (one per nibble, lowest digit in bits 0-3), shifted left by a1
 * Confidence high, code inference: while a2 >= 10: digit a2 - (a0/10)*10 is OR'ed in at shift a3, a3 += 4; the last digit closes it; returns t0 << a1
 * Names ledger: config/names.tsv guess_IntToBcd_7 */
u32 guess_IntToBcd_7(s32 a0, s32 a1) {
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


void func_801F14A8(val, n, dst, flag)
unsigned int val;
short n;
unsigned short *dst;
short flag;
{
    extern unsigned short *D_801F31E8[];
    unsigned int d;
    short i;
    u16 idx;

    for (i = 0; i < n; i++) {
        d = val >> 28;
        idx = d;
        if (flag != 0) {
            if (d != 0) {
                flag = 0;
            } else {
                idx = 10;
            }
        }
        val <<= 4;
        *dst = *D_801F31E8[idx];
        dst++;
    }
}


s32 *func_801F1520(s32 *out) {
   /* 0x14 stride */
               /* 0x20 stride */

    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTablesOrg-4"); /* base by the Org symbol: this binary references no 0x800AE7B8 (splat undefined_syms) */ // Names ledger: config/names.tsv guess_g_FrontOrderingTablesOrg
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern Panel_801F1520 *D_80115134;
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 D_8011512C;
    extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
    extern u16 D_801F3440[];
    extern s32 func_8005A600(s32, s32, s32, s32, s32);

    Prim4_801F1520 *q;
    volatile u16 *pb;
    s32 n;
    s32 d;

    /* `lh` on a u16-declared symbol: the address cast, not a second decl. */
    q = D_80115134[*(s16 *)&guess_g_MenuPanel].unk18;
    if (D_8011512C == 1) {
        n = D_801F3440[guess_g_MenuFrameCounter & 7];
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

    ((PTag_801F1520 *)out)->b.addr =
        ((PTag_801F1520 *)(((u32 *)aFrontOrderingTables[*pb].unk4.v0.org) + 2))->b.addr;
    ((PTag_801F1520 *)(((u32 *)aFrontOrderingTables[*pb].unk4.v0.org) + 2))->b.addr = (u32)out;

    out += 5;                                       /* [L1] */
    func_8005A600((s32)out, 0, 0, 0x15, 0);

    ((PTag_801F1520 *)out)->b.addr =
        ((PTag_801F1520 *)(((u32 *)aFrontOrderingTables[*pb].unk4.v0.org) + 2))->b.addr;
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


extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 D_801F9AC4;

void func_801F1710(void) {
    guess_ZeroMemory(&D_801F9AC4, 0x2DC);
}



/* 152-byte engine block, copied whole (struct assignment -> 9x16B block move + 8B tail).
 * Uniquely suffixed: the host TU already sees `Blk152` from engine_types.h, and a C89
 * re-typedef of a visible name is a redefinition error. Same layout, same codegen. */
/* ALIGN-1 4-byte element => lwl/lwr + swl/swr (cookbook §160a); a u32[] loop is wrong. */



/* Param is declared s32 by the host TU's file-scope prototype (:3695); the true test is
 * 16-bit (`sll $a0,$a0,16 ; bnez`, no sra), so the truncation lives in the test instead. */
void func_801F1738(s32 arg0) {

    extern u8  guess_g_PlayerRecord[];   /* live: 152-byte block            (host TU declares this identically) */ // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u16 D_800A6588[];   /* live: u16[64]                                                      */
    extern u8  D_800AE648[];   /* live: u8[64]                                                       */
    extern u8  D_800BA1B8[];   /* live: u8[256]                                                      */
    extern u8  D_800BA2B8[];   /* live: 4-byte struct[24], align 1                                   */
    extern u8  D_801F9AE8[];   /* shadow: +0x000 */
    extern u16 D_801F9B80[];   /* shadow: +0x098 */
    extern u8  D_801F9C00[];   /* shadow: +0x118 */
    extern u8  D_801F9C40[];   /* shadow: +0x158 */
    extern u8  D_801F9D40[];   /* shadow: +0x258 */
    s16 i;

    if ((s16)arg0 == 0) {
        *(Blk152_8017DF40_801F1738 *)guess_g_PlayerRecord = *(Blk152_8017DF40_801F1738 *)D_801F9AE8;
        for (i = 0; i < 64; i++) {
            D_800A6588[i] = D_801F9B80[i];
        }
        for (i = 0; i < 64; i++) {
            D_800AE648[i] = D_801F9C00[i];
        }
        for (i = 0; i < 256; i++) {
            D_800BA1B8[i] = D_801F9C40[i];
        }
        for (i = 0; i < 24; i++) {
            ((Blk4_8017DF40_801F1738 *)D_800BA2B8)[i] = ((Blk4_8017DF40_801F1738 *)D_801F9D40)[i];
        }
    } else {
        *(Blk152_8017DF40_801F1738 *)D_801F9AE8 = *(Blk152_8017DF40_801F1738 *)guess_g_PlayerRecord;
        for (i = 0; i < 64; i++) {
            D_801F9B80[i] = D_800A6588[i];
        }
        for (i = 0; i < 64; i++) {
            D_801F9C00[i] = D_800AE648[i];
        }
        for (i = 0; i < 256; i++) {
            D_801F9C40[i] = D_800BA1B8[i];
        }
        for (i = 0; i < 24; i++) {
            ((Blk4_8017DF40_801F1738 *)D_801F9D40)[i] = ((Blk4_8017DF40_801F1738 *)D_800BA2B8)[i];
        }
    }
}


extern void func_8014B00C(s32 arg0);
extern void func_80029344(void);
#define SHARED_FN func_801F1A24
#include "../shared/multi/cls_2248c219e580.h"
#undef SHARED_FN


#include "common.h"

extern u8 D_801F34DC[];

void func_800167B8(int);
void func_80175414(s32 _arg0);

int func_801F1A4C(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801F34DC;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_801F1AA4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN


extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_801F1DA0(void *a0);
extern s32 D_801F9DCC;

s32 func_801F1AC8(s32 param_1) {
    D_801F9DCC = 0;
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_801F1DA0, 0x1000000);
    ((Dst *)param_1)->unk28 = 16;
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}


    extern void func_800D1E28(void);
    extern void guess_RequestSound(s32, s32);
    extern void func_8001BFD0(void);
    extern s32 guess_GetGameVarByte(s32);
    extern void func_800D0C48(s32);
    s32 func_801F1B1C(s32 param_1) {
        if ((((Dst *)param_1)->unk28 = ((Dst *)param_1)->unk28 - 1) == -1) {
            func_800D1E28();
            guess_RequestSound(0x1C, 0);
            func_8001BFD0();
            if ((guess_GetGameVarByte(0xCE) & 0xFF) == 0) {
                guess_RequestSound(0x1D, 0);
                func_800D0C48(1);
            }
            ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
        }
        return 0;
    }


extern s32 func_800D1EBC(void);
#define SHARED_FN func_801F1BAC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801F1BCC(void *a0) {

    extern void (*D_801F3480[])(void);
    D_801F3480[((Unkstruct_80159698_2 *)a0)->unk15]();
}


s32 func_801F1C08(void *a0) {
    extern s32 (*D_801F3488[])(void);
    extern s32 D_801F9DCC;
    extern s32 func_801F29E0(void);

    if (D_801F3488[*(u8 *)((s32)a0 + 0x15)]() != 0 && D_801F9DCC != 0) {
        return 1;
    }
    D_801F9DCC = func_801F29E0();
    return 0;
}




void func_801F1C74(void *a0) {

    extern void (*D_801F350C[])(void);
    D_801F350C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
#define SHARED_FN func_801F1CB0
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


#include "common.h"


const Blk8_md_SC03_076 D_801EF6C0 = {0, -130, 176, 0};

extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void *);

void func_801F1CD8(u32 arg0) {
    Blk8_md_SC03_076 buffer;

    buffer = D_801EF6C0;

    if (func_80171D78(arg0, &buffer)) {
        ((void (*)(u32))func_80171A1C)(arg0);
    }
}



extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);

void func_801F1D40(void *arg0) {

    extern u8 D_801F34DC[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801F34DC));
        func_80171A1C(arg0);
    }
}


void func_801F1D98(void) {
}



void func_801F1DA0(void *a0) {

    extern void (*D_801F351C[])(void);
    D_801F351C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
#define SHARED_FN func_801F1DDC
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN


#include "common.h"



const Blk8_md_SC03_076 D_801EF6C8 = {-43, -130, -267, 0};

extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void *);

void func_801F1DFC(u32 arg0) {
    Blk8_md_SC03_076 buffer;

    buffer = D_801EF6C8;

    if (func_80171D78(arg0, &buffer)) {
        ((void (*)(u32))func_80171A1C)(arg0);
    }
}


void func_801F1E64(void) {
}


extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(s32 a0);
extern void func_801F1F30(void *a0);

void func_801F1E6C(void) {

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
    guess_SetMainCameraHandler((s32)func_801F1F30, 0);
    func_801F1F30(guess_g_MainCamera);
    func_8012A094((s32)guess_g_MainCamera);
    D_801274EA = -0x82;
    D_801274E8 = 0;
    D_801274EC = -0x1B0;
}




void func_801F1F30(void *a0) {

    extern void (*D_801F3528[])(void);
    D_801F3528[((Unkstruct_80126948 *)a0)->unk4]();
}


extern void func_801F1F94(s32 param_1, s16 *param_2);

void func_801F1F6C(s32 param_1) {
    extern s16 D_801274E8;
    func_801F1F94(param_1, &D_801274E8);
}



/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

extern u16  guess_GetPadPressed(s32 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_801F1F94(s32 param_1, s16 *param_2) {

    extern s32 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_801F352C[];
    extern u16 D_801F3530[];

    MATRIX_801EDED4_801F1F94  m1;
    SVECTOR_801EDED4_801F1F94 svec_in;
    SVECTOR_801EDED4_801F1F94 svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk5 = t;
        CAST_WIDTH(s32, param_1, 0xC)  = D_801F352C[t];
        ((Unkstruct_80126948 *)param_1)->unk2E = D_801F3530[((Unkstruct_80126948 *)param_1)->unk5];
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
