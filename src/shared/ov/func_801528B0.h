/* func_801528B0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801528B0(Unkstruct_80126B58 *arg0)
{
    guess_StartPadVibration(guess_g_RumblePatternFade);
    func_80151204(arg0, arg0->unkF2.s);
    func_80149020(arg0);
    guess_SetAnimScript(arg0, &D_800D5880);
    guess_PlaySoundUnlessSkipped(0x451);
    arg0->unkDE.s = 0x10;
    guess_SetMoveVector(arg0, engData_80180984);
    guess_SetVertSpeed(arg0, 0xFFF00000);
    guess_ClearStoodOnActor(arg0);
    guess_ClearTiltVectors(arg0);
    guess_NextStep(arg0);
}
