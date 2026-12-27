/* func_80153D7C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80153D7C(Unkstruct_80126B58 *param_1)
{
    guess_PlaySoundUnlessSkipped(0x451);
    guess_SetAnimScript(param_1, engData_80180A08);
    func_80149020(param_1);
    { u16 *q = &param_1->unk244.u; *q = param_1->unk4.i.hi.u; }
    param_1->unk246.u = param_1->unk8.i.hi.u;
    { u16 *q = &param_1->unk248.u; *q = param_1->unkC.i.hi.u; }
    if (currentLocationId == 0x3075) param_1->unkDE.u = 0x14;
    else param_1->unkDE.u = 10;
    param_1->unkDF = 0;
    guess_NextStep(param_1);
}
