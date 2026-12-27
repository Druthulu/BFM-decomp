/* func_801596F0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_801596F0(Dst *param_1) {
    extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
    extern u16 D_801270C0;
    extern u32 guess_g_PlayerModelObject[]; // Names ledger: config/names.tsv guess_g_PlayerModelObject
    u8 *base = &guess_g_RenderWork->unk0;
    s32 v;
    u32 *p;
    u32 *q;

    v = param_1->unk28 - 1;
    param_1->unk28 = v;
    if (v == -1) {
        func_80174B6C();
        guess_g_BackgroundLayerPriority[0] = 0x7fff;
        D_800B9B00 = 0x7fff;

        for (p = (u32 *)(base + 0x65A8); p < (u32 *)(base + 0x9DA8); p += 0xe) {
            p[1] |= 0x80000000;
        }

        if ((u32 *)(base + 0x2A8) < (u32 *)(base + 0x65A8)) {
            u32 orc = 0x80000000;
            u32 *ab = guess_g_PlayerModelObject;
            q = (u32 *)(base + 0x2AC);
            do {
                if (q < ab + 1 || q >= ab + 0x22) {
                    *q |= orc;
                }
                q += 0x21;
            } while (q < (u32 *)(base + 0x65AC));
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
