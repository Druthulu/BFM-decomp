/* func_8015C128: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern void guess_EnterState9(Unkstruct_80126B58 *);
/* $v0 at exit: result of guess_NextStep or result of guess_TickWaitTimer_2 or result of func_8014F3E8 or result of func_8015BE94 or result of func_8015C0C4 or result of guess_EnterState9 or andi $v0, $a0, 0x4000 at ov_SC03_126:0x8015C284; no byte-neutral return: `return 0;` moved `beqz a0,<func_8015C128+0x1b0>` at +0x14C, ov_SC03_126 objdump */
s32 func_8015C128(Unkstruct_80126B58 *param_1) {
    s32 sp10[3];
    s32 sp20[3];
    s32 temp_s0;
    s32 temp_v0;

    func_80149FB0(param_1);
    if (func_80148AFC(param_1) & 0xFF) {
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[2] = -0x4000;
        func_8001382C(param_1->unk20.h->unk10.w.unk12.s, sp10, sp20);
        param_1->unk234.val += sp20[0];
        param_1->unk238.val += sp20[1];
        param_1->unk23C += sp20[2];
    }
    func_8001382C(-param_1->unk20.h->unk10.w.unk12.u, &param_1->unk234, sp20);
    guess_SetMoveVector(param_1, sp20);
    guess_SetVelocityFromMoveVector(param_1);
    guess_ApplyVelocity(param_1);
    if (!(guess_g_FrameCounter & 3)) {
        guess_SpawnSmallObjectType2(param_1, 1);
        guess_PlaySoundUnlessSkipped(0x65F);
    }
    if (func_8014D738(param_1) != 0) {
        engData_801812A4[param_1->unk0](param_1);
        guess_EnterState9(param_1);
        return;
    }
    temp_s0 = func_8014CC28(param_1);
    temp_v0 = func_8014F3E8(param_1);
    if (temp_v0 != 0) {
        if ((temp_v0 & 0xFF00) != 0x4000) {
            guess_SetWaitTimer_2(param_1, 6);
            guess_NextStep(param_1);
            return;
        }
        if ((temp_v0 & 0x4000) && guess_TickWaitTimer_2(param_1) != 0) {
            guess_SetState(param_1, 4);
            func_8015C0C4(param_1);
        }
    } else if (temp_s0 == 0) {
        engData_801812A4[param_1->unk0](param_1);
        guess_SetState(param_1, 3);
        func_8015BE94(param_1);
    }
}
