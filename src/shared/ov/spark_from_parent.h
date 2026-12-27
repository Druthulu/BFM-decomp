/* gives the spark its sprite and a random direction out of the parent's model: fast, or, when +0x2C is set, slow and wide. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    s16 vec[4];
    MATRIX mat;
    Unkstruct_8011D030 *parent = a0->unk34.s;
    Unkstruct_800B5BD8 *spr;
    MATRIX *m;
    u16 r;
    s32 speed;

    spr = func_800D21C4(a0, (s32)engData_80194744, 0x2A);
    if (spr == NULL) {
        guess_FreeSmallObject(a0);
        return;
    }
    a0->unk20.s = spr;
    spr->head.unk28.w.unk2A.u = 0x1F0;
    m = &parent->unk20.m->unk34.coord;
    r = rand();
    if (a0->unk2C.val.s == 0) {
        speed = 0x1000;
        vec[0] = (r & 0xFF) + 0x240;
        spr->head.unk28.w.unk28.s = 0x240;
        spr->head.unk18.w.unk18.u = speed;
    } else {
        speed = 0x200;
        vec[0] = ((r & 0xFF) << 2) + 0xD00;
        spr->head.unk28.w.unk28.s = 0x244;
        spr->head.unk18.w.unk18.u = 0x1800;
    }
    vec[1] = ((r & 0x7F00) >> 5) + 0xE00;
    vec[2] = 0;
    RotMatrixYXZ(vec, &mat);
    func_80048EAC(m, &mat);
    vec[0] = 0;
    vec[1] = 0;
    vec[2] = speed;
    ApplyMatrixSV(&mat, vec, vec);
    a0->unk10.val = vec[0] << 8;
    a0->unk14.val = vec[1] << 8;
    a0->unk18.val = vec[2] << 8;
    a0->unk1C.s = 0x20;
    a0->unk2.u++;
}
