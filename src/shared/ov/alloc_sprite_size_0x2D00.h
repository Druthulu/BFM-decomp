/* allocates a sprite of the image a1, a2, a3, 0x2D00 wide and high, at the actor's position; returns it, or 0 without one. The including site defines SHARED_FN. */
Unkstruct_800B5BD8 *SHARED_FN(Unkstruct_801202A0 *a0, s32 a1, s16 a2, s16 a3, s32 a4) {
    Unkstruct_800B5BD8 *obj;
    obj = guess_AllocSpriteObjectHigh();
    if (obj == 0) {
        return 0;
    }
    func_8001CB6C((u8 *)obj, a1, a2, a3);
    obj->head.unk10.w.unk10.u = 0xC00;
    obj->head.unk24.b.unk27.u = a4;
    obj->head.unk18.w.unk1A.u = 0x2D00;
    obj->head.unk18.w.unk18.u = 0x2D00;
    obj->head.unk8.w.unk8.u = a0->unk4.i.hi.u;
    obj->head.unk8.w.unkA.u = a0->unk8.i.hi.u;
    obj->head.unk8.w.unkC.u = a0->unkC.i.hi.u;
    return obj;
}
