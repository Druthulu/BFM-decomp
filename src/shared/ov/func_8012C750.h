/* func_8012C750 — shared body (overlay slot 0x80128158, h_exact 0789df87). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aD80120194[] __asm__("D_80120194"); /* the slot before guess_g_ObjectTable (0x801202A0 - 0x10C) */
extern Unkstruct_801202A0 aGObjectTable[] __asm__("guess_g_ObjectTable"); // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_8012C890(s32 a0, Unkstruct_801202A0 *a1, Unkstruct_801202A0 *a2);
s32 func_8012C750(struct S8012C658 *a0)
{
    Unkstruct_801202A0 *p;
    Unkstruct_801202A0 *it;
    s32 v0;
    if (a0->unkA.u & 0x800) {
        Unkstruct_801202A0 *base = aD80120194;
        p = base + 0x60;
        if (p != base) {
            do {
                if (p->unk0 == 0) goto found;
                p--;
            } while (p != base);
        }
        p = 0;
        goto found;
    } else {
        it = aD80120194;
        __asm__ __volatile__("" : "=r"(it) : "0"(it));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:cse-const-addr
        p = it + 0x61;
        goto test;
    copy:
        p = it;
        goto found;
    test:
        it = aGObjectTable;
        __asm__ __volatile__("" : "=r"(it) : "0"(it));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:cse-const-addr
        if (it == p) goto zero;
    body:
        if (it->unk0 == 0) goto copy;
        it++;
        if (it != p) goto body;
    zero:
        p = 0;
    }
found:
    if (p == 0) {
        v0 = 0;
    } else {
        a0->unkA.u = a0->unkA.u | 0x8000;
        v0 = func_8012C890(a0, (s32)p, 0);
    }
    return v0;
}
