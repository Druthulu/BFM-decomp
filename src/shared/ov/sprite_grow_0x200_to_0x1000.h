/* the sprite grows by 0x200 a frame; at 0x1000 its second color turns white and the next state starts. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr = a0->unk20.s;
    u16 *height = &spr->head.unk18.w.unk1A.u;
    s16 size;

    size = *height + 0x200;
    *height = size;
    spr->head.unk18.w.unk18.u = size;
    if (size > 0x1000) {
        engData_801EB48C.r = 0xFF;
        engData_801EB48D = 0xFF;
        engData_801EB48E = 0xFF;
        *height = 0x1000;
        spr->head.unk18.w.unk18.u = 0x1000;
        a0->unk2.u++;
    }
}
