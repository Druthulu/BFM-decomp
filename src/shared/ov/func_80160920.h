/* func_80160920: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80160920(Unkstruct_80126B58 *param_1)
{
    if ((guess_GetPadHeld(param_1) & 8) == 0) {
        engData_801812A4[param_1->unk0](param_1);
        func_80160A74(param_1);
    } else {
        if (func_80161208(param_1) == 0 && param_1->unkB8.u == 0x8000) {
            guess_SetAnim(param_1, 0x25);
            guess_NextStep(param_1);
        }
    }
}
