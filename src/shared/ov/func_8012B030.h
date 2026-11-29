/* guess_SnapActorToGround — shared body (overlay slot 0x80128158, h_exact 2654ea19). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_SnapActorToGround: drops object a0 onto the surface under it: on a hit stores the probed x/y/z and clears the fraction halves
 * Confidence medium, xref chain: local = +6/+A/+E; if func_80134510(local): position = local, fraction halves +4/+8/+C = 0, return 1
 * Names ledger: config/names.tsv guess_SnapActorToGround */
s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0) {
    u16 local[3];
    local[0] = a0->unk4.i.hi.u;
    local[1] = a0->unk8.i.hi.u;
    local[2] = a0->unkC.i.hi.u;
    if (func_80134510((s32)local) == 0) {
        return 0;
    }
    a0->unk4.i.hi.u = local[0];
    a0->unk8.i.hi.u = local[1];
    a0->unkC.i.hi.u = local[2];
    a0->unkC.i.lo = 0;
    a0->unk8.i.lo = 0;
    a0->unk4.i.lo = 0;
    return 1;
}
