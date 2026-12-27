/* func_80138BE0 — shared body (overlay slot 0x80128158, h_exact 28d6b333). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80138BE0(struct S8013A0A4 *p)
{
    if (p->unkE != 0) {
        p->unkE -= 1;
    }
    engData_8017F20C[p->field_4]();
}
