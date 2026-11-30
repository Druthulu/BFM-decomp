/* func_801426D4 — shared body (overlay slot 0x80128158, h_exact 1e2afbed). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
void func_801426D4(Unkstruct_801202A0 *a0) {
    s32 s0 = a0->unk20.val;
    s16 fc = a0->unkFC.s;
    if (fc != 0) {
        a0->unkFC.s = fc - 0x10;
        *(u16 *)(s0 + 0x18) += 0x800;
        *(u16 *)(s0 + 0x1A) += 0x800;
    } else {
        a0->unk1C.s = 0xC;
        func_8012AD50((void *)a0);
        *(u16 *)(s0 + 0x1A) = 0x1800;
        *(u16 *)(s0 + 0x18) = 0x1800;
    }
}
