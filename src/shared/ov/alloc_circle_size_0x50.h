/* gives the object a circle of radius 0x50: first color white, or the one of its variant, second black. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr;
    CVECTOR *p;
    s32 *flags;
    s32 unused[10]; /* the frame has 40 bytes nothing reads */

    spr = guess_AllocSpriteObject();
    a0->unk20.s = spr;
    if (spr != NULL) {
        p = &engData_801EB448;
        func_8001CD04(spr, (s32)p);
        spr->head.unk4.s |= 0x50000000;
        guess_BuildCircle12Points((struct Poly12Obj *)p, 0x50);
        a0->unk10.val = 0;
        if (a0->unk30.val.s & 0x80) {
            *(u32 *)p = 0xFFFFFF;
            spr->head.unk18.w.unk1A.u = 0x80;
            spr->head.unk18.w.unk18.u = 0x80;
            a0->unk14.val = 0x80;
        } else {
            *p = engData_80194BB8[a0->unk2C.val.s];
            a0->unk14.val = 0x20;
        }
        engData_801EB44C.r = 0;
        engData_801EB44D = 0;
        engData_801EB44E = 0;
        flags = &a0->unk30.val.s;
        *flags &= 0x7F;
        spr->head.unk2C.u = a0->unkC.i.hi.u + 0x10;
        a0->unk2.u++;
    } else {
        guess_FreeSmallObject(a0);
    }
}
