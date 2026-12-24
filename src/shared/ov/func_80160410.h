/* func_80160410 — shared body (overlay slot 0x80128158, h_exact 6a51c7ff). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_StartPadVibration(void *a0);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_80013E94(void *a0, void *a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern s32 guess_GetCameraRelativeYaw(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
void func_80160410(s32 * a0)
{
    s16 angle;
    s32 m1[3];
    s32 out[12];
    u32 buf[2];
    guess_StartPadVibration((void *)&guess_g_RumblePatternShort);
    func_80149020(a0);
    {
        s32 t = (s32)(*(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12));
        angle = (s32)(*(u16 *)((s32)a0 + 0x42)) - t;
    }
    func_80013E94((void *)((s32)a0 + 0xE8), buf);
    {
        s32 a2v = (s32)*(s16 *)((s32)a0 + 0xE0);
        u32 v6 = buf[0] | 0x80000000;
        s32 a3v = (s32)*(s16 *)((s32)a0 + 0xE2);
        s32 a5v = (s32)*(s16 *)((s32)a0 + 0xE4);
        buf[0] = v6;
        guess_SpawnSmallObject(6, a0, a2v, a3v, a5v, v6, 0);
    }
    guess_PlaySoundUnlessSkipped(0x43D);
    angle = (s32)(angle << 16) >> 16;
    m1[0] = 0;
    m1[1] = 0;
    m1[2] = 0xFFFA0000;
    func_8001382C(angle, m1, out);
    guess_SetMoveVector(a0, out);
    m1[0] = 0;
    m1[1] = 0;
    m1[2] = 0x8000;
    func_8001382C(angle, m1, (void *)((s32)a0 + 0x234));
    guess_SetWaitTimer_2(a0, 8);
    func_801553A8(a0);
    guess_g_CameraRelativeYaw = guess_GetCameraRelativeYaw((s32)a0);
    guess_NextStep(a0);
}
