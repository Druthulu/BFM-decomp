/* func_8015FDCC — shared body (overlay slot 0x80128158, h_exact 77b42930). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015FDCC(s32 a0) {
    Unkstruct_80126B58 *s0 = a0;
    if (guess_GetTextWindowResult(s0->unk198) != 0) {
        guess_PlaySoundUnlessSkipped(0x19);
        guess_CloseTextWindow(s0->unk198);
        s0->unk198 = 0;
        if (func_80028DE0() == 0) {
            if ((func_80165700(s0, s0->unk1A0) & 0xFF) != 0) {
                guess_SpawnObject(0x24, s0, 0, 0, 0, 0, 0, 0);
                guess_PlaySoundUnlessSkipped(0x989);
            }
        }
        guess_NextStep((void *)s0);
    }
}
