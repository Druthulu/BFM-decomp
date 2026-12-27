/* func_80160534 — shared body (overlay slot 0x80128158, h_exact 572e0905). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80160534(Unkstruct_80126B58 *p) {

    extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
    extern u16 aCameraRelativeYaw_u __asm__("guess_g_CameraRelativeYaw");
    func_80149020((s32 *)p);
    func_80149034((s32 *)p);
    if ((D_80078EC0 & 0x7F) != 0 && (guess_GetPadPressed((s32 *)p) & 0x90) != 0) {
        if (D_80078EBF == 0x80) {
            engData_801812A4[p->unk0](p);
            guess_SetState((s32 *)p, 0x13);
            func_8015F00C((s32 *)p);
            return;
        }
        if (guess_IsTrianglePressed((s32 *)p) != 0) {
            engData_801812A4[p->unk0](p);
            guess_StartTriangleAction((s32 *)p);
            return;
        }
    }
    if (guess_IsSquarePressed((s32 *)p) != 0) {
        engData_801812A4[p->unk0](p);
        guess_StartSquareAction((s32 *)p);
        return;
    }
    if (guess_TickWaitTimer_2((s32)p) != 0) {
        if ((guess_GetPadHeld((s32 *)p) & 8) != 0) {
            engData_801812A4[p->unk0](p);
            guess_SetState((s32 *)p, 0x11);
            func_8015E9B8((s32 *)p);
        } else {
            engData_801812A4[p->unk0](p);
            guess_SetState((s32 *)p, 0);
            func_80159B70(p);
        }
        return;
    }
    if (func_800CF8B4() != 0) {
        p->unk20.h->unk10.w.unk12.u =
            (aCameraRelativeYaw_u + guess_GetCameraYaw((s32)p)) & 0xFFF;
    }
    guess_AddMoveVectorThenSetVelocity((s32)p, p->unk234.val, p->unk238.val,
                  p->unk23C);
    guess_ApplyVelocity((s32 *)p);
    if (((s32 (*)(s32 *))func_8014D738)((s32 *)p) != 0) {
        engData_801812A4[p->unk0](p);
        guess_SetState((s32 *)p, 9);
        func_8015C714(p);
    } else {
        ((s32 (*)(void *))func_80161208)(p);
    }
}
