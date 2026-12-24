/* func_8017D794 — shared body (overlay slot 0x80128158, h_exact 18f446b7). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017D794(Unkstruct_8011D030 *a0)
{
    s32 t;
    t = a0->unk1C.s;
    a0->unk1C.s = t + 1;
    if (t < 0xA) {
        ((void (*)(void))guess_AddVelocityToPos_4)();
        func_8017D7F0(a0);
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}
