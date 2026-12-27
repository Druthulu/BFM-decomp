/* func_80153CCC — shared body (overlay slot 0x80128158, h_exact 7431009e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80153CCC(DVECTOR *a0) {
    ((s32 (*)(s32))guess_StartPadVibration)((s32)&engData_80180A00);
    engData_80180A28[(u16)a0->vy](a0);
    D_8011DB0C = 0;
    D_8011F748 = 0;
}
