/* func_80173220 — shared body (overlay slot 0x80128158, h_exact c174c056). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80173220(Unkstruct_80126B58 *arg0)
{
    if (arg0->unkB8.u & 0x4000) {
        guess_PlaySoundUnlessSkipped(0x516);
        guess_StartPadVibration(&engData_80182180);
    }
    if (arg0->unkB8.u & 0x8000) {
        func_80171A1C(arg0);
        func_80174650(arg0);
    }
}
