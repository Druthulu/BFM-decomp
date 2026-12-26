// T39 C4 func_8012CC88, from src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c at 95dbf19c8f, method E run 1
s32 func_8012CC88(Unkstruct_801202A0 *actor, s32 flags, SVECTOR *offset)
{
    SVECTOR from;
    SVECTOR to;
    s32 hit;

    from.vx = actor->unk38.h.unk3A;
    from.vy = actor->unk38.h.unk3E;
    from.vz = actor->unk38.h.unk42;
    from.vx += offset->vx;
    from.vy += offset->vy;
    from.vz += offset->vz;

    actor->unk10.val += actor->unk44.w.unk44;
    actor->unk14.val += actor->unk44.w.unk48;
    actor->unk18.val += actor->unk4C;
    actor->unk4.val += actor->unk10.val;
    actor->unk8.val += actor->unk14.val;
    actor->unkC.val += actor->unk18.val;

    to.vx = actor->unk4.i.hi.s;
    to.vy = actor->unk8.i.hi.s;
    to.vz = actor->unkC.i.hi.s;
    to.vx += offset->vx;
    to.vy += offset->vy;
    to.vz += offset->vz;

    hit = func_8012CEB0(&from, &to, flags);

    to.vx -= offset->vx;
    to.vy -= offset->vy;
    to.vz -= offset->vz;
    actor->unk4.i.hi.s = to.vx;
    actor->unk8.i.hi.s = to.vy;
    actor->unkC.i.hi.s = to.vz;

    if (hit & 0x6000) {
        actor->unk14.val = 0;
    }
    return hit;
}
