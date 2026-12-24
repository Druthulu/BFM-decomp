/* func_8016E5F4 — shared body (overlay slot 0x80128158, h_exact 6dfa7d50). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_80015954(SVECTOR *a0, s32 a1);
void func_8016E5F4(Unkstruct_8011D030 *arg0) {
    s32 sp10;
    guess_CopyVec3HighHalves((u8 *)arg0 + 4, &sp10);
    if ((((s32 (*)(s32, s32))guess_WorldToScreenFlag)((s32)&sp10, (s32)&sp10) & 0xFFFFEFFF) != 0) {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    } else {
        func_80015954((s32)&sp10, (u8 *)arg0 + 4);
        arg0->unk10.i.lo.s = 0x100;
        arg0->unk10.i.hi.s = 0;
        arg0->unk14.i.lo = 0;
        arg0->unk14.i.hi.s = 0x80;
        arg0->unk2.s = arg0->unk2.u + 1;
    }
}
