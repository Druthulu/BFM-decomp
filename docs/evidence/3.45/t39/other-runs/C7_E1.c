// T39 C7 func_8017C8B0, from src/ov_SC02_005/ov_SC02_005_jr_8017AE2C.c at 95dbf19c8f, method E run 1
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : ((x) > (hi) ? (hi) : (x)))

void func_8017C8B0(RECT *area, RECT *bounds, s32 arg2)
{
    SVECTOR corner[4];
    SVECTOR view[4];
    SVECTOR screen[4];
    SVECTOR origin;
    SVECTOR eye;
    s32 x0, y0, x1, y1;
    s32 left, top, right, bottom;
    s32 margin;
    s32 z;
    s32 i;

    x0 = area->x;
    y0 = area->y;
    x1 = x0 + area->w;
    y1 = y0 + area->h;
    margin = MAX(area->w, area->h) / 20;
    z = func_800491EC();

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

    origin.vx = 0;
    origin.vy = 0;
    origin.vz = 0;
    func_8017CC88((u16 *)&origin, &eye);

    for (i = 0; i < 4; i++) {
        func_8017CC88((u16 *)&corner[i], &view[i]);
        if (func_8017CD2C(&eye.vx, &view[i].vx, &screen[i].vx, arg2)) {
            func_8017CF24((s32)&screen[i], (s32)&corner[i]);
            corner[i].vx = CLAMP(corner[i].vx, x0 - margin, x1 + margin);
            corner[i].vy = CLAMP(corner[i].vy, y0 - margin, y1 + margin);
            func_8017CC88((u16 *)&corner[i], &view[i]);
            func_8017CD2C(&eye.vx, &view[i].vx, &screen[i].vx, arg2);
        }
    }

    left = MIN(MIN(screen[0].vx, screen[1].vx), MIN(screen[2].vx, screen[3].vx));
    left = MIN(left, eye.vx);
    top = MIN(MIN(screen[0].vz, screen[1].vz), MIN(screen[2].vz, screen[3].vz));
    top = MIN(top, eye.vz);
    right = MAX(MAX(screen[0].vx, screen[1].vx), MAX(screen[2].vx, screen[3].vx));
    right = MAX(right, eye.vx);
    bottom = MAX(MAX(screen[0].vz, screen[1].vz), MAX(screen[2].vz, screen[3].vz));
    bottom = MAX(bottom, eye.vz);

    bounds->x = left;
    bounds->y = top;
    bounds->w = right - left;
    bounds->h = bottom - top;
}
