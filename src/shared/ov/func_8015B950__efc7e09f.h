/* func_8015B950 — shared body (overlay slot 0x80128158, h_exact efc7e09f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of 0x800CCCC0 or result of guess_StartChargedSquareAction or result of guess_StartSquareAction or result of guess_StartTriangleAction or result of func_80159B70 or result of guess_EnterState11 or result of func_80161208 or result of func_80161B18 or result of func_80161CD0 or result of func_801725A4 or addiu $v0, $zero, 0x1 at ov_SC03_126:0x8015BB98 or negu $v0, $v0 at ov_SC03_126:0x8015BC34; no byte-neutral return: `return 0;` moved `bnez v0,<func_8015B950+0x424>` at +0x20, ov_SC03_126 objdump */
s32 func_8015B950(Unkstruct_80126B58 *arg0)
{

    extern void (*engData_801812A4[])(void *);
    s16 sp10[4];
    s16 sp18[4];
    s32 t;
    s32 z;
    s32 doit;
    s32 lim = -0xB0000;

    if (KR_AS(s32, func_80161B18)() != 0) {
        return;
    }
    switch (((s32 (*)(void *))func_801619A4)(arg0)) {
    case 0:
    case 1:
    case 2:
    case 6:
        if (((s32 (*)(void *))guess_IsSquarePressed)(arg0) != 0) {
            engData_801812A4[arg0->unk0]((void *)arg0);
            ((void (*)(void *))guess_StartSquareAction)(arg0);
            return;
        }
        if (((s32 (*)(void *))guess_IsTrianglePressed)(arg0) != 0) {
            engData_801812A4[arg0->unk0]((void *)arg0);
            ((void (*)(void *))guess_StartTriangleAction)(arg0);
            return;
        }
        break;
    case 3:
        ((void (*)(void *))func_801498E0)(arg0);
        break;
    case 4:
        ((void (*)(void *))func_80149954)(arg0);
        break;
    case 5:
        if (((s32 (*)(void *))guess_IsSquareOrTrianglePressed)(arg0) != 0) {
            engData_801812A4[arg0->unk0]((void *)arg0);
            func_800CCCC0(arg0);
            return;
        }
        break;
    }
    if (guess_IsR1Held(arg0) != 0) {
        engData_801812A4[arg0->unk0]((void *)arg0);
        ((void (*)(void *))guess_EnterState11)(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_IsChargedSquarePressed)(arg0) != 0) {
        engData_801812A4[arg0->unk0]((void *)arg0);
        ((void (*)(void *))guess_StartChargedSquareAction)(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_IsConfirmPressed)(arg0) != 0) {
        engData_801812A4[arg0->unk0]((void *)arg0);
        ((void (*)(void *))guess_EnterJumpState)(arg0);
        if (((u8)((s32 (*)(void *))func_80148AFC)(arg0)) == 0) {
            guess_ClearMoveVector(arg0);
        }
        if ((arg0->unk24.val | arg0->unk2C.val) != 0) {
            guess_SetAnim(arg0, 0xF);
        } else {
            ((void (*)(void *, s32, s32))guess_SetAnimFromIndex)(arg0, 0xD, 6);
        }
        arg0->unk238.val = 1;
        return;
    }
    if (((s32 (*)(void *))guess_IsDirectionHeld)(arg0) != 0) {
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[2] = 0;
        t = arg0->unk24.i.hi;
        sp18[0] = t;
        sp18[1] = 0;
        t = arg0->unk2C.i.hi;
        sp18[2] = t;
        engData_801812A4[arg0->unk0]((void *)arg0);
        ((void (*)(void *, s32))guess_SetState)(arg0, 1);
        ((void (*)(void *))func_8015A264)(arg0);
        t = -(((s32 (*)(s16 *, s16 *))func_80013294)(sp10, sp18) << 0x10);
        if (t < arg0->unk2C.val) {
            arg0->unk2C.val = t;
        }
        return;
    }
    if (arg0->unkB8.u == 0x8000) {
        engData_801812A4[arg0->unk0]((void *)arg0);
        ((void (*)(void *, s32))guess_SetState)(arg0, 0);
        ((void (*)(void *))func_80159B70)(arg0);
        return;
    }
    z = arg0->unk2C.val;
    if (guess_GetPlayerControlScript() != 0) {
        goto zero;
    }
    if (z <= lim) {
        goto one;
    }
    if (D_8011F9C4 == 0) {
        goto zero;
    }
    if (((u8)guess_TestGameFlag(0x21)) != 0) {
        goto zero;
    }
one:
    doit = 1;
    goto join;
zero:
    doit = 0;
join:
    if (doit != 0) {
        engData_801812A4[arg0->unk0]((void *)arg0);
        ((void (*)(void *, s32))guess_SetState)(arg0, 0);
        ((void (*)(void *))func_80159B70)(arg0);
        guess_SetAnim(arg0, 9);
        ((void (*)(void *, s32 *))guess_SetMoveVector)(arg0, &engData_80181238);
        ((void (*)(void *, s32))func_80161CD0)(arg0, arg0->unk16E);
        return;
    }
    if (func_80161208(arg0) == 0) {
        ((void (*)(void *))func_801725A4)(arg0);
    }
}
