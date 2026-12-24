/* func_8016C49C — shared body (overlay slot 0x80128158, h_exact 0db10db0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of guess_AllocSpriteObject or addiu $v0, $zero, 0x5 at ov_SC03_126:0x8016C648 or addiu $v0, $v0, 0x1 at ov_SC03_126:0x8016C71C; no byte-neutral return: `return 0;` moved `beqz s2,<func_8016C49C+0x28c>` at +0x1BC, ov_SC03_126 objdump */
s32 func_8016C49C(Unkstruct_8011D030 *param_1_arg) {
    extern s32 VectorNormalSS(void *, void *);
    extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
    extern short func_8016CF04(Unkstruct_8011D030 *, s32);
    extern u8 D_8018EDD8[];
    extern u8 D_8018EE98;

    Unkstruct_8011D030 *param_1 = ((u16 *)param_1_arg);
    Unkstruct_801202A0 *iVar5;
    int iVar6;
    u16 sv[4];
    s32 mat[8];
    short sVar1;

    iVar5 = (Unkstruct_801202A0 *)param_1->unk30.val.s;
    iVar6 = param_1->unk34.val;
    param_1->unk24.w.unk28.u = iVar5->unk36.u;
    if ((param_1->unk2C.val.u & 0x8000) == 0) {
        short iVar4 = 0;
        u16 *psVar3 = (u16 *)&guess_g_SmallObjectPool;
        do {
            if (psVar3 != (s32)param_1 && *psVar3 == 0x30) {
                ((void(*)(void *))guess_FreeSmallObject)(psVar3);
            }
            iVar4 = iVar4 + 1;
            psVar3 = psVar3 + 0x2c;
        } while (iVar4 < 0x1e);
        D_8018EDD8[1] = 0xff;
        D_8018EDD8[2] = 0x10;
        D_8018EDD8[0] = 0x10;
        D_8018EDD8[6] = 0;
        D_8018EDD8[5] = 0;
        D_8018EDD8[4] = 0;
        ((void(*)(void *, s32))guess_BuildCircle12Points)(D_8018EDD8, 10);
        sv[0] = iVar5->unk4.i.hi.u - *(u16 *)(iVar6 + 6);
        {
            int t = *(u16 *)(iVar6 + 0xa) + 0x28;
            sv[1] = iVar5->unk8.i.hi.u - t;
        }
        sv[2] = iVar5->unkC.i.hi.u - *(u16 *)(iVar6 + 0xe);
        VectorNormalSS(sv, sv);
        param_1->unk4.i.hi.u = iVar5->unk4.i.hi.u + ((s16)sv[0] >> 9);
        param_1->unk8.i.hi.u = iVar5->unk8.i.hi.u + (((s16)sv[1] >> 9) - 0x28);
        param_1->unkC.i.hi.u = iVar5->unkC.i.hi.u + ((s16)sv[2] >> 9);
        ((void(*)(void *))func_800D23D0)(sv);
        sv[0] = 0;
        ((void(*)(void *, void *))RotMatrixYXZ)(sv, (u16 *)param_1 + 0x1c);
        ((void(*)(void *, s32))guess_ZeroMemory)(&D_8018EE98, 0x620);
        ((s32(*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x32, param_1, 0, 0, 0, 0, param_1->unk30.val.s);
        sVar1 = 5;
    } else {
        Unkstruct_800B5BD8 *iVar5b = ((s32(*)())guess_AllocSpriteObject)();
        u32 uVar2;
        if (iVar5b == 0) {
            return;
        }
        guess_InitObjectKind6(iVar5b, D_8018EDD8);
        iVar5b->head.unk4.u |= 0x50000000;
        uVar2 = ((int(*)())rand)();
        sv[0] = (uVar2 & 0x7f) * 8 - 0x80;
        sv[1] = ((uVar2 & 0x7f00) >> 4) - 0x400;
        sv[2] = 0;
        ((void(*)(void *, void *))RotMatrixYXZ)(sv, mat);
        ((void(*)(void *, void *))func_80048EAC)((u16 *)param_1 + 0x1c, mat);
        sv[1] = 0;
        sv[0] = 0;
        sv[2] = 0xb;
        ((void(*)(void *, void *, void *))ApplyMatrixSV)(mat, sv, sv);
        param_1->unk10.i.hi.u = sv[0];
        param_1->unk14.i.hi.u = sv[1];
        param_1->unk18.i.hi.u = sv[2];
        *(int *)((u8 *)param_1 + 0x20) = (s32)iVar5b;
        param_1->unk1C.s = 8;
        func_8016CF04((s32)param_1, 0);
        param_1->unk2C.val.s = 0;
        sVar1 = param_1->unk2.u + 1;
    }
    do { param_1->unk2.u = sVar1; } while (0);
}
