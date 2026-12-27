/* func_801627E8 — shared body (overlay slot 0x80128158, h_exact 9ab572d3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801627E8(void)
{

    u8 *p = (u8 *)&D_8011F750;
    s32 idx;

    idx = *p;
    if (idx != 0) {
        idx = idx - 1;
        engData_801817AC[idx](p);
    }
}
