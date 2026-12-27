/* draws one piece of a bolt from c to c + f, wide by a random part of f, as two quads turned by g[0] at b; the ends go on in d and e. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a, s16 *b, SVECTOR_8017C290 *c, SVECTOR_8017C290 *d,
                   SVECTOR_8017C290 *e, SVECTOR_8017C290 *f, s16 *g) {
    MATRIX m;
    SVECTOR_8017C290 *p0;
    SVECTOR_8017C290 *p3;
    SVECTOR_8017C290 *p2;
    int r;
    int mask;

    func_80013F3C(&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    p0 = engData_801EB4C8;
    if (a->unk10.i.hi.s == 0) {
        engData_801EB4F8 = 0x50000000;
        engData_801EB4E8 = engData_80194BA4[a->unk2C.val.s];
        engData_801EB4EC = engData_80194BA4[a->unk2C.val.s];
        engData_801EB4F0 = 0;
        engData_801EB4F1 = 0;
        engData_801EB4F2 = 0;
        engData_801EB4F4 = 0;
        engData_801EB4F5 = 0;
        engData_801EB4F6 = 0;
    }

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (a->unk10.i.hi.u & 1)
        f->unk0.v1.unk0 = f->unk0.v1.unk0 + mask;
    else
        f->unk0.v1.unk0 = f->unk0.v1.unk0 - mask;
    r = rand();
    { int t = f->unk0.v1.unk2 - 0x10; f->unk0.v1.unk2 = t + (r & 0x1f); }

    gte_ldv0(c);
    gte_rtv0tr();
    gte_stsv(p0);

    gte_ldv0(f);
    gte_rtv0tr();
    gte_stsv(p0 + 1);

    gte_ldv0(d);
    gte_rtv0tr();
    p2 = p0 + 2;
    gte_stsv(p2);

    *d = *f;
    r = rand();
    d->unk0.v1.unk0 = d->unk0.v1.unk0 - (f->unk0.v1.unk6 & r);

    gte_ldv0(d);
    gte_rtv0tr();
    p3 = p0 + 3;
    gte_stsv(p3);

    p0->unk0.v1.unk4 = ((SVECTOR *)b)->vz;
    func_80017714(p0);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(p2);

    *e = *f;
    r = rand();
    e->unk0.v1.unk0 = e->unk0.v1.unk0 + (f->unk0.v1.unk6 & r);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(p3);

    p0->unk0.v1.unk4 = ((SVECTOR *)b)->vz;
    func_80017714(p0);

    *c = *f;
}
