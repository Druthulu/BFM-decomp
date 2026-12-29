/* func_801596F0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_801596F0(Dst *param_1) {
    extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
    extern u16 D_801270C0;
    extern u32 guess_g_PlayerModelObject[]; // Names ledger: config/names.tsv guess_g_PlayerModelObject
    Unkstruct_8012956C *base = guess_g_RenderWork;
    s32 v;
    Unkstruct_800B5BD8 *p;
    u32 *q;

    v = param_1->unk28 - 1;
    param_1->unk28 = v;
    if (v == -1) {
        func_80174B6C();
        guess_g_BackgroundLayerPriority[0] = 0x7fff;
        D_800B9B00 = 0x7fff;

        for (p = base->unk65A8; p < base->unk65A8 + 0x100; p++) {
            p->head.unk4.u |= 0x80000000;
        }

        if (base->unk2A8 < base->unk2A8 + 0xC0) {
            u32 orc = 0x80000000;
            u32 *ab = guess_g_PlayerModelObject;
            q = &base->unk2A8[0].head.unk4.u;
            do {
                if (q < ab + 1 || q >= ab + 0x22) {
                    *q |= orc;
                }
                q += 0x21;
            } while (q < &base->unk65A8[0].head.unk4.u);
        }

        D_801270C0 = 3;
        func_80129248(0);
        func_8013C938();
        func_8013CB20();
        func_8013C98C();
        func_8002850C(0x800, 0x800, 0x800);
        guess_SetFlatLightOrDefault(0, &engData_80181014[0]);
        guess_SetFlatLightOrDefault(1, &engData_80181014[1]);
        guess_SetFlatLightOrDefault(2, &engData_80181014[2]);
        param_1->unk28 = 0xff;
        param_1->unk15 = param_1->unk15 + 1;
    }
    return 0;
}
