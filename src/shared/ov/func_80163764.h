/* func_80163764 — shared body (overlay slot 0x80128158, h_exact fa4fafa0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
s32 func_80163764(Ent_80164930_80164930 *a0)
{
    s32 counter;
    Unkstruct_801202A0 *ptr;
    s32 loaded_value;
    counter = 0;
    ptr = guess_g_ObjectTable;
    loaded_value = a0->unk4C.val;
    while (1) {
        if (ptr->unk0 != 0) {
            if ((ptr->unk5C.h.unk5C.u & 0x100) != 0) {
                if (func_8014C278(a0, (s32)ptr, 0x40) != 0) {
                    ((s32 (*)(s32, s32))func_801506A4)(loaded_value, (s32)ptr);
                    return 1;
                }
            }
        }
        counter++;
        if ((u32)counter >= 0x60) {
            break;
        }
        ptr += 1;
    }
    return 0;
}
