/* func_8012F274 — shared body (overlay slot 0x80128158, h_exact 0bfaee44). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(s32 a0, s32 a1, void *a2);
extern void func_80015954(SVECTOR *a0, s32 a1);
static inline void tail_8012F274(s32 *in, s32 e) {
    s32 out[2];
    s32 flag[2];
    ((void (*)(s32 *, s32 *, s32 *))RotTransSV)(in, out, flag);
    ((void (*)(s32 *, s32))func_80015954)(out, e);
}
void func_8012F274(Unkstruct_801202A0 *a0, s32 a1) {
    s32 v[2];
    s32 p;
    guess_CopyVec3HighHalves(a1, v);
    p = a0->unk20.val + 0x34;
    SetRotMatrix((void *)p);
    SetTransMatrix((void *)p);
    tail_8012F274(v, a1);
}
