/* func_801528B0 — shared body (overlay slot 0x80128158, h_exact b4d639af). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801528B0(Unkstruct_80126B58 *arg0)
{
    guess_StartPadVibration(&guess_g_RumblePatternFade);
    func_80151204(arg0, arg0->unkF2.s);
    func_80149020(arg0);
    guess_SetAnimScript(arg0, &D_800D5880);
    guess_PlaySoundUnlessSkipped(0x451);
    arg0->unkDE.s = 0x10;
    guess_SetMoveVector(arg0, &engData_80180984);
    guess_SetVertSpeed(arg0, 0xFFF00000);
    guess_ClearStoodOnActor(arg0);
    guess_ClearTiltVectors(arg0);
    guess_NextStep(arg0);
}
