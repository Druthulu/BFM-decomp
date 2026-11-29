/* func_801553C0 — shared body (overlay slot 0x80128158, h_exact 6459cdbf). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TestGameFlag(s32);
extern s32 func_8001D150(s32, s32);
void func_801553C0(Unkstruct_80126B58 *a0) {
    s32 *flags;
    flags = (s32 *)((u8 *)a0 + 0x44);
    if ((*flags & 4) != 0 || (guess_TestGameFlag(0x12F) & 0xFF) != 0) {
        *flags = *flags & 0xEFFFFFFF;
    } else {
        *flags = *flags | 0x10000000;
    }
    func_8001D150(*(s32 *)(a0->unk20.val + 0x24), 0x15);
}
