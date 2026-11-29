/* func_80132DC4 — shared body (overlay slot 0x80128158, h_exact 06db85cd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 VectorNormalSS(void *a0, void *a1);
void func_80132DC4(Unkstruct_801202A0 *a0, Vec3s *a1, s32 a2) {
    s16 in[3];
    s16 out[4];
    in[0] = (u16)*(u16 *)((u8 *)a1 + 0x0) - a0->unk4.i.hi.u;
    in[1] = (u16)*(u16 *)((u8 *)a1 + 0x2) - a0->unk8.i.hi.u;
    in[2] = (u16)*(u16 *)((u8 *)a1 + 0x4) - a0->unkC.i.hi.u;
    VectorNormalSS(&in[0], &out[0]);
    a0->unk10.val = out[0] * a2;
    a0->unk14.val = out[1] * a2;
    a0->unk18.val = out[2] * a2;
}
