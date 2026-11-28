/* func_80160B00 — shared body (overlay slot 0x80128158, h_exact 409d0e5e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_80160B34();
void func_80160B00(s32 *arg0) {
    guess_SetState(arg0, 0x1D);
    func_80160B34((s32)arg0);
}
