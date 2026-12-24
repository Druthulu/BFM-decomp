/* func_8017CB68 — shared body (overlay slot 0x80128158, h_exact 2b90244a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
void func_8017CB68(Unkstruct_801202A0 *a0) {
    Unkstruct_800B5BD8 *ptr1 = a0->unkD0.s;
    Unkstruct_8017D0D0_2 *ptr2 = (Unkstruct_8017D0D0_2 *)a0->blkDC.f.unkDC.val;
    s16 val = ptr1->head.unk18.w.unk1A.u - 0xC0;
    ptr1->head.unk18.w.unk1A.s = val;
    ptr1->head.unk18.w.unk18.s = val;
    if (val < 0) {
        ptr1->head.unk0.s = 0;
        func_80178B18(a0, ptr2->unkC);
        a0->unk2.u = a0->unk2.u + 1;
    }
}
