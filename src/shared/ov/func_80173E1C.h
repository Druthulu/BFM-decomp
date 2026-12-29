/* func_80173E1C — shared body (overlay slot 0x80128158, h_exact 20877d86). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80015954(SVECTOR *a0, s32 *a1);
void func_80173E1C(Unkstruct_80126B58 *a0)
{
    Unkstruct_80126B58 *s0;
    s32 *s1;
    SVECTOR sp10;
    SVECTOR sp18;
    s1 = &D_80127508;
    s0 = a0;
    if (*s1 != 0) {
        guess_GetPlayerFramePointsA(&sp10.vx, &sp18.vx);
        guess_ObjRotTransSV(s0, &sp10, &sp10);
        func_80015954(&sp10, &((Unkstruct_801202A0 *)*s1)->unk4.val);
    }
    if (s0->unk198 != 0) {
        if (guess_GetTextWindowResult(s0->unk198) == 0) {
            return;
        }
        guess_CloseTextWindow(s0->unk198);
        s0->unk198 = 0;
        guess_SetAnimScript(s0, (s32)&D_800D5DC0);
        func_80171A1C(s0);
    } else {
        s32 iVar1 = s0->unk200 - 1;
        s0->unk200 = iVar1;
        if (iVar1 != -1) {
            return;
        }
        guess_SetAnimScript(s0, (s32)&D_800D5DC0);
        func_80171A1C(s0);
    }
}
