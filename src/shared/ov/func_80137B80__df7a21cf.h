/* func_80137B80 — shared body (overlay slot 0x80128158, h_exact df7a21cf). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80137B80(void) {
    int *p = &guess_g_TextBoxes[0].unk0.val;
    guess_g_GlyphUploadsLeft[0] = 0x24;
    if (*p != 0) {
        ((void (*)(int *))func_80138BE0)(p);
    }
    engData_8017F208 += 1;
}
