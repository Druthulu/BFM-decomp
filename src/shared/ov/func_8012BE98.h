/* guess_DistSqXZToPoint — shared body (overlay slot 0x80128158, h_exact 63eedc41). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_800132BC(SVECTOR *a0, SVECTOR *a1);
/* guess_DistSqXZToPoint: returns the squared horizontal (x, z) distance between object a0's position and point a1
 * Confidence high, code inference: a = (a0+6, 0, a0+E), b = (a1[0], 0, a1[2]); func_800132BC(&a, &b) = sum of Square0 of the differences
 * Names ledger: config/names.tsv guess_DistSqXZToPoint */
s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1)
{
    SVECTOR a;
    SVECTOR b;
    a.vx = arg0->unk4.i.hi.u;
    a.vy = 0;
    a.vz = arg0->unkC.i.hi.u;
    b.vx = arg1->vx;
    b.vy = 0;
    b.vz = arg1->vz;
    return func_800132BC(&a, &b);
}
