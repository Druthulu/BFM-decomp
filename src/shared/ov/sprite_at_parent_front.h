/* gives the object its sprite in front of its parent, turned to the camera, with the burst (SHARED_SLOT) and the sound of its variant. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr;
    Unkstruct_80126B58 *parent;
    HiLo32 *pos;
    u8 mat[0x20];
    u16 vec[4];

    parent = a0->unk34.pl;
    spr = guess_AllocSpriteObject();
    a0->unk20.s = spr;
    if (spr != NULL) {
        pos = &a0->unk4;
        guess_TransformPosByObjMatrix(parent, pos);
        spr->head.unk10.w.unk10.s = func_8012A68C();
        spr->head.unk10.w.unk12.s = func_8012A758();
        func_8004978C(&spr->head.unk10.w.unk10.s, mat);
        ApplyMatrixSV(mat, engData_80194CB0, vec);
        a0->unk4.i.hi.s = a0->unk4.i.hi.u + vec[0];
        a0->unk8.i.hi.s = a0->unk8.i.hi.u + vec[1];
        a0->unkC.i.hi.s = a0->unkC.i.hi.u + vec[2];
        guess_CopyVec3HighHalves(pos, (SVECTOR *)vec);
        func_8012EF70((s32)vec, (Vec3s *)vec);
        func_80015954((s32)vec, (s32)pos);
        func_8001CB00(spr, engData_80194C8C, 0x280, 0x100);
        spr->head.unk24.b.unk27.u = 0x80;
        spr->head.unk2C.s = a0->unkC.i.hi.u;
        spr->head.unk18.w.unk1A.s = 0;
        spr->head.unk18.w.unk18.s = 0;
        a0->unk10.val = 0;
        SHARED_SLOT(a0, a0->unk2C.val.s, 0x8F);
        guess_PlaySoundUnlessSkipped(engData_80194BF4[a0->unk2C.val.s][0]);
        a0->unk2.u++;
    } else {
        guess_FreeSmallObject(a0);
    }
}
