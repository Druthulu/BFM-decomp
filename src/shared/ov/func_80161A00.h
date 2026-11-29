/* func_80161A00 — shared body (overlay slot 0x80128158, h_exact ae78f494). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_80078EC0;
s32 func_80161A00(Unkstruct_80126B58 *a0) {
    if (a0->unk1C8.s != 0) {
        return ((D_80078EC0 & 0x7F) ^ 0x4) == 0;
    }
    return 0;
}
