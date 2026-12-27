/* func_8012DDA4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_8012DDA4()
{
    extern Unkstruct_801202A0 * engData_801A43FC;
    extern Unkstruct_801202A0 * engData_801A43F8;

    Unkstruct_801202A0 *p;
    Unkstruct_801202A0 *end = ((Unkstruct_801202A0 *)&guess_g_BoxHitCenterX);

    while (engData_801A43FC != end) {
        p = engData_801A43FC;
        if (p->unk0 != 0 && p != engData_801A43F8) {
            engData_801A43FC = p + 1;
            return p;
        }
        engData_801A43FC++;
    }
    engData_801A43FC = 0;
    return 0;
}
