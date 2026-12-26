// T39 C7 func_8017C8B0, from src/ov_SC02_005/ov_SC02_005_jr_8017AE2C.c at 95dbf19c8f, method E run 2
#define MIN(a, b) ((a) <= (b) ? (a) : (b))
#define MAX(a, b) ((a) >= (b) ? (a) : (b))
#define CLAMP(v, lo, hi) ((v) < (lo) ? (short)(lo) : (v) <= (hi) ? (v) : (short)(hi))

/* Converts the four corners of src and stores in dst the rectangle around the
 * results and org. A corner that func_8017CD2C reports is clamped to src plus a
 * 5% margin and converted again. */
void func_8017C8B0(RECT *src, RECT *dst, int height)
{
    SVECTOR corner[4];
    SVECTOR pos[4];
    SVECTOR hit[4];
    SVECTOR zero;
    SVECTOR org;
    int x0, y0, x1, y1;
    int minX, minY, maxX, maxY;
    int margin;
    int z;
    int i;

    x0 = src->x;
    y0 = src->y;
    x1 = x0 + src->w;
    y1 = y0 + src->h;
    margin = MAX(src->w, src->h) / 20;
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

    zero.vx = 0;
    zero.vy = 0;
    zero.vz = 0;
    func_8017CC88(&zero, &org);

    for (i = 0; i < 4; i++) {
        func_8017CC88(&corner[i], &pos[i]);
        if (func_8017CD2C(&org, &pos[i], &hit[i], height)) {
            func_8017CF24(&hit[i], &corner[i]);
            corner[i].vx = CLAMP(corner[i].vx, x0 - margin, x1 + margin);
            corner[i].vy = CLAMP(corner[i].vy, y0 - margin, y1 + margin);
            func_8017CC88(&corner[i], &pos[i]);
            func_8017CD2C(&org, &pos[i], &hit[i], height);
        }
    }

    minX = MIN(MIN(hit[0].vx, hit[1].vx), MIN(hit[2].vx, hit[3].vx));
    minX = MIN(minX, org.vx);
    minY = MIN(MIN(hit[0].vz, hit[1].vz), MIN(hit[2].vz, hit[3].vz));
    minY = MIN(minY, org.vz);
    maxX = MAX(MAX(hit[0].vx, hit[1].vx), MAX(hit[2].vx, hit[3].vx));
    maxX = MAX(maxX, org.vx);
    maxY = MAX(MAX(hit[0].vz, hit[1].vz), MAX(hit[2].vz, hit[3].vz));
    maxY = MAX(maxY, org.vz);

    dst->x = minX;
    dst->y = minY;
    dst->w = maxX - minX;
    dst->h = maxY - minY;
}
