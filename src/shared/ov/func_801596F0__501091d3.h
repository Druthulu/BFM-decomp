/* func_801596F0 — shared body (overlay slot 0x80128158, h_exact 501091d3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 aD801270C0_s __asm__("D_801270C0"); extern BgLayer_800B9AAC aBgLayers[2] __asm__("guess_g_BackgroundLayerPriority");
s32 func_801596F0(Dst *param_1) {
    u8 *base = &(*(u8 *)&guess_g_RenderWork);
    s32 v;
    u32 *p;
    u32 *q;

    v = param_1->unk28 - 1;
    param_1->unk28 = v;
    if (v == -1) {
        func_80174B6C();
        aBgLayers[0].prio = 0x7fff;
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

        aD801270C0_s = 3;
        ((void (*)(s32))func_80129248)(0);
        func_8013C938();
        func_8013CB20();
        func_8013C98C();
        func_8002850C(0x800, 0x800, 0x800);
        guess_SetFlatLightOrDefault(0, &(*(u8 *)&D_80180ED0));
        guess_SetFlatLightOrDefault(1, &(*(u8 *)&D_80180ED0) + 0x10);
        guess_SetFlatLightOrDefault(2, &(*(u8 *)&D_80180ED0) + 0x20);
        param_1->unk28 = 0xff;
        param_1->unk15 = param_1->unk15 + 1;
    }
    return 0;
}
