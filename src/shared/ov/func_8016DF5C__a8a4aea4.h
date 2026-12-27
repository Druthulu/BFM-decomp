/* func_8016DF5C — shared body (overlay slot 0x80128158, h_exact a8a4aea4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016DF5C(Unkstruct_8011D030 *param_1)
{

    Unkstruct_8011D030 *iVar8;

    iVar8 = param_1->unk34.a;
    if ((param_1->unk2C.val.u & 0x8000) == 0) {
        unsigned short uVar7 = 0;
        u16 *psVar6 = (u16 *)&guess_g_SmallObjectPool;
        Unkstruct_800B5BD8 *iNew;
        Poly12Obj *base;
        do {
            if (psVar6 != (u16 *)((void *)param_1) && (*psVar6 == 0x41 || *psVar6 == 0x48)) {
                ((void (*)(void *))guess_FreeSmallObject)(psVar6);
            }
            uVar7++;
            psVar6 += 0x2c;
        } while (uVar7 < 0x1e);
        iNew = ((s32(*)())guess_AllocSpriteObject)();
        if (iNew == 0) {
            return;
        }
        base = (Poly12Obj *)((s32)&engData_801A5220);
        engData_801A5222 = 0xc0;
        base->c0.r = 0xc0;
        engData_801A5221 = 0;
        engData_801A5226 = 0;
        engData_801A5225 = 0;
        engData_801A5224 = 0;
        ((void(*)(void *, unsigned short))guess_BuildCircle12Points)((void *)base, 0x40);
        func_8001CD50(iNew, base);
        iNew->unk34.s = (s32)((u8 *)((void *)param_1) + 0x38);
        iNew->head.unk18.w.unk1A.s = 0;
        iNew->head.unk18.w.unk18.s = 0;
        iNew->head.unk4.u = iNew->head.unk4.u | 0x50000000;
        func_8016E3CC(((void *)param_1));
        {
            s32 t10;
            t10 = 0x10;
            param_1->unk20.s = iNew;
            param_1->unk1C.s = t10;
        }
        param_1->unk2.s = (param_1->unk2.u + 1);
    } else {
        short asStack_60[20];
        MATRIX localMatrix;
        s32 uVar2;

        asStack_60[0] = 0;
        asStack_60[1] = 0;
        asStack_60[2] = 0x20;
        localMatrix = D_800AE620;
        uVar2 = ((s32(*)())rand)();
        RotMatrixY((uVar2 & 0x7f00) >> 3, &localMatrix);
        ApplyMatrixSV(&localMatrix, asStack_60, asStack_60);
        param_1->unk4.i.hi.s = guess_g_PlayerPosX + asStack_60[0];
        param_1->unk8.i.hi.s = guess_g_PlayerPosY - ((u16)uVar2 & 0x3f);
        param_1->unkC.i.hi.s = guess_g_PlayerPosZ + asStack_60[2];
        param_1->unk38.mat = iVar8->unk38.mat;
        param_1->unk2C.val.s = 0x1000;
        param_1->unk30.val.s = 0xff;
        param_1->unk1C.s = 0x10;
        param_1->unk2.s = (4);
    }
}
