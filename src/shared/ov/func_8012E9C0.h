/* func_8012E9C0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8012E9C0(int param_1)
{
    int iVar1;

    if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60 != 0) {
        if (*(unsigned char *)(param_1 + 0x5e) == 0x1d) {
            ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7C = *(unsigned short *)(param_1 + 6);
            ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7E = *(unsigned short *)(param_1 + 0xa);
            ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk80 = *(unsigned short *)(param_1 + 0xe);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk78 != 0) {
            iVar1 = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60 *
                        *(short *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 0x30) >> 0xc;
            if (iVar1 < 1) {
                iVar1 = 1;
            }
        } else {
            iVar1 = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60;
        }
        func_8016AA50(param_1, iVar1);
        if ((*(unsigned short *)(param_1 + 0x82) & 1) != 0) {
            guess_RespawnSmallObjectType1E(param_1);
            guess_StartPadVibration(&engData_8017EF5C);
        }
    }
    return;
}
