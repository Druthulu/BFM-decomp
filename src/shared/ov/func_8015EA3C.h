/* func_8015EA3C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
void func_8015EA3C(Unkstruct_80126B58 *arg0) {
    s32 invec[4];
    s32 outbuf[4];
    s32 temp;

    if (!(guess_GetPadHeld(arg0) & 8)) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
        return;
    }
    switch (func_80149D10(arg0)) {
    case 1:
        engData_801812A4[arg0->unk0](arg0);
        func_80175150(arg0);
        return;
    case 2:
        guess_ReturnPlayerToStandingState(arg0->unk21C, 0x01000000);
        return;
    case 0:
    default:
        break;
    }
    if (guess_IsChargedSquarePressed(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_StartChargedSquareAction(arg0);
        return;
    }
    if (func_80161B84(arg0) != 0) {
        return;
    }
    if (func_8014A4B4(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        func_8014A4FC(arg0);
        return;
    }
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
    if (func_800CF8B4() != 0) {
        arg0->unk20.h->unk10.w.unk12.u =
            (guess_g_CameraRelativeYaw + guess_GetCameraYaw(arg0)) & 0xFFF;
    }
    temp = func_80148E54(arg0);
    if ((s16)temp >= 0) {
        s32 d = temp - arg0->unk20.h->unk10.w.unk12.u;
        invec[0] = 0;
        invec[1] = 0;
        invec[2] = 0xFFFC0000;
        func_8001382C((s16)d, invec, outbuf);
        guess_SetMoveVector(arg0, outbuf);
        guess_SetVelocityFromMoveVector(arg0);
        guess_ApplyVelocity(arg0);
        guess_SetAnim(arg0, 0x1E);
    } else {
        guess_SetAnim(arg0, 0x1D);
    }
    if (func_8014D738(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 9);
        func_8015C714(arg0);
        return;
    }
    if (func_80161208(arg0) == 0) {
        guess_SaveGroundedPos(arg0);
    }
}
