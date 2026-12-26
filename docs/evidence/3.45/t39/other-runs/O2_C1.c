// T39 O2 func_8013CF68, from src/ov_MAIN_012/ov_MAIN_012_jr_8013C98C.c at 95dbf19c8f, method C run 1
extern s32 guess_SetFlatLightOrDefault(s32 id, GsF_LIGHT *light);

/* Sets the three flat lights (records at D_800A5E88, 0x10 apart) from the current light colours. */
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
    // !FAKE: dead branch, emits nothing: ends cse's block so the stores below stay based on firstColor
    if (ret < 0 || ret > 0) {
        light = (GsF_LIGHT *)firstColor;
    }

    light = (GsF_LIGHT *)(firstColor + 4);
    *(s32 *)light = 0; // !FAKE: scalar store, keeps it ahead of the colour loads
    vy = &light->vy;   // !FAKE: same, through a pointer
    *vy = 7;
    light->vz = 20;
    light->r = D_80185B2B;
    light->g = D_80185B2C;
    light->b = D_80185B2D;
    guess_SetFlatLightOrDefault(1, light);

    light = (GsF_LIGHT *)(firstColor + 20);
    *(s32 *)light = 0; // !FAKE: scalar store, as above
    light->vy = -18;
    light->vz = 0;
    light->r = D_80185B2E;
    light->g = D_80185B2F;
    light->b = D_80185B30;
    guess_SetFlatLightOrDefault(2, light);
}
