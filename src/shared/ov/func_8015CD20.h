/* func_8015CD20: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of guess_ClearMoveVector or result of guess_SetMoveVector or result of func_80159B70 or result of func_801725E0; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1E4, ov_SC03_126 objdump */
s32 func_8015CD20(Unkstruct_80126B58 *arg0) {

    func_80149FB0(arg0);
    if (guess_IsConfirmPressed(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        arg0->unk1BC.s = 0xA;
        guess_EnterJumpStateAndLaunch(arg0);
        if (func_80148AFC(arg0) & 0xFF) {
            guess_SetMoveVector(arg0, engData_80181258);
        } else {
            guess_ClearMoveVector(arg0);
        }
        return;
    }
    if (arg0->unk234.val == 0) {
        if (guess_IsDownHeld(arg0) != 0) {
            guess_SetMoveVector(arg0, engData_80181448);
            guess_SetVelocityFromMoveVector(arg0);
            guess_ApplyVelocity(arg0);
            guess_SetAnim(arg0, 0x15);
            arg0->unk20.h->unk10.w.unk12.u = (arg0->unk20.h->unk10.w.unk12.u - 0xAA) & 0xFFF;
        } else {
        if (func_8014891C(arg0) != 0) {
            guess_SetMoveVector(arg0, engData_80181458);
            guess_SetVelocityFromMoveVector(arg0);
            guess_ApplyVelocity(arg0);
            guess_SetAnim(arg0, 0x14);
            arg0->unkB8.s = 1;
        }
        if (func_801489E8(arg0) != 0) {
            arg0->unk20.h->unk10.w.unk12.u = (arg0->unk20.h->unk10.w.unk12.u + 0x71) & 0xFFF;
        } else if (func_80148A48(arg0) != 0) {
            arg0->unk20.h->unk10.w.unk12.u = (arg0->unk20.h->unk10.w.unk12.u - 0x71) & 0xFFF;
        }
        }
    } else {
        arg0->unk234.val--;
    }
    func_8014FA04(arg0);
    if (func_8014E434(arg0) == 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
    } else {
        func_801725E0(arg0);
    }
}
