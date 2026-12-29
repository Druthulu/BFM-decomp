/* sets how the model blends and how big its circle is, by bright, and turns the light: one direction for all three entries at engData_801EB1B0. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0, s32 bright) {
    SVECTOR vec;
    MATRIX mtx;
    Unkstruct_800B5BD8 *spr = a0->unkCC.s;
    Unkstruct_8001C9D0 *model = a0->unk20.m;
    s32 mode;
    s32 size;
    s32 flags;
    s32 on;
    s32 t;

    if ((s16)bright != 0) {
        mode = 0x40000000;
        size = 0x1000;
    } else {
        mode = 0x50000000;
        size = 0x1333;
    }
    flags = model->head.unk4.s & 0xCFFFFFFF;
    on = 0x40000000;
    model->head.unk4.s = flags | (mode | on);
    if (a0->unkCC.s->head.unk0.u != 0) {
        spr->head.unk18.w.unk1A.s = size;
        spr->head.unk18.w.unk18.s = size;
    }
    t = (u16)a0->unkFC.h + 0x80;
    a0->unkFC.h = t;
    vec.vx = t;
    t = (u16)a0->unkFE.h + 0x100;
    a0->unkFE.h = t;
    vec.vy = t;
    vec.vz = 0;
    RotMatrixYXZ(&vec, &mtx);
    vec.vy = 0;
    vec.vx = 0;
    vec.vz = 0x100;
    ApplyMatrixSV(&mtx, &vec, &vec);
    engData_801EB1D0 = vec.vx;
    engData_801EB1C0 = vec.vx;
    engData_801EB1B0[0].vx = vec.vx;
    engData_801EB1D4 = vec.vy;
    engData_801EB1C4 = vec.vy;
    engData_801EB1B4 = vec.vy;
    engData_801EB1D8 = vec.vz;
    engData_801EB1C8 = vec.vz;
    engData_801EB1B8 = vec.vz;
}
