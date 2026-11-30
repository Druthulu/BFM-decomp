/* func_80148C4C — shared body (overlay slot 0x80128158, h_exact d32b10fc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80148C4C(Unkstruct_80126B58 *a0, s32 a1) {
    *(s16 *)(a0->unk20.val + 0x12) = (a1 + 0x200) & 0xFFF;
    return 1;
}
