/* func_8016E5F4 — shared body (overlay slot 0x80128158, h_exact 6dfa7d50). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80015954(SVECTOR *a0, s32 *a1);
void func_8016E5F4(Unkstruct_8011D030 *arg0) {
    SVECTOR sp10;
    guess_CopyVec3HighHalves(&arg0->unk4, &sp10);
    if ((guess_WorldToScreenFlag(&sp10, &sp10) & 0xFFFFEFFF) != 0) {
        guess_FreeSmallObject(arg0);
    } else {
        func_80015954(&sp10, &arg0->unk4.val);
        arg0->unk10.i.lo.s = 0x100;
        arg0->unk10.i.hi.s = 0;
        arg0->unk14.i.lo = 0;
        arg0->unk14.i.hi.s = 0x80;
        arg0->unk2.s = arg0->unk2.u + 1;
    }
}
