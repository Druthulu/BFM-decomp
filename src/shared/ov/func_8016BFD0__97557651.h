/* func_8016BFD0 — shared body (overlay slot 0x80128158, h_exact 97557651). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016BFD0(Unkstruct_8011D030 *a0, struct packed_word *a1, struct packed_word *a2, s32 a3, void *a4) {
    extern void func_80017714(void *arg0);
    extern s32 D_80181D0C;
    extern s32 D_80181D14;
    extern s32 D_80181D1C;
    extern s32 D_80181D24;

    MATRIX buf;
    s32 rest[8]; /* T21.c18: frame tail of the 0x40 matrix buffer (never touched) */
    Vec3_8016BFD0 v1;
    Vec3_8016BFD0 v2;
    s32 iVar5 = *(s32 *)((u8 *)a0 + 0x20);

    *(u32 *)((s32)a4 + 0x30) = 0x50000000;
    *(struct packed_word *)((s32)a4 + 0x20) = *(struct packed_word *)a1;
    *(struct packed_word *)((s32)a4 + 0x24) = *(struct packed_word *)a1;
    *(struct packed_word *)((s32)a4 + 0x28) = *(struct packed_word *)a2;
    *(struct packed_word *)((s32)a4 + 0x2c) = *(struct packed_word *)a2;

    v1.x = a0->unk4.i.hi.u;
    v1.y = a0->unk8.i.hi.u;
    v1.z = a0->unkC.i.hi.u;
    ((void(*)())guess_WorldToScreenFlag)(&v1, &v1);
    ((void(*)())func_80013F3C)(&buf);
    ((void(*)())func_800123F0)(&buf, (s32)*(s16 *)(iVar5 + 0x12));

    v2.x = *(u16 *)(a3 + 0);
    v2.y = *(u16 *)(a3 + 2);
    v2.z = *(u16 *)(a3 + 4);
    ((void(*)())func_80020F34)(&buf, &v2);

    buf.t[0] = v1.x;
    buf.t[1] = v1.y;
    buf.t[2] = v1.z;
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80181D0C, (s32)a4);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80181D14, (s32)a4 + 8);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80181D1C, (s32)a4 + 0x10);
    ((void(*)())guess_RotTransSVWithMatrix)(&buf, &D_80181D24, (s32)a4 + 0x18);

    *(s16 *)((s32)a4 + 4) = 0;
    *(s16 *)((s32)a4 + 0xc) = 0;
    *(s16 *)((s32)a4 + 0x14) = 0;
    *(s16 *)((s32)a4 + 0x1c) = 0;
    func_80017714(a4);
}
