/* func_80168828 — shared body (overlay slot 0x80128158, h_exact 46111998). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80168828(s32 param_1)
{
    extern void func_80017DC4(void *a0, void *a1);
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern void func_800173BC(void *a0, void *a1);
    extern u16 D_8018225C[];


    Src_800173DC thing;
    s16 matA[16];
    s16 matB[16];
    s16 svec[4];
    u16 *p;
    short i;

    thing.unk0.v2.unk4 = 2;
    thing.unk0.v2.unkC = 0x24;
    thing.unk0.v2.unk14 = 0x28;
    thing.unk0.v2.unk8 = -3;
    thing.unk0.v2.unk10 = 3;
    thing.unk0.v2.unk2 = 0;
    thing.unk0.v2.unk0 = 0;
    thing.unk0.v2.unk12 = 0;
    thing.unk0.v2.unkA = 0;
    thing.unk18.v1.unk0 = 0x40;
    thing.unk18.v1.unk1 = 0x40;
    thing.unk20.v1.unk2 = 0x40;
    thing.unk18.v1.unk2 = 0x10;
    thing.unk1C.v1.unk2 = 0x40;
    thing.unk20.v1.unk0 = 0xff;
    thing.unk1C.v1.unk0 = 0xff;
    thing.unk20.v1.unk1 = 0xc0;
    thing.unk1C.v1.unk1 = 0xc0;
    thing.attr = 0x50000000;

    svec[0] = *(u16 *)(param_1 + 6);
    svec[1] = *(u16 *)(param_1 + 0xA);
    svec[2] = *(u16 *)(param_1 + 0xE);
    func_80017E68(svec, matA);

    svec[0] = svec[1] = svec[2] = (*(s32 *)(param_1 + 0x1C) << 11) + 0x1000;
    ((void (*)(void *, void *))func_80017DC4)(svec, matA);

    svec[0] = *(u16 *)(param_1 + 0x12);
    svec[1] = *(u16 *)(param_1 + 0x16);
    svec[2] = *(u16 *)(param_1 + 0x1A);
    RotMatrixYXZ(svec, matB);

    func_80048EAC(matA, matB);

    svec[1] = 0;
    p = D_8018225C;
    for (i = 0; i < 4; i++) {
        svec[0] = *p++;
        svec[2] = *p++;
        ((void (*)(void *, void *))RotMatrixZYX)(svec, matA);
        func_80048EAC(matB, matA);
        func_800173BC(&thing, matA);
    }
}
