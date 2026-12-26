// T39 O8 func_8017EB08, from src/ov_SC01_009/ov_SC01_009_jr_8017E590.c at 95dbf19c8f, method C run 1
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 D_8011515A;
extern u16 D_8011514A;
extern u16 D_8011514C;
extern s16 D_801F3180;
extern s16 D_801F3184;
extern u16 D_801F318C;
extern u16 D_801F3190;
extern u8 *D_801F32B4;
extern u8 *D_801F32B8;
extern u8 D_80183A40[];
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

/* Handles a confirm press on entry `index` of menu list `list`. Returns 0 when the press is used up (refused with a
 * message, or the panel moves on), -1 or -2 when the choice in D_801F3180 is taken. */
s32 func_8017EB08(s32 list, s16 index) {
    s32 progress;
    s16 choice;
    s16 cursor;
    s32 slot;
    s32 entry; // the same value as index: testing both keeps the second compare with 3

    progress = guess_GetStoryProgress();
    switch ((s16)(list - 1)) {
    case 1:
    case 2:
        if (index == 0) {
            u16 *panel = &guess_g_MenuPanel;

            (*panel)++;
            guess_RequestSound(0x45D, 0);
            return 0;
        }
        return -1;
    case 3:
        if (index == 2) {
            goto chosen;
        }
        if (index != 0) {
            if (progress < 10 || D_8011515A == 0x100) {
                D_801F32B8 = D_801EEF68;
                goto refuse;
            }
            guess_g_MenuPanel++;
            guess_RequestSound(0x45D, 0);
            return 0;
        }
        if (progress < 10) {
            D_801F32B8 = D_801EEF40;
            goto refuse;
        }
        choice = 1;
        goto choose;
    case 4:
        if (index == 0) {
            D_801F3180 = 1;
        }
        if (index == 1) {
            if (guess_GetGameVarByte(D_801F3184 + 0x62) & 0x20) {
                goto refuse;
            }
            choice = 2;
            goto choose;
        }
        return -1;
    case 5:
        if (index == 0) {
            D_801F32B8 = D_801EF030;
            goto refuse;
        }
        entry = index;
        if (entry == 3 || entry == 5) {
            if (index == 3) {
                D_801F32B8 = D_801EF054;
                goto refuse;
            }
            if (guess_GetGameVarByte(0x40) & 0xFF) {
                D_801F32B8 = D_801EF094;
            }
            goto refuse;
        }
        if ((guess_GetGameVarByte(D_80183A40[index]) & 0xFF) == 0) {
            goto refuse;
        }
        if (progress >= 660 && progress < 900 && (index == 12 || index == 17 || index == 26)) {
            D_801F32B8 = D_801EF0E0;
            goto refuse;
        }
        if (progress >= 160 && progress < 200 && index >= 10 && index <= 13) {
            D_801F32B8 = D_801EF18C;
            goto refuse;
        }
        choice = index + 1;
        goto choose;
    case 6:
        if (index >= 3 && (guess_GetGameVarByte(0x62) & 0xFF) == 0) {
            D_801F32B8 = D_801EEFC0;
            goto refuse;
        }
        /* fallthrough */
    case 8:
        guess_RequestSound(0x45D, 0);
        {
            u16 *panel = &guess_g_MenuPanel;

            (*panel)++;
        }
        break;
    case 7:
        cursor = guess_GetMenuPanelCursorIndex(1);
        if (cursor == 0) {
            guess_SetGameFlag(0xE8, 1);
        }
        choice = ((cursor + 1) << 8) | (index + 1);
    choose:
        D_801F3180 = choice;
    chosen:
        return -1;
    case 9:
        slot = D_801F32B4[index];
        if (guess_GetGameVarByte(slot + 0x62) & 0x40) {
            D_801F3180 = slot | 0x100;
            D_801F3184 = slot;
            D_801F318C = D_8011514A;
            D_801F3190 = D_8011514C;
            return -1;
        }
        goto refuse;
    case 0:
        if (progress == 660 && index < 4) {
            if (index == 3) {
                D_801F3180 = index;
                return -2;
            }
            D_801F32B8 = D_801EEE4C;
            goto refuse;
        }
        if (progress == 950 && index < 5) {
            if (index == 3) {
                D_801F3180 = index;
                return -2;
            }
            D_801F32B8 = D_801EEE74;
            goto refuse;
        }
        if (progress >= 1100 && progress < 1150 && index == 5) {
            D_801F32B8 = D_801EEEB0;
        refuse:
            guess_RequestSound(0x45F, 0);
            return 0;
        }
        D_801F3180 = index;
        if (index == 3) {
            return -2;
        }
        return -1;
    }
    return 0;
}
