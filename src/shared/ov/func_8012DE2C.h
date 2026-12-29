/* func_8012DE2C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
Unkstruct_801202A0 *func_8012DE2C(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *base;
    Unkstruct_801202A0 *end;
    Unkstruct_801202A0 *p;

    base = guess_g_ObjectTable;
    end = base + 0x60;
    engData_801A43FC = base;
    engData_801A43F8 = a0;

    while (engData_801A43FC != end) {
        p = engData_801A43FC;
        if (p->unk0 != 0 && p != a0) {
            engData_801A43FC = p + 1;
            return p;
        }
        engData_801A43FC++;
    }
    engData_801A43FC = 0;
    return 0;
}
