/* func_8012CFA8 — shared body (overlay slot 0x80128158, h_exact fdd40837). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8012CFA8(s32 arg0)
{
    extern s32 AddPrim(s32, void *);
    extern s32 RotTransPers(s32, s32 *, s32 *, s32 *);
    extern void SetPolyF3(void *);
    extern s32 func_80010A08(s32);
    extern void SetRotMatrix(void *a0);
    extern void SetTransMatrix(void *a0);
    extern OtPair_800A651C aD800A651C[] __asm__("D_800A651C");
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_a2;
    Unkstruct_8018234C *temp_v0;
    temp_v0 = func_80010A08(0x14);
    temp_v0->unk4.v1.unk0 = 0xFF;
    SetPolyF3(temp_v0);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    temp_a2 = (RotTransPers(arg0, &sp10, &sp14, &sp18) >> 2) - 0x20;
    if (temp_a2 > 0) {
        LOW(temp_v0->unk8) = sp10; /* M02 (T22.c49): sxy word over x0/y0 (REINTERP); member stores moved the scheduler (CAST_ALIAS, c49 variants e/g) */
        CAST_ALIAS(s16, (s8 *)temp_v0, 0xC) = LOHU(temp_v0->unk8) + 8;
        CAST_ALIAS(s16, (s8 *)temp_v0, 0xE) = LOHU(temp_v0->unkA);
        CAST_ALIAS(s16, (s8 *)temp_v0, 0x10) = LOHU(temp_v0->unk8);
        CAST_ALIAS(s16, (s8 *)temp_v0, 0x12) = LOHU(temp_v0->unkA) + 8;
        AddPrim(aD800A651C[(u16)guess_g_DoubleBufferIndex].a + (temp_a2 * 4), temp_v0);
    }
}
