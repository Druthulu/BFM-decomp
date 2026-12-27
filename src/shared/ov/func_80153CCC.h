/* func_80153CCC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80153CCC(DVECTOR *a0) {
    ((s32 (*)(s32))guess_StartPadVibration)((s32)&engData_80180A00);
    engData_80180A28[(u16)a0->vy](a0);
    D_8011DB0C = 0;
    D_8011F748 = 0;
}
