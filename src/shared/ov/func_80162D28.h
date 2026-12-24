/* func_80162D28 — shared body (overlay slot 0x80128158, h_exact b5f54f05). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80013F3C(s32 a0);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);
void func_80162D28(Ent_80164930_80164930 *a0) {
    s16 *s0 = (s16 *)a0->unk20.val;
    s32 s1 = (s32)s0 + 0x34;
    func_80013F3C(s1);
    func_800126C4(s1, s0[8]);
    func_80012558(s1, s0[9]);
    func_800123F0(s1, s0[10]);
}
