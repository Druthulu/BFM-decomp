/* func_801399A8 — shared body (overlay slot 0x80128158, h_exact 6a9c3d32). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
extern s32 D_80126A3C;
s32 func_801399A8(void) {
    s32 iVar2; s32 puVar3;
    for (iVar2 = 1, puVar3 = (s32)&D_80126A3C; iVar2 < 3; puVar3 += 0x4C, iVar2++) {
        if (guess_g_TextBoxes[iVar2].unk0.val == 0) return puVar3;
    }
    return 0;
}
