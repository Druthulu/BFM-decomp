/* func_80168828: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80168828(Unkstruct_8011D030 *param_1)
{

    Src_800173DC thing;
    MATRIX matA;
    MATRIX matB;
    SVECTOR svec;
    u16 *p;
    short i;

    thing.unk0.v2.unk4 = 2;
    thing.unk0.v2.unkC = 0x24;
    thing.unk0.v2.unk14 = 0x28;
    thing.unk0.v2.unk8 = -3;
    thing.unk0.v2.unk10 = 3;
    thing.unk0.v2.unk2 = 0;
    thing.unk0.v2.unk0 = 0;
    thing.unk0.v2.unk12 = 0;
    thing.unk0.v2.unkA = 0;
    thing.unk18.v1.unk0 = 0x40;
    thing.unk18.v1.unk1 = 0x40;
    thing.unk20.v1.unk2 = 0x40;
    thing.unk18.v1.unk2 = 0x10;
    thing.unk1C.v1.unk2 = 0x40;
    thing.unk20.v1.unk0 = 0xff;
    thing.unk1C.v1.unk0 = 0xff;
    thing.unk20.v1.unk1 = 0xc0;
    thing.unk1C.v1.unk1 = 0xc0;
    thing.attr = 0x50000000;

    svec.vx = param_1->unk4.i.hi.u;
    svec.vy = param_1->unk8.i.hi.u;
    svec.vz = param_1->unkC.i.hi.u;
    func_80017E68(&svec, &matA);

    svec.vx = svec.vy = svec.vz = (param_1->unk1C.s << 11) + 0x1000;
    func_80017DC4(&svec, &matA);

    svec.vx = param_1->unk10.i.hi.u;
    svec.vy = param_1->unk14.i.hi.u;
    svec.vz = param_1->unk18.i.hi.u;
    RotMatrixYXZ(&svec, &matB);

    func_80048EAC(&matA, &matB);

    svec.vy = 0;
    p = engData_80181BEC;
    for (i = 0; i < 4; i++) {
        svec.vx = *p++;
        svec.vz = *p++;
        RotMatrixZYX(&svec, &matA);
        func_80048EAC(&matB, &matA);
        func_800173BC(&thing, &matA);
    }
}
