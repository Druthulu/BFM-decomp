/* gives the sprite its image, by +0x2E one way or the other, and the matrix in +0x30. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr = a0->unk20.s;

    if ((s16)a0->unk2C.i.hi == 0) {
        func_8001CB6C(spr, (s32)engData_80190EF8, 0x3C0, 0xA0);
    } else {
        func_8001CC3C(spr, engData_80190EF8, 0x3C0, 0xA0);
    }
    spr->head.unk24.b.unk27.u = 0xFC;
    spr->head.unk18.w.unk1A.u = 0x3C00;
    spr->head.unk18.w.unk18.u = 0x3C00;
    spr->head.unk4.u |= 0x1000000;
    spr->unk34.u = a0->unk30.val.u;
    a0->unk2.u++;
}
