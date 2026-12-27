/* func_80161D20: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80161D20(Unkstruct_80126B58 *param_1, u32 param_2)
{
    if (param_2 < 8) {
        guess_PlaySoundUnlessSkipped(engData_80181700[param_2]);
    }
}
