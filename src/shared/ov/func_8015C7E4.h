/* func_8015C7E4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015C7E4(Unkstruct_80126B58 *param_1)
{
    if (func_80161B18(param_1) != 0) {
        return;
    }
    if (func_80161B84(param_1) != 0) {
        return;
    }
    if (guess_IsConfirmPressed(param_1) != 0) {
        engData_801812A4[param_1->unk0](param_1);
        guess_EnterJumpState(param_1);
        return;
    }
    if ((guess_GetPadHeld(param_1) & 0x80) == 0 && guess_IsDirectionHeld(param_1) == 0) {
        engData_801812A4[param_1->unk0](param_1);
        guess_SetState(param_1, 0);
        func_80159B70(param_1);
        return;
    }
    if (func_80161240(param_1) != 0) {
        return;
    }
    if (guess_TickWaitTimer_2(param_1) != 0) {
        func_80148AAC(param_1);
        guess_SetMoveVector(param_1, engData_80181248);
        guess_SetWaitTimer_2(param_1, 0x14);
        guess_NextStep(param_1);
    }
    if (param_1->unkB8.u & 0x2000) {
        func_80161C24(param_1, param_1->unk16E);
        guess_SpawnSmallObjectType2(param_1, 2);
    }
}
