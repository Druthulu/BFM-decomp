/* func_80158344 — shared body (overlay slot 0x80128158, h_exact 46109ea7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80161208(void *a0);
extern s32 func_801585AC(Unkstruct_80126B58 *a0);
extern void func_80156648(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
extern u8 D_800D52E8[];
void func_80158344(s32 *a0) {
    s32 spill[4];
    *(s32 *)((s32)a0 + 0x44) |= 2;
    if (KR_AS(s32, func_80161208)() == 0) {
        if (func_801585AC(a0) != 0) {
            func_80156648(a0);
            *(s8 *)((s32)a0 + 0x1AA) = 0x11;
            guess_SetAnimScript(a0, (s32)D_800D52E8);
            *(s32 *)((s32)a0 + 0x234) = 0;
            guess_PlaySoundUnlessSkipped(0x455);
            guess_SpawnSmallObjectAtOrigin(4, (s32)a0, 9, 0);
            guess_SpawnSmallObjectAtOrigin(5, (s32)a0, 0xD, 0);
            guess_SetWaitTimer_2(a0, 0x12C);
            guess_NextStep(a0);
        }
        if (*(u16 *)((s32)a0 + 0xB8) & 0x8000) {
            func_801599A4(a0);
            func_80159B3C(a0);
        } else {
            func_80155FF8((int)a0, *(u8 *)((s32)a0 + 0x1AA));
        }
    }
}
