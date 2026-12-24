/* func_8016D1D8 — shared body (overlay slot 0x80128158, h_exact ba427904). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016D1D8(Unkstruct_8011D030 *param_1) {

    extern u8 D_8018EE18[];
    extern u8 D_8018EE58[];
    int iVar5;
    Unkstruct_800B5BD8 *iVar2;
    u16 uVar1;
    unsigned int uVar3;
    short sVar4;
    SVEC_L1 sv;
    MATRIX mtx;

    iVar5 = param_1->unk34.val;
    if (param_1->unk2C.val.s == 0) {
        D_8018EE18[1] = 0xE0;
        D_8018EE18[2] = 0xE0;
        D_8018EE18[0] = 0xE0;
        D_8018EE18[6] = 0;
        D_8018EE18[5] = 0;
        D_8018EE18[4] = 0;
        iVar5 = ((int (*)(void))guess_AllocSpriteObject)();
        if (iVar5 != 0) {
            Unkstruct_801202A0 *pp;
            *(int *)((u8 *)param_1 + 0x20) = iVar5;
            ((void (*)(void *, int))guess_BuildCircle12Points)(D_8018EE18, 0x28);
            ((void (*)(void *, void *))guess_InitObjectKind6)((void *)iVar5, D_8018EE18);
            *(short *)(iVar5 + 0x1a) = 0x1400;
            *(u32 *)(iVar5 + 4) |= 0x50000000;
            pp = (Unkstruct_801202A0 *)param_1->unk30.val.s;
            param_1->unk24.w.unk28.u = pp->unk36.u;
            param_1->unk10.i.hi.u = pp->unk4.i.hi.u;
            param_1->unk14.i.hi.s = pp->unk8.i.hi.u - 0x28;
            uVar1 = pp->unkC.i.hi.u;
            param_1->unk2.u = param_1->unk2.u + 1;
            param_1->unk18.i.hi.u = uVar1;
        }
        param_1->unk1C.s = 8;
        guess_PlaySoundUnlessSkipped(0x647);
    } else {
        D_8018EE58[1] = 0xE0;
        D_8018EE58[2] = 0x20;
        D_8018EE58[0] = 0x20;
        D_8018EE58[5] = 0;
        D_8018EE58[6] = 0;
        D_8018EE58[4] = 0;
        iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
        if (iVar2 != 0) {
            *(int *)((u8 *)param_1 + 0x20) = (s32)iVar2;
            ((void (*)(void *, int))guess_BuildCircle12Points)(D_8018EE58, 0x18);
            ((void (*)(void *, void *))guess_InitObjectKind6)((void *)iVar2, D_8018EE58);
            iVar2->head.unk4.u |= 0x50000000;
            param_1->unk4.i.hi.u = *(u16 *)(iVar5 + 6);
            param_1->unk8.i.hi.u = *(u16 *)(iVar5 + 0xa);
            param_1->unkC.i.hi.u = *(u16 *)(iVar5 + 0xe);
            uVar3 = rand();
            sv.vx = ((uVar3 & 0x7F) * 8) - 0x80;
            sv.vy = (uVar3 & 0x7F00) >> 3;
            sv.vz = 0;
            RotMatrixYXZ(&sv, &mtx);
            sv.vy = 0;
            sv.vx = 0;
            sv.vz = 0x240;
            ApplyMatrixSV(&mtx, &sv, &sv);
            param_1->unk10.val = (int)sv.vx << 0xc;
            param_1->unk14.val = (int)sv.vy << 0xc;
            sVar4 = (uVar3 & 0x3F0) + 0x200;
            param_1->unk18.val = (int)sv.vz << 0xc;
            iVar2->head.unk18.w.unk1A.s = sVar4;
            iVar2->head.unk18.w.unk18.s = sVar4;
            param_1->unk1C.s = 0x10;
            param_1->unk2.s = 2;
        }
    }
}
