/* func_8012956C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8012956C(void) {
    extern GsOT guess_g_OrderingTables[];
    GsBG *bg;
    Unkstruct_8012956C *work;
    GsMAP *map;
    Ent_956C *base;
    s32 i;

    bg = (GsBG *)0x1F800010; /* scratchpad */
    map = (GsMAP *)0x1F800000;
    work = guess_g_RenderWork;
    if (D_80114EE0 == 0) {
        return;
    }
    base = (Ent_956C *)&guess_g_BackgroundLayers;
    for (i = 0; i < 2; i++) {
        switch (base->f34) {
        case 0x7FFF:
            break;
        case 0x7FFD:
            if (i == 0) {
                func_801299C8((u8)engData_801A5858, 1, base);
            }
            func_80015B6C(-0xA0, -0x74, 0x140, 0x8C,
                          engData_801A43E0[0].r, engData_801A43E0[0].g, engData_801A43E0[0].b,
                          engData_801A43E0[1].r, engData_801A43E0[1].g, engData_801A43E0[1].b);
            func_80015B6C(-0xA0, 0x18, 0x140, 0x3C,
                          engData_801A43E0[1].r, engData_801A43E0[1].g, engData_801A43E0[1].b,
                          engData_801A43E0[2].r, engData_801A43E0[2].g, engData_801A43E0[2].b);
            func_80015B6C(-0xA0, 0x54, 0x140, 0x28,
                          engData_801A43E0[2].r, engData_801A43E0[2].g, engData_801A43E0[2].b,
                          engData_801A43E0[3].r, engData_801A43E0[3].g, engData_801A43E0[3].b);
            break;
        case 0x7FFE:
            func_801299C8((u8)engData_801A5858, i * 2, base);
            func_80015B6C(-0xA0, base->f3A.s, 0x140, base->f3E,
                          engData_801A43E0[i * 2].r, engData_801A43E0[i * 2].g, engData_801A43E0[i * 2].b,
                          engData_801A43E0[i * 2 + 1].r, engData_801A43E0[i * 2 + 1].g, engData_801A43E0[i * 2 + 1].b);
            break;
        default:
            base->bg.scrollx = base->f40 + base->f38;
            base->bg.scrolly = base->f42 + base->f3A.u;
            func_801299C8((u8)engData_801A5858, i + 3, base);
            *map = base->map;
            *bg = base->bg;
            bg->map = map;
            if (base->f36 == 0) {
                GsSortFastBg(bg, &guess_g_OrderingTables[work->unkA3D2], base->f34);
            } else {
                GsSortBg(bg, &guess_g_OrderingTables[work->unkA3D2], base->f34);
            }
            break;
        }
        base++;
    }
}
