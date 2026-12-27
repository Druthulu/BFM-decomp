/* func_8016D688: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016D688(Unkstruct_8011D030 *param_1)
{
    Unkstruct_800B5BD8 *spr;
    Unkstruct_801202A0 *act;

    engData_801A4B78.c0.g = 0xE0;
    engData_801A4B78.c0.b = 0xE0;
    engData_801A4B78.c0.r = 0xE0;
    engData_801A4B78.c1.b = 0;
    engData_801A4B78.c1.g = 0;
    engData_801A4B78.c1.r = 0;
    spr = guess_AllocSpriteObject();
    if (spr != 0) {
        param_1->unk20.s = spr;
        guess_BuildCircle12Points(&engData_801A4B78, 0x28);
        guess_InitObjectKind6(spr, &engData_801A4B78);
        spr->head.unk18.w.unk1A.u = 0x1400;
        spr->head.unk4.u |= 0x50000000;
        act = param_1->unk30.act;
        param_1->unk24.w.unk28.u = act->unk36;
        param_1->unk10.i.hi.u = act->unk4.i.hi.u;
        param_1->unk14.i.hi.s = act->unk8.i.hi.u - 0x28;
        param_1->unk18.i.hi.u = act->unkC.i.hi.u;
        param_1->unk2.u++;
    }
}
