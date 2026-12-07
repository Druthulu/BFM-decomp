/* func_8013B204 — shared body (overlay slot 0x80128158, h_exact 13888a34). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8013B274(s32 a0, s32 a1, void *a2);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern OtPair_800A651C aD800A651C[] __asm__("D_800A651C");
void func_8013B204(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1)
{
    void *a2;
    s32 idx;
    a2 = a1;
    if (*(s16 *)((u8 *)a2 + 0xC) != 0) {
        return;
    }
    if (*(s16 *)a2 != 2) {
        return;
    }
    a2 = (u8 *)a2 + 8;
    idx = (u16)guess_g_DoubleBufferIndex;
    func_8013B274(
        aD800A651C[idx].a + ((u16)(a0->unk1A) << 2),
        a0->unk1C,
        a2);
}
