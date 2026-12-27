/* func_8015FCC8 — shared body (overlay slot 0x80128158, h_exact a0e69ecd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015FCC8(Unkstruct_80126B58 *param_1) {
    if ((guess_g_CurrentEvent & 0x80FFFFFF) != 0) {
        ((void (*)(void))func_8016007C)();
        engData_801812A4[param_1->unk0](param_1);
        ((void (*)(void *, s32))guess_SetState)(param_1, 0);
        func_80159B70(param_1);
    } else {
        param_1->unk197 = 0;
        param_1->unkBE = 0;
        param_1->unkBF = 0;
        param_1->unk1A0 = (u8)param_1->unk184.s;
        ((s32 (*)(void *, s32))func_8014BFF4)(param_1, 1);
        guess_NextStep(param_1);
    }
}
