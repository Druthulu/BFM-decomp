// T39 O8 func_8017EB08, from src/ov_SC01_009/ov_SC01_009_jr_8017E590.c at 95dbf19c8f, method C run 2
/* Confirms the selection param_2 (panel cursor index) in the menu list param_1.
 * -1: accepted, -2: accepted, item 3 of the list, 0: stay in the menu. */
s32 func_8017EB08(s32 param_1, s32 param_2) {
    extern u16 guess_g_MenuPanel;
    extern u16 D_8011514A;
    extern u16 D_8011514C;
    extern s16 D_8011515A;
    extern u8 D_80183A40[];

    s32 progress;
    s16 sel;
    s16 cursor;
    s32 item;
    u32 text;

    progress = guess_GetStoryProgress();
    sel = param_1 - 1;
    switch (sel) {
    case 1:
    case 2:
        if ((s16)param_2 != 0) {
            return -1;
        }
        {
            u16 *panel = &guess_g_MenuPanel;

            *panel = *panel + 1;
            guess_RequestSound(1117, 0);
        }
        return 0;
    case 3:
        if ((s16)param_2 == 2) {
            return -1;
        }
        if ((s16)param_2 != 0) {
            if (progress < 10 || D_8011515A == 0x100) {
                text = (u32)&D_801EEF68;
                goto show_text;
            }
            guess_g_MenuPanel = guess_g_MenuPanel + 1;
            guess_RequestSound(1117, 0);
            return 0;
        }
        if (progress < 10) {
            text = (u32)&D_801EEF40;
            goto show_text;
        }
        D_801F3180 = 1;
        return -1;
    case 4:
        if ((s16)param_2 == 0) {
            D_801F3180 = 1;
        }
        if ((s16)param_2 != 1) {
            return -1;
        }
        if ((guess_GetGameVarByte(D_801F3184 + 98) & 0x20) != 0) {
            goto refuse;
        }
        D_801F3180 = 2;
        return -1;
    case 5:
        cursor = param_2;
        if ((s16)param_2 == 0) {
            text = (u32)&D_801EF030;
            goto show_text;
        }
        if ((s16)param_2 == 3 || (s16)param_2 == 5) {
            if (cursor == 3) {
                text = (u32)&D_801EF054;
                goto show_text;
            }
            if ((guess_GetGameVarByte(64) & 0xFF) != 0) {
                text = (u32)&D_801EF094;
                goto show_text;
            }
            goto refuse;
        }
        if ((guess_GetGameVarByte(D_80183A40[(s16)param_2]) & 0xFF) == 0) {
            goto refuse;
        }
        if (progress >= 660 && progress < 900 &&
            ((s16)param_2 == 12 || (s16)param_2 == 17 || (s16)param_2 == 26)) {
            text = (u32)&D_801EF0E0;
            goto show_text;
        }
        if (progress >= 160 && progress < 200 &&
            (u16)(param_2 - 10) < 4) {
            text = (u32)&D_801EF18C;
            goto show_text;
        }
        D_801F3180 = param_2 + 1;
        return -1;
    case 6:
        if ((s16)param_2 >= 3 && (guess_GetGameVarByte(98) & 0xFF) == 0) {
            text = (u32)&D_801EEFC0;
            goto show_text;
        }
        /* fallthrough */
    case 8:
        guess_RequestSound(1117, 0);
        {
            u16 *panel = &guess_g_MenuPanel;

            *panel = *panel + 1;
        }
        break;
    case 7:
        cursor = guess_GetMenuPanelCursorIndex(1);
        if (cursor == 0) {
            guess_SetGameFlag(232, 1);
        }
        D_801F3180 = ((cursor + 1) << 8) | (param_2 + 1);
        return -1;
    case 9:
        item = D_801F32B4[(s16)param_2];
        if ((guess_GetGameVarByte(item + 98) & 0x40) == 0) {
            goto refuse;
        }
        D_801F3180 = item | 0x100;
        D_801F3184 = item;
        D_801F318C = D_8011514A;
        D_801F3190 = D_8011514C;
        return -1;
    case 0:
        if (progress == 660) {
            if ((s16)param_2 < 4) {
                if ((s16)param_2 == 3) {
                    D_801F3180 = param_2;
                    return -2;
                }
                text = (u32)&D_801EEE4C;
                goto show_text;
            }
        }
        if (progress == 950) {
            if ((s16)param_2 < 5) {
                if ((s16)param_2 == 3) {
                    D_801F3180 = param_2;
                    return -2;
                }
                text = (u32)&D_801EEE74;
                goto show_text;
            }
        }
        if (progress >= 1100 && progress < 1150 && (s16)param_2 == 5) {
            text = (u32)&D_801EEEB0;
        show_text:
            D_801F32B8 = text;
        refuse:
            guess_RequestSound(1119, 0);
            return 0;
        }
        D_801F3180 = param_2;
        if ((s16)param_2 == 3) {
            return -2;
        }
        return -1;
    }
    return 0;
}
