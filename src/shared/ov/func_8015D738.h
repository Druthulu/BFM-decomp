/* func_8015D738: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015D738(Unkstruct_80126B58 *arg0) {
    Unkstruct_80078E78 *p = &guess_g_PlayerRecord;
    Unkstruct_801202A0 *s1;
    func_80148AFC(arg0);
    if (func_80161B18(arg0) != 0) return;
    if (func_80161B84(arg0) != 0) return;
    do {
        s1 = arg0->unk178;
    } while (0);
    if (s1 != 0 && s1->unk0 == 0x360) goto block_808;
    s1 = arg0->unk178;
    if (s1 == 0 || s1->unk0 == 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
        return;
    }
    if (guess_GetPadPressed(arg0) & 0x80) {
    block_808:
        guess_SetTexAnim(arg0, 0x11);
        func_8015DAC4(arg0);
        return;
    }
    if ((guess_GetPadPressed(arg0) & 0x10) && func_8014BEF8(arg0) != 0) {
        guess_SetTexAnim(arg0, 0x11);
        func_8015DE24(arg0);
        return;
    }
    if ((guess_GetPadPressed(arg0) & 0x20) && p->unk49 == 0xA) {
        if (func_80165624(arg0) != 0) {
            guess_SetTexAnimAndReleaseGrab(arg0);
            func_8015F948(arg0);
            return;
        }
        guess_SetTexAnim(arg0, 0x11);
        func_800CAF14(arg0);
        return;
    }
    if (guess_IsDirectionHeld(arg0) != 0 && arg0->unk178->unk0 != 0x82) {
        guess_SetAnim(arg0, 0x1B);
        guess_SetMoveVector(arg0, engData_80181268);
    } else {
        guess_SetAnim(arg0, 0x1A);
        guess_SetMoveVector(arg0, engData_80181278);
    }
    guess_SetVelocityFromMoveVector(arg0);
    guess_ApplyVelocity(arg0);
    s1 = arg0->unk178;
    s1->unk4.i.hi.s = engData_801814E8[arg0->unk234.val] + s1->unk78->unkC.u;
    s1->unk8.i.hi.s = engData_801814E8[arg0->unk234.val + 1] + s1->unk78->unkE.u;
    s1->unkC.i.hi.s = engData_801814E8[arg0->unk234.val + 2] + s1->unk78->unk10.u;
    guess_TransformPosByObjMatrix(arg0, &s1->unk4);
    s1->unk20.h->unk10.w.unk12.s = (arg0->unk20.h->unk10.w.unk12.u + 0x800) & 0xFFF;
    if (func_8014D738(arg0) != 0) {
        engData_801812A4[arg0->unk0](arg0);
        guess_SetState(arg0, 9);
        func_8015C714(arg0);
        return;
    }
    if (func_80161208(arg0) != 0) return;
    guess_SaveGroundedPos(arg0);
}
