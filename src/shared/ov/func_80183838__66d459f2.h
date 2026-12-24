/* func_80183838 — shared body (overlay slot 0x80128158, h_exact 66d459f2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80184CB8(Unkstruct_801202A0 *, s32);
extern short D_80192030;
void func_80183838(Unkstruct_801202A0 *a0) {
    a0->unkCC.a->extE.kSC04_018_80183838.unkB0 = 2;
    if (func_80184BAC(0xC, 0x14) != 0) {
        return;
    }
    a0->unk2.s = 1;
    ((void (*)(void *, void *))func_80184CB8)(a0, (void *)&D_80192030);
}
