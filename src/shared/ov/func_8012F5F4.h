/* func_8012F5F4 — shared body (overlay slot 0x80128158, h_exact 98a010f2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80131B14(u8 *a0v);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_8012F5F4(Unkstruct_801202A0 *arg0) {
    arg0->unkC1.u = 1;
    if ((arg0->unkC4 & 2) != 0) {
        KR_AS(s32, guess_CallActorEventHandler)(arg0, 3);
        return;
    }
    ((void (*)(void *))func_80131B14)(arg0);
    if (arg0->unk76.s < 1) {
        func_80131E00((Unkstruct_801202A0 *)arg0, 0xC);
        return;
    }
    if (guess_StartActorSequenceById(arg0, 4) != 0) {
        arg0->unkC2.u = 0;
    } else {
        arg0->unk98.s = 0;
        arg0->unkC2.u = 1;
        arg0->unk1C.s = 0x10;
    }
    KR_AS(s32, guess_CallActorEventHandler)(arg0, 3);
}
