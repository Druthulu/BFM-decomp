/* func_80140958: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
Sp_80175DA8 *func_80140958(Sp_80175DA8 *packet, s16 first, s16 end) {
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern s16 D_8011514E;
    Prim4 *pos;
    s16 line;
    s32 three;
    u16 *menu;
    u16 *panel;
    u16 *frame;
    u16 *top;
    u16 *buffer;
    u32 m24;
    u32 mhi;

    if (first < end) {
        three = 3;
        menu = &guess_g_OpenMenuId;
        panel = menu + 5;
        frame = menu + 3;
        top = &engData_8017FAAA;
        for (; first < end; first++) {
            if (menu[0] == 0 && menu[1] != three && menu[1] < 6) {
                if (first == menu[5]) {
                    packet = func_80140D68(packet, &engData_8017FA28[first], first, engData_8017FF88[menu[3] & 7], 0);
                }
            } else {
                pos = engData_8017FB6C[first];
                if (pos != 0 && first == panel[0] && first != 6) {
                    if (first == 2 && *(s16 *)(panel + 7) != 0) {
                        pos = engData_8017FA78;
                    }
                    if (first != three) {
                        line = RET_AS(s32, guess_GetMenuPanelCursorIndex, (s16))(first) * 2;
                    } else {
                        line = ((u8)D_8011514E - D_80115143) * 2;
                    }
                    packet = func_80140D68(packet, pos, first, engData_8017FF98[frame[0] & 7], line);
                    if (first == 2 && *(s16 *)(frame + 9) == 1 && *(s16 *)(frame + 12) != 0) {
                        packet = func_80140D68(packet, pos, 2, 8, (frame[12] & 0xF) * 2);
                    }
                }
            }
            if (first == three) {
                s32 m = panel[0];

                if (m == first && (panel[-2] & 8) != 0) {
                    s16 j;
                    s32 k;
                    s32 offset;
                    u8 *q = (u8 *)(packet + 1);
                    register s16 size __asm__("$2");  // !FAKE: pin $2 size — a hard reg is may_not_optimize (loop.c:596), so scan_loop (loop.c:649) cannot hoist the in-loop li 8 (P36 S103 c48 minimum-lever) wall:greg-copy-pref

                    j = 0;
                    k = m;
                    offset = m * 4;
                    buffer = (u16 *)&guess_g_DoubleBufferIndex;
                    m24 = 0xFFFFFF;
                    mhi = 0xFF000000;
                    for (; j < 2; j++) {
                        if (j == 0) {
                            if (guess_g_MenuPanelScrollTops[k] == 0) {
                                continue;
                            }
                            q[-7] = 0x30;
                            *(s16 *)(q - 10) = *top - 4;
                        } else {
                            s32 pair = k * 2;

                            if ((s8)guess_g_MenuPanelSizes[pair] - (s8)guess_g_MenuPanelScrollTops[k] < 2) {
                                continue;
                            }
                            q[-7] = 0x38;
                            *(s16 *)(q - 10) = *top + 3;
                        }
                        packet->tag = 0x4000000;
                        q[-8] = 0x78;
                        *(u32 *)(q - 16) = 0x64808080;
                        *(s16 *)(q - 6) = 0x4056;
                        *(s16 *)(q - 12) = (engData_8017FAA8 + (u16)*(s16 *)((u8 *)D_8011516A + offset)) + 0x4A;
                        size = 8;
                        *(s16 *)(q - 2) = size;
                        *(s16 *)(q - 4) = size;
                        packet->tag = (packet->tag & mhi) | (guess_g_FrontOrderingTables[*buffer].unk4.v1.unk0[2] & m24);
                        {
                            u32 *op;
                            u32 w;

                            op = guess_g_FrontOrderingTables[*buffer].unk4.v1.unk0;
                            w = op[2];
                            w &= mhi;
                            w |= (u32)packet & m24;
                            op[2] = w;
                        }
                        q += 0x14;
                        packet++;
                        __asm__ __volatile__("" :: "r"(j));  // !FAKE: keepalive j — +3 depth-3 refs so allocno_compare (global.c:587-609) ranks j 14/76 over k 13/75 and j takes $a2 (P36 S103 c48 minimum-lever) wall:greg-copy-pref
                    }
                }
            }
        }
    }
    return packet;
}
