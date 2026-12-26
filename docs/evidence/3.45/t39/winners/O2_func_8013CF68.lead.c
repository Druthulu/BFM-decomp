extern GsF_LIGHT D_800A5E88[3];
extern u8 D_80185B28[3][3];

void func_8013CF68(void) {
    D_800A5E88[0].r = D_80185B28[0][0];
    D_800A5E88[0].g = D_80185B28[0][1];
    D_800A5E88[0].b = D_80185B28[0][2];
    D_800A5E88[0].vx = 0;
    D_800A5E88[0].vy = 30;
    D_800A5E88[0].vz = 0;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
    D_800A5E88[1].r = D_80185B28[1][0];
    D_800A5E88[1].g = D_80185B28[1][1];
    D_800A5E88[1].b = D_80185B28[1][2];
    D_800A5E88[1].vx = 0;
    D_800A5E88[1].vy = 7;
    D_800A5E88[1].vz = 20;
    guess_SetFlatLightOrDefault(1, &D_800A5E88[1]);
    D_800A5E88[2].r = D_80185B28[2][0];
    D_800A5E88[2].g = D_80185B28[2][1];
    D_800A5E88[2].b = D_80185B28[2][2];
    D_800A5E88[2].vx = 0;
    D_800A5E88[2].vy = -18;
    D_800A5E88[2].vz = 0;
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}
