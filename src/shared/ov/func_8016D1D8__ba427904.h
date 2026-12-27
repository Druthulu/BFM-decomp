/* func_8016D1D8 — shared body (overlay slot 0x80128158, h_exact ba427904). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016D1D8(Unkstruct_8011D030 *param_1) {

    Unkstruct_801202A0 *iVar5; Unkstruct_800B5BD8 *spr;
    Unkstruct_800B5BD8 *iVar2;
    u16 uVar1;
    unsigned int uVar3;
    short sVar4;
    SVEC_L1 sv;
    MATRIX mtx;

    iVar5 = param_1->unk34.act;
    if (param_1->unk2C.val.s == 0) {
        engData_801A4B78[1] = 0xE0;
        engData_801A4B78[2] = 0xE0;
        engData_801A4B78[0] = 0xE0;
        engData_801A4B78[6] = 0;
        engData_801A4B78[5] = 0;
        engData_801A4B78[4] = 0;
        spr = ((int (*)(void))guess_AllocSpriteObject)();
        if (spr != 0) {
            Unkstruct_801202A0 *pp;
            param_1->unk20.s = spr;
            ((void (*)(void *, int))guess_BuildCircle12Points)(engData_801A4B78, 0x28);
            ((void (*)(void *, void *))guess_InitObjectKind6)(spr, engData_801A4B78);
            spr->head.unk18.w.unk1A.s = 0x1400;
            spr->head.unk4.u |= 0x50000000;
            pp = (Unkstruct_801202A0 *)param_1->unk30.val.s;
            param_1->unk24.w.unk28.u = pp->unk36;
            param_1->unk10.i.hi.u = pp->unk4.i.hi.u;
            param_1->unk14.i.hi.s = pp->unk8.i.hi.u - 0x28;
            uVar1 = pp->unkC.i.hi.u;
            param_1->unk2.u = param_1->unk2.u + 1;
            param_1->unk18.i.hi.u = uVar1;
        }
        param_1->unk1C.s = 8;
        guess_PlaySoundUnlessSkipped(0x647);
    } else {
        engData_801A4BB8[1] = 0xE0;
        engData_801A4BB8[2] = 0x20;
        engData_801A4BB8[0] = 0x20;
        engData_801A4BB8[5] = 0;
        engData_801A4BB8[6] = 0;
        engData_801A4BB8[4] = 0;
        iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
        if (iVar2 != 0) {
            param_1->unk20.s = iVar2;
            ((void (*)(void *, int))guess_BuildCircle12Points)(engData_801A4BB8, 0x18);
            ((void (*)(void *, void *))guess_InitObjectKind6)((void *)iVar2, engData_801A4BB8);
            iVar2->head.unk4.u |= 0x50000000;
            param_1->unk4.i.hi.u = iVar5->unk4.i.hi.u;
            param_1->unk8.i.hi.u = iVar5->unk8.i.hi.u;
            param_1->unkC.i.hi.u = iVar5->unkC.i.hi.u;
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
