// FILE b/part2/src/ov_SC05_017/ov_SC05_017_jr_80186270.c
void func_80186B24(void) {
    s16 i;
    s16 n;
    s16 j;
    s16 mask;
    s16 price;
    u16 bcd;
    s16 rate;
    s32 count;
    s32 idx;
    s32 k;
    s32 var;
    u8 *list;
    u8 *src;
    u8 *dst;
    char *title;
    char *left = D_801EB724;
    char *right = D_801EB744;

    if (D_80115126 == 4) {
        title = D_801EB764;
    } else {
        title = D_801EB544;
        if (D_80115126 == 5) {
            title = D_801EB788;
        }
    }
    for (i = 0; i < 16; i++) {
        strcpy(&D_801ECE94[i * 36], left);
        strcpy(&D_801ED0D4[i * 36], right);
        strcpy(&D_801ED314[i * 36], title);
    }

    switch (D_80115126) {
    case 0:
        i = (u8)guess_TestGameFlag(251) ? 1 : (u32)guess_GetStoryProgress() >= 600;
        if ((u8)guess_TestGameFlag(155)) {
            i |= 2;
        }
        if ((u8)guess_GetGameVarByte(91) >= 3) {
            i |= 4;
        }
        count = D_801B9288[i];
        D_8011515A = count | 0x100;
        list = *(u8 **)(D_801B9268 + i * 4);
        D_801ED554 = list;
        break;
    case 1:
        count = 7;
        if ((u32)guess_GetStoryProgress() < 600) {
            count = 5;
        }
        list = D_801B9290;
        D_8011515A = count | 0x100;
        D_801ED554 = list;
        break;
    case 5:
        list = D_801B9298;
        D_801ED554 = list;
        count = 7;
        break;
    default:
        count = 0;
        break;
    }

    for (i = 0; i < count; i++) {
        k = list[i];
        src = *(u8 **)&D_8010EDE8[k * 12];
        dst = (u8 *)&D_801ECE94[i * 36];
        while (*src != 0) {
            *dst++ = *src++;
            *dst++ = *src++;
        }
        rate = D_801ED5EC;
        if (rate != 0) {
            if (D_80115126 == 0) {
                price = *(s16 *)&D_8010EDE8[k * 12 + 4] * (100 - rate) / 100;
            } else {
                price = *(u16 *)&D_8010EDEC[k * 12] - rate;
            }
        } else {
            price = *(u16 *)(D_8010F468 + k * 12 - 1660);
        }
        bcd = guess_IntToBcd(price, 0);
        j = 0xF000;
        for (n = 3; n >= 0; n--) {
            if (bcd & j) {
                break;
            }
            j >>= 4;
        }
        dst = (u8 *)&D_801ECEAF[i * 36];
        for (j = 0; j < n + 1; j++, bcd >>= 4) {
            *dst-- = (bcd & 0xF) + 79;
            *dst-- = 130;
        }
        dst[0] = 70;
        dst[-1] = 129;
    }

    var = D_801ED610[D_8011514A];
    list = *(u8 **)((u8 *)D_801E9B7C + var * 4);
    count = D_801E9B74[var];
    D_801ED55C = list;
    D_8011515E = count | 0x100;
    if (D_80115126 == 0 && func_800D0F8C(10)) {
        strcpy(D_801ECF14, D_801B8EC8);
    }

    if (D_80115126 == 3) {
        for (i = 0; i < count; i++) {
            k = list[i];

            src = *(u8 **)&D_8010F468[k * 8];
            dst = (u8 *)&D_801ED0D4[i * 36];
            while (*src != 0) {
                *dst++ = *src++;
                *dst++ = *src++;
            }
            n = k;
            idx = n;
            n = (u8)guess_GetGameVarByte(idx + 98);
            if (n & 0x80) {
                if (!(n & 0x40)) {
                    bcd = guess_IntToBcd(D_800A6586[idx], 0);
                    j = 0xF000;
                    for (n = 3; n >= 0; n--) {
                        if (bcd & j) {
                            break;
                        }
                        j >>= 4;
                    }
                    dst = (u8 *)&D_801ED0EF[i * 36];
                    for (j = 0; j < n + 1; j++, bcd >>= 4) {
                        *dst-- = (bcd & 0xF) + 79;
                        *dst-- = 130;
                    }
                    dst[0] = 70;
                    dst[-1] = 129;
                } else {
                    strcpy(&D_801ED0EA[i * 36], D_801B8EC8 + 2);
                }
            } else {
                strcpy(&D_801ED0D4[i * 36], D_801B8ECC[0]);
            }
        }
        if (guess_g_MenuPanel != 1 && guess_g_MenuPanel != 2) {
            for (i = 0, n = 0; i < 64; i++) {
                if (guess_GetGameVarByte(i + 99) & 0x40) {
                    D_801ED618[n++] = i;
                }
            }
            D_8011515C = n | 0x100;
            if (D_8011514C >= n) {
                if (n != 0) {
                    D_8011514C = n - 1;
                } else {
                    D_8011514C = 0;
                }
            }
        }
    }

    if (D_80115126 == 4) {
        for (i = 0; i < 6; i++) {
            src = D_801B8ED0[i];
            dst = (u8 *)&D_801ED318[i * 36];
            dst[0] = src[0];
            dst[1] = src[1];
            dst = (u8 *)&D_801ED318[i * 36 + 4];
            if (D_801ED5D4[i] != 0) {
                src = (u8 *)D_801B8E40[((s32 *)D_801ED5D4[i])[2]];
                while (*src != 0) {
                    *dst++ = *src++;
                    *dst++ = *src++;
                }
            } else {
                strcpy(&D_801ED318[i * 36 + 22], (char *)D_801B8ED0[i + 6]);
            }
        }
    }

    if (D_80115126 == 5) {
        for (i = 0; i < 6; i++) {
            dst = (u8 *)&D_801ED314[i * 36];
            if (i == 0) {
                src = (u8 *)D_801B8F00;
            } else {
                src = (u8 *)D_801B8ECC[i];
                dst += 8;
            }
            while (*src != 0) {
                *dst++ = *src++;
                *dst++ = *src++;
            }
            if (D_801ED5D4[i] != 0) {
                strcpy(&D_801ED320[i * 36], D_801B8E40[((s32 *)D_801ED5D4[i])[2]]);
            }
        }
    }
}