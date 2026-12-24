/* func_8017C120 — shared body (overlay slot 0x80128158, h_exact c2ebbc57). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017C120(Unkstruct_8011D030 *a0)
{
    s32 val;

    val = a0->unk1C.s;
    val--;
    a0->unk1C.s = val;

    if (val != -1) {
        guess_AddVelocityToPos_4((s32)a0);
        a0->unk14.val += 0x1A000;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}
