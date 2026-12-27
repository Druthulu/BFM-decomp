/* func_80153D7C — shared body (overlay slot 0x80128158, h_exact 04630c30). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80153D7C(Unkstruct_80126B58 *param_1)
{
    guess_PlaySoundUnlessSkipped(0x451);
    guess_SetAnimScript((s32 *)param_1, (s32)&engData_80180A08);
    func_80149020((s32 *)param_1);
    { u16 *q = &param_1->unk244.u; *q = param_1->unk4.i.hi.u; }
    param_1->unk246.u = param_1->unk8.i.hi.u;
    { u16 *q = &param_1->unk248.u; *q = param_1->unkC.i.hi.u; }
    if (currentLocationId == 0x3075) param_1->unkDE.u = 0x14;
    else param_1->unkDE.u = 10;
    param_1->unkDF = 0;
    guess_NextStep((void *)param_1);
}
