/* func_8016E918 — shared body (overlay slot 0x80128158, h_exact 0c243aad). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016E918(short param_1, short param_2) {
    struct Entry_8016E95C *p;
    if (param_2 < 10) {
        p = &D_80115218[param_1];
        p->f0 = param_1 + 1;
        p->unk3 = param_2;
        p->f1 = 0;
    }
}
