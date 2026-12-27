/* func_8013B83C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013B83C(Unkstruct_8017FA5C_2 *a0, Unkstruct_8017FA5C_2 *a1, Unkstruct_8017FA5C_2 *a2) {
    s32 i;

    engData_801A5878.unk0 = 0;
    engData_801A5864 = 0;
    engData_801A5860 = 0;
    engData_801A585C = 0;
    GsInitCoordinate2(0, &engData_801A5888);
    if (a0 == 0) {
        return;
    }
    engData_801A58D8 = (s32)a2 + 500;
    engData_801A58DC = a2;
    for (i = 0; i < 4; i++) {
        engData_801A57C0[i].f0 = 0;
        engData_801A57C0[i].unk4 = engData_801A57C0[i].unk6 = engData_801A57C0[i].unk8 = 0x6000;
        engData_801A57C0[i].unkC = 0x100;
        engData_801A57C0[i].unk18 = 0;
    }
    switch (a0->unk0) {
    case 0x42:
        if (D_800B9A0E == 0) {
            func_8013BD74(&engData_801A5878, a0);
        } else {
            func_8013BD74(&engData_801A5878, a1);
        }
        engData_801A58E0 = 0;
        break;
    case 0x43:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 1;
        break;
    case 0x44:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 2;
        break;
    case 0x45:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 3;
        break;
    case 0x46:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 4;
        break;
    case 0x47:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 5;
        break;
    case 0x48:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 6;
        break;
    case 0x49:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 9;
        break;
    case 0x4A:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 0xC;
        break;
    case 0x4B:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 0xD;
        break;
    case 0x4C:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 0xE;
        break;
    case 0x4D:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 0xF;
        break;
    case 0x4E:
        guess_InitPacketModel(&engData_801A5878, a0);
        engData_801A58E0 = 0x10;
        break;
    }
}
