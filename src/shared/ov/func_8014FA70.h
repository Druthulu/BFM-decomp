/* func_8014FA70 — shared body (overlay slot 0x80128158, h_exact 2d021526). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern SVECTOR D_801152B0;
extern s32 D_801152BC;
s32 func_8014FA70(Unkstruct_80126B58 *a0) {
    s32 s1;
    s32 v0;
    SVECTOR in;
    Unkstruct_801343C4 out;
    in.vx = a0->unk88.u.vx;
    in.vy = CAST_ALIAS(u16, (u8 *)a0, 0x8A);
    in.vz = CAST_ALIAS(u16, (u8 *)a0, 0x8C);
    out.unk0 = CAST_ALIAS(u16, (u8 *)a0, 0x6);
    out.unk2 = CAST_ALIAS(u16, (u8 *)a0, 0xA);
    out.unk4 = CAST_ALIAS(u16, (u8 *)a0, 0xE);
    s1 = func_80133784(1, &in, (s32)&out);
    if (s1 != 0) {
        CAST_ALIAS(s16, (u8 *)a0, 0x6) = out.unk0;
        CAST_ALIAS(s16, (u8 *)a0, 0xA) = out.unk2;
        a0->unkC.i.hi.s = out.unk4;
        v0 = out.unk6.b;
        if (v0 != 0) {
            a0->unk16C = v0;
        }
        a0->unk16E = out.unk6.u >> 13;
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
    v0 = out.unk6.b;
    if (v0 != 0) {
        a0->unk16C = v0;
    }
    return 0;
}
