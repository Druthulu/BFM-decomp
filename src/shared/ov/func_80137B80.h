/* func_80137B80: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80137B80(void) {

    int *p = &guess_g_TextBoxes[0].unk0.val;
    guess_g_GlyphUploadsLeft.left = 0x24;
    if (*p != 0) {
        ((void (*)(int *))func_80138BE0)(p);
    }
    engData_8017F208 += 1;
}
