/* guess_SetForwardVelocity — shared body (overlay slot 0x80128158, h_exact c8e802f6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_SetForwardVelocity: sets object a0's velocity (+0x10) to (0, 0, a1) rotated by its model matrix
 * Confidence high, xref chain: ApplyMatrixLV(model + 0x34, {0, 0, a1}, a0 + 0x10); ApplyMatrixLV is libgte ApplyMatrixLV per the SLUS map
 * Names ledger: config/names.tsv guess_SetForwardVelocity */
void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1) {
    VECTOR sp10;
    sp10.vz = a1;
    sp10.vy = 0;
    sp10.vx = 0;
    ApplyMatrixLV(&a0->unk20.m->unk34.coord, &sp10, (VECTOR *)&a0->unk10);
}
