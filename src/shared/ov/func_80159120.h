/* func_80159120 — shared body (overlay slot 0x80128158, h_exact 3d32b871). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_GetStoryProgress(void);
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(Unkstruct_801202A0 *arg0);
extern s32 func_80029A94(s32);
extern void func_80175454(void);
extern void func_801458E0(void);
extern void func_800298BC(void *);
extern void func_801458E8(void);
extern s32 guess_OpenTextWindow(s32 a0);
extern void func_8002992C(s32);
extern void func_80145A2C(void);
extern void guess_SetStep(Unkstruct_80126B58 *a0, s16 a1);
extern void func_800CF804(void);
extern void func_800CF818(void);
extern u8 D_80078E50;
extern s32 D_80078E8C;
extern u8 D_80110D0C[];
extern u8 guess_g_StartPromptText[]; // Names ledger: config/names.tsv guess_g_StartPromptText
void func_80159120(Unkstruct_80126B58 *a0) {
    s32 r;
    s32 v1;
    RenderHead *base;
    guess_GetStoryProgress();
    base = a0->unk20.h;
    base->unk10.w.unk12.u = (base->unk10.w.unk12.u + 0x16) & 0xFFF;
    r = guess_GetTextWindowResult(a0->unk198);
    if (r == 0) {
        return;
    }
    guess_CloseTextWindow(a0->unk198);
    a0->unk198 = 0;
    if (r != 1) {
        if (r == 2) {
            goto L290;
        }
    }
    v1 = a0->unk244.s;
    if (v1 != 1) {
        if (v1 == 2) {
            goto L224;
        }
    }
    if (func_80029A94(1) != 0) {
        s32 t;
        func_80175454();
        func_801458E0();
        t = D_80078E8C;
        func_800298BC(&D_80078E50);
        func_801458E8();
        D_80078E8C = t / 2;
        goto L270;
    }
    a0->unk198 = guess_OpenTextWindow((s32)D_80110D0C);
    guess_SetStep((s32 *)a0, 0xB);
    return;
L224:
    if (func_80029A94(0) != 0) {
        func_80175454();
        func_8002992C(0);
        func_80145A2C();
        goto L270;
    }
    a0->unk198 = guess_OpenTextWindow((s32)D_80110D0C);
    guess_SetStep((s32 *)a0, 0xB);
    return;
L270:
    guess_SetStep((s32 *)a0, 0xC);
    func_800CF804();
    func_800CF818();
    return;
L290:
    a0->unk198 = guess_OpenTextWindow((s32)guess_g_StartPromptText);
    guess_SetStep((s32 *)a0, 0x9);
}
