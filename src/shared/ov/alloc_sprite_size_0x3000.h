/* gives the object its sprite, 0x3000 wide and high. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr;
    s32 unused[12]; /* the frame has 48 bytes nothing reads */

    spr = func_800D222C(a0, (s32)&engData_8018A514, 0x18);
    if (spr != NULL) {
        a0->unk20.s = spr;
        spr->head.unk4.u |= 0x5C000140;
        func_8001CF30((s32 *)spr);
        spr->head.unk10.w.unk10.s = 0x400;
        spr->head.unk18.w.unk18.s = 0x3000;
        spr->head.unk18.w.unk1A.s = 0x3000;
        spr->head.unk28.w.unk28.s = 0x248;
        spr->head.unk28.w.unk2A.s = 0x180;
        a0->unk2.u++;
    } else {
        guess_FreeSmallObject(a0);
    }
}
