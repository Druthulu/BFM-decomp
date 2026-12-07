/* func_801391F0 — shared body (overlay slot 0x80128158, h_exact a09742db). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80139634(struct S8013A0A4 *a0);
extern void func_80139DC8(void);
void func_801391F0(struct S8013A0A4 *a0, s32 arg1) {
    a0->unk12.s = 0;
    a0->unk14.s = 0;
    a0->field_16 = 0;
    func_80139634(a0);
    func_80139DC8();
}
