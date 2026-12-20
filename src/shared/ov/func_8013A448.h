/* func_8013A448 — shared body (overlay slot 0x80128158, h_exact 46170b36). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8013A530(Cursor_8013A9B4 *param_1);
void func_8013A448(Cursor_8013A9B4 *a0) {
    struct S8013A0A4 *a1 = ((s16 *)a0->unk4);
    if (a0->unk2 == 0) {
        a1->unk2A.s = 0x400;
        a1->unk28.s = 0x400;
        a0->unk2 = a0->unk2 + 1;
    } else {
        a1->unk28.s = a1->unk28.u + 0x200;
        a1->unk2A.s = a1->unk2A.u + 0x200;
        if (a1->unk28.s == 0x1000) {
            a0->unk0 = 2;
            a0->unk2 = 0;
        }
    }
    KR_AS(void, func_8013A530)();
}
