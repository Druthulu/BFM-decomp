/* func_8017D0BC — shared body (overlay slot 0x80128158, h_exact 4f23330c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017D0BC(Unkstruct_801202A0 *a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern s32  ratan2(s32 a0, s32 a1);
    extern SVECTOR D_801152B0;
    extern s16  D_801152B4;
    extern s32  func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
    extern s32  func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
    extern void RotMatrixY(s32 a0, void *a1);
    extern Mtx8_8017DE10_8017D0BC D_800AE620;
    SVECTOR in;
    SVECTOR out;
    Mtx8_8017DE10_8017D0BC m;
    s32 base;
    s32 ang;
    s16 arg;
    s32 d;
    in.vx = a0->unk4.i.hi.u + a0->unk10.i.hi.u;
    in.vy = CAST_ALIAS(u16, (u8 *)a0, 0xA) + 8;
    in.vz = a0->unkC.i.hi.u + CAST_ALIAS(u16, (u8 *)a0, 0x1A);
    out.vx = CAST_ALIAS(u16, (u8 *)a0, 0x6);
    out.vy = CAST_ALIAS(u16, (u8 *)a0, 0xA) + 8;
    out.vz = CAST_ALIAS(u16, (u8 *)a0, 0xE);
    if ((func_80133784(1, &in, (s32)&out) & 0xC000) != 0) {
        base = ratan2(D_801152B0.vx, D_801152B4) & 0xFFF;
        ang = ratan2(a0->unk10.val, a0->unk18.val) & 0xFFF;
        d = ang - base;
        d <<= 16;
        if (d < 0) {
            ang += 0x480;
        } else {
            ang -= 0x480;
        }
        arg = base - ang;
        ang = a0->unk4.i.hi.u;
        in.vx = ang;
        in.vy = CAST_ALIAS(u16, (u8 *)a0, 0xA);
        in.vz = CAST_ALIAS(u16, (u8 *)a0, 0xE);
        m = D_800AE620;
        RotMatrixY(arg, &m);
        out.vx = a0->unk10.i.hi.u;
        out.vy = CAST_ALIAS(u16, (u8 *)a0, 0x16);
        out.vz = CAST_ALIAS(u16, (u8 *)a0, 0x1A);
        ApplyMatrixSV(&m, &out, &out);
        out.vx = a0->unk4.i.hi.u + (out.vx >> 1);
        out.vy = a0->unk8.i.hi.u + (out.vy >> 1);
        d = out.vz >> 1;
        out.vz = CAST_ALIAS(u16, (u8 *)a0, 0xE) + d;
        if ((func_8012CEB0(&in, &out, 0) & 0x2000) != 0) {
            CAST_ALIAS(s16, (u8 *)a0, 0x6) = out.vx;
            CAST_ALIAS(s16, (u8 *)a0, 0xA) = out.vy;
            a0->unkC.i.hi.s = out.vz;
        }
    }
}
