/* guess_UpdateActorModelMatrix — shared body (overlay slot 0x80128158, h_exact bda8e42f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
/* guess_UpdateActorModelMatrix: rebuilds object a0's model matrix: rotation from the model's +0x10 angles, translation = position + offset (+0x50..+0x54)
 * Confidence high, xref chain: RotMatrixZYX (libgte RotMatrixZYX per the SLUS map)(model + 0x10, model + 0x34); model +0x8.. and +0x48.. = +6/+A/+E + +0x50/+0x52/+0x54
 * Names ledger: config/names.tsv guess_UpdateActorModelMatrix */
void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0)
{
    s32 a1;
    Unkstruct_8001C9D0 *p;
    s16 v;
    a1 = a0->unk20.val;
    if (a1 != 0) {
        RotMatrixZYX(a1 + 0x10, a1 + 0x34);
        p = a0->unk20.m;
        v = a0->unk4.i.hi.u + a0->unk50.w.unk50.u;
        p->head.unk8.w.unk8.s = v;
        p->unk34.f.unk48 = v;
        v = a0->unk8.i.hi.u + a0->unk50.w.unk52.u;
        p->head.unk8.w.unkA.s = v;
        p->unk34.f.unk4C = v;
        v = a0->unkC.i.hi.u + a0->unk50.w.unk54.u;
        p->head.unk8.w.unkC.s = v;
        p->head.unk2C.u = p->head.unk2C.u | 1;
        p->unk34.f.unk50 = v;
    }
}
