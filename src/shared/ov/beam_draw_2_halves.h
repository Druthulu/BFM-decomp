/* draws a beam from a1 to a2, turned by a3, as two quads side by side: one color of its variant at a1, another at a2. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0, SVECTOR_8017C290 *a1, SVECTOR_8017C290 *a2, s32 a3) {
    MATRIX m;
    SVECTOR_8017C290 *p0;
    SVECTOR_8017C290 *p2;
    SVECTOR_8017C290 *p3;

    engData_801EB4F8 = 0x50000000;
    engData_801EB4E8 = engData_80194BCC[a0->unk2C.val.s];
    engData_801EB4EC = engData_80194BE0[a0->unk2C.val.s];
    *(PW8017C290 *)&engData_801EB4F0 = engData_80194BCC[a0->unk2C.val.s];
    *(PW8017C290 *)&engData_801EB4F4 = engData_80194BE0[a0->unk2C.val.s];

    func_80013F3C(&m);
    RotMatrixZ((s16)a3, &m);
    m.t[0] = a0->unk4.i.hi.s;
    m.t[1] = a0->unk8.i.hi.s;
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    p0 = engData_801EB4C8;

    gte_ldv0(a1);
    gte_rtv0tr();
    gte_stsv(p0);

    gte_ldv0(a2);
    gte_rtv0tr();
    gte_stsv(p0 + 1);

    a1->unk0.v1.unk0 = a1->unk0.v1.unk0 - 2;
    gte_ldv0(a1);
    gte_rtv0tr();
    p2 = p0 + 2;
    gte_stsv(p2);

    a2->unk0.v1.unk0 = a2->unk0.v1.unk0 - 2;
    gte_ldv0(a2);
    gte_rtv0tr();
    p3 = p0 + 3;
    gte_stsv(p3);

    p0->unk0.v1.unk4 = a0->unkC.i.hi.u;
    func_80017714(p0);

    a1->unk0.v1.unk0 = a1->unk0.v1.unk0 + 4;
    gte_ldv0(a1);
    gte_rtv0tr();
    gte_stsv(p2);

    a2->unk0.v1.unk0 = a2->unk0.v1.unk0 + 4;
    gte_ldv0(a2);
    gte_rtv0tr();
    gte_stsv(p3);

    p0->unk0.v1.unk4 = a0->unkC.i.hi.u;
    func_80017714(p0);
}
