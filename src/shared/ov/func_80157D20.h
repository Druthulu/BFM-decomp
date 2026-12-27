/* func_80157D20: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80157D20(void *param_1, s32 param_2)
{

    ((void (*)(void))func_80156648)();
    ((void (*)(void *, s32))guess_SetState)(param_1, engData_80180F44[param_2]);
    ((void (*)(void *))func_80157D74)(param_1);
}
