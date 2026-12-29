/* func_80142D38 — shared body (overlay slot 0x80128158, h_exact d2c087e1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
s32 func_80142D38(Unkstruct_801202A0 *a0) {
    if (guess_TickWaitTimer(a0) == 1) {
        return 1;
    }
    if (a0->unk1C & 1) {
        a0->unk20.h->unk4.s |= 0x80000000;
    } else {
        a0->unk20.h->unk4.s &= 0x7FFFFFFF;
    }
    return 0;
}
