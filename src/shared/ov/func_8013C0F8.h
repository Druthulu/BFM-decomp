/* func_8013C0F8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013C0F8(ModelBlob_8013C0F8 *param_1) {
    Part *iVar1;
    int iVar2;
    u32 local_18;
    u32 local_14;
    Blk12 *local_10;
    Part *local_c;

    iVar1 = (Part *)(param_1 + 1);
    if (*(&param_1->unk0 + 4) == 0) {
        iVar2 = (s32)iVar1 + *(&param_1->unkC);
        *(&param_1->unkC) = iVar2;
        *(&param_1->unk10) = *(&param_1->unk10) + (s32)iVar1;
        local_c = iVar1;
        for (local_18 = 0; local_18 < (u32)*(&param_1->unk8); local_18++, local_c++) {
            local_c->unk10.v1.unk0 = local_c->unk10.v1.unk0 + (s32)iVar1;
            local_10 = (Blk12 *)local_c->unk10.v1.unk0;
            for (local_14 = 0; local_14 < local_c->nprim; local_14++, local_10++) {
                switch (local_10->unk0.v1.unk3) {
                case 0x24:
                case 0x2c:
                case 0x34:
                case 0x3c:
                    local_10->unk0.v0.a = (local_10->unk0.v0.a & 0xffffff) + iVar2;
                    break;
                case 0x26:
                case 0x2e:
                case 0x36:
                case 0x3e:
                    local_10->unk0.v0.a = (local_10->unk0.v0.a & 0xffffff) + iVar2;
                    break;
                }
            }
        }
        *(&param_1->unk0 + 4) = 1;
    }
}
