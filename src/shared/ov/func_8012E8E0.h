/* guess_SetObjectPosAndYaw — shared body (overlay slot 0x80128158, h_exact dc672e82). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
/* guess_SetObjectPosAndYaw: places object a0 at a1's x, y, z (whole units) with y rotation a1[3], and rebuilds its model's matrix and translation
 * Confidence medium, xref chain: +6/+A/+E = a1[0..2], +4/+8/+C = 0; model +0x12 = a1[3]; RotMatrixZYX(model+0x10, model+0x34); model +0x48.. = pos + +0x50..
 * Names ledger: config/names.tsv guess_SetObjectPosAndYaw */
void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1)
{
    RenderHead *v1;
    Unkstruct_8001C9D0 *p;
    s16 v;
    u16 e;
    v1 = a0->unk20.h;
    a0->unk4.i.hi.s = *(u16 *)(a1 + 0x0);
    a0->unk8.i.hi.s = *(u16 *)(a1 + 0x2);
    e = *(u16 *)(a1 + 0x4);
    a0->unkC.i.lo = 0;
    a0->unk8.i.lo = 0;
    a0->unk4.i.lo = 0;
    a0->unkC.i.hi.s = e;
    if (v1 != 0) {
        v1->unk10.w.unk12.s = *(u16 *)(a1 + 0x6);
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
}
