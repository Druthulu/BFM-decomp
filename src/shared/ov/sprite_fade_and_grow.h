/* fades the color by 10 a frame while the sprite grows ever faster; the object goes when +0x30 has run out. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr = a0->unk20.s;
    s32 size;

    engData_801EB448.c0.r = func_80012F74(engData_801EB448.c0.r, 0, 10, 1);
    engData_801EB448.c0.g = func_80012F74(engData_801EB448.c0.g, 0, 10, 1);
    engData_801EB448.c0.b = func_80012F74(engData_801EB448.c0.b, 0, 10, 1);
    a0->unk10.val += a0->unk14.val;
    size = spr->head.unk18.w.unk1A.u + a0->unk10.val;
    spr->head.unk18.w.unk1A.u = size;
    spr->head.unk18.w.unk18.s = size;
    if (a0->unk30.val.s-- == 0) {
        guess_FreeSmallObject(a0);
    }
}
