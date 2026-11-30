/* func_8014A048 — shared body (overlay slot 0x80128158, h_exact e56821e1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 func_8014BEF8(void);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern void func_8014A1B0(Unkstruct_80126B58 *a0, s32 a1);
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_8014A048(s32 param_1) {
    SVECTOR pos;
    SVECTOR out;
    SVECTOR in;
    s32 s0;
    s32 s2;
    u32 s3;
    if ((*(u32 *)(param_1 + 0x44) & 0x400) != 0) {
        return 0;
    }
    if ((*(u16 *)(param_1 + 0xAC) & 0x80) == 0) {
        if ((*(u16 *)(param_1 + 0xAC) & 0x10) == 0) {
            return 0;
        }
        if (((s32 (*)(s32))func_8014BEF8)(param_1) == 0) {
            goto ret0;
        }
    }
    pos.vx = *(s16 *)(param_1 + 6);
    pos.vy = *(s16 *)(param_1 + 0xA);
    pos.vz = *(s16 *)(param_1 + 0xE);
    in.vy = -0x10;
    in.vx = 0;
    in.vz = -0x20;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(*(s32 *)(param_1 + 0x20) + 0x34, (s32)&in, (s32)&out);
    s3 = 0;
    s2 = 0;
    while (1) {
        s0 = (s32)guess_g_ObjectTable + s2;
        if ((*(u16 *)s0 != 0) &&
            (*(s32 *)(s0 + 0x58) != 0) &&
            (*(s16 *)(s0 + 0xAA) == 0) &&
            (*(s32 *)(param_1 + 0x184) != s0) &&
            ((*(u16 *)(s0 + 0x5C) & 0x200) != 0) &&
            (((s32 (*)(s32, s32, s32, s32))func_80135260)(*(s32 *)(s0 + 0x20), *(s32 *)(s0 + 0x58), (s32)&pos, (s32)&out) != 0)) {
            break;
        }
        s3++;
        s2 += 0x10C;
        if (s3 >= 0x60) {
            return 0;
        }
    }
    *(s32 *)(param_1 + 0x178) = s0;
    func_8014A1B0(param_1, s0);
    return 1;
ret0:
    return 0;
}
