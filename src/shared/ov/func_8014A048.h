/* func_8014A048 — shared body (overlay slot 0x80128158, h_exact e56821e1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 func_8014BEF8(void);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern void func_8014A1B0(Unkstruct_80126B58 *a0, s32 a1);
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_8014A048(Unkstruct_80126B58 *param_1) {
    SVECTOR pos;
    SVECTOR out;
    SVECTOR in;
    Unkstruct_801202A0 *s0;
    s32 s2;
    u32 s3;
    if ((param_1->unk44.u & 0x400) != 0) {
        return 0;
    }
    if ((param_1->unkAC.u & 0x80) == 0) {
        if ((param_1->unkAC.u & 0x10) == 0) {
            return 0;
        }
        if (((s32 (*)(void *))func_8014BEF8)(param_1) == 0) {
            goto ret0;
        }
    }
    pos.vx = param_1->unk4.i.hi.s;
    pos.vy = param_1->unk8.i.hi.s;
    pos.vz = param_1->unkC.i.hi.s;
    in.vy = -0x10;
    in.vx = 0;
    in.vz = -0x20;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(param_1->unk20.val + 0x34, (s32)&in, (s32)&out);
    s3 = 0;
    s2 = 0;
    while (1) {
        s0 = (Unkstruct_801202A0 *)((s32)guess_g_ObjectTable + s2);
        if ((s0->unk0 != 0) &&
            (s0->unk58.s != 0) &&
            (s0->unkAA == 0) &&
            (param_1->unk184.s != (s32)s0) &&
            ((s0->unk5C.h.unk5C.u & 0x200) != 0) &&
            (((s32 (*)(s32, s32, s32, s32))func_80135260)(s0->unk20.val, s0->unk58.s, (s32)&pos, (s32)&out) != 0)) {
            break;
        }
        s3++;
        s2 += 0x10C;
        if (s3 >= 0x60) {
            return 0;
        }
    }
    *(s32 *)((u8 *)param_1 + 0x178) = (s32)s0;
    func_8014A1B0(param_1, s0);
    return 1;
ret0:
    return 0;
}
