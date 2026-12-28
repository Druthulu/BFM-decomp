/* func_80130898 — shared body (overlay slot 0x80128158, h_exact 5d177039). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80130898(Unkstruct_801202A0 *a0) {
    if (a0->unkB4 & 0x4000) {
        a0->unkAA = 0x100;
        a0->unk5C.h.unk5C = a0->unk5C.h.unk5C & 0xFFFE;
    }
    guess_CallActorEventHandler((Unkstruct_801202A0 *)a0, 0x28);
}
