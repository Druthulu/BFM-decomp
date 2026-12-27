/* func_8015C32C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern void guess_EnterState9(Unkstruct_80126B58 *);
void func_8015C32C(Unkstruct_80126B58 *arg0) {
    s32 iVar2;
    u32 uVar4;
    s32 vin[4];
    s32 vout[4];

    func_80149FB0(arg0);
    if (guess_IsConfirmPressed(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_EnterJumpState(arg0);
        return;
    }
    switch (func_801619A4(arg0)) {
    case 0:
    case 1:
    case 6:
        if (guess_IsSquarePressed(arg0) != 0) {
            engData_801812A4[arg0->unk0](arg0);
            guess_StartSquareAction(arg0);
            return;
        }
        if (guess_IsTrianglePressed(arg0) != 0) {
            engData_801812A4[arg0->unk0](arg0);
            guess_StartTriangleAction(arg0);
            return;
        }
        break;
    case 3:
        func_801498E0(arg0);
        break;
    case 4:
        func_80149954(arg0);
        break;
    case 5:
        if (guess_IsSquareOrTrianglePressed(arg0) != 0) {
            engData_801812A4[arg0->unk0](arg0);
            func_800CCCC0(arg0);
            return;
        }
    }
    if ((func_80148AFC(arg0) & 0xff) != 0) {
        vin[0] = 0;
        vin[1] = 0;
        vin[2] = -0x4000;
        func_8001382C(arg0->unk20.h->unk10.w.unk12.s, vin, vout);
        arg0->unk234.val += vout[0];
        arg0->unk238.val += vout[1];
        arg0->unk23C += vout[2];
    }
    func_8001382C(-arg0->unk20.h->unk10.w.unk12.u, &arg0->unk234, vout);
    guess_SetMoveVector(arg0, vout);
    guess_SetVelocityFromMoveVector(arg0);
    guess_ApplyVelocity(arg0);
    if ((guess_g_FrameCounter & 3) == 0) {
        guess_SpawnSmallObjectType2(arg0, 1);
        guess_PlaySoundUnlessSkipped(0x65f);
    }
    if (func_8014D738(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_EnterState9(arg0);
        return;
    }
    iVar2 = func_8014CC28(arg0);
    uVar4 = func_8014F3E8(arg0);
    if (uVar4 != 0) {
        if ((uVar4 & 0x4000) == 0) {
            if (guess_TickWaitTimer_2(arg0) != 0) {
                engData_801812A4[arg0->unk0](arg0);
                guess_SetState(arg0, 0);
                func_80159BE4(arg0);
            }
        } else {
            guess_SetState(arg0, 4);
            func_8015C0C4(arg0);
        }
    } else {
        if (iVar2 == 0) {
            engData_801812A4[arg0->unk0](arg0);
            guess_SetState(arg0, 3);
            func_8015BE94(arg0);
        }
    }
}
