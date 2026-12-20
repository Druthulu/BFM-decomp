/* func_8012B260 — shared body (overlay slot 0x80128158, h_exact 6ec86c60). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012B260(Unkstruct_801202A0 *a0) {
    Unkstruct_8001C9D0 *a1;
    s32 a, b, c;
    u16 t;
    a1 = a0->unk20.m;
    a = (u16)a0->unk4.i.hi.u + (u16)a0->unk50.w.unk50.u;
    a1->head.unk8.w.unk8.u = a;
    a1->unk34.f.unk48 = (s16)a;
    b = (u16)a0->unk8.i.hi.u + (u16)a0->unk50.w.unk52.u;
    a1->head.unk8.w.unkA.u = b;
    a1->unk34.f.unk4C = (s16)b;
    c = (u16)a0->unkC.i.hi.u;
    t = a1->head.unk2C.u | 1;
    c = c + (u16)a0->unk50.w.unk54.u;
    a1->head.unk8.w.unkC.u = c;
    a1->head.unk2C.u = t;
    a1->unk34.f.unk50 = (s16)c;
}
