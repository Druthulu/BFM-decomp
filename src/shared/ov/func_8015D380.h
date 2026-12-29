/* func_8015D380: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015D380(Unkstruct_80126B58 *a0) {
    SVECTOR out;
    MATRIX buf;
    Unkstruct_80126B58 *s1 = a0;
    MATRIX *s0 = &buf;
    func_80013F3C(s0);
    ((void (*)(void *, s32))func_80012558)(s0, s1->unk20.m->head.unk10.m.vy);
    ((void (*)(void *, s32))func_800126C4)(s0, s1->unk20.m->head.unk10.m.vx);
    ApplyMatrixSV(s0, &engData_801814D4, &out);
    s1->unk138.v = out;
}
