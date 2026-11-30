/* func_80144AEC — shared body (overlay slot 0x80128158, h_exact 7eace388). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern int func_80144B14(Unkstruct_801202A0 *param_s0);
void func_80144AEC(Unkstruct_801202A0 *a0) {
    s32 old;
    old = a0->blkDC.f.unkDC.val;
    a0->blkDC.f.unkDC.val = (s32)&func_80144B14;
    a0->unk0 = 0x83;
    a0->unk2.s = 1;
    a0->unkCC.val = old;
}
