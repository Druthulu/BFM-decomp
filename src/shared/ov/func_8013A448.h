/* func_8013A448 — shared body (overlay slot 0x80128158, h_exact 46170b36). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8013A530(int param_1);
void func_8013A448(Cursor_8013A9B4 *a0) {
    s16 *a1 = ((s16 *)a0->unk4);
    if (a0->unk2 == 0) {
        *(s16 *)((char *)a1 + 0x2A) = 0x400;
        *(s16 *)((char *)a1 + 0x28) = 0x400;
        a0->unk2 = a0->unk2 + 1;
    } else {
        *(s16 *)((char *)a1 + 0x28) = *(u16 *)((char *)a1 + 0x28) + 0x200;
        *(s16 *)((char *)a1 + 0x2A) = *(u16 *)((char *)a1 + 0x2A) + 0x200;
        if (*(s16 *)((char *)a1 + 0x28) == 0x1000) {
            a0->unk0 = 2;
            a0->unk2 = 0;
        }
    }
    KR_AS(void, func_8013A530)();
}
