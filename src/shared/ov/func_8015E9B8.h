/* func_8015E9B8 — shared body (overlay slot 0x80128158, h_exact c7ba891b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
void func_8015E9B8(Unkstruct_80126B58 *a0) {
    if (D_80078EC0 & 0x80) {
        func_80160818(a0);
    } else {
        guess_SetAnim(a0, 0x1D);
        a0->unk44.s |= 1;
        func_80149034(a0);
        func_801553A8(a0);
        guess_g_CameraRelativeYaw = guess_GetCameraRelativeYaw(a0);
        guess_NextStep(a0);
    }
}
