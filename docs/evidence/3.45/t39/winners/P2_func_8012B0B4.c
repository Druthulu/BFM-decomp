// T39 P2 func_8012B0B4, from src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c at 95dbf19c8f, method E run 2
typedef struct {
    s32 x : 16;
    s32 z : 16;
} VecXZ;

/* splits a speed along a heading into its x and z parts */
VecXZ func_8012B0B4(s32 angle, s32 speed) {
    VecXZ v;

    angle = (angle - 0x400) & 0xFFF;
    v.x = (rcos(angle) * speed) >> 12;
    v.z = (rsin(angle) * -speed) >> 12;
    return v;
}
