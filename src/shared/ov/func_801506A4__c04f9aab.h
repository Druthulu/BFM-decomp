/* func_801506A4 — shared body (overlay slot 0x80128158, h_exact c04f9aab). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801506A4(s32 arg0, Unkstruct_801202A0 *arg1) { extern u16 ag_PlayerHp_u __asm__("g_PlayerHp");
    extern void func_80150820(int, unsigned short);

    int mode;

    mode = arg1->unk0;
    arg1->unk5C.h.unk5C |= 1;
    switch (mode) {
    case 0x31:
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x452);
        ((void(*)(int, unsigned))func_8014ADA8)(((int)arg0), engData_80180868[arg1->unk70]);
        ((void(*)(int, int, unsigned))guess_SpawnSmallObjectType1DAbove)(((int)arg0), 3, engData_80180868[arg1->unk70]);
        break;
    case 0x32:
        if ((ag_PlayerHp_u) != 0) {
            ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x452);
            ((void(*)(int, unsigned, int))func_8014BB24)(((int)arg0), engData_80180870[arg1->unk70], 1);
            ((void(*)(int, int, unsigned))guess_SpawnSmallObjectType1DAbove)(((int)arg0), 2, engData_80180870[arg1->unk70]);
        }
        break;
    case 0x33:
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x452);
        func_80150820(((int)arg0), engData_80180878[arg1->unk70]);
        break;
    case 0xC5:
    case 0x27B:
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x452);
        func_8015086C(((int)arg0));
        break;
    }
}
