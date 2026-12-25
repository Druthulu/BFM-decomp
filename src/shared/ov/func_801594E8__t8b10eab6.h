/* func_801594E8 — shared body (overlay slot 0x80128158, h_text 8b10eab6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801594E8(Unkstruct_80126B58 *param_1, s32 param_2)
{
    extern void func_80029274(void);
    extern void func_80029044(void);
    extern void func_8002906C(void);
    extern void func_80029094(void);
    extern void func_8002941C(void);
    extern void func_8002AB64(void);
    extern void func_800D1F90(void);
    extern s32 D_80128150;
    extern u8 D_800D3A44[];
    extern u8 D_800D39FC[];
    extern u8 D_800D3A20[];


    Unkstruct_80078E78 *p = &guess_g_PlayerRecord;

    func_80175454();
    switch (param_2) {
    case -1: {
        struct { u8 a, b, c; u8 pad[5]; u8 d, e; } t;
        s32 saved;
        t.a = ((s32(*)(s32))guess_TestGameFlag)(0xB);
        t.b = ((s32(*)(s32))guess_TestGameFlag)(0xC);
        t.c = ((s32(*)(s32))guess_TestGameFlag)(0xD);
        t.d = ((s32(*)(s32))guess_GetGameVarByte)(0x2C);
        t.e = ((s32(*)(s32))guess_GetGameVarByte)(0x2D);
        saved = p->unk4.v2.unk0;
        func_80029274();
        func_80029044();
        func_8002906C();
        func_80029094();
        func_8002941C();
        ((void(*)(s32, s32))guess_SetGameFlag)(0xB, t.a);
        ((void(*)(s32, s32))guess_SetGameFlag)(0xC, t.b);
        ((void(*)(s32, s32))guess_SetGameFlag)(0xD, t.c);
        func_800291A0(0x2C, t.d);
        func_800291A0(0x2D, t.e);
        p->unk4.v2.unk0 = saved;
        ((void (*)(Unkstruct_80126B58 *))func_8014BEC0)(param_1);
        func_8002AB64();
        func_80029514(2);
        ((void(*)(u8 *))func_800D185C)(D_800D3A44);
        func_800CF804();
        break;
    }
    case 1:
        p->hp_current.s = 0x96;
        p->bp_current.s = 0x96;
        p->gold.s = D_80128150;
        break;
    case 2:
    case 3:
    case 4:
        func_800D1F90();
        break;
    case 5:
        func_800D1F90();
        ((void(*)(u8 *))func_800D185C)(D_800D39FC);
        func_80029514(0x636);
        break;
    case 6:
        func_800D1F90();
        ((void(*)(u8 *))func_800D185C)(D_800D3A20);
        func_80029514(0x636);
        break;
    }
}
