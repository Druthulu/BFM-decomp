/* func_80149C08 — shared body (overlay slot 0x80128158, h_exact 24c0559c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 func_8014BEF8(void);
extern s32 guess_TestGameFlag(s32 a0);
s32 func_80149C08(Unkstruct_80126B58 *arg0) {
    s32 var_v0;
    u32 temp;
    if (arg0->unk223 != 0) { var_v0 = 0; goto end; }
    if (arg0->unk1C8.s != 0) { var_v0 = 0; goto end; }
    if ((arg0->unk44.u & 0x404) != 0) { var_v0 = 0; goto end; }
    if (((s32(*)(void *))func_8014BEF8)(arg0) == 0) { var_v0 = 0; goto end; }
    if ((guess_TestGameFlag(0x89) & 0xFF) == 0) { var_v0 = 0; goto end; }
    temp = arg0->unkAC.u & 0x10;
    var_v0 = temp != 0;
end:
    return var_v0;
}
