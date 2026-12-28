/* func_80140958: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* draws the menu panels first..end-1, and on the fourth panel its scroll arrows */
Sp_80175DA8 *func_80140958(Sp_80175DA8 *packet, s16 first, s16 end)
{
    extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern s16 D_8011514E;
    Prim4 *prims;
    s16 line;
    s16 n; /* the panel's palette, then the number of the arrow */
    u16 panel;

    for (; first < end; first++) {
        if (guess_g_OpenMenuId.unk0 == 0 && guess_g_OpenMenuId.unk2 != 3 && guess_g_OpenMenuId.unk2 < 6) {
            if (first == guess_g_OpenMenuId.unkA) {
                n = engData_8017FF88[guess_g_OpenMenuId.unk6 & 7];
                packet = func_80140D68(packet, &engData_8017FA28[first], first, n, 0);
            }
        } else {
            prims = engData_8017FB6C[first];
            if (prims != NULL && first == guess_g_OpenMenuId.unkA && first != 6) {
                if (first == 2 && guess_g_OpenMenuId.unk18 != 0) {
                    prims = engData_8017FA78;
                }
                if (first != 3) {
                    line = RET_AS(s32, guess_GetMenuPanelCursorIndex, (s16))(first) * 2;
                } else {
                    line = ((u8)D_8011514E - D_80115143) * 2;
                }
                n = engData_8017FF98[guess_g_OpenMenuId.unk6 & 7];
                packet = func_80140D68(packet, prims, first, n, line);
                if (first == 2 && guess_g_OpenMenuId.unk18 == 1 && guess_g_OpenMenuId.unk1E != 0) {
                    packet = func_80140D68(packet, prims, 2, 8, (guess_g_OpenMenuId.unk1E & 0xF) * 2);
                }
            }
        }

        if (first == 3 && (panel = guess_g_OpenMenuId.unkA) == first && (guess_g_OpenMenuId.unk6 & 8)) {
            for (n = 0; n < 2; n++) {
                if (n == 0) {
                    if (guess_g_MenuPanelScrollTops[panel] == 0) {
                        continue;
                    }
                    packet->uv.t.v0 = 48;
                    packet->xy.p.y = engData_8017FAAA[0] - 4;
                } else {
                    s32 size = panel * 2;

                    if ((s8)guess_g_MenuPanelSizes[size] - (s8)guess_g_MenuPanelScrollTops[panel] < 2) {
                        continue;
                    }
                    packet->uv.t.v0 = 56;
                    packet->xy.p.y = engData_8017FAAA[0] + 3;
                }
                packet->tag = 0x04000000;
                packet->uv.t.u0 = 120;
                packet->code.w = 0x64808080;
                packet->uv.t.clut = 0x4056;
                packet->xy.p.x = engData_8017FAA8[0] + D_8011516A[first].vx + 74;
                packet->wh.s.w = packet->wh.s.h = 8;
                addPrim(&guess_g_FrontOrderingTables[*(volatile u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org[2], packet);
                packet++;
            }
        }
    }
    return packet;
}
