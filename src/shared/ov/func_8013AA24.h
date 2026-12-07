/* func_8013AA24 — shared body (overlay slot 0x80128158, h_exact 79bd864d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8013AD38(void *a0, s32 a1, void *a2, void *a3);
extern void func_8013B204(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1);
extern void func_8013AF20(P_TAG *param_1, u16 *param_2, u16 *param_3, u8 *param_4);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern OtPair_800A651C aD800A651C[] __asm__("D_800A651C");
void func_8013AA24(s32 a0, Cursor_8013A9B4 *a1) {
    struct S8013A0A4 *s2 = a0;
    Cursor_8013A9B4 *s0 = a1;
    u8 buf[0xE0];          /* spans 0x10 .. 0xF0 */
    s16 m00 = s0->unk8.u.x;
    s16 m11;
    *(s16 *)(buf + 0x02) = 0;                       /* 0x12 */
    *(s16 *)(buf + 0x04) = 0;                       /* 0x14 */
    *(s16 *)(buf + 0x06) = 0;                       /* 0x16 */
    *(s16 *)(buf + 0x00) = m00;                     /* 0x10 */
    m11 = CAST_ALIAS(u16, (u8 *)s0, 0xA);
    *(s16 *)(buf + 0x0A) = 0;                       /* 0x1A */
    *(s16 *)(buf + 0x0C) = 0;                       /* 0x1C */
    *(s16 *)(buf + 0x0E) = 0;                       /* 0x1E */
    *(s16 *)(buf + 0x10) = 0x1000;                  /* 0x20 */
    *(s16 *)(buf + 0x08) = m11;                     /* 0x18 */
    *(s32 *)(buf + 0x14) = CAST_ALIAS(s16, (u8 *)s2, 0x24);    /* 0x24 */
    *(s32 *)(buf + 0x18) = CAST_ALIAS(s16, (u8 *)s2, 0x26);    /* 0x28 */
    *(s32 *)(buf + 0x1C) = 0;                       /* 0x2C */
    {
        s32 *p = (s32 *)(buf + 0x00);
        gte_SetRotTransMatrix(p);
    }
    func_8013AD38((void *)((u8 *)s0 + 8), s0->unkC, buf + 0x20, buf + 0xA0);
    func_8013B204(s2, s0);
    func_8013AF20(aD800A651C[(u16)guess_g_DoubleBufferIndex].a +
                      s2->unk1A * 4,
                  (u8 *)s2 + 0x24, buf + 0x20, buf + 0xA0);
}
