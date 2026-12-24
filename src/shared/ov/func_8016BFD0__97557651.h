/* func_8016BFD0 — shared body (overlay slot 0x80128158, h_exact 97557651). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016BFD0(Unkstruct_8011D030 *a0, CVECTOR *a1, CVECTOR *a2, Unkstruct_801343C4 *a3, Src_80016C28 *a4) {
    extern void func_80017714(void *arg0);
    extern s32 D_80181D0C;
    extern s32 D_80181D14;
    extern s32 D_80181D1C;
    extern s32 D_80181D24;

    MATRIX buf;
    s32 rest[8]; /* T21.c18: frame tail of the 0x40 matrix buffer (never touched) */
    Vec3_8016BFD0 v1;
    Vec3_8016BFD0 v2;
    RenderHead *iVar5 = a0->unk20.h;

    a4->flags.u = 0x50000000;
    a4->unk20.v3.w[0] = *(struct packed_word *)a1;
    a4->unk20.v3.w[1] = *(struct packed_word *)a1;
    a4->unk20.v3.w[2] = *(struct packed_word *)a2;
    a4->unk20.v3.w[3] = *(struct packed_word *)a2;

    v1.x = a0->unk4.i.hi.u;
    v1.y = a0->unk8.i.hi.u;
    v1.z = a0->unkC.i.hi.u;
    ((void(*)())guess_WorldToScreenFlag)(&v1, &v1);
    ((void(*)())func_80013F3C)(&buf);
    ((void(*)())func_800123F0)(&buf, (s32)iVar5->unk10.w.unk12.s);

    v2.x = a3->unk0;
    v2.y = a3->unk2;
    v2.z = a3->unk4;
    ((void(*)())func_80020F34)(&buf, &v2);

    buf.t[0] = v1.x;
    buf.t[1] = v1.y;
    buf.t[2] = v1.z;
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80181D0C, (s32)a4);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80181D14, (s32)a4 + 8);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80181D1C, (s32)a4 + 0x10);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80181D24, (s32)a4 + 0x18);

    a4->unk0.v1.unk0.v0.v0.vz = 0;
    a4->unk0.v1.unk0.v0.v1.vz = 0;
    a4->unk0.v1.unk0.v0.v2.vz = 0;
    a4->unk0.v1.unk0.v0.v3.vz = 0;
    func_80017714(a4);
}
