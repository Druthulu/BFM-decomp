/* func_8012E9C0 — shared body (overlay slot 0x80128158, h_exact 89747443). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012E9C0(Unkstruct_801202A0 *param_1)
{
    int iVar1;

    if (param_1->unk5C.h.unk60.s != 0) {
        if (param_1->unk5C.h.unk5E.b == 0x1d) {
            param_1->unk7C.w.unk82 = 0;
            param_1->unk7C.w.unk7C = param_1->unk4.i.hi.u;
            param_1->unk7C.w.unk7E = param_1->unk8.i.hi.u;
            param_1->unk7C.w.unk80 = param_1->unkC.i.hi.u;
        }
        if ((int)param_1->unk78 != 0) {
            iVar1 = param_1->unk5C.h.unk60.s *
                        *(short *)(*(int *)((u8 *)param_1 + 0x78) + 0x30) >> 0xc;
            if (iVar1 < 1) {
                iVar1 = 1;
            }
        } else {
            iVar1 = param_1->unk5C.h.unk60.s;
        }
        func_8016AA50(param_1, iVar1);
        if ((param_1->unk7C.m.unk6.u & 1) != 0) {
            guess_RespawnSmallObjectType1E(param_1);
            guess_StartPadVibration(&D_8017F5CC);
        }
    }
    return;
}
