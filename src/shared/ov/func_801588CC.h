/* func_801588CC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801588CC(Unkstruct_80126B58 *param_1) {
    short sVar1;

    engData_80180FA8[param_1->unk2.u]();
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
        sVar1 = ((s32 (*)(Unkstruct_80126B58 *))func_80159464)(param_1);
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
