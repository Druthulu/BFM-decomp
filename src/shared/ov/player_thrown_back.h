/* the player turns around and is thrown: speeds from the tables of its variant, a wait of 0x96 frames. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_80126B58 *a0) {
    s32 yaw;

    yaw = (a0->unkF4.u + 0x800) & 0xFFF;
    a0->unk20.m->head.unk10.w.unk12.s = yaw;
    a0->unk244.u = yaw;
    guess_SetAnimScript(a0, (s32)&engData_80188800);
    a0->unk234.val = 0;
    guess_SetTexAnim(a0, 0x1C);
    func_80146DE8(a0, 0, 0, *(s32 *)((s32)&engData_801887B8 + (a0->unkF2.s << 4)));
    guess_SetVertSpeed(a0, *(s32 *)((s32)&engData_801887BC + (a0->unkF2.s << 4)));
    func_80149020(a0);
    guess_SetWaitTimer_2(a0, 0x96);
    guess_NextStep(a0);
}
