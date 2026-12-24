/* func_8015B858 — shared body (overlay slot 0x80128158, h_exact 05353a78). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_800D4BE0[];
extern s32 D_8011F730;
extern s32 func_8014A51C(int param_1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
s32 func_8015B858(Unkstruct_80126B58 *a0) {
    if (a0->unk1C6 != 0) return 0;
    if (a0->unk240.val != 0) return 0;
    if (KR_AS(int, func_8014A51C)() == 0) return 0;
    a0->unk23C = a0->unkB4.val;
    a0->unk244.b.lo = a0->unkBC;
    guess_SetVertSpeed((s32 *)a0, 0xFFF20000);
    guess_SetAnimScript((s32 *)a0, (s32)D_800D4BE0);
    D_8011F730 |= 2;
    return 1;
}
