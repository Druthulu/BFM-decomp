/* func_80161CD0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80161CD0(Unkstruct_80126B58 *param_1, u32 param_2)
{
    if (param_2 < 8) {
        if (func_800CF8B4() != 0) {
            guess_PlaySoundUnlessSkipped(engData_801816F0[param_2]);
        }
    }
}
