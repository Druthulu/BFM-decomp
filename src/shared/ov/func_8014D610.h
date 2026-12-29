/* func_8014D610 — shared body (overlay slot 0x80128158, h_exact 9af217fd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014D610(Unkstruct_80126B58 *param_1, SVECTOR *param_2, SVECTOR *param_3) {
    Unkstruct_801202A0 *psVar4;
    s32 iVar2;
    psVar4 = guess_g_ObjectTable;
    while (psVar4 < guess_g_ObjectTable + 0x60) {
        if (psVar4->unk0 != 0 && (psVar4->unk5C.h.unk5C & 0x400) != 0 &&
            psVar4->unk58 != 0 &&
            psVar4->unk8.i.hi.s >= param_1->unk8.i.hi.s) {
            iVar2 = func_80135A4C(
                psVar4->unk20.m, psVar4->unk58, param_2, param_3);
            if (iVar2 != 0) {
                param_1->unk174 = psVar4;
                psVar4->unk74 = 1;
                param_1->unk4.i.hi.u = (u16)param_3->vx;
                param_1->unk8.i.hi.u = (u16)param_3->vy;
                param_1->unkC.i.hi.u = (u16)param_3->vz;
                param_1->unk16E = func_8014C918(param_1, psVar4->unk75) & 0xff;
                return 1;
            }
        }
        psVar4++;
    }
    return 0;
}
