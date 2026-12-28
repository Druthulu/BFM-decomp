/* func_8012CC88 — shared body (overlay slot 0x80128158, h_exact b65d6403). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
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
