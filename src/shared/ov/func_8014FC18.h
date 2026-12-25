/* func_8014FC18 — shared body (overlay slot 0x80128158, h_exact c7b7e790). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
s32 func_8014FC18(Unkstruct_80126B58 *self)
{
    s16 src[4];
    s16 dst[4];
    s32 ret;
    src[0] = self->unk4.i.hi.u;
    src[1] = self->unk8.i.hi.u;
    src[2] = self->unkC.i.hi.u;
    dst[0] = self->unk4.i.hi.u;
    dst[1] = self->unk8.i.hi.u + 0x10;
    dst[2] = self->unkC.i.hi.u;
    ret = func_80133784(1, src, (s32)dst);
    if (ret != 0) {
        self->unk4.i.hi.u = dst[0];
        self->unk8.i.hi.u = dst[1];
        { u16 *q = &self->unkC.i.hi.u; *q = dst[2]; }
        if (*(u8 *)&dst[3] != 0) {
            self->unk16C = *(u8 *)&dst[3];
        }
        self->unk16E = (u16)dst[3] >> 13;
        return ret;
    }
    if (*(u8 *)&dst[3] != 0) {
        self->unk16C = *(u8 *)&dst[3];
    }
    return 0;
}
