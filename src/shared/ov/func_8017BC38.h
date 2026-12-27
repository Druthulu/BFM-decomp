/* func_8017BC38: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8017BC38(Unkstruct_801202A0 *param_1)
{
    s32 i;

    for (i = 0; i < 10; i++) {
        if (engData_801A56BC[i] != 0) {
            engData_801A56BC[i](param_1);
        }
    }
}
