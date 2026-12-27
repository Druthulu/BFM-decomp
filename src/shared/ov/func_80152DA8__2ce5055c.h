/* func_80152DA8 — shared body (overlay slot 0x80128158, h_exact 2ce5055c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80152DA8(Unkstruct_80126B58 *arg0)
{
    guess_StartPadVibration(&D_80062C14);
    func_80151204(arg0, arg0->unkF2.s);
    func_80149020(arg0);
    guess_SetAnimScript(arg0, &D_800D5880);
    guess_PlaySoundUnlessSkipped(0x451);
    arg0->unkDE.s = 0x10;
    arg0->unkDF = 8;
    guess_SetMoveVector(arg0, &engData_801809B4);
    guess_SetVertSpeed(arg0, 0xFFE40000);
    guess_ClearStoodOnActor(arg0);
    guess_ClearTiltVectors(arg0);
    guess_NextStep(arg0);
}
