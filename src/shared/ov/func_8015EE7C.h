/* func_8015EE7C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015EE7C(s32 param_1)
{

    ((int (*)(void))guess_ClearStoodOnActor)();
    ((int (*)(int))guess_ClearTiltVectors)(param_1);
    ((int (*)(int, void *))guess_SetAnimScript)(param_1, &D_800D4C48);
    ((int (*)(int, void *))guess_SetMoveVector)(param_1, &engData_80181288);
    ((int (*)(int, int))guess_SetVertSpeed)(param_1, 0xFFF40000);
    ((int (*)(int))guess_NextStep)(param_1);
}
