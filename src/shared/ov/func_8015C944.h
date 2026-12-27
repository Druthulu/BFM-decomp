/* func_8015C944: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015C944(Unkstruct_80126B58 *param_1) {
    func_80149FB0(param_1);
    guess_AddMoveVectorThenSetVelocity(param_1, 0, 0, 0);
    guess_ApplyVelocity(param_1);
    func_8014D738(param_1);
    if (param_1->unk170 == 0) {
        engData_801812A4[param_1->unk0](param_1);
        guess_SetState(param_1, 0);
        func_80159B70(param_1);
    } else {
        if (func_80161240(param_1) == 0) {
            if (guess_TickWaitTimer_2(param_1) != 0) {
                guess_NextStep(param_1);
            }
            if ((param_1->unkB8.u & 0x2000) != 0) {
                func_80161C24(param_1, param_1->unk16E);
            }
        }
    }
}
