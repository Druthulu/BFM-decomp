/* func_80161124 — shared body (overlay slot 0x80128158, h_exact cca105be). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(s32 a0, s32 a1);
extern void guess_SetTexAnim(s32 a0, s32 a1);
extern void guess_SetWaitTimer_2(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_GetCameraRelativeYaw(s32 a0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern s32 func_80161A60(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
void func_80161124(void *a0)
{
    u8 *self = (u8 *)a0;
    *(s16 *)(self + 0x24A) = 0;
    KR_AS(void, guess_SaveGroundedPos)();
    guess_ClearStoodOnActor(a0);
    guess_ClearTiltVectors((s32 *)a0);
    if (*(s32 *)(self + 0x2C) < (s32)0xFFF46000) {
        *(s32 *)(self + 0x2C) = 0xFFF46000;
    }
    if ((*(s32 *)(self + 0x24) | *(s32 *)(self + 0x2C)) != 0) {
        guess_SetAnim((s32)self, 0xF);
    } else {
        guess_SetAnim((s32)self, 0xD);
    }
    guess_SetTexAnim((s32)self, 0x22);
    *(s32 *)(self + 0x5C) = 0;
    *(s32 *)(self + 0x240) = 0;
    guess_SetWaitTimer_2((s32 *)self, 4);
    guess_g_CameraRelativeYaw = guess_GetCameraRelativeYaw((s32)self);
    func_801553A8((s32 *)self);
    func_801725A4((u8 *)self);
    if (func_80161A60((s32)self) != 0) {
        guess_PlaySoundUnlessSkipped(0x8E1);
    }
}
