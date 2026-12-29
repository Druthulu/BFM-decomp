/* func_801378F0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801378F0(void) {

    extern u8 D_80127520[];
    extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
    s32 i;

    guess_ZeroMemory(D_80127520, 0xBFC);
    for (i = 0; i < 3; i++) {
        guess_ZeroMemory(&guess_g_TextBoxes[i], 0x4C);
        D_80126A28[i][0] = engData_8017F1BC[i][0];
        D_80126A28[i][1] = engData_8017F1BC[i][1];
        D_80126A28[i][2] = engData_8017F1BC[i][2];
        D_80126A28[i][3] = engData_8017F1BC[i][3];
    }
    func_8013A860();
}
