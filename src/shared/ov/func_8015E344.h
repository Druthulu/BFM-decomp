/* func_8015E344: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015E344(Unkstruct_80126B58 *param_1)
{
    func_8015E40C(param_1);
    if (func_80161B18(param_1) == 0 &&
        func_80161B84(param_1) == 0 &&
        func_80161208(param_1) == 0) {
        if ((param_1->unkB8.u & 0x4000) != 0) {
            func_8015E5B0(param_1);
            param_1->unk234.val = 1;
        }
        if ((param_1->unkB8.u & 0x8000) != 0) {
            engData_801812A4[param_1->unk0](param_1);
            guess_SetState(param_1, 0);
            func_80159BE4(param_1);
        }
    }
}
