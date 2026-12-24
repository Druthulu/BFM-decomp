/* func_8012C51C — shared body (overlay slot 0x80128158, h_exact ad674b4e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aGBoxHitCenterX[] __asm__("guess_g_BoxHitCenterX"); // Names ledger: config/names.tsv guess_g_BoxHitCenterX (here: the table end, 0x801202A0 + 0x6480)
extern s32 func_8012C890(s32 a0, Unkstruct_801202A0 *a1, Unkstruct_801202A0 *a2);
s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1) {
    Unkstruct_801202A0 *base = aGBoxHitCenterX;
    Unkstruct_801202A0 *p;
    s32 ret;
    if (a1 == 0) {
        p = base - 0x60;
    } else {
        p = (Unkstruct_801202A0 *)a1 + 1;
    }
    if (p != base) {
        do {
            if (p->unk0 == 0) goto found;
            p++;
        } while (p != base);
    }
    p = 0;
found:
    ret = 0;
    if (p != 0) {
        ret = func_8012C890((s32)a0, (s32)p, a1);
    }
    return ret;
}
