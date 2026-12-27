/* func_8015FF20 — shared body (overlay slot 0x80128158, h_exact 387c90f3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015FF20(Unkstruct_80126B58 *param_1) {
    s32 v2;
    u8 cur;

    if ((guess_g_CurrentEvent & 0x80FFFFFF) != 0) {
        ((void (*)(void))func_8016007C)();
        engData_801812A4[param_1->unk0](param_1);
        ((void (*)(void *, s16))guess_SetState)(param_1, 0);
        func_80159B70(param_1);
        return;
    }

    v2 = param_1->unk184.s;
    if (v2 < 0) {
        func_80150820((s32)param_1, func_801656E8((s32)param_1, v2 & 0xFF) & 0xFF);
    } else {
        if (param_1->unk1A0 != param_1->unk196) {
            param_1->unk1A0 = (u8)v2;
            param_1->unk197 = 0;
            param_1->unkBE = 0;
            param_1->unkBF = 0;
            func_8014BFF4((s32)param_1, 1);
        }

        cur = param_1->unk1A0;
        D_80078EC1 = cur;
        D_80078EC2 = cur;
        func_80165670((s32)param_1, cur);
        ((void (*)(void *))func_80165840)(param_1);
        ((void (*)(void *))func_801658DC)(param_1);
        guess_SetTexAnim((s32)param_1, 0x11);
        D_801270C0 = 1;
    }

    ((void (*)(void *))func_8016004C)(param_1);
}
