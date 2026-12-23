/* func_8016345C — shared body (overlay slot 0x80128158, h_exact 162f2b34). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_RollActorEventValue(u16 a0);
extern void func_80163534(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 * a5);
/* $v0 at exit: leftover of void func_80163534; no byte-neutral return: `return 0;` inserts `move v0,zero` at +0x58 (+1 insn), ov_SC03_099 objdump */
s32 func_8016345C(Ent_80164930_80164930 *a0, u16 a1, s32 a2, u16 a3, s32 a4) {
    s32 r;
    r = guess_RollActorEventValue(a1);
    func_80163534(a0, a1, (u16)r, a2, a3, a4);
}
