typedef struct {
    s32 x, y, z;
    u8 r, g, b;
} FlatLight;
extern void guess_SetFlatLightOrDefault(s32, void *);
extern FlatLight D_800A5E88[3];
void func_8013CF68(void) {
    D_800A5E88[0].r = D_80185B28.c[0];
    D_800A5E88[0].g = D_80185B28.c[1];
    D_800A5E88[0].b = D_80185B28.c[2];
    D_800A5E88[0].x = 0;
    D_800A5E88[0].y = 30;
    D_800A5E88[0].z = 0;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
    D_800A5E88[1].x = 0;
    D_800A5E88[1].y = 7;
    D_800A5E88[1].z = 20;
    D_800A5E88[1].r = D_80185B28.c[3];
    D_800A5E88[1].g = D_80185B28.c[4];
    D_800A5E88[1].b = D_80185B28.c[5];
    guess_SetFlatLightOrDefault(1, &D_800A5E88[1]);
    D_800A5E88[2].x = 0;
    D_800A5E88[2].y = -18;
    D_800A5E88[2].z = 0;
    D_800A5E88[2].r = D_80185B28.c[6];
    D_800A5E88[2].g = D_80185B28.c[7];
    D_800A5E88[2].b = D_80185B28.c[8];
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
}
