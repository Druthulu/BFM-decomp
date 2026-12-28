/* func_80141C0C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80141C0C(s32 param_1)
{
    guess_RequestSound(engData_8017FF5C[(s16)param_1 * 2 + guess_g_OpenMenuId.unk0], 0);
}
