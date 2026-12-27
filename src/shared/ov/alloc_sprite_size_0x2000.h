/* gives the object its sprite SHARED_SLOT, 0x2000 wide and high, and a wait of 4 frames. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr;

    a0->unk20.s = spr = guess_AllocSpriteObject();
    if (a0->unk20.s == NULL) {
        guess_FreeSmallObject(a0);
        return;
    }
    func_8001CC3C(spr, SHARED_SLOT, 0x290, 0x100);
    spr->head.unk24.b.unk27.u = 0x64;
    spr->head.unk18.w.unk1A.s = 0x2000;
    spr->head.unk18.w.unk18.s = 0x2000;
    spr->head.unk10.w.unk14.s = -0xE3;
    spr->head.unk4.s |= 0x8000000;
    guess_SetWaitTimer_2(a0, 4);
    a0->unk2.u++;
}
