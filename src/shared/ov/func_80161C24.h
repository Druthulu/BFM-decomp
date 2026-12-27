/* func_80161C24: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80161C24(Unkstruct_80126B58 *param_1, int param_2)
{

    if ((unsigned int)param_2 < 8) {
        if (param_1->unkDA != 0) {
            guess_PlaySoundUnlessSkipped(engData_801816C0[(unsigned int)param_2 * 2]);
            param_1->unkDA = 0;
        } else {
            guess_PlaySoundUnlessSkipped(engData_801816C2[(unsigned int)param_2 * 2]);
            param_1->unkDA = 1;
        }
    }
}
