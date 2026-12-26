// T39 O8 func_8017EB08, from src/ov_SC01_009/ov_SC01_009_jr_8017E590.c at 95dbf19c8f, method E run 1
typedef struct {
    s16 page;
    s16 unk2;
} MenuPanel;

extern MenuPanel guess_g_MenuPanel;
extern u16 D_8011514A;
extern u16 D_8011514C;
extern s16 D_8011515A;
extern u8 D_80183A40[];
extern u8 *D_801F32B8;
extern u8 D_801EEE4C[];
extern u8 D_801EEE74[];
extern u8 D_801EEEB0[];
extern u8 D_801EEF40[];
extern u8 D_801EEF68[];
extern u8 D_801EEFC0[];
extern u8 D_801EF030[];
extern u8 D_801EF054[];
extern u8 D_801EF094[];
extern u8 D_801EF0E0[];
extern u8 D_801EF18C[];

static inline void NextPage(void)
{
    guess_g_MenuPanel.page++;
    guess_RequestSound(1117, 0);
}

static inline void SetSpecialItemMessage(s32 item)
{
    if (item == 3) {
        D_801F32B8 = D_801EF054;
    } else if ((u8)guess_GetGameVarByte(64)) {
        D_801F32B8 = D_801EF094;
    }
}

s32 func_8017EB08(s16 page, s16 sel)
{
    s32 progress;
    s16 cursor;
    s32 item;

    progress = guess_GetStoryProgress();
    switch (--page) {
    case 1:
    case 2:
        if (sel != 0) {
            return -1;
        }
        guess_g_MenuPanel.page++;
        guess_RequestSound(1117, 0);
        return 0;

    case 3:
        if (sel == 2) {
            return -1;
        }
        if (sel != 0) {
            if (progress < 10 || D_8011515A == 0x100) {
                D_801F32B8 = D_801EEF68;
                goto error;
            }
            NextPage();
            return 0;
        }
        if (progress < 10) {
            D_801F32B8 = D_801EEF40;
            goto error;
        }
        D_801F3180 = 1;
        return -1;

    case 4:
        if (sel == 0) {
            D_801F3180 = 1;
        }
        if (sel == 1) {
            if (guess_GetGameVarByte(D_801F3184 + 98) & 0x20) {
                goto error;
            }
            D_801F3180 = 2;
        }
        return -1;

    case 5:
        if (sel == 0) {
            D_801F32B8 = D_801EF030;
            goto error;
        }
        if (sel == 3 || sel == 5) {
            SetSpecialItemMessage(sel);
            goto error;
        }
        if (!(u8)guess_GetGameVarByte(D_80183A40[sel])) {
            goto error;
        }
        if (progress >= 660 && progress < 900 && (sel == 12 || sel == 17 || sel == 26)) {
            D_801F32B8 = D_801EF0E0;
            goto error;
        }
        if (progress >= 160 && progress < 200 && sel >= 10 && sel < 14) {
            D_801F32B8 = D_801EF18C;
            goto error;
        }
        D_801F3180 = sel + 1;
        return -1;

    case 6:
        if (sel >= 3 && !(u8)guess_GetGameVarByte(98)) {
            D_801F32B8 = D_801EEFC0;
            goto error;
        }
        /* fallthrough */
    case 8:
        guess_RequestSound(1117, 0);
        guess_g_MenuPanel.page++;
        break;

    case 7:
        cursor = guess_GetMenuPanelCursorIndex(1);
        if (cursor == 0) {
            guess_SetGameFlag(232, 1);
        }
        D_801F3180 = ((cursor + 1) << 8) | (sel + 1);
        return -1;

    case 9:
        item = D_801F32B4[sel];
        if (guess_GetGameVarByte(item + 98) & 0x40) {
            D_801F3180 = item | 0x100;
            D_801F3184 = item;
            D_801F318C = D_8011514A;
            D_801F3190 = D_8011514C;
            return -1;
        }
        goto error;

    case 0:
        if (progress == 660 && sel < 4) {
            if (sel == 3) {
                D_801F3180 = sel;
                return -2;
            }
            D_801F32B8 = D_801EEE4C;
            goto error;
        }
        if (progress == 950 && sel < 5) {
            if (sel == 3) {
                D_801F3180 = sel;
                return -2;
            }
            D_801F32B8 = D_801EEE74;
            goto error;
        }
        if (progress >= 1100 && progress < 1150 && sel == 5) {
            D_801F32B8 = D_801EEEB0;
        error:
            guess_RequestSound(1119, 0);
            return 0;
        }
        D_801F3180 = sel;
        if (sel == 3) {
            return -2;
        }
        return -1;
    }
    return 0;
}
