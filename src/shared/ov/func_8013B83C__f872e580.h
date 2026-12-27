/* func_8013B83C — shared body (overlay slot 0x80128158, h_exact f872e580). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013B83C(Unkstruct_8017FA5C_2 *a0, s32 a1, s32 a2) {
                       /* sizeof 0x1C */
    extern E_3B7AC_8013B7AC D_801DAA08_e[] __asm__("engData_801A57C0");
    s32 i;

    engData_801A5878 = 0;
    engData_801A5864 = 0;
    engData_801A5860 = 0;
    engData_801A585C = 0;
    GsInitCoordinate2(0, &engData_801A5888);
    if (a0 == 0) {
        return;
    }
    engData_801A58D8 = a2 + 500;
    engData_801A58DC = a2;
    for (i = 0; i < 4; i++) {
        D_801DAA08_e[i].f0 = 0;
        D_801DAA08_e[i].unk4 = D_801DAA08_e[i].unk6 = D_801DAA08_e[i].unk8 = 0x6000;
        D_801DAA08_e[i].unkC = 0x100;
        D_801DAA08_e[i].unk18 = 0;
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
