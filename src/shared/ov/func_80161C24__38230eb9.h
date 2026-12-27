/* func_80161C24 — shared body (overlay slot 0x80128158, h_exact 38230eb9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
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
