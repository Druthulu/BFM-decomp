/* func_801319E0 — shared body (overlay slot 0x80128158, h_exact 8f5613a8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_801319E0(Unkstruct_801202A0 *arg0) {
    /* arg0 stays in $s0 (callee-saved) across all three calls -- live across each jal,
     * so clean C allocates it there naturally (no register pin needed). */
    if (((s32 (*)(void *, int))guess_CallActorEventHandler)(arg0, 0x11) == 0) {
        if (arg0->unk78 != 0) {
            func_8002A04C(arg0);
        }
        guess_FreeActor((void *)arg0);
    }
}
