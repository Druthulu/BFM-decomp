/* gives the object a circle of radius 0x100: first color white, second black, size 0. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr;
    u8 *p;
    s32 unused[10]; /* the frame has 40 bytes nothing reads */

    spr = guess_AllocSpriteObject();
    a0->unk20.s = spr;
    if (spr != NULL) {
        p = &engData_801EB488;
        func_8001CD04(spr, (s32)p);
        spr->head.unk4.s |= 0x50000000;
        guess_BuildCircle12Points((struct Poly12Obj *)p, 0x100);
        spr->head.unk18.w.unk1A.s = 0;
        spr->head.unk18.w.unk18.s = 0;
        a0->unk10.val = 0x80;
        spr->head.unk2C.s = 0x10;
        *p = 0xFF;
        engData_801EB489 = 0xFF;
        engData_801EB48A = 0xFF;
        engData_801EB48C.r = 0;
        engData_801EB48D = 0;
        engData_801EB48E = 0;
        guess_SetWaitTimer_2(a0, 0xC0);
        a0->unk2.u++;
    } else {
        guess_FreeSmallObject(a0);
    }
}
