/* func_80164CD4 — shared body (overlay slot 0x80128158, h_exact e91aadd1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80164E40(void);
extern void guess_NextStep(void *a0);
void func_80164CD4(Ent_80164930_80164930 *a0) {
    RenderHead *s0 = a0->unk20.h;
    u16 v1;
    func_80164E40();
    v1 = a0->unk60.u + a0->unk62.u;
    a0->unk60.u = v1;
    s0->unk18.w.unk1A.u = s0->unk18.w.unk1A.u + v1;
    s0->unk18.w.unk18.u = s0->unk18.w.unk1A.u;
    if (a0->unk60.s < 0) {
        guess_NextStep(a0);
    }
}
