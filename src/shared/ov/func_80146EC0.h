/* func_80146EC0 — shared body (overlay slot 0x80128158, h_exact 4722b653). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80015954(SVECTOR *a0, s32 *a1);
void func_80146EC0(Unkstruct_80126B58 *a0, HiLo32 *a1, SVECTOR *a2, SVECTOR *a3) {
    Unkstruct_80126B58 *s2 = a0;
    HiLo32 *s0 = a1;
    SVECTOR *s1 = a3;
    SVECTOR buf;
    func_80015954(a2, &a1->val);
    guess_TransformPosByObjMatrix(s2, s0);
    func_80146F58(s1, &buf);
    s0->i.hi.u = s0->i.hi.u + buf.vx;
    s0[1].i.hi.u = s0[1].i.hi.u + buf.vy;
    s0[2].i.hi.u = s0[2].i.hi.u + buf.vz;
}
