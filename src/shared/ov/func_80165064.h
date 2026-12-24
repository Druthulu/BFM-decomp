/* func_80165064 — shared body (overlay slot 0x80128158, h_exact 9d2ae9ae). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_NextStep(void *a0);
extern void func_80165124(Ent_80164930_80164930 *a0);
extern void func_801651B8(void *a0);
void func_80165064(Ent_80164930_80164930 *a0) {
    s16 v = a0->unk62.u + 0x10;
    a0->unk62.u = v;
    if (v >= 0x100) {
        a0->unk62.u = 0xFF;
        guess_NextStep(a0);
    }
    func_80165124(a0);
    func_801651B8(a0);
}
