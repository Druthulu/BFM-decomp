/* func_801300F4 — shared body (overlay slot 0x80128158, h_exact 9a31add0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 guess_PlayActorSound(Unkstruct_801202A0 *a0);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
void func_801300F4(Unkstruct_801202A0 *a0) {
    s32 done = 0;
    s32 r;
    a0->unkC1.u = 0xD;
    if ((a0->unkB4.u & 0x2000) != 0) {
        a0->unk5C.h.unk5C.u = 0;
        a0->unk1C.s = 0x1E;
        a0->unk98.u = 0;
        a0->unk20.h->unk10.w.unk10.u = 0;
        r = guess_StartActorSequenceById(a0, 0x27);
        if (r != 0) {
            a0->unkC3 = 1;
        } else {
            a0->unkC3 = 0;
        }
        r = guess_DistSqToPlayer(a0);
        if (r < 0x9000) {
            r = ((s32 (*)(void *, s32))guess_PlayActorSound)(a0, 0x30);
            done = 1;
            if (r != 0) goto skip;
            ((s32 (*)(void *, s32))guess_PlayActorSound)(a0, 0x31);
        } else {
            r = ((s32 (*)(void *, s32))guess_PlayActorSound)(a0, 0x31);
            done = 1;
            if (r != 0) goto skip;
            ((s32 (*)(void *, s32))guess_PlayActorSound)(a0, 0x30);
        }
        done = 1;
    }
skip:
    r = ((s32 (*)(void *, s32))guess_CallActorEventHandler)(a0, 0x25);
    if (r != 0) {
        done = 1;
    }
    if (!done) {
        ((void (*)(void *, s32))func_80131E00)(a0, 6);
    }
}
