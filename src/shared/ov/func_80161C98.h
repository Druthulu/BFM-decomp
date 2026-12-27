/* func_80161C98: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80161C98(int param_1, u32 param_2)
{

    if (param_2 < 8) {
        guess_PlaySoundUnlessSkipped(engData_801816E0[param_2]);
    }
    return;
}
