/* func_8017DDBC — shared body (overlay slot 0x80128158, h_exact de40f942). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(Unkstruct_801202A0 *arg0);
extern void func_8017D9C8(s32 a0);
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern s16 D_80126B3C;
void func_8017DDBC(Unkstruct_80126B58 *param_1)
{
    if (guess_GetTextWindowResult(param_1->unk198) != 0) {
        guess_CloseTextWindow(param_1->unk198);
        CAST_ALIAS(s32, (u8 *)param_1, 0x198) = 0;
        CAST_ALIAS(s32, (u8 *)param_1, 0x200) = 0x60;
        func_8017D9C8((s32)D_80126B3C);
        ((void (*)(void *))func_80171A1C)(param_1);
    }
}
