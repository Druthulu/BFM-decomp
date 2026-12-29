/* func_8015EE7C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015EE7C(Unkstruct_80126B58 *param_1)
{

    ((int (*)(void))guess_ClearStoodOnActor)();
    guess_ClearTiltVectors(param_1);
    ((int (*)(void *, void *))guess_SetAnimScript)(param_1, &D_800D4C48);
    guess_SetMoveVector(param_1, &engData_80181288);
    guess_SetVertSpeed(param_1, 0xFFF40000);
    guess_NextStep(param_1);
}
