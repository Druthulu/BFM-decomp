/* func_8016DA7C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016DA7C(Unkstruct_8011D030 *param_1)
{

    Unkstruct_800B5BD8 *iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        guess_FreeSmallObject(param_1);
    } else {
        param_1->unk20.s = iVar1;
        func_8001CC3C(iVar1, &engData_80181EA8, 0x250, 0x100);
        iVar1->head.unk24.b.unk27.u = 0x90;
        iVar1->head.unk18.w.unk18.u = 0x3000;
        iVar1->head.unk18.w.unk1A.u = 0x4000;
        iVar1->head.unk4.u = iVar1->head.unk4.u | 0x50000000;
        guess_StartPairSequence(&iVar1->head, &param_1->unk24.seq, (s32)&engData_80181EB4);
        param_1->unk10.val = 0;
        param_1->unk14.val = 0xfff40000;
        param_1->unk2.s = param_1->unk2.s + 1;
    }
}
