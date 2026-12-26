#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_017.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg0);

void func_80186270(void) {

    extern s16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s32 D_80115134;
    extern u8  guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u16 D_8011515A;
    extern s32 D_801ED5D4[];
    extern u16 D_801ED5EC;
    extern u16 D_801ED5F4;
    extern u8 *D_801E9B94;

    extern s32  guess_TestGameFlag(s32 arg);

    u8 *base;
    s32 iVar5;
    short i;
    short count;
    short flagCount;
    short found;
    short cnt;
    short k;
    short j;
    u8 *p;
    u8 *rec;
    s32 *fld;
    s32 kind;
    s32 *dst;

    D_801ECE90 = 0;
    base = (u8 *)&guess_g_MenuTransitionTimer;
    ((S115118 *)base)->field0 = 0;
    D_801ED5F4 = 0;
    iVar5 = guess_GetStoryProgress();

    D_80115134 = D_801B9224[D_80115126];
    count = 4;
    if (D_80115126 != 3) {
        count = 3;
    }

    i = 0;
    while (i < 8) {
        if (i < count) {
            u8 *q = base + 0x40;
            D_80115138[i] = *(u16 *)(D_80115134 + i * 0x20);
            *(u16 *)(q + i * 2) = *(u16 *)(D_80115134 + i * 0x20 + 2);
        } else {
            CAST_ALIAS(u16, guess_g_MenuPanelSizes, (i << 1)) = 0;
            D_80115138[i] = 0;
        }
        *(u16 *)(guess_g_MenuPanelCursors + (i << 1)) = 0;
        guess_g_MenuPanelScrollTops[i] = 0;
        i = i + 1;
    }

    if (D_80115126 == 3) {
        if ((u8)guess_TestGameFlag(0x11D) != 0) {
            func_8002AC00(0x23);
            if (((u8)guess_TestGameFlag(0x1D) != 0) &&
                ((u8)guess_TestGameFlag(0x1E) != 0) &&
                ((u8)guess_TestGameFlag(0x1F) != 0) &&
                ((u8)guess_TestGameFlag(0x20) != 0) &&
                ((u8)guess_TestGameFlag(0x21) != 0) &&
                (((u8)guess_TestGameFlag(0x1B) != 0) ||
                 ((u8)guess_TestGameFlag(0x1C) != 0))) {
                func_8002AC00(0x29);
            }
            if (func_80029FE4() >= 0x1B) {
                func_8002AC00(0x2A);
            }
            i = 0;
            cnt = 0;
            while (i < 0x2A) {
                if (guess_GetGameVarByte((s32)i + 0x63) & 0x40) {
                    cnt = cnt + 1;
                }
                i = i + 1;
            }
            if (cnt >= 0x2A) {
                func_8002AC00(0x2B);
            }
        }

        flagCount = 0;
        for (i = 0; i < 7; i++) {
            D_801ED610[i] = 0;
        }

        for (j = 0; j < 4; j++) {
            if (iVar5 < D_801B940C[j]) {
                break;
            }
        }
        k = j + 2;
        if ((u8)guess_TestGameFlag(0x11D) != 0) {
            k = 6;
        }

        for (i = 0; i < k; i++) {
            found = 0;
            p = D_801E9B7C[i];
            for (j = 0; j < D_801E9B74[i]; j++) {
                if (guess_GetGameVarByte(*p++ + 0x62) & 0x80) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                D_801ED610[flagCount++] = i;
            }
        }

        found = 0;
        p = D_801E9B94;
        for (j = 0; j < D_801E9B7A; j++) {
            if (guess_GetGameVarByte(*p++ + 0x62) & 0x80) {
                found = 1;
                break;
            }
        }
        if (found) {
            D_801ED610[flagCount++] = 6;
        }
        D_8011515A = flagCount | 0x100;
    }

    for (i = 0; i < 6; i++) {
        D_801ED5D4[i] = 0;
    }

    if (D_80115126 == 4) {
        rec = (u8 *)func_801F0C4C();
        if (rec != 0) {
            s32 *tbl;
            s32 *tbl2;
            i = 0;
            tbl = D_801ED5BC;
            tbl2 = tbl + 6;
            fld = (s32 *)(rec - 0x10);
            do {
                kind = fld[6];
                if ((u32)(kind - 10) < 2) {
                    *(s32 *)(kind * 4 + (s32)tbl) = (s32)rec;
                } else {
                    *(s32 *)(i++ * 4 + (s32)tbl2) = (s32)rec;
                }
                fld += 4;
                rec += 0x10;
            } while (fld[0] != 0);
        }
    }

    if (D_80115126 == 5) {
        rec = D_801ED574;
        for (i = 0; i < 6; i++) {
            s32 *pp = (s32 *)(rec + 4);
            switch (i) {
            case 0:
                pp[1] = 9;
                if (iVar5 < 0x258) {
                    pp[0] = (s32)&D_801EF13C;
                } else {
                    pp[0] = (s32)&D_801EF168;
                }
                D_801ED5D4[0] = (s32)rec;
                break;
            case 1:
                pp[1] = 0xB;
                if (((u8)guess_TestGameFlag(0x11A) != 0) &&
                    ((u32)D_80078E8C >= 0x32)) {
                    pp[0] = (s32)&D_801EF7F0;
                } else {
                    guess_SetGameFlag(0x11A, 0);
                    pp[0] = (s32)&D_801EF52C;
                }
                D_801ED5D4[1] = (s32)rec;
                break;
            case 2:
                CAST_ALIAS(s32, (s32)pp, 4) = 3;
                pp[0] = D_801B93E4[(u16)((u32)D_800B99D8 % 5)];
                D_801ED5D4[2] = (s32)rec;
                break;
            case 3:
                pp[1] = 0x19;
                for (j = 0; j < 4; j++) {
                    if (iVar5 < D_801B940C[j]) {
                        break;
                    }
                }
                {
                s32 v3 = D_801B9414[j];
                if (v3 != 0) {
                    pp[0] = v3;
                    D_801ED5D4[3] = (s32)rec;
                }
                }
                break;
            case 4:
                if (iVar5 < 0x3B6) {
                    CAST_ALIAS(s32, (s32)pp, 4) = 0xC;
                    pp[0] = D_801B93F8[(u16)((u32)guess_g_FrameCounter % 5)];
                    D_801ED5D4[4] = (s32)rec;
                }
                break;
            }
            rec += 0x10;
        }
    }

    D_801ED5EC = 0;
    if (D_80115126 == 0) {
        s32 t2;
        if (D_80078EBA == 4) {
            D_801ED5EC = 0x14;
        }
        if (iVar5 < 0x258) {
            t2 = 6;
            D_801B9262 = t2;
            D_801B9256 = t2;
            D_801B924A = t2;
            D_801B923E = t2;
            t2 = 8;
        } else {
            t2 = 7;
            D_801B9262 = t2;
            D_801B9256 = t2;
            D_801B924A = t2;
            D_801B923E = t2;
            t2 = 0x6D;
        }
        D_801B9264 = t2;
        D_801B9258 = t2;
        D_801B924C = t2;
        D_801B9240 = t2;
    }

    if ((D_80115126 == 1) && (D_80078E92 >= 0x438)) {
        D_801ED5EC = 3;
    }

    func_80186B24();
}

