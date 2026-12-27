/* func_80160534: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
void func_80160534(Unkstruct_80126B58 *p) {
    func_80149020(p);
    func_80149034(p);
    if ((D_80078EC0 & 0x7F) != 0 && (guess_GetPadPressed(p) & 0x90) != 0) {
        if (D_80078EBF == 0x80) {
            engData_801812A4[p->unk0](p);
            guess_SetState(p, 0x13);
            func_8015F00C(p);
            return;
        }
        if (guess_IsTrianglePressed(p) != 0) {
            engData_801812A4[p->unk0](p);
            guess_StartTriangleAction(p);
            return;
        }
    }
    if (guess_IsSquarePressed(p) != 0) {
        engData_801812A4[p->unk0](p);
        guess_StartSquareAction(p);
        return;
    }
    if (guess_TickWaitTimer_2(p) != 0) {
        if ((guess_GetPadHeld(p) & 8) != 0) {
            engData_801812A4[p->unk0](p);
            guess_SetState(p, 0x11);
            func_8015E9B8(p);
        } else {
            engData_801812A4[p->unk0](p);
            guess_SetState(p, 0);
            func_80159B70(p);
        }
        return;
    }
    if (func_800CF8B4() != 0) {
        p->unk20.h->unk10.w.unk12.u =
            (guess_g_CameraRelativeYaw + guess_GetCameraYaw(p)) & 0xFFF;
    }
    guess_AddMoveVectorThenSetVelocity(p, p->unk234.val, p->unk238.val,
                  p->unk23C);
    guess_ApplyVelocity(p);
    if (func_8014D738(p) != 0) {
        engData_801812A4[p->unk0](p);
        guess_SetState(p, 9);
        func_8015C714(p);
    } else {
        func_80161208(p);
    }
}
