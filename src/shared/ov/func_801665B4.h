/* func_801665B4 — shared body (overlay slot 0x80128158, h_exact 883ec57a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801665B4(Unkstruct_8011D030 *a0)
{
    if (guess_StepPairSequence(a0->unk20.h, &a0->unk24.seq)) {
        guess_FreeSmallObject(a0);
    } else {
        guess_AddVelocityToPos_4((s32)a0);
        a0->unk14.val -= a0->unk14.val >> 3;
    }
}