#include "common.h"

/* mode selector */

/* phase 1 — default-string fill */

/* phase 2 — mode dispatch */
extern s32 guess_TestGameFlag(s32);
extern s16 D_8011515A;

/* phase 3 — item name + quantity render */
extern u8   D_8010EDE8[];   /* stride 12, +0 = char *name  */
extern u8   D_8010EDEC[];   /* stride 12, +4 = u16 qty     */
extern s16  D_801ED5EC;

/* phase 4 — side table */
extern s16   D_8011515E;
extern s32   func_800D0F8C(s32);

/* phase 5 — mode 3 builder */
extern u8    D_8010F468[];  /* stride 8, +0 = char *name */

/* phase 6 — 64-entry filter */
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 D_8011515C;
extern u8  D_8011514C;

/* phase 7 — mode 4 builder */
extern u8 *D_801ED5D4[];

/* phase 8 — mode 5 builder */

#define COPY2(d_, s_)                       \
    while (*(s_) != 0) {                    \
        *(d_)++ = *(s_)++;                  \
        *(d_)++ = *(s_)++;                  \
    }

#define RENDER_QTY(dst_, q_, sep_, cnt_, k_, dp_) \
    {                                       \
        (k_) = -0x1000;                     \
        for ((cnt_) = 3; (cnt_) >= 0; (cnt_)--) { \
            if (((q_) & (k_)) != 0) {       \
                break;                      \
            }                               \
            (k_) >>= 4;                     \
        }                                   \
        (dp_) = (dst_);                     \
        for ((k_) = 0; (k_) < (cnt_) + 1; (k_)++, (q_) >>= 4) { \
            *(dp_) = ((q_) & 0xF) + 0x4F;   \
            (dp_)--;                        \
            *(dp_) = (sep_);                \
            (dp_)--;                        \
        }                                   \
        *(dp_) = 0x46;                      \
        (dp_)[-1] = 0x81;                   \
    }

