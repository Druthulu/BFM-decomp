/* func_80130898 — shared body (overlay slot 0x80128158, h_exact 5d177039). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
void func_80130898(Unkstruct_801202A0 *a0) {
    if (a0->unkB4.s & 0x4000) {
        a0->unkAA = 0x100;
        a0->unk5C.h.unk5C.u = a0->unk5C.h.unk5C.u & 0xFFFE;
    }
    KR_AS(s32, guess_CallActorEventHandler)((int)a0, 0x28);
}
