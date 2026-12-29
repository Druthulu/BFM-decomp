/* func_8012B414 — shared body (overlay slot 0x80128158, h_exact 9b181a9a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012B414(Unkstruct_801202A0 *a0) {
    Unkstruct_8001C9D0 *q;
    Unkstruct_8001C9D0 *p;
    q = a0->unk20.m;
    if (q != 0) {
        func_8004978C(&q->head.unk10.m.vx, &q->unk34.coord);
        p = a0->unk20.m;
        p->head.unk8.w.unk8.s = a0->unk4.i.hi.u + a0->unk50.w.unk50;
        p->unk34.f.unk48 = p->head.unk8.w.unk8.s;
        p->head.unk8.w.unkA.s = a0->unk8.i.hi.u + a0->unk50.w.unk52;
        p->unk34.f.unk4C = p->head.unk8.w.unkA.s;
        {
            u16 e = a0->unkC.i.hi.u;
            u16 t2c = p->head.unk2C.u | 0x1;
            s16 sum = e + a0->unk50.w.unk54;
            p->head.unk8.w.unkC.s = sum;
            p->head.unk2C.u = t2c;
            p->unk34.f.unk50 = sum;
        }
    }
}
