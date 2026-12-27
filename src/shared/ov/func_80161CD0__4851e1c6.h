/* func_80161CD0 — shared body (overlay slot 0x80128158, h_exact 4851e1c6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80161CD0(int param_1, unsigned int param_2)
{

    if (param_2 < 8) {
        if (func_800CF8B4() != 0) {
            guess_PlaySoundUnlessSkipped((&engData_801816F0)[param_2]);
        }
    }
}
