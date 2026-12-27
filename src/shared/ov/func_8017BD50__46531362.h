/* func_8017BD50 — shared body (overlay slot 0x80128158, h_exact 46531362). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    engData_801A5674 = engData_801A5674 + 1;
    if (engData_801A5674 >= 0x19) {
        if (engData_801A56B8 != 0) {
            (*engData_801A56B8)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + engData_801A56FC;
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + engData_801A56FE;
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + engData_801A5700;
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + engData_801A56FC;
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + engData_801A56FE;
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + engData_801A5700;
            guess_BlendToPresetCamera();
        }
        engData_801A5870 = 0;
    }
}
