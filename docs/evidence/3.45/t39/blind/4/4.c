extern s32 guess_SetFlatLightOrDefault(s32 id, GsF_LIGHT *light);

void func_8013CF68(void) {
    u8 *firstColor = &D_800A5E94;
    GsF_LIGHT *light = (GsF_LIGHT *)(firstColor - 12);
    s32 *vy;
    s32 ret;

    light->vx = 0;
    D_800A5E8C = 30;
    D_800A5E90 = 0;
    *firstColor = D_80185B28.c[0];
    D_800A5E95 = D_80185B29;
    D_800A5E96 = D_80185B2A;
    ret = guess_SetFlatLightOrDefault(0, light);

    if (ret < 0 || ret > 0) {
        light = (GsF_LIGHT *)firstColor;
    }

    light = (GsF_LIGHT *)(firstColor + 4);
    *(s32 *)light = 0;
    vy = &light->vy;
    *vy = 7;
    light->vz = 20;
    light->r = D_80185B2B;
    light->g = D_80185B2C;
    light->b = D_80185B2D;
    guess_SetFlatLightOrDefault(1, light);

    light = (GsF_LIGHT *)(firstColor + 20);
    *(s32 *)light = 0;
    light->vy = -18;
    light->vz = 0;
    light->r = D_80185B2E;
    light->g = D_80185B2F;
    light->b = D_80185B30;
    guess_SetFlatLightOrDefault(2, light);
}
