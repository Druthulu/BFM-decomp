/* func_80168664 — shared body (overlay slot 0x80128158, h_exact b5c37d41). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Blk20 D_800AE620;
extern s32  RotMatrixX(s32 a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
void func_80168664(Unkstruct_8011D030 *arg0) {
    Ent_80164930_80164930 *iVar3;
    void *blk;
    iVar3 = arg0->unk34.e;
    arg0->unk1C.s = 0x20;
    arg0->unk10.i.lo.s = 0x80;
    arg0->unk10.i.hi.s = 0;
    arg0->unk30.val.s = 0x1800;
    arg0->unk38.mat = D_800AE620;
    blk = (u8 *)arg0 + 0x38;
    RotMatrixX(0x400, blk);
    func_80048EAC((void *)(iVar3->unk20.val + 0x34), blk);
    func_801670E4((s32)arg0, -6, -0x44, -0x18);
    arg0->unk2.s = arg0->unk2.s + 1;
}
