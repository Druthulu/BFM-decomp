/* func_8015FF20: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern u16 D_801270C0;
void func_8015FF20(Unkstruct_80126B58 *param_1) {
    s32 v2;
    u8 cur;

    if ((guess_g_CurrentEvent & 0x80FFFFFF) != 0) {
        func_8016007C(param_1);
        engData_801812A4[param_1->unk0](param_1);
        guess_SetState(param_1, 0);
        func_80159B70(param_1);
        return;
    }

    v2 = param_1->unk184.s;
    if (v2 < 0) {
        func_80150820(param_1, func_801656E8(param_1, v2 & 0xFF) & 0xFF);
    } else {
        if (param_1->unk1A0 != param_1->unk196) {
            param_1->unk1A0 = v2;
            param_1->unk197 = 0;
            param_1->unkBE = 0;
            param_1->unkBF = 0;
            func_8014BFF4(param_1, 1);
        }

        cur = param_1->unk1A0;
        D_80078EC1 = cur;
        D_80078EC2 = cur;
        func_80165670(param_1, cur);
        func_80165840(param_1);
        func_801658DC(param_1);
        guess_SetTexAnim(param_1, 0x11);
        D_801270C0 = 1;
    }

    func_8016004C(param_1);
}
