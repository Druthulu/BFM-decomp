/* func_80170DE0 — shared body (overlay slot 0x80128158, h_exact 9b32f76e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TestGameFlag(s32 arg);
void func_80170DE0(Unkstruct_80126B58 *_arg0)
{
    s32 arg;
    if (((u8 (*)(s32))guess_TestGameFlag)(D_8011F738)) {
        arg = D_8011F740;
    } else {
        arg = D_8011F73C;
    }
    ((void (*)(s32))func_801718AC)(arg);
}
