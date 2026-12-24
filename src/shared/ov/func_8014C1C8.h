/* func_8014C1C8 — shared body (overlay slot 0x80128158, h_exact a06d5493). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
void func_8014C1C8(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2)
{
    s16 buf[4];
    s16 out[4];
    Unkstruct_801202A0 *s0 = a1;
    buf[0] = a0->unk4.i.hi.u;
    buf[1] = a0->unk8.i.hi.u;
    buf[2] = a0->unkC.i.hi.u;
    out[0] = s0->unk4.i.hi.u + *(u16 *)((u8 *)a2 + 0);
    out[1] = s0->unk8.i.hi.u + *(u16 *)((u8 *)a2 + 2);
    out[2] = s0->unkC.i.hi.u + *(u16 *)((u8 *)a2 + 4);
    if (func_80133784(1, buf, (s32)out) != 0) {
        s0->unk4.i.hi.s = out[0];
        s0->unk8.i.hi.s = out[1];
        s0->unkC.i.hi.s = out[2];
    }
}
