/* func_8014358C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8014358C(Unkstruct_8011DB30 *param_1)
{
    RenderHead *p;
    u16 v;

    param_1->unk20.h->unk20.u = (u32)engData_80180414;

    p = param_1->unk20.h;
    if (p->unk4.s == 0) {
        p->unk4.s = 0x50000000;
    }

    param_1->unk20.h->unk24.b.unk27.u = 0x90;

    v = param_1->unk34.i.lo.u & 0x7fff;
    if (v != 0) {
        p = param_1->unk20.h;
        p->unk18.w.unk1A.u = v;
        p->unk18.w.unk18.u = v;
    }

    guess_StartPairSequence(param_1->unk20.h, &param_1->unk24.seq,
                  engData_80180510[param_1->unk34.i.lo.u & 3]);

    param_1->unk2.u = param_1->unk2.u + 1;
}
