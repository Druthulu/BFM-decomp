/* func_80138BE0 — shared body (overlay slot 0x80128158, h_exact 28d6b333). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80138BE0(struct S8013A0A4 *p)
{
    if (*(unsigned short *)((u8 *)p + 0xe) != 0) {
        *(unsigned short *)((u8 *)p + 0xe) -= 1;
    }
    D_8017F0C8[p->field_4]();
}
