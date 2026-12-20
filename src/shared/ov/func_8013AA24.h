/* func_8013AA24 — shared body (overlay slot 0x80128158, h_exact 79bd864d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8013AD38(void *a0, s32 a1, void *a2, void *a3);
extern void func_8013B204(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1);
extern void func_8013AF20(P_TAG *param_1, u16 *param_2, u16 *param_3, u8 *param_4);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern OtPair_800A651C aD800A651C[] __asm__("D_800A651C");
void func_8013AA24(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1) {
    struct S8013A0A4 *s2 = a0;
    Cursor_8013A9B4 *s0 = a1;
    struct { MATRIX m; DVECTOR out2[0x20]; s8 out3[0x40]; } buf;          /* spans 0x10 .. 0xF0 */
    s16 m00 = s0->unk8.u.x;
    s16 m11;
    buf.m.m[0][1] = 0;                       /* 0x12 */
    buf.m.m[0][2] = 0;                       /* 0x14 */
    buf.m.m[1][0] = 0;                       /* 0x16 */
    buf.m.m[0][0] = m00;                     /* 0x10 */
    m11 = CAST_ALIAS(u16, (u8 *)s0, 0xA);
    buf.m.m[1][2] = 0;                       /* 0x1A */
    buf.m.m[2][0] = 0;                       /* 0x1C */
    buf.m.m[2][1] = 0;                       /* 0x1E */
    buf.m.m[2][2] = 0x1000;                  /* 0x20 */
    buf.m.m[1][1] = m11;                     /* 0x18 */
    buf.m.t[0] = CAST_ALIAS(s16, (u8 *)s2, 0x24);    /* 0x24 */
    buf.m.t[1] = CAST_ALIAS(s16, (u8 *)s2, 0x26);    /* 0x28 */
    buf.m.t[2] = 0;                       /* 0x2C */
    {
        MATRIX *p = &buf.m;
        gte_SetRotTransMatrix(p);
    }
    func_8013AD38((void *)((u8 *)s0 + 8), s0->unkC, buf.out2, buf.out3);
    func_8013B204(s2, s0);
    func_8013AF20(aD800A651C[(u16)guess_g_DoubleBufferIndex].a +
                      s2->unk1A * 4,
                  (u8 *)s2 + 0x24, buf.out2, buf.out3);
}
