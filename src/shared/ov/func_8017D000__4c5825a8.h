/* func_8017D000 — shared body (overlay slot 0x80128158, h_exact 4c5825a8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017D000(S800D22E4 *a0)
{
    s32 val;

    val = *(s32 *)((s32)a0 + 0x1C);
    val--;
    *(s32 *)((s32)a0 + 0x1C) = val;

    if (val != -1) {
        guess_AddVelocityToPos_4((s32)a0);
        a0->f14 += 0x1A000;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}
