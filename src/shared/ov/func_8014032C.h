/* func_8014032C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_8014032C(s16 panel, s16 cursor) {
    extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern s32 guess_TestGameFlag(s32);
    char *text;
    s32 item;
    s32 state;

    text = (char *)guess_g_EmptyText;
    switch (panel) {
    case 0:
        if (guess_TestGameFlag(engData_8017FCA4[cursor]) & 0xFF) {
            text = engData_8017FCF8[cursor];
        }
        break;
    case 1:
        text = engData_8017FD28[cursor];
        break;
    case 2:
        switch (guess_g_MenuCategory) {
        case 0:
            if (engData_8017FFEC[cursor]() == 0) {
                cursor = 5;
            } else if (engData_8017FFDC[cursor]() != 0) {
                cursor = 4;
            }
            text = engData_8017FD38[cursor];
            break;
        case 1:
            goto item;
        case 2:
            if (guess_TestGameFlag(engData_801A4524[cursor]) & 0xFF) {
                if (cursor == 5 && (guess_TestGameFlag(0x1C) & 0xFF)) {
                    text = (char *)D_801117B4;
                } else {
                    text = engData_8017FD10[cursor];
                }
            }
            break;
        case 3:
            if (guess_TestGameFlag(engData_8017FCC8[cursor]) & 0xFF) {
                text = engData_8017FD50[cursor];
            }
            break;
        case 4:
            text = engData_8017FD68[cursor];
            break;
        }
        break;
    case 5:
    item:
        item = guess_GetGameVarByte(engData_8017FCBC[cursor]) & 0xFF;
        if (item != 0) {
            text = engData_8017FD7C[item];
        }
        break;
    case 3:
        if (cursor != 0) {
            state = guess_GetGameVarByte(engData_8017FCCF[cursor]) & 0xFF;
            if (state == 0) {
                text = (char *)D_80112B58;
            } else if (state == 1) {
                text = (char *)D_80112B90;
            } else {
                text = (char *)D_80112BA8;
            }
        } else {
            text = (char *)D_80112BC8;
        }
        break;
    case 6:
    case 7:
    default:
        text = NULL;
        break;
    }
    return (s32)text;
}
