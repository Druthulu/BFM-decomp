/* func_8012E9C0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8012E9C0(Unkstruct_801202A0 *param_1)
{
    int iVar1;

    if (param_1->unk5C.h.unk60 != 0) {
        if ((u8)param_1->unk5C.h.unk5E == 0x1d) {
            param_1->unk7C.w.unk82 = 0;
            param_1->unk7C.w.unk7C = param_1->unk4.i.hi.u;
            param_1->unk7C.w.unk7E = param_1->unk8.i.hi.u;
            param_1->unk7C.w.unk80 = param_1->unkC.i.hi.u;
        }
        if (param_1->unk78 != 0) {
            iVar1 = param_1->unk5C.h.unk60 *
                        param_1->unk78->unk30 >> 0xc;
            if (iVar1 < 1) {
                iVar1 = 1;
            }
        } else {
            iVar1 = param_1->unk5C.h.unk60;
        }
        func_8016AA50(param_1, iVar1);
        if ((param_1->unk7C.w.unk82 & 1) != 0) {
            guess_RespawnSmallObjectType1E(param_1);
            guess_StartPadVibration(&engData_8017EF5C);
        }
    }
    return;
}
