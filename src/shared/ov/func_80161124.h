/* func_80161124 — shared body (overlay slot 0x80128158, h_exact cca105be). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80161124(Unkstruct_80126B58 *a0)
{
    extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
    Unkstruct_80126B58 *self = a0;

    self->unk24A.s = 0;
    ((void (*)(void))guess_SaveGroundedPos)();
    guess_ClearStoodOnActor(a0);
    guess_ClearTiltVectors(a0);
    if (self->unk2C.val < (s32)0xFFF46000) {
        self->unk2C.val = 0xFFF46000;
    }
    if ((self->unk24.val | self->unk2C.val) != 0) {
        guess_SetAnim(self, 0xF);
    } else {
        guess_SetAnim(self, 0xD);
    }
    guess_SetTexAnim(self, 0x22);
    self->unk5C = 0;
    self->unk240.val = 0;
    guess_SetWaitTimer_2(self, 4);
    guess_g_CameraRelativeYaw = guess_GetCameraRelativeYaw(self);
    func_801553A8(self);
    func_801725A4(self);
    if (func_80161A60(self) != 0) {
        guess_PlaySoundUnlessSkipped(0x8E1);
    }
}
