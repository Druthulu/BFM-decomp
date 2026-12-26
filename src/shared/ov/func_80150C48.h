/* func_80150C48 — shared body (overlay slot 0x80128158, h_exact e576ed79). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80150C48(Unkstruct_80126B58 *a0) {
    if (func_80150480(a0) != 0) {
        Unkstruct_801202A0 *p = a0->unk1A4;
        guess_g_CurrentEvent = p->blkDC.f.unkDC.val;
        { struct Unkstruct_801202A0 **q = &a0->unk1A4; p = *q; }
        D_800AE6DC = (u16)p->unkFC.h;
    }
}
