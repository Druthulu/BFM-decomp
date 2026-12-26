// T39 O2 func_8013CF68, from src/ov_MAIN_012/ov_MAIN_012_jr_8013C98C.c at 95dbf19c8f, method E run 2
extern GsF_LIGHT D_800A5E88[3];

void func_8013CF68(void)
{
    D_800A5E88[0].r = D_80185B28.c[0];
    D_800A5E88[0].g = D_80185B28.c[1];
    D_800A5E88[0].b = D_80185B28.c[2];
    D_800A5E88[0].vx = 0;
    D_800A5E88[0].vy = 30;
    D_800A5E88[0].vz = 0;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);

    D_800A5E88[1].r = D_80185B28.c[3];
    D_800A5E88[1].g = D_80185B28.c[4];
    D_800A5E88[1].b = D_80185B28.c[5];
    D_800A5E88[1].vx = 0;
    D_800A5E88[1].vy = 7;
    D_800A5E88[1].vz = 20;
    guess_SetFlatLightOrDefault(1, &D_800A5E88[1]);

    D_800A5E88[2].r = D_80185B28.c[6];
    D_800A5E88[2].g = D_80185B28.c[7];
    D_800A5E88[2].b = D_80185B28.c[8];
    D_800A5E88[2].vx = 0;
    D_800A5E88[2].vy = -18;
    D_800A5E88[2].vz = 0;
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}
