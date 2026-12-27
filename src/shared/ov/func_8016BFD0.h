/* func_8016BFD0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016BFD0(Unkstruct_8011D030 *a0, CVECTOR *a1, CVECTOR *a2, SVECTOR *a3, Src_80016C28 *a4) {
    MATRIX buf;
    s32 rest[8]; /* T21.c18: frame tail of the 0x40 matrix buffer (never touched) */
    Vec3_8016BFD0 v1;
    Vec3_8016BFD0 v2;
    RenderHead *iVar5 = a0->unk20.h;

    a4->flags.u = 0x50000000;
    a4->unk20.v1.unk0[0] = *a1;
    a4->unk20.v1.unk0[1] = *a1;
    a4->unk20.v1.unk0[2] = *a2;
    a4->unk20.v1.unk0[3] = *a2;

    v1.x = a0->unk4.i.hi.u;
    v1.y = a0->unk8.i.hi.u;
    v1.z = a0->unkC.i.hi.u;
    guess_WorldToScreenFlag(&v1, &v1);
    func_80013F3C(&buf);
    func_800123F0(&buf, iVar5->unk10.w.unk12.s);

    v2.x = a3->vx;
    v2.y = a3->vy;
    v2.z = a3->vz;
    func_80020F34(&buf, &v2);

    buf.t[0] = v1.x;
    buf.t[1] = v1.y;
    buf.t[2] = v1.z;
    guess_RotTransSVWithMatrix(&buf, &engData_80181E50, &a4->unk0.v0.v[0]);
    guess_RotTransSVWithMatrix(&buf, &engData_80181E58, &a4->unk0.v0.v[1]);
    guess_RotTransSVWithMatrix(&buf, &engData_80181E60, &a4->unk0.v0.v[2]);
    guess_RotTransSVWithMatrix(&buf, &engData_80181E68, &a4->unk0.v0.v[3]);

    a4->unk0.v0.v[0].vz = 0;
    a4->unk0.v0.v[1].vz = 0;
    a4->unk0.v0.v[2].vz = 0;
    a4->unk0.v0.v[3].vz = 0;
    func_80017714(a4);
}
