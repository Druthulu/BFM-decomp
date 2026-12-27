/* func_80141100 — shared body (overlay slot 0x80128158, h_exact bcd39052). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
int func_80141100(int param_1)
{
    short sVar1;
    int iVar7;

    if (guess_g_MenuCategory == 0) {
        iVar7 = D_80115172 + 0x31;
        sVar1 = engData_8017FA66;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A1B4)(), RET_AS(short, func_8002A28C, (void))(), RET_AS(short, func_8002A27C, (void))(), (short)iVar7, (int)sVar1);
        sVar1 = engData_8017FA6A;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A400)(), RET_AS(short, func_8002A4D8, (void))(), RET_AS(short, func_8002A4C8, (void))(), (short)iVar7, (int)sVar1);
        sVar1 = engData_8017FA6E;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A8E0)(), RET_AS(short, func_8002A9B8, (void))(), RET_AS(short, func_8002A9A8, (void))(), (short)iVar7, (int)sVar1);
        sVar1 = engData_8017FA72;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A670)(), RET_AS(short, func_8002A748, (void))(), RET_AS(short, func_8002A738, (void))(), (short)iVar7, (int)sVar1);
    }
    return param_1;
}
