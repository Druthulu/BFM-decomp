/* func_80131170 — shared body (overlay slot 0x80128158, h_exact c0c3e6c3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c) {
    extern u8 D_8017EE28[];

    KR_AS(void, func_80131B14)();
    p->unkC2.u = 0;
    p->unkC3 = 0;
    p->unk98.s = 0;
    if (((u8 *)b) == 0) {
        ((u8 *)b) = D_8017EE28;
    }
    guess_SetLocalVelocity((s32)((u8 *)p), (s32)((u8 *)b));
    p->unk1C.s = 0;
    if (c != 0) {
        if (((s32(*)(s32, s32))guess_StartActorSequenceById)((s32)((u8 *)p), c) != 0) goto tail;
        if (((s32(*)(s32, s32))guess_StartActorSequenceById)((s32)((u8 *)p), 0x24) != 0) goto tail;
        p->unkC4 &= ~4;
        if (((s32(*)(s32, s32))guess_StartActorSequenceById)((s32)((u8 *)p), 0x20) != 0) {
            p->unkC4 |= 4;
        } else {
            p->unk98.s = 0;
        }
    } else {
        if (((s32(*)(s32, s32))guess_StartActorSequenceById)((s32)((u8 *)p), 0x24) != 0) goto tail;
        p->unkC4 &= ~4;
        if (((s32(*)(s32, s32))guess_StartActorSequenceById)((s32)((u8 *)p), 0x20) != 0) {
            p->unkC4 |= 4;
        } else {
            p->unk98.s = 0;
        }
    }
tail:
    if (p->unk76.s > 0) {
        return;
    }
    if (((s32(*)(s32))guess_DistSqToPlayer)((s32)((u8 *)p)) <= 0x8FFF) {
        if (((s32(*)())guess_PlayActorSound)(((u8 *)p), 0x32) != 0) return;
        ((s32(*)())guess_PlayActorSound)(((u8 *)p), 0x33);
    } else {
        if (((s32(*)())guess_PlayActorSound)(((u8 *)p), 0x33) != 0) return;
        ((s32(*)())guess_PlayActorSound)(((u8 *)p), 0x32);
    }
}
