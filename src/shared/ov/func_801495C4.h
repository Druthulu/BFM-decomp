/* func_801495C4 — shared body (overlay slot 0x80128158, h_exact 53d8b268). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012EF70(SVECTOR *a0, Vec3s *a1);
void func_801495C4(Unkstruct_80126B58 *a0, HiLo32 *a1) {
    SVECTOR in;
    Vec3s result;
    SVECTOR buf;
    SVECTOR *pin;
    SVECTOR *m1;
    SVECTOR *m2;
    s32 mtx;
    in.vx = a1->i.hi.u;
    in.vy = a1[1].i.hi.u;
    in.vz = a1[2].i.hi.u;
    pin = &in;                  
    mtx = a0->unk20.val;
    m1 = &buf;
    guess_RotTransSVWithMatrix(mtx + 0x34, pin, m1);
    m1 = 0;
    m2 = &buf;                  
    func_8012EF70(m2, &result);
    a1->i.hi.s = result.x;
    a1[1].i.hi.s = result.y;
    a1[2].i.hi.s = result.z;
}
