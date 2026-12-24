/* func_8016A8FC — shared body (overlay slot 0x80128158, h_exact 5793cdff). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80016A5C(void *arg0, void *arg1);
extern Blk20 D_800AE620;
void func_8016A8FC(Unkstruct_8011D030 *a0)
{
    Src_80016A7C p;
    Unkstruct_8011D030 *ptr;
    ptr = a0->unk34.a;
    p.unk0.v0.unk0.v3.unk0 = (short)a0->unk38.f.unk4C;
    p.unk0.v0.unk0.v3.unk2 = (short)a0->unk38.f.unk50;
    p.unk0.v0.unk0.v3.unk4 = (short)a0->unk38.f.unk54;
    p.unk0.v0.unk0.v3.unk8 = *(unsigned short *)((u8 *)ptr + 6);
    p.unk0.v0.unk0.v3.unkA = *(unsigned short *)((u8 *)ptr + 0xA);
    p.unk0.v0.unk0.v3.unkC = *(unsigned short *)((u8 *)ptr + 0xE);
    p.unk0.v0.unk0.v3.unk0 = (short)(((int)a0->unk4.i.hi.s + a0->unk38.f.unk4C) >> 1);
    p.unk0.v0.unk0.v3.unk2 = (short)(((int)a0->unk8.i.hi.s + a0->unk38.f.unk50) >> 1);
    p.unk0.v0.unk0.v3.unk4 = (short)(((int)a0->unkC.i.hi.s + a0->unk38.f.unk54) >> 1);
    a0->unk4.i.hi.s = (short)a0->unk38.f.unk4C;
    p.unk0.v0.unk0.v3.unk8 = (short)(((int)a0->unk4.i.hi.s + (int)ptr->unk4.i.hi.s) >> 1);
    a0->unk38.f.unk4C = p.unk0.v0.unk0.v3.unk8;
    a0->unk8.i.hi.s = (short)a0->unk38.f.unk50;
    p.unk0.v0.unk0.v3.unkA = (short)(((int)a0->unk8.i.hi.s + (int)ptr->unk8.i.hi.s) >> 1);
    a0->unk38.f.unk50 = p.unk0.v0.unk0.v3.unkA;
    a0->unkC.i.hi.s = (short)a0->unk38.f.unk54;
    p.unk0.v0.unk0.v3.unkC = (short)(((int)a0->unkC.i.hi.s + (int)ptr->unkC.i.hi.s) >> 1);
    a0->unk38.f.unk54 = p.unk0.v0.unk0.v3.unkC;
    p.unk10.v0.unk10.v1.unk1 = 0x10;
    p.unk14.v0.unk14.v1.unk1 = 0x80;
    p.unk14.v0.unk14.v1.unk2 = 0x20;
    p.unk14.v0.unk14.v1.unk0 = 0x20;
    p.unk10.v0.unk10.v1.unk2 = 0;
    p.unk10.v0.unk10.v1.unk0 = 0;
    p.attr.s = 0x50000000;
    ((s32 (*)(void *, void *))func_80016A5C)(&p, &D_800AE620);
}
