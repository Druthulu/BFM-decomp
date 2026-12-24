/* func_8015E40C — shared body (overlay slot 0x80128158, h_exact 07fb5ee4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_GetPlayerFramePointsB(s32 a0, s32 a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
void func_8015E40C(Unkstruct_80126B58 *a0) {
    Unkstruct_80126B58 *s1 = a0;
    Unkstruct_801202A0 *s0;
    s16 sp10[4];
    u16 sp18[4];
    s0 = s1->unk18C;
    if (s0 == 0) {
        return;
    }
    if (s0->unk0 == 0) {
        return;
    }
    guess_GetPlayerFramePointsB((s32)sp10, (s32)sp18);
    s0->unk4.i.hi.s = sp18[0] + *(u16 *)(*(s32 *)((u8 *)s0 + 0x78) + 0xC);
    s0->unk8.i.hi.s = sp18[1] + *(u16 *)(*(s32 *)((u8 *)s0 + 0x78) + 0xE);
    s0->unkC.i.hi.s = sp18[2] + *(u16 *)(*(s32 *)((u8 *)s0 + 0x78) + 0x10);
    guess_TransformPosByObjMatrix(s1, (u8 *)s0 + 0x4);
}
