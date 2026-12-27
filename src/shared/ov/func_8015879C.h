/* func_8015879C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015879C(Unkstruct_80126B58 *param_1) {
    engData_801A45B0 = 0;
    engData_801A45BC = 1;
    engData_801A45C0 = 0;
    param_1->unkA8.u = 0;
    guess_ClearHideRequest221(param_1);
    guess_ClearHideRequest220(param_1);
    guess_ClearHideRequest222(param_1);
    guess_SetState(param_1, 0x1a);
    guess_SetStep(param_1, 1);
    func_80158880(param_1);
}
