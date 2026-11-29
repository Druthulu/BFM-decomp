/* func_8012B414 — shared body (overlay slot 0x80128158, h_exact 9b181a9a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8004978C(s16 *a0, void *a1);
void func_8012B414(Unkstruct_801202A0 *a0) {
    int q;
    Unkstruct_8001C9D0 *p;
    q = a0->unk20.val;
    if (q != 0) {
        func_8004978C((s16 *)(q + 0x10), (void *)(q + 0x34));
        p = a0->unk20.m;
        *(s16 *)((u8 *)p + 0x8) = a0->unk4.i.hi.u + a0->unk50.w.unk50.u;
        p->unk34.f.unk48 = *(s16 *)((u8 *)p + 0x8);
        *(s16 *)((u8 *)p + 0xA) = a0->unk8.i.hi.u + a0->unk50.w.unk52.u;
        p->unk34.f.unk4C = *(s16 *)((u8 *)p + 0xA);
        {
            u16 e = a0->unkC.i.hi.u;
            u16 t2c = *(u16 *)((u8 *)p + 0x2C) | 0x1;
            s16 sum = e + a0->unk50.w.unk54.u;
            *(s16 *)((u8 *)p + 0xC) = sum;
            *(u16 *)((u8 *)p + 0x2C) = t2c;
            p->unk34.f.unk50 = sum;
        }
    }
}
