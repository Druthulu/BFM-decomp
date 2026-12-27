/* func_8015B950: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of 0x800CCCC0 or result of guess_StartChargedSquareAction or result of guess_StartSquareAction or result of guess_StartTriangleAction or result of func_80159B70 or result of guess_EnterState11 or result of func_80161208 or result of func_80161B18 or result of func_80161CD0 or result of func_801725A4 or addiu $v0, $zero, 0x1 at ov_SC03_126:0x8015BB98 or negu $v0, $v0 at ov_SC03_126:0x8015BC34; no byte-neutral return: `return 0;` moved `bnez v0,<func_8015B950+0x424>` at +0x20, ov_SC03_126 objdump */
s32 func_8015B950(Unkstruct_80126B58 *arg0)
{
    SVECTOR sp10;
    SVECTOR sp18;
    s32 t;
    s32 z;
    s32 doit;
    s32 lim = -0xB0000;

    if (func_80161B18(arg0) != 0) {
        return;
    }
    switch (func_801619A4(arg0)) {
    case 0:
    case 1:
    case 2:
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
        break;
    }
    if (guess_IsR1Held(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_EnterState11(arg0);
        return;
    }
    if (guess_IsChargedSquarePressed(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_StartChargedSquareAction(arg0);
        return;
    }
    if (guess_IsConfirmPressed(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_EnterJumpState(arg0);
        if (((u8)func_80148AFC(arg0)) == 0) {
            guess_ClearMoveVector(arg0);
        }
        if ((arg0->unk24.val | arg0->unk2C.val) != 0) {
            guess_SetAnim(arg0, 0xF);
        } else {
            guess_SetAnimFromIndex(arg0, 0xD, 6);
        }
        arg0->unk238.val = 1;
        return;
    }
    if (guess_IsDirectionHeld(arg0) != 0) {
        sp10.vx = 0;
        sp10.vy = 0;
        sp10.vz = 0;
        t = arg0->unk24.i.hi;
        sp18.vx = t;
        sp18.vy = 0;
        t = arg0->unk2C.i.hi;
        sp18.vz = t;
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 1);
        func_8015A264(arg0);
        t = -(func_80013294(&sp10, &sp18) << 0x10);
        if (t < arg0->unk2C.val) {
            arg0->unk2C.val = t;
        }
        return;
    }
    if (arg0->unkB8.u == 0x8000) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
        return;
    }
    z = arg0->unk2C.val;
    if (guess_GetPlayerControlScript() == 0 && (z <= lim || (D_8011F9C4 != 0 && (u8)guess_TestGameFlag(0x21) == 0))) {
        doit = 1;
    } else {
        doit = 0;
    }
    if (doit != 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
        guess_SetAnim(arg0, 9);
        guess_SetMoveVector(arg0, engData_80181238);
        func_80161CD0(arg0, arg0->unk16E);
        return;
    }
    if (func_80161208(arg0) == 0) {
        func_801725A4(arg0);
    }
}
