/* func_8016E7C8 — shared body (overlay slot 0x80128158, h_exact d2abc2eb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016E7C8(Unkstruct_8011D030 *param_1, short *param_2, unsigned int *param_3)
{
    extern void SetRotMatrix(void *a0);
    extern void SetTransMatrix(void *a0);
    extern void RotTransSV(void *a0, void *a1, void *a2);
    extern void func_80016ED4(void *a0);
    extern SVECTOR_8016E7C8 D_80181E10[4];
    extern s32 D_80181E30;
    extern s32 D_80181E38;
    extern s32 D_80181E40;
    extern s32 D_80181E48;

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    MATRIX_8016E7C8 m;
    SVECTOR_8016E7C8 tmp;
    S16F18 *pp;   /* $s2 — force &prim into a saved reg */

    ((void (*)(void *, void *))func_80017DC4)(param_2, &m);
    m.t[0] = param_1->unk4.i.hi.s;
    m.t[1] = param_1->unk8.i.hi.s;
    m.t[2] = param_1->unkC.i.hi.s;
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    pp = &prim;
    RotTransSV(&D_80181E10[0], pp, &tmp);
    RotTransSV(&D_80181E10[1], &prim.v[1], &tmp);
    RotTransSV(&D_80181E10[2], &prim.v[2], &tmp);
    RotTransSV(&D_80181E10[3], &prim.v[3], &tmp);
    prim.v[0].vz = 3;
    prim.attr = 0x50000000;
    prim.unk20.v1.unk0 = D_80181E30;
    prim.unk20.v1.unk4 = D_80181E38;
    prim.unk20.v1.unk8 = D_80181E40;
    prim.unk20.v1.unkC = D_80181E48;
    prim.unk30.v0.rgbc = *param_3;
    prim.clut = 0x27;
    func_80016ED4(pp);
}
