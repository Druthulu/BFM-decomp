/* func_8014C88C — shared body (overlay slot 0x80128158, h_exact 952bfe45). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8014C8C8(Unkstruct_80126B58 *dst, SVECTOR *src);
void func_8014C88C(s32 a0) {
    s32 sp10;
    guess_CopyVec3HighHalves(a0 + 4, &sp10);
    func_8014C8C8(a0, &sp10);
}
