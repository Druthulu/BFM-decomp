/* func_8018A1B4 — shared body (overlay slot 0x80128158, h_exact 27abf959). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801E3980[];
extern u8 D_801E3760[];
void func_8018A1B4(Unkstruct_801202A0 *a0) {
    if (a0->unk98.s == 0) {
        a0->unk2.s = 1;
        if (a0->unkFE.s == 1) {
            guess_StartActorSequence((s32)a0, D_801E3980);
        } else {
            guess_StartActorSequence((s32)a0, D_801E3760);
        }
        a0->unkFE.s = 0;
    }
}
