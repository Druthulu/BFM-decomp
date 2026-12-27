/* func_8016EB3C — shared body (overlay slot 0x80128158, h_exact 97952725). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016EB3C(struct Entry_8016E95C *p) {
    u8 v;

    ((void (*)(void *, s32))func_8016EC0C)(p, engData_80181FB8[p->unk2 & 3]);

    v = p->unk2;
    p->unk2 = v + 0xFF;
    if (v == 0) {
        p->unk2 = 5;
        p->f1 = p->f1 + 1;
    }
}
