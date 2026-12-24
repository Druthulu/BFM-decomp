/* func_80131C78 — shared body (overlay slot 0x80128158, h_exact ac0a5d19). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_80131C78(Unkstruct_801202A0 *a0) {
    RenderHead *v0 = a0->unk20.h;
    a0->unkC1.s = 0;
    v0->unk10.w.unk10.s = 0;
    a0->unk5C.h.unk5E.s = 0;
    KR_AS(s32, guess_CallActorEventHandler)(a0, 0xE);
}
