/* func_80144A98 — shared body (overlay slot 0x80128158, h_exact 6109627b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80144A98(Unkstruct_801202A0 *a0) {
    Unkstruct_8001C9D0 *v0;
    v0 = guess_AllocModelObject();
    a0->unk20.m = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, 0);
        a0->unk2 = 1;
    }
}
