/* func_801650C4 — shared body (overlay slot 0x80128158, h_exact 94097607). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *a0);
extern void func_80165124(Ent_80164930_80164930 *a0);
extern void func_801651B8(void *a0);
void func_801650C4(Ent_80164930_80164930 *a0) {
    s16 v = a0->unk62.u - 0x10;
    a0->unk62.u = v;
    if (v < 0) {
        KR_AS(void, guess_ClearObjectAndSubObject)();
    } else {
        func_80165124(a0);
        func_801651B8(a0);
    }
}
