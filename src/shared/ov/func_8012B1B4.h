/* guess_SetVelocityXZFromLocal — shared body (overlay slot 0x80128158, h_exact 0019c45c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_SetVelocityXZFromLocal: rotates the local vector a1 by object a0's model matrix and stores its x and z as the velocity x (+0x10) and z (+0x18)
 * Confidence medium, xref chain: ApplyMatrixLV(model+0x34, a1, out); +0x10 = out.x, +0x18 = out.z; +0x10.. is the velocity guess_ApplyVelocity adds
 * Names ledger: config/names.tsv guess_SetVelocityXZFromLocal */
void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, VECTOR *a1) {
    VECTOR out;
    ApplyMatrixLV(&a0->unk20.m->unk34.coord, a1, &out);
    a0->unk10.val = out.vx;
    a0->unk18.val = out.vz;
}
