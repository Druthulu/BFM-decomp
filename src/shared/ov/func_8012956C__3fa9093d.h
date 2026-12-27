/* func_8012956C — shared body (overlay slot 0x80128158, h_exact 3fa9093d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012956C(void) {

    extern u8 engData_801A5858;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    GsBG *sp10;
    Unkstruct_8012956C *afbase;
    GsMAP *sp0;
    Ent_956C *base;
    s32 i;

    sp10 = (GsBG *)0x1F800010;
    sp0 = (GsMAP *)0x1F800000;
    afbase = (Unkstruct_8012956C *)((u8 *)&guess_g_RenderWork);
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
                func_801299C8(engData_801A5858, 1, base);
            }
            func_80015B6C(-0xA0, -0x74, 0x140, 0x8C,
                          engData_801A43E0[0], engData_801A43E0[1], engData_801A43E0[2],
                          engData_801A43E0[4], engData_801A43E0[5], engData_801A43E0[6]);
            func_80015B6C(-0xA0, 0x18, 0x140, 0x3C,
                          engData_801A43E0[4], engData_801A43E0[5], engData_801A43E0[6],
                          engData_801A43E0[8], engData_801A43E0[9], engData_801A43E0[0xA]);
            func_80015B6C(-0xA0, 0x54, 0x140, 0x28,
                          engData_801A43E0[8], engData_801A43E0[9], engData_801A43E0[0xA],
                          engData_801A43E0[0xC], engData_801A43E0[0xD], engData_801A43E0[0xE]);
            break;
        case 0x7FFE:
            func_801299C8(engData_801A5858, (s16)(i * 2), base);
            func_80015B6C(-0xA0, base->f3A.s, 0x140, base->f3E,
                          engData_801A43E0[idx - 4], D_8018E67D[idx], D_8018E67E[idx],
                          engData_801A43E0[idx], D_8018E681[idx], D_8018E682[idx]);
            break;
        default:
            base->bg.scrollx = base->f40 + base->f38;
            base->bg.scrolly = base->f42 + base->f3A.u;
            func_801299C8(engData_801A5858, (s16)(i + 3), base);
            *sp0 = base->map;
            {
                *sp10 = base->bg;
                sp10->map = sp0;








                if (base->f36 == 0) {
                    GsSortFastBg(sp10, &guess_g_OrderingTables[(afbase->unkA3D2) * 0x14], base->f34);
                } else {
                    GsSortBg(sp10, &guess_g_OrderingTables[(afbase->unkA3D2) * 0x14], base->f34);
                }
            }
            break;
        }
        base += 1;
        i += 1;
    } while (i < 2);
}
