/* func_8012FF4C — shared body (overlay slot 0x80128158, h_exact 66f0ca14). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_8012FF4C(Unkstruct_801202A0 *a0) {
    a0->unkC1.s = 5;
    if (a0->unkB4.s & 0x20) {
        RenderHead *v1 = a0->unk20.h;
        a0->unk5C.h.unk5C.s = 0;
        a0->unk1C.s = 0x1E;
        a0->unk98.s = 0;
        v1->unk10.w.unk10.s = 0;
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 0xF);
}
