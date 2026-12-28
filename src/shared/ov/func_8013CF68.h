/* func_8013CF68: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013CF68(void) {
    extern GsF_LIGHT D_800A5E88[3];

    D_800A5E88[0].r = engData_801A5790.c[0][0];
    D_800A5E88[0].g = engData_801A5790.c[0][1];
    D_800A5E88[0].b = engData_801A5790.c[0][2];
    D_800A5E88[0].vx = 0;
    D_800A5E88[0].vy = 30;
    D_800A5E88[0].vz = 0;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);

    D_800A5E88[1].r = engData_801A5790.c[1][0];
    D_800A5E88[1].g = engData_801A5790.c[1][1];
    D_800A5E88[1].b = engData_801A5790.c[1][2];
    D_800A5E88[1].vx = 0;
    D_800A5E88[1].vy = 7;
    D_800A5E88[1].vz = 20;
    guess_SetFlatLightOrDefault(1, &D_800A5E88[1]);

    D_800A5E88[2].r = engData_801A5790.c[2][0];
    D_800A5E88[2].g = engData_801A5790.c[2][1];
    D_800A5E88[2].b = engData_801A5790.c[2][2];
    D_800A5E88[2].vx = 0;
    D_800A5E88[2].vy = -18;
    D_800A5E88[2].vz = 0;
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}
