// T39 O2 func_8013CF68, from src/ov_MAIN_012/ov_MAIN_012_jr_8013C98C.c at 95dbf19c8f, method C run 2
typedef struct { s32 x, y, z; u8 r, g, b, pad; } FlatLight;
extern FlatLight D_800A5E88[];
void func_8013CF68(void) {
    FlatLight *p;
    u8 *c;

    c = &D_800A5E88[0].r;
    p = &D_800A5E88[0];
    p->x = 0;
    p->y = 30;
    p->z = 0;
    c[0] = D_80185B28.c[0];
    c[1] = D_80185B28.c[1];
    c[2] = D_80185B28.c[2];
    guess_SetFlatLightOrDefault(0, p);
    c = &D_800A5E88[0].r; /* set twice: keeps the light address in one register across the calls */
    p++;
    p->x = 0;
    p->y = 7;
    p->z = 20;
    p->r = D_80185B28.c[3];
    p->g = D_80185B28.c[4];
    p->b = D_80185B28.c[5];
    guess_SetFlatLightOrDefault(1, p);
    p++;
    p->x = 0;
    p->y = -18;
    p->z = 0;
    p->r = D_80185B28.c[6];
    p->g = D_80185B28.c[7];
    p->b = D_80185B28.c[8];
    guess_SetFlatLightOrDefault(2, p);
}
