/* func_8015CA28: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015CA28(Unkstruct_80126B58 *param_1) {
    func_80149FB0(param_1);
    if (func_80161B18(param_1) != 0) return;
    if (func_80161B84(param_1) != 0) return;
    if (guess_IsConfirmPressed(param_1) != 0) {
        engData_801812A4[param_1->unk0](param_1);
        guess_EnterJumpState(param_1);
        return;
    }
    if ((guess_GetPadHeld(param_1) & 0x80) != 0 || guess_IsDirectionHeld(param_1) != 0) {
        if ((func_80148AAC(param_1) & 0xff) != 0) {
            guess_AddMoveVectorThenSetVelocity(param_1, 0, 0, 0);
            guess_ApplyVelocity(param_1);
        }
        if (func_8014D738(param_1) != 0) {
            guess_SetMoveVector(param_1, engData_80181248);
            guess_SetWaitTimer_2(param_1, 0x14);
            guess_SetStep(param_1, 2);
        }
        if (param_1->unk170 != 0)
            goto do161240;
    }
    engData_801812A4[param_1->unk0](param_1);
    guess_SetState(param_1, 0);
    func_80159B70(param_1);
    return;
do161240:
    func_80161240(param_1);
}
