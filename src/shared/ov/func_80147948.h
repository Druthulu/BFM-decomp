/* func_80147948 — shared body (overlay slot 0x80128158, h_exact 8ce3237d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80147948(void *a0, s32 a1, s32 a2) {
    Unkstruct_80126B58 *p = a0;
    s32 v0 = p->unk24.val + a1;
    p->unk24.val = v0;
    if (a1 < 0) {
        if (!(-a2 < v0)) {
            p->unk24.val = -a2;
            return;
        }
    }
    if (a1 > 0) {
        if (!(p->unk24.val < a2)) {
            p->unk24.val = a2;
        }
    }
}
