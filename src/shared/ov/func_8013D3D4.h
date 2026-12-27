/* func_8013D3D4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013D3D4(void *param_1, s32 param_2)
{
    Unkstruct_80078E78 *p = &guess_g_PlayerRecord;

    engData_801A44F8 = param_2;
    engData_801A44FC = (param_2 >> 2) & 3;
    engData_801A4500 = (param_2 >> 4) & 1;
    if (engData_801A44FC == 0) {
        engData_801A44C8 = engData_8017F448;
        engData_801A44CC = engData_8017F4F0;
        engData_801A44D0 = engData_8017F3A0;
    } else {
        engData_801A44C8 = engData_8017F49C;
        engData_801A44CC = engData_8017F51C;
        engData_801A44D0 = engData_8017F3F4;
    }
    func_8013D53C(param_1);
    if ((param_2 & 1) != 0) {
        if (engData_801A4500 != 0) {
            func_8013DD68();
        } else {
            func_8013D8FC();
        }
        func_8013CF68();
        if ((engData_801A44F8 & 2) != 0) {
            engData_801A57C0[0].unkC = 0x140;
            engData_801A57C0[0].unk18 = 0x80;
            if (p->unk37 == 4) {
                engData_801A57C0[0].unkC = 0x140;
                engData_801A57C0[0].unk18 = 0;
            }
            if (p->unk37 == 0) {
                engData_801A57C0[0].unkC = 0x140;
                engData_801A57C0[0].unk18 = 0x80;
            }
        }
    }
}
