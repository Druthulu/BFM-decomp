/* func_8014FA70 — shared body (overlay slot 0x80128158, h_exact 2d021526). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s16 D_801152B0;
extern s32 D_801152BC;
s32 func_8014FA70(Unkstruct_80126B58 *a0) {
    s32 s1;
    s32 v0;
    u8 in[8];
    u8 out[8];
    *(s16 *)(in + 0x0) = a0->unk88.u;
    *(s16 *)(in + 0x2) = CAST_ALIAS(u16, (u8 *)a0, 0x8A);
    *(s16 *)(in + 0x4) = CAST_ALIAS(u16, (u8 *)a0, 0x8C);
    *(s16 *)(out + 0x0) = CAST_ALIAS(u16, (u8 *)a0, 0x6);
    *(s16 *)(out + 0x2) = CAST_ALIAS(u16, (u8 *)a0, 0xA);
    *(s16 *)(out + 0x4) = CAST_ALIAS(u16, (u8 *)a0, 0xE);
    s1 = func_80133784(1, &in[0], (s32)&out[0]);
    if (s1 != 0) {
        CAST_ALIAS(s16, (u8 *)a0, 0x6) = *(u16 *)(out + 0x0);
        CAST_ALIAS(s16, (u8 *)a0, 0xA) = *(u16 *)(out + 0x2);
        a0->unkC.i.hi.s = *(u16 *)(out + 0x4);
        v0 = *(u8 *)(out + 0x6);
        if (v0 != 0) {
            a0->unk16C = v0;
        }
        a0->unk16E = *(u16 *)(out + 0x6) >> 13;
        if (a0->unk16C == 0x1D) {
            if ((guess_TestGameFlag(0x21) & 0xFF) == 0) {
                s1 &= ~0x2000;
                s1 |= 0x4000;
                __builtin_memcpy(&D_801152B0, &guess_g_BoxHitNormalX, 8);
                D_801152BC = 1;
            }
        }
        return s1;
    }
    v0 = *(u8 *)(out + 0x6);
    if (v0 != 0) {
        a0->unk16C = v0;
    }
    return 0;
}
