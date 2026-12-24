/* func_8014D610 — shared body (overlay slot 0x80128158, h_exact 9af217fd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
s32 func_8014D610(Unkstruct_80126B58 *param_1, s32 param_2, u16 *param_3) {
    extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    Unkstruct_801202A0 *psVar4;
    s32 iVar2;
    psVar4 = (Unkstruct_801202A0 *)guess_g_ObjectTable;
    while (psVar4 < (Unkstruct_801202A0 *)(guess_g_ObjectTable + 0x6480)) {
        if (psVar4->unk0 != 0 && (psVar4->unk5C.h.unk5C.u & 0x400) != 0 &&
            psVar4->unk58.s != 0 &&
            psVar4->unk8.i.hi.s >= param_1->unk8.i.hi.s) {
            iVar2 = ((s32 (*)(s32, s32, s32, u16 *))func_80135A4C)(
                psVar4->unk20.val, psVar4->unk58.s, param_2, param_3);
            if (iVar2 != 0) {
                *(s32 *)((u8 *)param_1 + 0x174) = (s32)psVar4;
                psVar4->unk74 = 1;
                param_1->unk4.i.hi.u = param_3[0];
                param_1->unk8.i.hi.u = param_3[1];
                param_1->unkC.i.hi.u = param_3[2];
                param_1->unk16E = func_8014C918(param_1, psVar4->unk75) & 0xff;
                return 1;
            }
        }
        psVar4++;
    }
    return 0;
}
