/* func_8012F2E8 — shared body (overlay slot 0x80128158, h_exact 9b145e50). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
void func_8012F2E8(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2) {
    SVECTOR *s0 = a2;
    s32 in[3];
    s32 out[3];
    s32 mtx;
    mtx = a0->unk20.val;
    in[0] = a1->vx - *(s32 *)(mtx + 0x48);
    in[1] = a1->vy - *(s32 *)(mtx + 0x4C);
    in[2] = a1->vz - *(s32 *)(mtx + 0x50);
    ApplyTransposeMatrixLV((void *)(mtx + 0x34), in, out);
    s0->vx = out[0];
    s0->vy = out[1];
    s0->vz = out[2];
}
