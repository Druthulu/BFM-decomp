/* func_80149290 — shared body (overlay slot 0x80128158, h_exact 5bcf2335). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
void func_80149290(Unkstruct_80126B58 *a0) {
    volatile s32 a;
    volatile s32 b;
    volatile s32 c;
    a = a0->unk20.m->unk34.f.unk48;
    b = CAST_ALIAS(Unkstruct_8001C9D0 *, (u8 *)a0, 0x20)->unk34.f.unk4C;
    c = CAST_ALIAS(Unkstruct_8001C9D0 *, (u8 *)a0, 0x20)->unk34.f.unk4C;
    CAST_ALIAS(Unkstruct_8001C9D0 *, (u8 *)a0, 0x20)->unk34.f.unk48 = a0->unk4.i.hi.s;
    a0->unk20.m->unk34.f.unk4C = a0->unk8.i.hi.s;
    a0->unk20.m->unk34.f.unk50 = a0->unkC.i.hi.s;
    guess_ObjRotTransSV(a0);
    a0->unk20.m->unk34.f.unk48 = a;
    a0->unk20.m->unk34.f.unk4C = b;
    a0->unk20.m->unk34.f.unk50 = c;
}
