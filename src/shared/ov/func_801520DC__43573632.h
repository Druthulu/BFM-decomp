/* func_801520DC — shared body (overlay slot 0x80128158, h_exact 43573632). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801520DC(Unkstruct_80126B58 *arg0)
{
    guess_StartPadVibration(&guess_g_RumblePatternFade);
    func_80151204(arg0, arg0->unkF2.s);
    func_80149020(arg0);
    func_801472C8(arg0);
    arg0->unkDE.s = 0x10;
    guess_SetMoveVector(arg0, &engData_8018093C);
    guess_SetVertSpeed(arg0, 0x40000);
    guess_ClearStoodOnActor(arg0);
    guess_ClearTiltVectors(arg0);
    guess_SpawnSmallObject(0x10, arg0, arg0->unk4.i.hi.s, arg0->unk8.i.hi.s, (s32) arg0->unkC.i.hi.s, 0, 0);
    guess_PlaySoundUnlessSkipped(0x441);
    guess_NextStep(arg0);
}
