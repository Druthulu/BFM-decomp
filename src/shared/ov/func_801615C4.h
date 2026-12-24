/* func_801615C4 — shared body (overlay slot 0x80128158, h_exact b4822f79). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014ED28();
extern void guess_ClearMoveVector(void *a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
s32 func_801615C4(Unkstruct_80126B58 *arg0, s32 arg1)
{
    u32 acc;
    acc = 0;
    if (((arg1 & 1) == 0) && (((s32 (*)(void))func_8014ED28)() != 0)) {
        guess_ClearMoveVector(arg0);
    }
    if (arg0->unk34 > 0) {
        acc |= ((s32 (*)(void *))func_8014CC28)(arg0);
    }
    return acc | ((s32 (*)(void *))func_8014FA04)(arg0);
}
