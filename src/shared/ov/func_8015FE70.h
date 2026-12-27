/* func_8015FE70: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015FE70(Unkstruct_80126B58 *param_1)
{
    if ((param_1->unkB8.u & 0x8000) != 0) {
        if (param_1->unkBA == 0) {
            engData_801812A4[param_1->unk0](param_1);
            guess_SetState(param_1, 0);
            func_80159B70(param_1);
            return;
        }
        param_1->unkB8.u = param_1->unkBA;
    }
    if ((param_1->unkB8.u & 0x4000) != 0) {
        guess_SetTexAnim(param_1, 0x11);
    }
    func_80161208(param_1);
}
