/* func_8012DDA4 — shared body (overlay slot 0x80128158, h_exact 0f69dd9d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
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
