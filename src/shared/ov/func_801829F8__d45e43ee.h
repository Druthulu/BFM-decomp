/* func_801829F8 — shared body (overlay slot 0x80128158, h_exact d45e43ee). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80182BD0(u8 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void func_80182CB4(s32 a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern u8 D_8018EC34[];
extern u8 D_8018ED10[];
void func_801829F8(Unkstruct_80126B58 *a0) {
    func_80182BD0(a0);
    if (a0->unkB8.u & 0x800) {
        guess_PlaySoundUnlessSkipped(0x4C8);
    }
    if (a0->unkB8.u & 0x1000) {
        guess_PlaySoundUnlessSkipped(0x4C9);
    }
    if (a0->unkB8.u & 0x2000) {
        a0->unk20E.u = 1;
        a0->unk20C.b.lo = 2;
    }
    if (a0->unkB8.u & 0x4000) {
        a0->unkD4.u = a0->unkD4.u + 1;
    }
    if (a0->unkB8.u == 0x8000) {
        func_80182CB4(a0);
        guess_SetAnimScript((s32 *)a0, (s32)D_8018EC34);
        guess_SetTexAnimScript((u8 *)a0, (s32)D_8018ED10);
        a0->unk214.u = a0->unk214.u + 1;
    }
}
