/* func_8015E698: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015E698(Unkstruct_80126B58 *param_1)
{
    if (func_80161208(param_1) == 0 && (param_1->unkB8.u & 0x8000) != 0) {
        engData_801812A4[param_1->unk0](param_1);
        guess_SetState(param_1, 0);
        func_80159BE4(param_1);
    }
}
