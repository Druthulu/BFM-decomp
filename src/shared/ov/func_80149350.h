/* guess_ObjRotTransSV — shared body (overlay slot 0x80128158, h_exact 5aa2bbd6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* guess_ObjRotTransSV: RotTransSV of a1 into a2 with object a0's model matrix: tail-calls guess_RotTransSVWithMatrix(*(a0 + 0x20) + 0x34) keeping a1, a2
 * Confidence medium, xref chain: K&R call guess_RotTransSVWithMatrix(*(a0 + 0x20) + 0x34) with the caller's a1/a2 left in place; guess_UpdateAttachedPos calls it (obj, buf, buf)
 * Names ledger: config/names.tsv guess_ObjRotTransSV */
void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0, SVECTOR *a1, SVECTOR *a2) {
    guess_RotTransSVWithMatrix((MATRIX *)(arg0->unk20.val + 0x34), a1, a2);
}
