/* func_8012956C — shared body (overlay slot 0x80128158, h_exact 3fa9093d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012956C(void) {

    extern s16 D_80114EE0;
    extern u8 guess_g_BackgroundLayers; // Names ledger: config/names.tsv guess_g_BackgroundLayers
    extern u8 D_8018E67D[];
    extern u8 D_8018E67E[];
    extern u8 D_8018E680[];
    extern u8 D_8018E681[];
    extern u8 D_8018E682[];
    extern u8 D_8018FA98;
    extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    s32 *sp10;
    u8 *afbase;
    Blk16_956C *sp0;
    Ent_956C *base;
    s32 i;

    sp10 = (s32 *)0x1F800010;
    sp0 = (Blk16_956C *)0x1F800000;
    afbase = (u8 *)&guess_g_RenderWork;
    if (D_80114EE0 == 0) {
        return;
    }
    base = (Ent_956C *)&guess_g_BackgroundLayers;
    i = 0;
    do {
        s32 idx = i * 8 + 4;
        switch (base->f34) {
        case 0x7FFF:
            break;
        case 0x7FFD:
            if (i == 0) {
                func_801299C8(D_8018FA98, 1, base);
            }
            func_80015B6C(-0xA0, -0x74, 0x140, 0x8C,
                          D_8018E680[0], D_8018E680[1], D_8018E680[2],
                          D_8018E680[4], D_8018E680[5], D_8018E680[6]);
            func_80015B6C(-0xA0, 0x18, 0x140, 0x3C,
                          D_8018E680[4], D_8018E680[5], D_8018E680[6],
                          D_8018E680[8], D_8018E680[9], D_8018E680[0xA]);
            func_80015B6C(-0xA0, 0x54, 0x140, 0x28,
                          D_8018E680[8], D_8018E680[9], D_8018E680[0xA],
                          D_8018E680[0xC], D_8018E680[0xD], D_8018E680[0xE]);
            break;
        case 0x7FFE:
            func_801299C8(D_8018FA98, (s16)(i * 2), base);
            func_80015B6C(-0xA0, *(s16 *)&base->f3A.u, 0x140, base->f3E,
                          ((u8 *)&D_8018E67C)[idx], D_8018E67D[idx], D_8018E67E[idx],
                          D_8018E680[idx], D_8018E681[idx], D_8018E682[idx]);
            break;
        default:
            base->f1C = base->f40 + base->f38;
            base->f1E = base->f42 + base->f3A.u;
            func_801299C8(D_8018FA98, (s16)(i + 3), base);
            *sp0 = base->map;
            {
                s32 *dst = sp10;
                s32 *src = (s32 *)((u8 *)base + 0x10);
                s32 *end = (s32 *)((u8 *)base + 0x30);
                do {
                    *(Blk16_956C *)dst = *(Blk16_956C *)src;
                    src += 4;
                    dst += 4;
                } while (src != end);
                *dst = *src;
                sp10[5] = (s32)sp0;
                if (base->f36 == 0) {
                    GsSortFastBg(sp10, &guess_g_OrderingTables[(*(u16 *)(afbase + 0xA3D2)) * 0x14], base->f34, dst);
                } else {
                    GsSortBg(sp10, &guess_g_OrderingTables[(*(u16 *)(afbase + 0xA3D2)) * 0x14], base->f34, dst);
                }
            }
            break;
        }
        base += 1;
        i += 1;
    } while (i < 2);
}
