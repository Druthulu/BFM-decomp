/* func_8012C284 — shared body (overlay slot 0x80128158, h_exact f450e581). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
Unkstruct_801202A0 *func_8012C284(Unkstruct_801202A0 *a0)
{
    Unkstruct_801202A0 *end;
    end = (Unkstruct_801202A0 *)&guess_g_BoxHitCenterX;
    if (a0 == 0) {
        a0 = end - 0x60;
    } else {
        a0++;
    }
    while (a0 != end) {
        if (a0->unk0 == 0) {
            return a0;
        }
        a0++;
    }
    return 0;
}
