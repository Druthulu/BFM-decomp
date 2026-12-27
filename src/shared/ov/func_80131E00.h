/* func_80131E00: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80131E00(Unkstruct_801202A0 *a0, s32 a1) {

    a0->extE.kSC01_000_80131E00.unkB0 = a1;
    engData_8017F0D8[a1](a0);
}
