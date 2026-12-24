/* func_801308DC — shared body (overlay slot 0x80128158, h_exact b789abbd). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_801308DC(Unkstruct_801202A0 *a0) {
    a0->unkC1.u = 0xE;
    if ((a0->unkB4.s & 0x8000) != 0) {
        a0->unk1C.s = 0x10;
        a0->unkAA = 0;
        a0->unk5C.h.unk5C.s = 0;
        a0->unk98.s = 0;
        a0->unk20.h->unk18.w.unk18.s = 0x400;
        a0->unk20.h->unk18.w.unk1C.s = 0x400;
        a0->unk20.h->unk18.w.unk1A.s = 0x200;
        a0->unk20.h->unk2C.u |= 0x10;
        guess_RequestSound(0x68A, 0);
    }
    KR_AS(s32, guess_CallActorEventHandler)(a0, 0x2A);
}
