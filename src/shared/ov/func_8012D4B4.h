/* func_8012D4B4 — shared body (overlay slot 0x80128158, h_exact c5e872b0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 AddPrim(s32, void *);
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern void SetLineF2(void *);
extern s32 func_80010A08(s32);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern OtPair_800A651C aD800A651C[] __asm__("D_800A651C");
extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_8012D4B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[2];
    s32 sp18[2];
    s32 sp20;
    s32 sp24;
    s32 temp_v0_2;
    LineF2_80015F04 *temp_v0;
    guess_RotTransSVWithObjMatrix(arg0, arg1, (s32)sp10);
    guess_RotTransSVWithObjMatrix(arg0, arg2, (s32)sp18);
    temp_v0 = (LineF2_80015F04 *)func_80010A08(0x10);
    (*(s32 *)((s8 *)(temp_v0) + (4))) = arg3;
    SetLineF2(temp_v0);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    temp_v0_2 = RotTransPers((s32)sp10, (u8 *)temp_v0 + 8, &sp20, &sp24);
    if ((temp_v0_2 > 0) && (sp24 >= 0) &&
        (RotTransPers((s32)sp18, (u8 *)temp_v0 + 0xC, &sp20, &sp24) > 0) && (sp24 >= 0)) {
        AddPrim(aD800A651C[(u16)guess_g_DoubleBufferIndex].a + (temp_v0_2 * 4), temp_v0);
    }
}
