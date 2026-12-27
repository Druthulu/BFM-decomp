/* func_801588CC — shared body (overlay slot 0x80128158, h_exact 7b0e7bcb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801588CC(int param_1) {

    short sVar1;

    engData_80180FA8[*(unsigned short *)(param_1 + 2)]();
    switch (engData_801A45B0) {
    case 0:
        break;
    case 1:
        func_800D0CA0(2);
        engData_801A45B8 = 0;
        engData_801A45B4 = 0x46;
        engData_801A45B0 += 1;
        break;
    case 2:
        if (engData_801A45B4 == 0) {
            if (SsGetMute() == 0) {
                engData_801A45B0 += 1;
            }
        } else {
            engData_801A45B4 -= 1;
        }
        break;
    case 3:
        if (func_8001AAA0(0x83) != 0) {
            engData_801A45B0 += 1;
        }
        break;
    case 4:
        engData_801A45BC = 0;
        sVar1 = ((int (*)(int))func_80159464)(param_1);
        if (sVar1 != 0) {
            engData_801A45B4 = 0xd2;
        } else {
            engData_801A45B4 = 1;
        }
        break;
    case 5:
        engData_801A45B4 -= 1;
        if (engData_801A45B4 == -1 || engData_801A45C0 != 0) {
            engData_801A45B4 = 0;
            engData_801A45B0 += 1;
        }
        break;
    case 6:
        func_800D0CA0(1);
        engData_801A45B4 = 0x28;
        engData_801A45B0 += 1;
        break;
    case 7:
        if (engData_801A45B4 == 0) {
            if (SsGetMute() == 0) {
                engData_801A45B0 += 1;
            }
        } else {
            engData_801A45B4 -= 1;
        }
        break;
    case 8:
        engData_801A45B8 = 1;
        break;
    }
}
