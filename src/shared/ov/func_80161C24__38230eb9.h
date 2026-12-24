/* func_80161C24 — shared body (overlay slot 0x80128158, h_exact 38230eb9). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80161C24(Unkstruct_80126B58 *param_1, int param_2)
{

    extern unsigned short D_80181D30[];
    extern unsigned short D_80181D32[];

    if ((unsigned int)param_2 < 8) {
        if (param_1->unkDA != 0) {
            guess_PlaySoundUnlessSkipped(D_80181D30[(unsigned int)param_2 * 2]);
            param_1->unkDA = 0;
        } else {
            guess_PlaySoundUnlessSkipped(D_80181D32[(unsigned int)param_2 * 2]);
            param_1->unkDA = 1;
        }
    }
}
