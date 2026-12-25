/* func_8012A094 — shared body (overlay slot 0x80128158, h_exact 133fc0f6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void *memcpy(void *, const void *, unsigned int);
void func_8012A094(Unkstruct_80126948 *a0) {
    a0->unk8.v0.unk8 = a0->unkC.v0.unkC.val;
    a0->unk10.val = a0->unk14.v0.unk14;
    memcpy((void *)((s32)a0 + 0x18), (void *)((s32)a0 + 0x20), 8);
    a0->unk28 = a0->unk2E;
    a0->unk2A = a0->unk30;
    a0->unk2C = a0->unk32;
}
