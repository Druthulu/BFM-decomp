/* the sprite blinks, spins and shrinks by 0x40 a frame; below 0: the burst (SHARED_SLOT), its sound, and the object goes. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr = a0->unk20.s;
    s16 v;

    if (a0->unk1C.s & 1) {
        spr->head.unk4.s |= 0x80000000;
    } else {
        spr->head.unk4.s &= 0x7FFFFFFF;
    }
    v = (spr->head.unk10.w.unk12.u + 0x80) & 0xFFF;
    spr->head.unk10.w.unk12.u = v;
    if (v == 0 || v == 0x800) {
        if (a0->unk24.w.unk24.s != 0) {
            a0->unk24.w.unk24.s--;
        }
    }
    v = spr->head.unk18.w.unk1A.u - 0x40;
    spr->head.unk18.w.unk1A.u = v;
    spr->head.unk18.w.unk18.u = v;
    if (v < 0) {
        SHARED_SLOT(a0, a0->unk2C.val.s, 0x8F);
        guess_PlaySoundUnlessSkipped(engData_80194C1C[a0->unk2C.val.s][0]);
        guess_FreeSmallObject(a0);
    }
    a0->unk1C.s++;
}
