/* func_80166F58 — shared body (overlay slot 0x80128158, h_exact 3728db8a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
    extern unsigned char D_8018E9E0[];

    int t2;
    int t3;
    int p2;
    int p3;

    Unkstruct_8011D030 *puVar1;
    short iVar2;
    int eq;

    iVar2 = 0;
    puVar1 = (Unkstruct_8011D030 *)(((unsigned short *)&guess_g_SmallObjectPool));
    t2 = (short)param_2;
    p2 = (short)t2;
    t3 = (short)param_3;
    p3 = (short)t3;
    eq = (t2 == t3);
    do {
        if (((s32)puVar1 != ((unsigned short *)param_1)) &&
            ((unsigned int)puVar1->unk0 == p2 || (unsigned int)puVar1->unk0 == p3) &&
            (!eq ||
             puVar1->unk2C.val.s == ((Unkstruct_8011D030 *)param_1)->unk2C.val.s)) {
            ((void(*)(void *))guess_FreeSmallObject)(puVar1);
        }
        iVar2 = iVar2 + 1;
        puVar1 = (Unkstruct_8011D030 *)((unsigned short *)puVar1 + 0x2c);
    } while (iVar2 < 0x1e);
    ((void(*)(void *, int))guess_ZeroMemory)(&D_8018E9E0[((short)param_4) * 0xc4], 0xc4);
}
