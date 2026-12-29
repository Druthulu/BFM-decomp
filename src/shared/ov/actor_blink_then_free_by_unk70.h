/* the actor blinks until its wait timer ends, then it is freed the way the high byte of +0x70 says. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *param_1) {
    RenderHead *p;
    s32 mask;

    mask = 0x80000000;
    p = param_1->unk20.h;
    p->unk4.s ^= mask;
    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }
    func_80130D48(param_1);
    switch ((s32)((u32)(u16)param_1->unk70 << 0x10) >> 0x18) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
        func_8012C098(param_1);
        return;
    case 3:
    case 7:
        guess_FreeActor(param_1);
        return;
    case 4:
        D_801270CC = D_801270CC - 1;
        guess_FreeActor(param_1);
        return;
    }
}
