/* func_80181538 — shared body (overlay slot 0x80128158, h_exact 27797037). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_80181538(Unkstruct_801202A0 *param_1) {
    s32 *p;
    s32 mask;

    mask = 0x80000000;
    p = (s32 *)param_1->unk20.p;
    p[1] ^= mask;
    if (((s32 (*)(void *))guess_TickWaitTimer)(param_1) == 0) {
        return;
    }
    func_80130D48(param_1);
    switch ((s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        ((void (*)(void *))func_8012C098)(param_1);
        return;
    case 3:
    case 7:
        ((void (*)(void *))guess_FreeActor)(param_1);
        return;
    case 4:
        D_801270CC = D_801270CC - 1;
        ((void (*)(void *))guess_FreeActor)(param_1);
        return;
    }
}
