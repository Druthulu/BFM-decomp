/* func_801699D0 — shared body (overlay slot 0x80128158, h_exact 03cde581). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80169A4C(void *a0, void *a1);
extern void guess_AddVelocityToPos_4(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_801699D0(Unkstruct_8011D030 *arg0) {
    s32 temp_v1;
    temp_v1 = arg0->unk1C.s;
    if (temp_v1 < 0xF) {
        arg0->unk30.val.s = 0xC0 - temp_v1 * 8;
        func_80169A4C((s32)arg0, (s32)arg0 + 0x38);
        guess_AddVelocityToPos_4((s32)arg0);
        arg0->unk14.val = arg0->unk14.val + 0x10000;
        arg0->unk1C.s = arg0->unk1C.s + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)arg0);
    }
}
