// T39 C7 func_8017C8B0, from src/ov_SC02_005/ov_SC02_005_jr_8017AE2C.c at 95dbf19c8f, method C run 1
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define CLAMP(v, lo, hi) ((v) < (lo) ? (lo) : ((v) > (hi) ? (hi) : (v)))

void func_8017C8B0(RECT *arg0, RECT *arg1, s32 arg2) {
    SVECTOR corner[4];
    SVECTOR view[4];
    SVECTOR ground[4];
    SVECTOR zero;
    SVECTOR origin;
    s32 x0 = arg0->x;
    s32 y0 = arg0->y;
    s32 x1 = x0 + arg0->w;
    s32 y1 = y0 + arg0->h;
    s32 margin = (s16)(MAX(arg0->w, arg0->h) / 20);
    s32 z = func_800491EC();
    s32 i;
    s32 minX, minY, maxX, maxY;

    corner[0].vx = x0;
    corner[0].vy = y0;
    corner[0].vz = z;
    corner[1].vx = x1;
    corner[1].vy = y0;
    corner[1].vz = z;
    corner[2].vx = x0;
    corner[2].vy = y1;
    corner[2].vz = z;
    corner[3].vx = x1;
    corner[3].vy = y1;
    corner[3].vz = z;
    zero.vx = 0;
    zero.vy = 0;
    zero.vz = 0;
    func_8017CC88((u16 *)&zero, &origin);
    for (i = 0; i < 4; i++) {
        func_8017CC88((u16 *)&corner[i], &view[i]);
        if (func_8017CD2C((s16 *)&origin, (s16 *)&view[i], (s16 *)&ground[i], arg2)) {
            func_8017CF24((s32)&ground[i], (s32)&corner[i]);
            corner[i].vx = CLAMP(corner[i].vx, x0 - margin, x1 + margin);
            corner[i].vy = CLAMP(corner[i].vy, y0 - margin, y1 + margin);
            func_8017CC88((u16 *)&corner[i], &view[i]);
            func_8017CD2C((s16 *)&origin, (s16 *)&view[i], (s16 *)&ground[i], arg2);
        }
    }
    minX = MIN(MIN(ground[0].vx, ground[1].vx), MIN(ground[2].vx, ground[3].vx));
    minX = MIN(minX, origin.vx);
    minY = MIN(MIN(ground[0].vz, ground[1].vz), MIN(ground[2].vz, ground[3].vz));
    minY = MIN(minY, origin.vz);
    maxX = MAX(MAX(ground[0].vx, ground[1].vx), MAX(ground[2].vx, ground[3].vx));
    maxX = MAX(maxX, origin.vx);
    maxY = MAX(MAX(ground[0].vz, ground[1].vz), MAX(ground[2].vz, ground[3].vz));
    maxY = MAX(maxY, origin.vz);
    arg1->x = minX;
    arg1->y = minY;
    arg1->w = maxX - minX;
    arg1->h = maxY - minY;
}