void func_80186B24(void)
{
    s32 pad[2];
    s16 i;
    s16 cnt;
    s16 k;
    s16 b;
    u8 *s;
    char *d;
    char *srcA;
    char *srcB;
    char *tmpl;
    s32 count;
    u8 *table;

    /* ---- phase 1: default template + 16-row fill ---- */
    srcA = D_801EB724;
    srcB = D_801EB744;
    if (D_80115126 == 4) {
        tmpl = D_801EB764;
    } else {
        tmpl = D_801EB544;
        if (D_80115126 == 5) {
            tmpl = D_801EB788;
        }
    }

    for (i = 0; i < 16; i++) {
        strcpy(&D_801ECE94[i * 36], srcA);
        strcpy(&D_801ED0D4[i * 36], srcB);
        strcpy(&D_801ED314[i * 36], tmpl);
    }

    /* ---- phase 2: item table / count dispatch ---- */
    switch (D_80115126) {
    case 0:
        {
            #define flags i

            if ((u8)guess_TestGameFlag(0xFB) != 0) {
                flags = 1;
            } else {
                flags = (((u32 (*)(void))guess_GetStoryProgress)() >= 0x258);
            }
            if ((u8)guess_TestGameFlag(0x9B) != 0) {
                flags |= 2;
            }
            if ((u8)guess_GetGameVarByte(0x5B) >= 3) {
                flags |= 4;
            }
            count = D_801B9288[flags];
            D_8011515A = count | 0x100;
            table = *(u8 **)(D_801B9268 + flags * 4);
            D_801ED554 = table;
            #undef flags
        }
        break;
    case 1:
        count = 7;
        if (((u32 (*)(void))guess_GetStoryProgress)() < 0x258) {
            count = 5;
        }
        table = D_801B9290;
        D_8011515A = count | 0x100;
        D_801ED554 = table;
        break;
    case 5:
        table = D_801B9298;
        D_801ED554 = table;
        count = 7;
        break;
    default:
        count = 0;
        break;
    }

    /* ---- phase 3: name copy + quantity render ---- */
    i = 0;
    if (count != 0) {
        do {
            s32 pct;
            s32 sub;
            s32 raw;
            u16 q;

            b = table[i];
            s = *(u8 **)(D_8010EDE8 + b * 12);
            d = &D_801ECE94[i * 36];
            COPY2(d, s)

            pct = D_801ED5EC;
            sub = pct;
            if (pct != 0) {
                if (D_80115126 == 0) {
                    raw = (*(s16 *)(D_8010EDE8 + b * 12 + 4) * (100 - pct)) / 100;
                } else {
                    raw = *(u16 *)(D_8010EDEC + b * 12) - sub;
                }
            } else {
                raw = *(u16 *)(D_8010F468 - 0x67C + b * 12);
            }

            q = ((s32 (*)(s16, s32))guess_IntToBcd)(raw, 0);
            RENDER_QTY(&D_801ECEAF[i * 36], q, 0x82, cnt, k, d)

            i++;
        } while (i < count);
    }

    /* ---- phase 4: side-table lookup + conditional strcpy ---- */
    {
        u8 sel = D_801ED610[D_8011514A];

        table = D_801E9B7C[sel];
        count = D_801E9B74[sel];
        D_801ED55C = table;
        D_8011515E = count | 0x100;

        if (D_80115126 == 0) {
            if (func_800D0F8C(0xA) != 0) {
                strcpy(D_801ECF14, D_801B8EC8);
            }
        }
    }

    /* ---- phase 5 (mode 3): second builder + the 64-entry filter ---- */
    if (D_80115126 == 3) {
        i = 0;
        if (count != 0) {
            do {

                b = table[i];
                s = *(u8 **)(D_8010F468 + b * 8);
                d = &D_801ED0D4[i * 36];
                COPY2(d, s)

                cnt = (u8)guess_GetGameVarByte(b + 0x62);
                if ((cnt & 0x80) != 0) {
                    if ((cnt & 0x40) == 0) {
                        u16 q = ((s32 (*)(s16, s32))guess_IntToBcd)(D_800A6586[b], 0);
                        RENDER_QTY(&D_801ED0EF[i * 36], q, 0x82, cnt, k, d)
                    } else {
                        strcpy(&D_801ED0EA[i * 36], D_801B8EC8 + 2);
                    }
                } else {
                    strcpy(&D_801ED0D4[i * 36], D_801B8ECC[0]);
                }

                i++;
            } while (i < count);
        }

        if (guess_g_MenuPanel != 1 && guess_g_MenuPanel != 2) {
            i = 0;
            cnt = 0;

            for (; i < 0x40; i++) {
                if ((guess_GetGameVarByte(i + 0x63) & 0x40) != 0) {
                    D_801ED618[cnt++] = i;
                }
            }

            D_8011515C = cnt | 0x100;
            if (D_8011514C >= cnt) {
                if (cnt != 0) {
                    D_8011514C = cnt - 1;
                } else {
                    D_8011514C = 0;
                }
            }
        }
    }

    /* ---- phase 6 (mode 4): 6-entry name/description assembly ---- */
    if (D_80115126 == 4) {
        i = 0;
        do {
            s32 *p;

            s = D_801B8ED0[i];
            d = &D_801ED318[i * 36];
            d[0] = s[0];
            d[1] = s[1];

            d = &D_801ED318[i * 36 + 4];
            p = ((s32 *)D_801ED5D4)[i];
            if (p != 0) {
                s = (u8 *)D_801B8E40[p[2]];

                COPY2(d, s)
            } else {
                strcpy(&D_801ED318[i * 36 + 0x16], (char *)D_801B8ED0[i + 6]);
            }

            i++;
        } while (i < 6);
    }

    /* ---- phase 7 (mode 5): 6-entry variant ---- */
    if (D_80115126 == 5) {
        i = 0;
        do {
            s32 *p;

            d = &D_801ED314[i * 36];
            if (i == 0) {
                s = (u8 *)D_801B8F00;
            } else {
                s = (u8 *)D_801B8ECC[i];
                d += 8;
            }

            COPY2(d, s)

            p = ((s32 *)D_801ED5D4)[i];
            if (p != 0) {
                strcpy(&D_801ED320[i * 36], D_801B8E40[p[2]]);
            }

            i++;
        } while (i < 6);
    }
}


