/* func_8015E5B0 — shared body (overlay slot 0x80128158, h_exact 2d57884c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, Unkstruct_801343C4 *a3, s32 a4);
void func_8015E5B0(Unkstruct_80126B58 *self)
{
    Unkstruct_801202A0 *obj;
    s16 src[4];
    s16 dst[4];
    obj = ((u8 *)self->unk18C);
    if (obj == 0) {
        return;
    }
    src[0] = self->unk4.i.hi.u;
    src[1] = self->unk8.i.hi.u - 0x14;
    src[2] = self->unkC.i.hi.u;
    dst[0] = obj->unk4.i.hi.u;
    dst[1] = obj->unk8.i.hi.u;
    dst[2] = obj->unkC.i.hi.u;
    if (func_80133784(0, src, (s32)dst) != 0) {
        obj->unk4.i.hi.u = dst[0];
        obj->unk8.i.hi.u = dst[1];
        obj->unkC.i.hi.u = dst[2];
    }
    guess_CopyVec3HighHalves((s32)((u8 *)obj + 4), (s32 *)src);
    src[3] = 0;
    guess_PostActorEvent((s32)obj, 0x1C, 0, src,
                  self->unk20.h->unk10.w.unk12.s);
    self->unk18C = 0;
}
