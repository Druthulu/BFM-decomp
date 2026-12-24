/* func_8017CF44 — shared body (overlay slot 0x80128158, h_exact a31fea16). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017CF44(Unkstruct_801202A0 *a0) {
    extern int func_80178970(void);
    extern void func_80178D18(void);
    s32 rand_val = rand();

    func_8017C180(a0, rand_val & 0xF);
    if (((s32 (*)(void *))func_80178970)(a0) == 0) {
        return;
    }
    ((void (*)(void *))func_80178D18)(a0);
    a0->unk2.s = 1;
}
