/* func_8014FC18 — shared body (overlay slot 0x80128158, h_exact c7b7e790). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014FC18(Unkstruct_80126B58 *self)
{
    SVECTOR src;
    SVECTOR dst;
    s32 ret;
    src.vx = self->unk4.i.hi.u;
    src.vy = self->unk8.i.hi.u;
    src.vz = self->unkC.i.hi.u;
    dst.vx = self->unk4.i.hi.u;
    dst.vy = self->unk8.i.hi.u + 0x10;
    dst.vz = self->unkC.i.hi.u;
    ret = func_80133784(1, &src, &dst);
    if (ret != 0) {
        self->unk4.i.hi.u = dst.vx;
        self->unk8.i.hi.u = dst.vy;
        { u16 *q = &self->unkC.i.hi.u; *q = dst.vz; }
        if ((dst.pad & 0xFF) != 0) {
            self->unk16C = dst.pad & 0xFF;
        }
        self->unk16E = (u16)dst.pad >> 13;
        return ret;
    }
    if ((dst.pad & 0xFF) != 0) {
        self->unk16C = dst.pad & 0xFF;
    }
    return 0;
}
