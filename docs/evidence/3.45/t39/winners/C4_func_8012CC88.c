// T39 C4 func_8012CC88, from src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c at 95dbf19c8f, method E run 2
s32 func_8012CC88(Unkstruct_801202A0 *a0, s32 a1, SVECTOR *a2) {
    SVECTOR from;
    SVECTOR to;
    s32 hit;

    from.vx = a0->unk38.h.unk3A;
    from.vy = a0->unk38.h.unk3E;
    from.vz = a0->unk38.h.unk42;
    from.vx += a2->vx;
    from.vy += a2->vy;
    from.vz += a2->vz;

    a0->unk10.val += a0->unk44.w.unk44;
    a0->unk14.val += a0->unk44.w.unk48;
    a0->unk18.val += a0->unk4C;
    a0->unk4.val += a0->unk10.val;
    a0->unk8.val += a0->unk14.val;
    a0->unkC.val += a0->unk18.val;

    to.vx = a0->unk4.i.hi.u;
    to.vy = a0->unk8.i.hi.u;
    to.vz = a0->unkC.i.hi.u;
    to.vx += a2->vx;
    to.vy += a2->vy;
    to.vz += a2->vz;

    hit = func_8012CEB0(&from, &to, a1);

    to.vx -= a2->vx;
    to.vy -= a2->vy;
    to.vz -= a2->vz;
    a0->unk4.i.hi.u = to.vx;
    a0->unk8.i.hi.u = to.vy;
    a0->unkC.i.hi.u = to.vz;

    if (hit & 0x6000) {
        a0->unk14.val = 0;
    }
    return hit;
}
