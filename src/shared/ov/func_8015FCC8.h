/* func_8015FCC8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015FCC8(Unkstruct_80126B58 *param_1) {
    if ((guess_g_CurrentEvent & 0x80FFFFFF) != 0) {
        func_8016007C(param_1);
        engData_801812A4[param_1->unk0](param_1);
        guess_SetState(param_1, 0);
        func_80159B70(param_1);
    } else {
        param_1->unk197 = 0;
        param_1->unkBE = 0;
        param_1->unkBF = 0;
        param_1->unk1A0 = param_1->unk184.s;
        func_8014BFF4(param_1, 1);
        guess_NextStep(param_1);
    }
}
