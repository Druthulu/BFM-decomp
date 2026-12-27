/* func_80150B28: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80150B28(Unkstruct_80126B58 *param_1) {
    u32 idx;
    u32 sub;

    if ((guess_g_CurrentEvent & 0x80FFFFFF) == 0) {
        idx = param_1->unk16C;
        if (idx != 0 && idx < 0x26) {
            sub = idx - 1;
            engData_80180884[sub]();
        }
    }
    param_1->unk16C = 0;
}
