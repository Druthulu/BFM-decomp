/* func_8016D464 — shared body (overlay slot 0x80128158, h_exact 678d835a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_AddVelocityToPos_4(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
void func_8016D464(Unkstruct_8011D030 *a0) {
    struct Ent_80164930_80164930 *s1 = a0->unk34.e;
    s32 v0;
    guess_AddVelocityToPos_4((s32)a0);
    func_8016CF04((s32)a0, 1);
    v0 = a0->unk1C.s - 1;
    a0->unk1C.s = v0;
    if (v0 == -1 || s1->f0 != 1) {
        a0->unk2.u = a0->unk2.u + 1;
    }
}
