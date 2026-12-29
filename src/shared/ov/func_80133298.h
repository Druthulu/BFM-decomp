/* func_80133298 — shared body (overlay slot 0x80128158, h_exact dd5916cc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8012F1A4(MATRIX *a0, s32 a1, s32 *a2);
void func_80133298(Unkstruct_801202A0 *a0)
{
    extern s32 D_80126B64;
    s32 in[3];
    s32 out[3];
    s32 tmp[3];
    MATRIX m;
    in[0] = D_80126B5C;
    in[1] = D_80126B60;
    in[2] = D_80126B64;
    func_8012F0BC(&a0->unk20.m->unk34.coord, in, tmp);
    guess_UpdateActorModelMatrix(a0);
    m = a0->unk20.m->unk34.coord;
    func_8013339C(&m, &a0->unk20.m->head.unk18.m);
    func_8012F1A4(&m, (s32)tmp, out);
    D_80126B5C = out[0];
    D_80126B60 = out[1];
    D_80126B64 = out[2];
}
