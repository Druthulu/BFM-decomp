/* func_801523F4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801523F4(Unkstruct_80126B58 *arg0)
{
    s32 pad[4];
    s32 buf[4];
    s32 *vec = engData_8018096C;

    guess_SetWaitTimer_2(arg0, 0);
    guess_StartPadVibration(guess_g_RumblePatternFade);
    ((void (*)(Unkstruct_80126B58 *, int))func_80151204)(arg0, arg0->unkF2.s);
    if ((s16)func_80012A60(arg0->unk20.h->unk10.w.unk12.s, arg0->unkF4.s) >= 0x401) {
        guess_SetAnimScript(arg0, &D_800D5880);
    } else {
        guess_SetAnimScript(arg0, &D_800D58AC);
    }
    guess_SetTexAnim(arg0, 0x16);
    func_80149020(arg0);
    func_8001382C((arg0->unkF4.u - arg0->unk20.h->unk10.w.unk12.u) & 0xFFF, vec, buf);
    guess_SetMoveVector(arg0, buf);
    guess_SetVertSpeed(arg0, vec[3]);
    guess_PlaySoundUnlessSkipped(0x451);
    guess_NextStep(arg0);
    (void)pad;
}
