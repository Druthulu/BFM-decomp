/* func_80142A80: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80142A80(Unkstruct_801202A0 *a0)
{

    u16 flags;
    CVECTOR local;
    s32 mul;

    flags = D_800B99D8;
    local = engData_801A3BC4;

    if (flags & 0x10) {
        mul = (s8)((flags & 0xf) >> 1) + 9;
    } else {
        mul = 0x10 - (s8)((flags & 0xf) >> 1);
    }

    engData_801A4528.c0.r = mul * (local.r >> 4);
    engData_801A4529 = mul * (local.g >> 4);
    engData_801A452A = mul * (local.b >> 4);
}
