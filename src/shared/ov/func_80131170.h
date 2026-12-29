/* func_80131170: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c) {

    KR_AS(void, func_80131B14)();
    p->unkC2 = 0;
    p->unkC3 = 0;
    p->unk98 = 0;
    if ((u8 *)b == 0) {
        ((u8 *)b) = engData_8017EF6C;
    }
    guess_SetLocalVelocity(p, b);
    p->unk1C = 0;
    if (c != 0) {
        if (guess_StartActorSequenceById(p, c) != 0) goto tail;
        if (guess_StartActorSequenceById(p, 0x24) != 0) goto tail;
        p->unkC4 &= ~4;
        if (guess_StartActorSequenceById(p, 0x20) != 0) {
            p->unkC4 |= 4;
        } else {
            p->unk98 = 0;
        }
    } else {
        if (guess_StartActorSequenceById(p, 0x24) != 0) goto tail;
        p->unkC4 &= ~4;
        if (guess_StartActorSequenceById(p, 0x20) != 0) {
            p->unkC4 |= 4;
        } else {
            p->unk98 = 0;
        }
    }
tail:
    if (p->unk76 > 0) {
        return;
    }
    if (guess_DistSqToPlayer(p) <= 0x8FFF) {
        if (guess_PlayActorSound(p, 0x32) != 0) return;
        guess_PlayActorSound(p, 0x33);
    } else {
        if (guess_PlayActorSound(p, 0x33) != 0) return;
        guess_PlayActorSound(p, 0x32);
    }
}
