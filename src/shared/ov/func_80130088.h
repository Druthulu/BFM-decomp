/* func_80130088 — shared body (overlay slot 0x80128158, h_exact 33795432). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80130088(Unkstruct_801202A0 *a0) {
    s32 v0 = guess_DistSqToPlayer(a0);
    if (v0 <= 0x8FFF) {
        if (guess_PlayActorSound(a0, 0x32)) {
            return;
        }
        guess_PlayActorSound(a0, 0x33);
    } else {
        if (guess_PlayActorSound(a0, 0x33)) {
            return;
        }
        guess_PlayActorSound(a0, 0x32);
    }
}
