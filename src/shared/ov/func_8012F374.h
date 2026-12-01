/* func_8012F374 — shared body (overlay slot 0x80128158, h_exact 40cefd72). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern s16 D_80126CB4;
extern s16 D_80126CB6;
extern s16 D_80126CB8;
void func_8012F374(Unkstruct_801202A0 *a0, s32 a1) {
    SVECTOR *s0 = a1;
    s32 in[3];
    s32 out[3];
    Unkstruct_8001C9D0 *mtx;
    mtx = a0->unk20.m;
    in[0] = D_80126CB4 - mtx->unk34.f.unk48;
    in[1] = D_80126CB6 - mtx->unk34.f.unk4C;
    in[2] = D_80126CB8 - mtx->unk34.f.unk50;
    ApplyTransposeMatrixLV((void *)((u8 *)mtx + 0x34), in, out);
    s0->vx = out[0];
    s0->vy = out[1];
    s0->vz = out[2];
}
