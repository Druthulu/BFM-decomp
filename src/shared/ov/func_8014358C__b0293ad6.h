/* func_8014358C — shared body (overlay slot 0x80128158, h_exact b0293ad6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8014358C(Unkstruct_8011DB30 *param_1)
{

    extern u8 D_801802D0[];
    extern u32 D_801803CC[];
    s32 p;
    u16 v;

    *(u32 *)(param_1->unk20.val + 0x20) = (u32)&D_801802D0;

    p = param_1->unk20.val;
    if (*(s32 *)(p + 4) == 0) {
        *(s32 *)(p + 4) = 0x50000000;
    }

    *(u8 *)(param_1->unk20.val + 0x27) = 0x90;

    v = param_1->unk34.i.lo.u & 0x7fff;
    if (v != 0) {
        p = param_1->unk20.val;
        *(u16 *)(p + 0x1a) = v;
        *(u16 *)(p + 0x18) = v;
    }

    guess_StartPairSequence(*(u32 *)((u8 *)param_1 + 0x20), (u8 *)param_1 + 0x24,
                  D_801803CC[param_1->unk34.i.lo.u & 3]);

    param_1->unk2.u = param_1->unk2.u + 1;
}
