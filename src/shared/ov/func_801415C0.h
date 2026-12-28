/* guess_SwapGameVarSlots — shared body (overlay slot 0x80128158, h_exact 5a2a3909). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_SwapGameVarSlots: swaps game-variable bytes 0x2F + a0 and 0x2F + a1 and halfwords 0x14 + 2*a0 and 0x14 + 2*a1
 * Confidence medium, code inference: byte vars 0x2F+a0 <-> 0x2F+a1 (guess_GetGameVarByte / func_800291A0); s16 vars at 0x14+2a0 <-> 0x14+2a1 (func_800291DC / func_800291C8)
 * Names ledger: config/names.tsv guess_SwapGameVarSlots */
void guess_SwapGameVarSlots(s16 param_1, s16 param_2) {
    s32 tmp;

    tmp = guess_GetGameVarByte(param_1 + 0x2F) & 0xFF;
    func_800291A0(param_1 + 0x2F, guess_GetGameVarByte(param_2 + 0x2F) & 0xFF);
    func_800291A0(param_2 + 0x2F, tmp);
    tmp = func_800291DC(param_1 * 2 + 0x14);
    func_800291C8(param_1 * 2 + 0x14, (s16)func_800291DC(param_2 * 2 + 0x14));
    func_800291C8(param_2 * 2 + 0x14, (s16)tmp);
}
