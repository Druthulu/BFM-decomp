/* func_80130438 — shared body (overlay slot 0x80128158, h_exact 5d57e32b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80131B14(u8 *a0v);
extern void func_80143CD4(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_800CB0E8(s32 a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
void func_80130438(Unkstruct_801202A0 *a0) {
    s32 flag;
    flag = 0;
    a0->unkC1.u = 6;
    if ((a0->unkB4.u & 0x40) != 0) {
        flag = 1;
        KR_AS(void, func_80131B14)();
        a0->unk1C.s = 0x78;
        func_80143CD4(a0);
        guess_RequestSound(0x47B, 0);
        guess_RequestSound(0x478, 0);
        func_800CB0E8(a0);
        if (guess_StartActorSequenceById(a0, 0x14) == 0) {
            a0->unk98.s = 0;
        }
    }
    if (((s32 (*)(void *, s32))guess_CallActorEventHandler)(a0, 0x12) != 0) {
        flag = 1;
    }
    if (flag == 0) {
        { s16 *q = &a0->unk5C.h.unk5E.s; *q = 2; }
        { s16 *q = &a0->unk5C.h.unk60.s; *q = 1; }
        a0->unk5C.h.unk62 = guess_g_PlayerModelPtr->head.unk10.w.unk12.u;
        ((void (*)(void *, s32))func_80131E00)(a0, 1);
    }
}
