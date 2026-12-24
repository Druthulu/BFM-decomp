/* func_801710DC — shared body (overlay slot 0x80128158, h_exact 5e55aacf). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void *D_8011F738;
extern u16 D_8011F73A;
void func_801710DC(u8 * arg0)
{
    ((M2C_UNK (*)(u16, u16))guess_RequestSound)(D_8011F738, D_8011F73A);
    ((M2C_UNK (*)(s32))func_80171928)(arg0);
}
