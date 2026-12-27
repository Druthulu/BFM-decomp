/* func_8013FFD8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_8013FFD8(s16 panel, s16 line, s32 *color) {
    extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern s32 guess_TestGameFlag(s32);
    extern s32 D_8010EDE8[];
    s32 text;
    s32 villager;

    *color = 0x808080;
    text = 0;
    switch (panel) {
    case 0:
        if (line < 6) {
            if ((guess_TestGameFlag(engData_8017FCA4[line]) & 0xFF) == 0) {
                return 1;
            }
            text = (s32)engData_8017FBF8[line];
        }
        break;
    case 1:
        if (line < 4) {
            text = (s32)engData_8017FC10[line];
        }
        break;
    case 2:
        switch (guess_g_MenuCategory) {
        case 0:
            if (line < 5) {
                text = (s32)engData_8017FBCC[line];
            }
            break;
        case 1:
            if (line < 12) {
                s32 item = guess_GetGameVarByte(engData_8017FCBC[line]) & 0xFF;

                if (item == 0) {
                    return 1;
                }
                text = D_8010EDE8[item * 3];
            }
            break;
        case 2:
            if (line < 6) {
                if ((guess_TestGameFlag(engData_801A4524[line]) & 0xFF) == 0) {
                    return 1;
                }
                text = (s32)engData_801A4520[line];
            }
            break;
        case 3:
            if (line < 6) {
                if ((guess_TestGameFlag(engData_8017FCC8[line]) & 0xFF) == 0) {
                    return 1;
                }
                text = (s32)engData_8017FBE0[line];
            }
            break;
        case 4:
            if (line < 5) {
                text = (s32)engData_8017FC60[line];
            }
            break;
        }
        break;
    case 3:
        if (line <= 0) {
            s16 first = line + D_80115143;

            if (first != 0) {
                if ((guess_GetGameVarByte(engData_8017FCCF[first]) & 0xFF) == 0) {
                    *color = 0x804040;
                }
                text = guess_g_VillagerNames[first];
            } else {
                text = (s32)engData_8017FC50;
            }
        }
        break;
    case 5:
        if (line < 3) {
            text = (s32)engData_8017FC54[line];
        }
        break;
    case 6:
        if (line < 40) {
            if ((guess_GetGameVarByte(engData_8017FCD0[line]) & 0xFF) == 0) {
                *color = 0x804040;
            }
            villager = line + 1;
            text = guess_g_VillagerNames[villager];
        }
        break;
    case 7:
        if (line < 5) {
            text = (s32)engData_8017FC60[line];
        }
        break;
    }
    return text;
}
