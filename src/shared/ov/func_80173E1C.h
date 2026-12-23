/* func_80173E1C — shared body (overlay slot 0x80128158, h_exact 20877d86). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_GetPlayerFramePointsA(s32 a0, s32 a1);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(Unkstruct_801202A0 *arg0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern s32 D_80127508;
extern u8 D_800D5DC0[];
void func_80173E1C(s32 a0)
{
    s32 s0;
    s32 *s1;
    s32 sp10[2];
    s32 sp18[2];
    s1 = &D_80127508;
    s0 = a0;
    if (*s1 != 0) {
        guess_GetPlayerFramePointsA((s32)sp10, (s32)sp18);
        ((void (*)(s32, s32, s32))guess_ObjRotTransSV)(s0, (s32)sp10, (s32)sp10);
        func_80015954((s32)sp10, *s1 + 4);
    }
    if (*(s32 *)(s0 + 0x198) != 0) {
        if (guess_GetTextWindowResult(*(s32 *)(s0 + 0x198)) == 0) {
            return;
        }
        guess_CloseTextWindow(*(s32 *)(s0 + 0x198));
        *(s32 *)(s0 + 0x198) = 0;
        guess_SetAnimScript((s32 *)s0, (s32)&D_800D5DC0);
        func_80171A1C((u8 *)s0);
    } else {
        s32 iVar1 = *(s32 *)(s0 + 0x200) - 1;
        *(s32 *)(s0 + 0x200) = iVar1;
        if (iVar1 != -1) {
            return;
        }
        guess_SetAnimScript((s32 *)s0, (s32)&D_800D5DC0);
        func_80171A1C((u8 *)s0);
    }
}
