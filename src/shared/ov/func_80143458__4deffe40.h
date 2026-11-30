/* func_80143458 — shared body (overlay slot 0x80128158, h_exact 4deffe40). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80143458(Unkstruct_8011DB30 *param_1)
{
    s32 p;
    u16 v;

    *(u32 *)(param_1->unk20.val + 0x20) = (u32)&D_800D387C;

    p = param_1->unk20.val;
    if (*(s32 *)(p + 4) == 0) {
        *(s32 *)(p + 4) = 0x50000000;
    }

    *(u8 *)(param_1->unk20.val + 0x27) = 0x9c;

    v = param_1->unk34.i.lo.u & 0x7fff;
    if (v != 0) {
        p = param_1->unk20.val;
        *(u16 *)(p + 0x1a) = v;
        *(u16 *)(p + 0x18) = v;
    }

    guess_StartPairSequence(*(u32 *)((u8 *)param_1 + 0x20), (u8 *)param_1 + 0x24,
                  D_80180A74[param_1->unk34.i.lo.u & 3]);

    param_1->unk2.u = param_1->unk2.u + 1;
}
