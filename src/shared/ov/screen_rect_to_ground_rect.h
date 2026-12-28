/* dst = the rectangle on the ground (x, z) that the screen rectangle src covers, the eye point included. SHARED_SLOT turns a screen point into a
 * world point, SHARED_SLOT_B finds where the line from the eye through it meets the ground and reports a hit further than limit away; that corner is
 * then taken from the screen point of the limited hit (SHARED_SLOT_C), kept within 5% of src. The including site defines SHARED_FN, SHARED_SLOT,
 * SHARED_SLOT_B and SHARED_SLOT_C. */
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define CLAMP(v, lo, hi) ((v) < (lo) ? (lo) : (v) > (hi) ? (hi) : (v))

void SHARED_FN(RECT *src, RECT *dst, int limit)
{
    SVECTOR corner[4];
    SVECTOR pos[4];
    SVECTOR hit[4];
    SVECTOR zero;
    SVECTOR eye;
    int x0, y0, x1, y1;
    int minX, minZ, maxX, maxZ;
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
    SHARED_SLOT(&zero, &eye);

    for (i = 0; i < 4; i++) {
        SHARED_SLOT(&corner[i], &pos[i]);
        if (SHARED_SLOT_B(&eye, &pos[i], &hit[i], limit)) {
            SHARED_SLOT_C(&hit[i], &corner[i]);
            corner[i].vx = CLAMP(corner[i].vx, x0 - margin, x1 + margin);
            corner[i].vy = CLAMP(corner[i].vy, y0 - margin, y1 + margin);
            SHARED_SLOT(&corner[i], &pos[i]);
            SHARED_SLOT_B(&eye, &pos[i], &hit[i], limit);
        }
    }

    minX = MIN(MIN(hit[0].vx, hit[1].vx), MIN(hit[2].vx, hit[3].vx));
    minX = MIN(minX, eye.vx);
    minZ = MIN(MIN(hit[0].vz, hit[1].vz), MIN(hit[2].vz, hit[3].vz));
    minZ = MIN(minZ, eye.vz);
    maxX = MAX(MAX(hit[0].vx, hit[1].vx), MAX(hit[2].vx, hit[3].vx));
    maxX = MAX(maxX, eye.vx);
    maxZ = MAX(MAX(hit[0].vz, hit[1].vz), MAX(hit[2].vz, hit[3].vz));
    maxZ = MAX(maxZ, eye.vz);

    dst->x = minX;
    dst->y = minZ;
    dst->w = maxX - minX;
    dst->h = maxZ - minZ;
}
