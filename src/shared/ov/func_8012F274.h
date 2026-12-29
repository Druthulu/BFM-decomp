/* func_8012F274 — shared body (overlay slot 0x80128158, h_exact 0bfaee44). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80015954(SVECTOR *a0, s32 a1);
static inline void tail_8012F274(SVECTOR *in, s32 e) {
    s32 out[2];
    s32 flag[2];
    RotTransSV(in, out, flag);
    ((void (*)(s32 *, s32))func_80015954)(out, e);
}
void func_8012F274(Unkstruct_801202A0 *a0, HiLo32 *a1) {
    SVECTOR v;
    MATRIX *p;
    guess_CopyVec3HighHalves(a1, &v);
    p = &a0->unk20.m->unk34.coord;
    SetRotMatrix(p);
    SetTransMatrix(p);
    tail_8012F274(&v, (s32)a1);
}
