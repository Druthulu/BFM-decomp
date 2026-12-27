/* func_80142A80 — shared body (overlay slot 0x80128158, h_exact e460239a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80142A80(void)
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

    engData_801A4528 = mul * (local.r >> 4);
    engData_801A4529 = mul * (local.g >> 4);
    engData_801A452A = mul * (local.b >> 4);
}
