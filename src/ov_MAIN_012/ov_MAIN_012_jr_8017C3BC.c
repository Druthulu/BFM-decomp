#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

typedef void (*Handler)(Entry_tag *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
void guess_RequestSound(s32 a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);

#include "common.h"

extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u8 D_801857F8[];

s32 func_8017C3BC(void) {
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
                if (D_80185ADF[guess_g_MenuPanel] == 1) {
                    D_80182638 = 0x19;
                } else {
                    guess_RequestSound(0x472, 0);
                    return 0;
                }
            } else if (D_80185ADF[guess_g_MenuPanel] == 1) {
                D_80182638 = 0x16;
            } else {
                D_80182638 = 0x19;
            }
            D_8011512C = 2;
            guess_RequestSound(0x45D, 0);
            return 0;
        case 2:
            func_8017DF18();
            if (D_80115126 == 0) {
                D_801826D8 = 0x14;
                D_80185AD4 = 2;
                D_80185AD8 = guess_g_MenuPanel - 1;
            } else {
                D_80185AD8 = guess_g_MenuPanel - 1;
                func_8017DF40(1);
                func_8002AF70(D_801857F8, D_80185AD8);
                D_801826D8 = 0xE;
                D_80185AD4 = 1;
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
            p = &D_80182638;
            if (*p == 0x1D || *p == 0x21) {
                goto Lmsg473ret1;
            }
            D_801857EC = 0;
            D_801857F4 = 1;
            D_8011512C = 0;
            *p = D_801825A0;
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
            if (D_80182638 != 0xB) {
                return 0;
            }
            /* fallthrough */
        case 1:
        Lmsg473:
            guess_RequestSound(0x473, 0);
            t = D_801857F0;
            sv = t;
            if (t == 0) {
                return 1;
            }
            x = (t == 1) ? 0x1D : 0x21;
            r = 0;
            t = 9;
            D_8011512C = t;
            D_80182638 = x;
            t = 0xFF;
            goto Lstore;
        case 2:
            if (D_80115126 == 0) {
                D_80182638 = 0xC;
            } else {
                D_80182638 = 0xD;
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
            p2 = &D_80182638;
            if (*p2 == 0x1D || *p2 == 0x21) {
                if (D_801857F4 == 0) {
                    *p2 = 0x1A;
                    guess_RequestSound(0x45D, 0);
                    return 0;
                }
                D_801857EC = 0;
                D_8011512C = 0;
                *p2 = D_801825A0;
                func_8002AF18();
                guess_RequestSound(0x45D, 0);
                return 0;
            }
            *p2 = (D_801857F0 == 1) ? 0x1D : 0x21;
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
            D_801826D8 = 0x17;
            D_8011512C = 6;
            guess_RequestSound(0x45D, 0);
            D_80185AD4 = 3;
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
            D_80182638 = 0xC;
        } else {
            t2 = D_801857F0;
            sv = t2;
            if (t2 != 0 && D_8011512C == 4) {
                t = (t2 == 1) ? 0x1D : 0x21;
                r = 0;
                D_80182638 = t;
                t = 9;
                D_8011512C = t;
                t = 0xFF;
            Lstore:
                D_801857EC = sv;
                D_80185AE5 = t;
                return r;
            }
            D_80182638 = 0xD;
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


