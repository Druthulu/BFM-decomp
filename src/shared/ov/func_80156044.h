/* func_80156044: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80156044(Unkstruct_80126B58 *param_1, int param_2) {

    Rec14_80156044 *puVar4;
    s32 uVar1;

    if (((u32)param_2) & 0x10000) {
        puVar4 = (Rec14_80156044 *)(&engData_80180C30 + (((u32)param_2) & 0xffff) * 0x14);
    } else if (((u32)param_2) & 0x20000) {
        puVar4 = (Rec14_80156044 *)(&engData_80180C44 + (((u32)param_2) & 0xffff) * 0x14);
    } else {
        puVar4 = (Rec14_80156044 *)(&engData_80180AC8 + (((u32)param_2) & 0xffff) * 0x14);
    }
    uVar1 = func_8015616C(((s32)param_1), puVar4->unk0) & 0xffff;
    if (param_1->unk1A8 != 0) {
        func_80156670(((s32)param_1), LOW(puVar4->unk0), uVar1, puVar4->unk4,
                      puVar4->unkA, puVar4->unk12);
        if (puVar4->unk10 != 0) {
            func_801567BC(((s32)param_1));
        }
        func_80156848(((s32)param_1), (s32)puVar4, uVar1);
        func_80156A88(((s32)param_1), (s32)puVar4);
        if (func_801565C0(((s32)param_1)) != 0) {
            param_1->unk1C0 = 1;
        }
    }
}
