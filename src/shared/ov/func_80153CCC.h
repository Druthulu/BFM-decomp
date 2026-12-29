/* func_80153CCC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80153CCC(Unkstruct_80126B58 *a0) {
    guess_StartPadVibration(&engData_80180A00);
    engData_80180A28[a0->unk2.u](a0);
    D_8011DB0C = 0;
    D_8011F748 = 0;
}
