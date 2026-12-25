/* func_8014AA28 — shared body (overlay slot 0x80128158, h_exact 14044f34). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8 D_80078EC1;
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern s32 func_80165A20(Unkstruct_80126B58 *a0);
extern void func_8014AB7C(s32 arg0);
extern void func_8014AC10(s32 arg0);
void func_8014AA28(void) {
    Unkstruct_80126B58 *base = (Unkstruct_80126B58 *)((s32)&guess_g_PlayerActor);
    u16 v1 = base->unk0;
    s32 s0 = D_80078EC1;
    if ((u32)(v1 - 0x19) >= 2 && (u32)(v1 - 0x1D) >= 2) {
        func_801599A4((void *)base);
        func_80159B3C((void *)base);
        if (s0 == 0xC || s0 == 0x18 || s0 == 0xA) {
            func_80165A20(base);
        }
    }
    base->unk1C8.s = 0;
    base->unk1CA = 0;
    base->unk1CC = 0;
    base->unk1CE = 0;
    base->unk1D0 = 0;
    base->unk1D4 = 0;
    base->unk1D8 = 0;
    func_8014AB7C(5);
    func_8014AB7C(6);
    func_8014AB7C(7);
    func_8014AB7C(8);
    func_8014AB7C(9);
    func_8014AC10(0x26);
    func_8014AC10(0x27);
    func_8014AC10(0x39);
    func_8014AC10(0x3A);
    func_8014AB7C(0x10);
    func_8014AB7C(0x11);
    func_8014AB7C(0x12);
    func_8014AB7C(0x13);
    func_8014AB7C(0x14);
    func_8014AC10(0x3B);
    func_8014AC10(0x3C);
    base->unk223 = 0x10;
}
