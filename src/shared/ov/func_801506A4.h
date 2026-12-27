/* func_801506A4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801506A4(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1) {
    extern s16 g_PlayerHp;
    int mode;
    u16 hp;

    mode = arg1->unk0;
    arg1->unk5C.h.unk5C |= 1;
    switch (mode) {
    case 0x31:
        guess_PlaySoundUnlessSkipped(0x452);
        func_8014ADA8(arg0, engData_80180868[arg1->unk70]);
        guess_SpawnSmallObjectType1DAbove(arg0, 3, engData_80180868[arg1->unk70]);
        break;
    case 0x32:
        hp = g_PlayerHp;
        if (hp != 0) {
            guess_PlaySoundUnlessSkipped(0x452);
            func_8014BB24(arg0, engData_80180870[arg1->unk70], 1);
            guess_SpawnSmallObjectType1DAbove(arg0, 2, engData_80180870[arg1->unk70]);
        }
        break;
    case 0x33:
        guess_PlaySoundUnlessSkipped(0x452);
        func_80150820(arg0, engData_80180878[arg1->unk70]);
        break;
    case 0xC5:
    case 0x27B:
        guess_PlaySoundUnlessSkipped(0x452);
        func_8015086C(arg0);
        break;
    }
}
