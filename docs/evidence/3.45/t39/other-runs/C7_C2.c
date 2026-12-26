// T39 C7 func_8017C8B0, from src/ov_SC02_005/ov_SC02_005_jr_8017AE2C.c at 95dbf19c8f, method C run 2
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define CLAMP(v, lo, hi) ((v) < (lo) ? (lo) : ((v) > (hi) ? (hi) : (v)))

/* Fits the area rect's ground quad to the view and returns its bounding rect around the view origin. */
void func_8017C8B0(RECT *area, RECT *out, s32 margin) {
    SVECTOR world[4];
    SVECTOR view[4];
    SVECTOR hit[4];
    SVECTOR origin;
    SVECTOR viewOrigin;
    s32 i;
    s32 x0, y0, x1, y1;
    s32 border;
    s32 z;
    s32 left, top, right, bottom;

    x0 = area->x;
    y0 = area->y;
    x1 = x0 + area->w;
    y1 = y0 + area->h;
    border = (s16)(MAX(area->w, area->h) / 20);
    z = func_800491EC();
    world[0].vx = x0;
    world[0].vy = y0;
    world[0].vz = z;
    world[1].vx = x1;
    world[1].vy = y0;
    world[1].vz = z;
    world[2].vx = x0;
    world[2].vy = y1;
    world[2].vz = z;
    world[3].vx = x1;
    world[3].vy = y1;
    world[3].vz = z;
    origin.vx = 0;
    origin.vy = 0;
    origin.vz = 0;
    func_8017CC88((u16 *)&origin, &viewOrigin);

    for (i = 0; i < 4; i++) {
        func_8017CC88((u16 *)&world[i], &view[i]);
        if (func_8017CD2C((short *)&viewOrigin, (short *)&view[i], (short *)&hit[i], margin)) {
            func_8017CF24((s32)&hit[i], (s32)&world[i]);
            world[i].vx = CLAMP(world[i].vx, x0 - border, x1 + border);
            world[i].vy = CLAMP(world[i].vy, y0 - border, y1 + border);
            func_8017CC88((u16 *)&world[i], &view[i]);
            func_8017CD2C((short *)&viewOrigin, (short *)&view[i], (short *)&hit[i], margin);
        }
    }

    left = MIN(MIN(hit[0].vx, hit[1].vx), MIN(hit[2].vx, hit[3].vx));
    if (left > viewOrigin.vx) {
        left = viewOrigin.vx;
    }
    top = MIN(MIN(hit[0].vz, hit[1].vz), MIN(hit[2].vz, hit[3].vz));
    if (top > viewOrigin.vz) {
        top = viewOrigin.vz;
    }
    right = MAX(MAX(hit[0].vx, hit[1].vx), MAX(hit[2].vx, hit[3].vx));
    if (right < viewOrigin.vx) {
        right = viewOrigin.vx;
    }
    bottom = MAX(MAX(hit[0].vz, hit[1].vz), MAX(hit[2].vz, hit[3].vz));
    if (bottom < viewOrigin.vz) {
        bottom = viewOrigin.vz;
    }
    out->x = left;
    out->y = top;
    out->w = right - left;
    out->h = bottom - top;
}
