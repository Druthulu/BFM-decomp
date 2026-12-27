/* the actor blinks until its wait timer ends, then it is freed the way the high byte of +0x70 says. The including site defines SHARED_FN. */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void SHARED_FN(Unkstruct_801202A0 *param_1) {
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
