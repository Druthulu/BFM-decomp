/* func_8014A51C — shared body (overlay slot 0x80128158, h_exact bc569e9c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TestGameFlag(s32);
int func_8014A51C(Unkstruct_80126B58 *param_1) {
    if (((u8 (*)(int))guess_TestGameFlag)(0x1e) == 0) return 0;
    if (param_1->unk44.u & 0x400) return 0;
    if (param_1->unkA8.u >= 0x19) return 0;
    if (param_1->unk223 != 0) return 0;
    if ((param_1->unkAC.u & 0x40) == 0) return 0;
    return 1;
}
