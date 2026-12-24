/* func_8012C820 — shared body (overlay slot 0x80128158, h_exact 244d3779). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aD80120194[] __asm__("D_80120194"); /* the slot before guess_g_ObjectTable (0x801202A0 - 0x10C) */
extern s32 func_8012C890(s32 a0, Unkstruct_801202A0 *a1, Unkstruct_801202A0 *a2);
s32 func_8012C820(struct S8012C658 *a0) {
    Unkstruct_801202A0 *base = aD80120194;
    Unkstruct_801202A0 *p = base + 0x60;
    if (p != base) {
        do {
            if (p->unk0 == 0) goto found;
            p--;
        } while (p != base);
    }
    p = 0;
found:
    if (p != 0) {
        a0->unkA.u = a0->unkA.u | 0x8000;
        func_8012C890((s32)a0, (s32)p, 0);
    } else {
        return 0;
    }
}
