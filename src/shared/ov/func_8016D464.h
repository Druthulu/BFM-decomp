/* func_8016D464 — shared body (overlay slot 0x80128158, h_exact 678d835a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddVelocityToPos_4(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
void func_8016D464(Unkstruct_8011D030 *a0) {
    u8 *s1 = *(u8 **)((u8 *)a0 + 0x34);
    s32 v0;
    guess_AddVelocityToPos_4((s32)a0);
    func_8016CF04((s32)a0, 1);
    v0 = a0->unk1C.s - 1;
    a0->unk1C.s = v0;
    if (v0 == -1 || *(u16 *)s1 != 1) {
        a0->unk2.u = a0->unk2.u + 1;
    }
}
