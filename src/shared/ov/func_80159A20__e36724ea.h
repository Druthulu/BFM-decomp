/* func_80159A20 — shared body (overlay slot 0x80128158, h_exact e36724ea). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80159A20(Unkstruct_80126B58 *param_1)
{
    typedef unsigned short u16;
    typedef unsigned int u32;
    typedef int s32;
    typedef unsigned char u8;

    ((s32 (*)(void))func_80150B28)();
    func_80158638(param_1);
    ((void (*)(void *))func_8015126C)(param_1);
    ((void (*)(void *))func_8014900C)(param_1);
    D_801819B8[param_1->unk0 & 0x7fff](param_1);
    param_1->unk44.u |= 0x8000000;
    switch (param_1->unk0) {
    case 2:
    case 3:
    case 0xb:
    case 0xc:
        goto mask;
    default:
        return;
    case 0x19:
        if (*(unsigned char *)((u8 *)param_1 + 0xdd) != 1) {
            if (*(unsigned char *)((u8 *)param_1 + 0xdd) == 4) {
                goto mask;
            }
            return;
        }
        if (param_1->unk2.u == 3) {
            goto mask;
        }
        return;
    }
mask:
    param_1->unk44.u &= 0xf7ffffff;
}
