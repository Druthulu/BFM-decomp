/* func_8016B834: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
Unkstruct_800B5BD8 *func_8016B834(Unkstruct_8011D030 *param_1, int param_2)
{
    s32 *src;
    s32 *poly;
    Unkstruct_800B5BD8 *spr;

    poly = engData_801A49E8[param_2];
    src = engData_80181E28[param_1->unk2C.val.s];
    spr = guess_AllocSpriteObject();
    if (spr != 0) {
        guess_InitObjectKind6(spr, poly);
        guess_BuildCircle12Points(poly, engData_80181E30[param_2]);
        poly[0] = src[param_2 * 2];
        poly[1] = src[param_2 * 2 + 1];
        spr->head.unk4.u |= 0x50040000;
        spr->head.unk18.w.unk1E.s = engData_80181E38[param_2];
    }
    return spr;
}
