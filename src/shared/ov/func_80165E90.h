/* func_80165E90 — shared body (overlay slot 0x80128158, h_exact 3b09d941). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_GetPlayerFramePointsA(s32 a0, s32 a1);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void guess_GetPlayerFramePointsB(s32 a0, s32 a1);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern s32 D_80126B9C;
extern s32 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
void func_80165E90(void) {
    Unkstruct_80126B58 *s1 = (Unkstruct_80126B58 *)((s32)&guess_g_PlayerActor);
    s32 buf1[2];
    s32 buf2[2];
    Unkstruct_8001C9D0 *v1;
    if ((D_80126B9C & 0x10000400) == 0x10000000) {
        v1 = (Unkstruct_8001C9D0 *)((s32)guess_g_PlayerModelPtr);
        if (v1->head.unk4.s >= 0) {
            if (v1->head.unk20.s != 0) {
                guess_GetPlayerFramePointsA((s32)buf1, (s32)buf2);
                func_80165FA4(s1, (s32)buf1, (s32)buf2);
                func_80167DBC(s1, (s32)buf1, (s32)buf2);
            }
        }
    }
    if ((s1->unk44.s & 0x20020400) == 0x20000000) {
        v1 = (Unkstruct_8001C9D0 *)s1->unk20.val;
        if (v1->head.unk4.s >= 0) {
            if (v1->head.unk20.s != 0) {
                guess_GetPlayerFramePointsB((s32)buf1, (s32)buf2);
                func_80165FA4(s1, (s32)buf1, (s32)buf2);
                func_80167AE0(s1, (s32)buf1, (s32)buf2);
            }
        }
    }
}
