// T39 P2 func_8012B0B4, from src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c at 95dbf19c8f, method E run 1
typedef union {
    struct {
        s16 x, y;
    } p;
    s32 xy;
} Point;

/* Offset of a point at the given angle and radius, a quarter turn back, y pointing up. */
Point func_8012B0B4(s32 angle, s32 radius)
{
    Point pos;

    angle = (angle - 0x400) & 0xFFF;
    pos.p.x = (rcos(angle) * radius) >> 12;
    pos.p.y = (rsin(angle) * -radius) >> 12;
    return pos;
}
