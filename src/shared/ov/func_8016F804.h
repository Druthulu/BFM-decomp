/* func_8016F804 — shared body (overlay slot 0x80128158, h_exact 230a3ff4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80171928(Unkstruct_80126B58 *a0);
void func_8016F804(Unkstruct_80126B58 *a0) {
    if (a0->unk1C2 != 0) {
        a0->unk1C2 = 0;
        func_80171928(a0);
    }
}
