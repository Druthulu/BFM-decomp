/* func_80155C0C — shared body (overlay slot 0x80128158, h_exact d62d91b5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern u8 D_800D4DD4[];
void func_80155C0C(Unkstruct_80126B58 *a0) {
    u8 sp10[0x40];
    (void)sp10;
    a0->unk44.s |= 2;
    if (a0->unkB8.u == 0x8000) {
        guess_SetAnimScript(a0, (s32)D_800D4DD4);
        guess_NextStep(a0);
    }
}
