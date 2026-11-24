/* func_8016A8FC — shared body (overlay slot 0x80128158, h_exact 5793cdff). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80016A5C(void *arg0, void *arg1);
extern Blk20 D_800AE620;
void func_8016A8FC(s32 a0)
{
    Src_80016A7C p;
    int ptr;
    ptr = *(int *)(a0 + 0x34);
    p.unk0.v0.unk0.v3.unk0 = (short)*(int *)(a0 + 0x4C);
    p.unk0.v0.unk0.v3.unk2 = (short)*(int *)(a0 + 0x50);
    p.unk0.v0.unk0.v3.unk4 = (short)*(int *)(a0 + 0x54);
    p.unk0.v0.unk0.v3.unk8 = *(unsigned short *)(ptr + 6);
    p.unk0.v0.unk0.v3.unkA = *(unsigned short *)(ptr + 0xA);
    p.unk0.v0.unk0.v3.unkC = *(unsigned short *)(ptr + 0xE);
    p.unk0.v0.unk0.v3.unk0 = (short)(((int)*(short *)(a0 + 6) + *(int *)(a0 + 0x4C)) >> 1);
    p.unk0.v0.unk0.v3.unk2 = (short)(((int)*(short *)(a0 + 0xA) + *(int *)(a0 + 0x50)) >> 1);
    p.unk0.v0.unk0.v3.unk4 = (short)(((int)*(short *)(a0 + 0xE) + *(int *)(a0 + 0x54)) >> 1);
    *(short *)(a0 + 6) = (short)*(int *)(a0 + 0x4C);
    p.unk0.v0.unk0.v3.unk8 = (short)(((int)*(short *)(a0 + 6) + (int)*(short *)(ptr + 6)) >> 1);
    *(int *)(a0 + 0x4C) = p.unk0.v0.unk0.v3.unk8;
    *(short *)(a0 + 0xA) = (short)*(int *)(a0 + 0x50);
    p.unk0.v0.unk0.v3.unkA = (short)(((int)*(short *)(a0 + 0xA) + (int)*(short *)(ptr + 0xA)) >> 1);
    *(int *)(a0 + 0x50) = p.unk0.v0.unk0.v3.unkA;
    *(short *)(a0 + 0xE) = (short)*(int *)(a0 + 0x54);
    p.unk0.v0.unk0.v3.unkC = (short)(((int)*(short *)(a0 + 0xE) + (int)*(short *)(ptr + 0xE)) >> 1);
    *(int *)(a0 + 0x54) = p.unk0.v0.unk0.v3.unkC;
    p.unk10.v0.unk10.v1.unk1 = 0x10;
    p.unk14.v0.unk14.v1.unk1 = 0x80;
    p.unk14.v0.unk14.v1.unk2 = 0x20;
    p.unk14.v0.unk14.v1.unk0 = 0x20;
    p.unk10.v0.unk10.v1.unk2 = 0;
    p.unk10.v0.unk10.v1.unk0 = 0;
    p.attr.s = 0x50000000;
    ((s32 (*)(void *, void *))func_80016A5C)(&p, &D_800AE620);
}
