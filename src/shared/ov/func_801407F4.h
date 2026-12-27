/* func_801407F4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801407F4(void) {
    u16 *line;
    s32 n;
    u16 *src;

    line = engData_8017FC60[0];
    n = func_80028D58();
    src = engData_8017FC74[n];
    line[11] = *src++;
    line[12] = *src++;
    line[13] = *src++;

    line = engData_8017FC64;
    n = func_80028DE0();
    src = engData_8017FC74[n];
    line[11] = *src++;
    line[12] = *src++;
    line[13] = *src++;

    n = RET_AS(s32, func_80028FBC, (void))();
    engData_8017FC68[12] = *engData_8017FC7C[n];
    n = RET_AS(s32, func_80029000, (void))();
    line = engData_8017FC6C + 12;
    *line = *engData_8017FC7C[n];

    line = engData_8017FC70;
    n = RET_AS(s32, func_80028D9C, (void))();
    src = engData_8017FC9C[n];
    line[9] = *src++;
    line[10] = *src++;
    line[11] = *src++;
    line[12] = *src++;
    line[13] = *src++;
    line[14] = *src++;
}
