/* func_80154218 — shared body (overlay slot 0x80128158, h_exact 27abf1b1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_801549F8(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_80154418(void *a0);
void func_80154218(Unkstruct_80126B58 *a0, s32 a1, s32 a2) {
    Unkstruct_80126B58 *s0 = a0;
    s32 *base = s0->unkB0.p;
    s32 v1 = base[a1];
    s0->unkBA = 1;
    s0->unkB8.u = 1;
    s0->unkBC = a2;
    s0->unkBD.s = a2;
    s0->unkB4.val = v1;
    s0->unkDC.s = func_801549F8((s32)a0, (s32)&base[a1], a2);
    func_80154418(s0);
}
