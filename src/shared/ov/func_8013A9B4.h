/* func_8013A9B4 — shared body (overlay slot 0x80128158, h_exact 694d6dd6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8013A9F8(Cursor_8013A9B4 *a0, s32 a1);
void func_8013A9B4(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1) {
    a1->unk2 = 0;
    a1->unk4 = a0;
    a0->unk40 = a1;
    a1->unk0 = 1;
    a1->unkC = 0;
    a1->unkE = 0;
    func_8013A9F8(a1, a0->unk18.u);
}
