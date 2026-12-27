/* func_8013F350: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_8013F350(void) {
    extern s32 guess_TestGameFlag(s32);
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
    extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern s16 guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
    extern s16 D_8011514C;
    extern s16 D_80115152;
    extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u16 D_8011515C;
    u16 *held = &guess_g_MenuPadHeld;
    u16 *panel;
    u16 *word;
    u16 *pressed;
    u16 pad;
    u16 cur;
    u8 *cursor;
    u8 *size;
    u8 *cursors;
    u8 *sizes;
    s32 offset;
    s16 i;
    s32 index;
    s16 line;
    s16 delta;
    u8 row;
    u8 next;
    u8 top;
    s16 moved;

    pad = *held;
    moved = 0;
    word = held + 2;
    if (pad != 0) {
        if (pad == *word) {
            guess_g_MenuPadRepeatTimer--;
            if (guess_g_MenuPadRepeatTimer == 0) {
                guess_g_MenuPadPressed = pad & 0xF000;
                guess_g_MenuPadRepeatTimer = 3;
            }
        } else {
            *word = pad;
            guess_g_MenuPadRepeatTimer = 6;
        }
    } else {
        D_80115120 = 0;
        guess_g_MenuPadRepeatTimer = 12;
    }

    for (i = 0; i < 6; i++) {
        if ((guess_TestGameFlag(engData_8017FCA4[i]) & 0xFF) == 0) {
            break;
        }
    }
    *(u16 *)guess_g_MenuPanelSizes = i | 0x100;

    switch (guess_g_MenuPanel) {
    case 0:
        index = RET_AS(s32, guess_GetMenuPanelCursorIndex, (s32))(0);
        line = index;
        if ((guess_TestGameFlag(engData_8017FCA4[line]) & 0xFF) != 0 && (guess_g_MenuPadPressed & 0x40) != 0) {
            func_8014AA04((index + 1) & 0xFF);
            if (line != 0) {
                guess_RequestSound(0x461, 0);
            } else {
                guess_RequestSound(0x460, 0);
            }
        }
        break;
    case 1:
        if ((guess_g_MenuPadPressed & 0x40) != 0) {
            guess_g_MenuCategory = guess_GetMenuPanelCursorIndex(1) + 1;
            guess_g_MenuPanel = 2;
            func_80141C0C(3);
            return 1;
        }
        if (guess_g_MenuCategory == 4) {
            func_801407F4();
        }
        break;
    case 2:
        switch (guess_g_MenuCategory) {
        case 0:
            break;
        case 1:
            index = RET_AS(s32, guess_GetMenuPanelCursorIndex, (s32))(2);
            word = &guess_g_MenuPadPressed;
            if ((*word & 0x40) != 0) {
                if (guess_g_MenuSwapSlot == 0) {
                    if ((guess_GetGameVarByte(engData_8017FCBC[(s16)index]) & 0xFF) != 0 && (*word & 0x40) != 0) {
                        guess_g_MenuPanel = 5;
                        D_80115152 = 0;
                        func_80141C0C(3);
                        return 1;
                    }
                    func_80141C0C(5);
                } else {
                    guess_SwapGameVarSlots((s16)index, guess_g_MenuSwapSlot & 0xF);
                    guess_g_MenuSwapSlot = 0;
                    func_80141C0C(3);
                    return 1;
                }
            } else if ((*word & 0x20) != 0) {
                if (guess_g_MenuSwapSlot == 0) {
                    guess_g_MenuSwapSlot = index | 0x8000;
                } else {
                    guess_SwapGameVarSlots((s16)index, guess_g_MenuSwapSlot & 0xF);
                    guess_g_MenuSwapSlot = 0;
                }
                func_80141C0C(3);
            }
            break;
        case 4:
            if ((guess_g_MenuPadPressed & 0xA000) != 0) {
                moved = func_80140608(2);
            }
            func_801407F4();
            break;
        case 2:
            break;
        case 3:
            break;
        }
        if (guess_g_MenuCategory != 0 && (guess_g_MenuPadPressed & 0x10) != 0 && guess_g_OpenMenuId != 1) {
            guess_g_MenuPadPressed &= ~0x10;
            guess_g_MenuPanel = 1;
            guess_g_MenuSwapSlot = 0;
            func_80141C0C(6);
        }
        break;
    case 3:
        if (D_8011514E == 0 && (guess_g_MenuPadPressed & 0x40) != 0) {
            guess_g_MenuPanel += 3;
            func_80141C0C(3);
            return 1;
        }
        break;
    case 5:
        if ((guess_g_MenuPadPressed & 0x40) != 0) {
            line = func_801416D4((u8)D_80115152);
            if (line != 0) {
                if (line < 0) {
                    guess_g_MenuExitRequest = 1;
                } else {
                    guess_g_MenuPanel -= 3;
                    func_80141C0C(4);
                    return 1;
                }
            }
            break;
        }
        if ((guess_g_MenuPadPressed & 0x10) != 0) {
            goto leave;
        }
        break;
    case 6:
        if ((guess_g_MenuPadPressed & 0x10) == 0) {
            break;
        }
    leave:
        pressed = &guess_g_MenuPadPressed;
        *pressed &= ~0x10;
        guess_g_MenuPanel -= 3;
        func_80141C0C(6);
        return 1;
    case 7:
        if ((guess_g_MenuPadPressed & 0xA000) != 0) {
            moved = func_80140608(7);
        }
        func_801407F4();
        break;
    }

    panel = &guess_g_MenuPanel;
    cur = *panel;
    offset = cur * 2;
    cursors = (u8 *)panel + 0x2E;
    sizes = (u8 *)panel + 0x3E;
    cursor = cursors + offset;
    size = sizes + offset;
    if (cur == 2 || size[0] > 1) {
        if ((guess_g_MenuPadPressed & 0x1000) != 0) {
            cursor[0]--;
            moved = 1;
            if (cursor[0] > 0x7F) {
                if (guess_g_MenuPanel != 3) {
                    cursor[0] = size[0] - 1;
                } else {
                    cursor[0] = 0;
                    moved = 0;
                }
            }
        }
        if ((guess_g_MenuPadPressed & 0x4000) != 0) {
            row = cursor[0];
            cursor[0] = row + 1;
            moved = 1;
            if ((u8)(row + 1) >= size[0]) {
                if (guess_g_MenuPanel != 3) {
                    cursor[0] = 0;
                } else {
                    cursor[0] = row;
                    moved = 0;
                }
            }
        }
        if (guess_g_MenuPanel == 2 && guess_g_MenuCategory == 1) {
            if ((guess_g_MenuPadPressed & 0x8000) != 0) {
                cursor[1]--;
                moved = 1;
                if (cursor[1] > 0x7F) {
                    cursor[1] = size[1] - 1;
                }
            }
            if ((guess_g_MenuPadPressed & 0x2000) != 0) {
                cursor[1]++;
                moved = 1;
                if (cursor[1] >= size[1]) {
                    cursor[1] = 0;
                }
            }
        } else {
            next = cursor[0];
            top = guess_g_MenuPanelScrollTops[guess_g_MenuPanel];
            delta = (s8)next - (s8)top;
            if (delta > 0) {
                guess_g_MenuPanelScrollTops[guess_g_MenuPanel] = next;
            } else if (delta < 0) {
                guess_g_MenuPanelScrollTops[guess_g_MenuPanel] = next;
            }
        }
        if (guess_g_MenuPanel == 1) {
            guess_g_MenuCategory = guess_GetMenuPanelCursorIndex(1) + 1;
            if ((guess_g_MenuPadPressed & 0x5000) != 0) {
                D_8011514C = 0;
            }
        }
        D_8011515C = engData_8017FBC0[guess_g_MenuCategory];
        if (moved != 0) {
            func_80141C0C(1);
        }
    }
    return 0;
}
