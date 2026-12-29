/* func_8015E5B0 — shared body (overlay slot 0x80128158, h_exact 2d57884c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015E5B0(Unkstruct_80126B58 *self)
{
    Unkstruct_801202A0 *obj;
    SVECTOR src;
    SVECTOR dst;
    obj = self->unk18C;
    if (obj == 0) {
        return;
    }
    src.vx = self->unk4.i.hi.u;
    src.vy = self->unk8.i.hi.u - 0x14;
    src.vz = self->unkC.i.hi.u;
    dst.vx = obj->unk4.i.hi.u;
    dst.vy = obj->unk8.i.hi.u;
    dst.vz = obj->unkC.i.hi.u;
    if (func_80133784(0, &src, &dst) != 0) {
        obj->unk4.i.hi.u = dst.vx;
        obj->unk8.i.hi.u = dst.vy;
        obj->unkC.i.hi.u = dst.vz;
    }
    guess_CopyVec3HighHalves(&obj->unk4, &src);
    src.pad = 0;
    guess_PostActorEvent(obj, 0x1C, 0, &src,
                  self->unk20.h->unk10.m.vy);
    self->unk18C = 0;
}
