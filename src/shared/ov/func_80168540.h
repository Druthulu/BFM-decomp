/* func_80168540 — shared body (overlay slot 0x80128158, h_exact 2fc5326f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80166994(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_80168540(Unkstruct_8011D030 *a0) {
    s32 v0;
    if (((*(u32 *)(a0->unk34.val + 0x44) & 2) == 0) ||
        (v0 = a0->unk1C.s - 1, a0->unk1C.s = v0, v0 == 0)) {
        a0->unk2.s = a0->unk2.s + 1;
        func_80166994(a0, 2, 2, 0);
    } else {
        func_80166994(a0, 1, 2, (s32)*(s16 *)((u8 *)a0 + 0x30));
    }
    if ((short)func_80166690(2, 1) == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}
