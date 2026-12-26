// T39 O8 func_8017EB08, from src/ov_SC01_009/ov_SC01_009_jr_8017E590.c at 95dbf19c8f, method E run 2
typedef struct {
    u16 count;
    u8 unk02[0x2E];
    u16 unk30;
    u16 unk32;
    u8 unk34[0xC];
    s16 unk40;
} MenuPanel;
extern MenuPanel guess_g_MenuPanel;
extern u8 D_80183A40[];

s32 func_8017EB08(s16 menu, s16 sel) {
    s32 progress;
    s16 choice;
    s16 cursor;
    s32 item;

    progress = guess_GetStoryProgress();
    switch (menu) {
    case 2:
    case 3:
        if (sel == 0) {
            guess_g_MenuPanel.count++;
            guess_RequestSound(1117, 0);
            break;
        }
        return -1;

    case 4:
        if (sel != 2) {
            if (sel != 0) {
                if (progress < 10 || guess_g_MenuPanel.unk40 == 0x100) {
                    D_801F32B8 = (u32)&D_801EEF68;
                    guess_RequestSound(1119, 0);
                    break;
                }
                guess_g_MenuPanel.count++;
                guess_RequestSound(1117, 0);
                break;
            }
            if (progress < 10) {
                D_801F32B8 = (u32)&D_801EEF40;
                guess_RequestSound(1119, 0);
                break;
            }
            D_801F3180 = 1;
        }
        return -1;

    case 5:
        if (sel == 0) {
            D_801F3180 = 1;
        }
        if (sel == 1) {
            if (guess_GetGameVarByte(D_801F3184 + 98) & 0x20) {
                guess_RequestSound(1119, 0);
                break;
            }
            D_801F3180 = 2;
        }
        return -1;

    case 6:
        if (sel == 0) {
            D_801F32B8 = (u32)&D_801EF030;
            guess_RequestSound(1119, 0);
            break;
        }
        choice = sel;
        if (sel == 3 || sel == 5) {
            if (choice == 3) {
                D_801F32B8 = (u32)&D_801EF054;
            } else if ((u8)guess_GetGameVarByte(64)) {
                D_801F32B8 = (u32)&D_801EF094;
            }
            guess_RequestSound(1119, 0);
            break;
        }
        if (!(u8)guess_GetGameVarByte(D_80183A40[choice])) {
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 660 && progress < 900 && (choice == 12 || choice == 17 || choice == 26)) {
            D_801F32B8 = (u32)&D_801EF0E0;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 160 && progress < 200 && sel >= 10 && sel < 14) {
            D_801F32B8 = (u32)&D_801EF18C;
            guess_RequestSound(1119, 0);
            break;
        }
        D_801F3180 = sel + 1;
        return -1;

    case 7:
        if (sel >= 3 && !(u8)guess_GetGameVarByte(98)) {
            D_801F32B8 = (u32)&D_801EEFC0;
            guess_RequestSound(1119, 0);
            break;
        }
        /* fallthrough */
    case 9:
        guess_RequestSound(1117, 0);
        guess_g_MenuPanel.count++;
        break;

    case 8:
        cursor = guess_GetMenuPanelCursorIndex(1);
        if (cursor == 0) {
            guess_SetGameFlag(232, 1);
        }
        D_801F3180 = ((cursor + 1) << 8) | (sel + 1);
        return -1;

    case 10:
        item = D_801F32B4[sel];
        if (!(guess_GetGameVarByte(item + 98) & 0x40)) {
            guess_RequestSound(1119, 0);
            break;
        }
        D_801F3180 = item | 0x100;
        D_801F3184 = item;
        D_801F318C = guess_g_MenuPanel.unk30;
        D_801F3190 = guess_g_MenuPanel.unk32;
        return -1;

    case 1:
        if (progress == 660 && sel < 4) {
            if (sel == 3) {
                D_801F3180 = sel;
                return -2;
            }
            D_801F32B8 = (u32)&D_801EEE4C;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress == 950 && sel < 5) {
            if (sel == 3) {
                D_801F3180 = sel;
                return -2;
            }
            D_801F32B8 = (u32)&D_801EEE74;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 1100 && progress < 1150 && sel == 5) {
            D_801F32B8 = (u32)&D_801EEEB0;
            guess_RequestSound(1119, 0);
            break;
        }
        D_801F3180 = sel;
        if (sel == 3) {
            return -2;
        }
        return -1;
    }
    return 0;
}
