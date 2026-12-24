/* func_80184B14 — shared body (overlay slot 0x80128158, h_exact 6a947e56). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801819F4(void);
extern void func_801831F8(void);
extern s32 D_801E873C;
extern s32 D_801E874C;
void func_80184B14(Unkstruct_801202A0 *a0) {
    RenderHead *ptr;
    s32 v1;
    ptr = (RenderHead *)a0->unk20.val;
    ptr->unk10.w.unk12.u = ptr->unk10.w.unk12.u + 0x20;
    a0->unk8.val = a0->unk8.val + 0xFFFA0000;
    if (a0->unk8.i.hi.s < -0x4F0) {
        a0->unk18.val = 0xFFF24000;
        func_801819F4();
        func_801831F8();
        v1 = 0xFFF46667;
        a0->unk18.val = v1;
        v1 = a0->unk2.u;
        a0->blkDC.f.unkDC.i.lo.s = 0x10;
        D_801E874C = 0x20;
        a0->unk14.val = 0xFFF80000;
        a0->blkDC.f.unkDC.i.hi.s = 0;
        D_801E873C = 0;
        a0->unk44.w.unk44 = 0;
        a0->unk44.w.unk48 = 0x8000;
        a0->unk4C = 0;
        v1 = v1 + 1;
        a0->unk2.u = v1;
    }
}
