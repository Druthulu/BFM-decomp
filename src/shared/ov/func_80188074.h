/* func_80188074 — shared body (overlay slot 0x80128158, h_exact fc13d13e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
void func_80188074(Unkstruct_801202A0 *a0) {
    s16 v = a0->unkFC.s;
    if (v != 0) {
        a0->unkFC.s = v - 1;
    } else if (guess_DistSqToPlayer(a0) <= 0xFFFFF) {
        a0->unk2.s = 0x9;
    }
}