void func_801874B0(void) {

    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 xf02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s16 xa __asm__("guess_g_MenuPanel"); // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 xf168c(s32 a0) __asm__("guess_GetMenuPanelCursorIndex");
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern s32 D_801B93CC[];

    s32 pad[2];
    s32 v;
    s32 r2;
    s32 ret;
    s16 rn;
    s32 b;
    s32 *p30;
    u16 *p12;

    guess_g_MenuPacketPtr = ((s32 *)guess_g_MenuPacketBases)[xf02];
    ret = func_80188128();
    func_80188478();
    r2 = RET_AS(s32, xf168c, (s32))(xa);
    b = D_80115138[guess_g_MenuPanel];
    if (D_801ED560 == 0) {
        v = func_80188B1C(b, (s16)r2);
    } else {
        v = D_801ED560;
    }
    if (v != 0) {
        p30 = &guess_g_MenuHelpText;
        if (v != *p30) {
            *p30 = v;
            guess_CloseTextWindow0();
            D_801ED564 = guess_OpenTextWindowCenteredAt(v, (s32)D_801B93CC);
        }
    }
    func_80137B80();
    rn = ret;
    if (rn < 0) {
        guess_CloseTextWindow0();
        D_800B9A15 = 0;
        if (D_801ECE90 == 0) {
            guess_RequestSound(0x474, 0);
        }
        p12 = &guess_g_MenuStep;
        *p12 += 2;
    }
}



