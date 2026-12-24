/* func_8012E9C0 — shared body (overlay slot 0x80128158, h_exact 8974aa40). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012E9C0(Unkstruct_801202A0 *param_1)
{
    int iVar1;

    if (param_1->unk5C.h.unk60.s != 0) {
        if (*(unsigned char *)((u8 *)param_1 + 0x5e) == 0x1d) {
            param_1->unk7C.w.unk82 = 0;
            param_1->unk7C.w.unk7C = *(unsigned short *)((u8 *)param_1 + 6);
            param_1->unk7C.w.unk7E = *(unsigned short *)((u8 *)param_1 + 0xa);
            param_1->unk7C.w.unk80 = *(unsigned short *)((u8 *)param_1 + 0xe);
        }
        if (*(int *)((u8 *)param_1 + 0x78) != 0) {
            iVar1 = param_1->unk5C.h.unk60.s *
                        *(short *)(*(int *)((u8 *)param_1 + 0x78) + 0x30) >> 0xc;
            if (iVar1 < 1) {
                iVar1 = 1;
            }
        } else {
            iVar1 = param_1->unk5C.h.unk60.s;
        }
        func_8016AA50(param_1, iVar1);
        if ((*(unsigned short *)((u8 *)param_1 + 0x82) & 1) != 0) {
            guess_RespawnSmallObjectType1E(param_1);
            guess_StartPadVibration(&D_8017EE18);
        }
    }
    return;
}
