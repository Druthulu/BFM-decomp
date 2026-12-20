/* func_8012C2D0 — shared body (overlay slot 0x80128158, h_exact 4516d044). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_801202A0 aD80120194[] __asm__("D_80120194"); /* the slot before guess_g_ObjectTable (0x801202A0 - 0x10C) */
extern Unkstruct_801202A0 aGObjectTable[] __asm__("guess_g_ObjectTable"); // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_8012C2D0(void)
{
    Unkstruct_801202A0 *p;
    Unkstruct_801202A0 *it;
    it = aD80120194;
    __asm__ __volatile__("" : "=r"(it) : "0"(it));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:cse-const-addr
    p = it + 0x61;
    goto test;
copy:
    return (s32)it;
test:
    it = aGObjectTable;
    __asm__ __volatile__("" : "=r"(it) : "0"(it));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B headers1) wall:cse-const-addr
    if (it == p) goto zero;
body:
    if (it->unk0 == 0) goto copy;
    it++;
    if (it != p) goto body;
zero:
    return 0;
}
