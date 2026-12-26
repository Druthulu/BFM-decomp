// FILE b/part2/src/ov_SC01_084/ov_SC01_084_jr_8017F690.c
typedef struct {
    u8 pad0[0x4];
    s16 x_lo, x;
    s16 y_lo, y;
    s16 z_lo, z;
    u8 pad10[0xC];
    s32 timer;
    Unkstruct_801202A0 *render;
    u8 pad24[0x10];
    u16 step;
    u8 pad36[0x3A];
    s16 kind;
    u8 pad72[0x6A];
    s16 angle;
    s16 dist;
    u8 padE0[0x1C];
    s16 dir;
    u8 padFE[0x2];
    u16 flags;
} Actor_80181A7C;

void func_80181A7C(s32 arg0) {
    Actor_80181A7C *a = (Actor_80181A7C *)arg0;
    s16 pos[3];
    s32 ang;
    s32 r;
    s32 d;
    s16 y;

    if (a->step == 0) {
        ang = -a->angle & 0xFFF;
        if (a->dir == 0) {
            ang += 0x800;
        }
        r = guess_GetAngleStepToward(((s16 *)a->render)[9], ang, 4);
        ((s16 *)a->render)[9] += r;
        if (guess_TickWaitTimer((Unkstruct_801202A0 *)a) != 0) {
            a->timer = 60;
            a->step++;
        }
    } else {
        if (a->dir == 0) {
            a->angle += 4;
            ang = (-a->angle & 0xFFF) + 0x800;
        } else {
            a->angle -= 4;
            ang = -a->angle & 0xFFF;
        }
        if (a->angle < 0x400) {
            a->flags |= 3;
        }
        ((s16 *)a->render)[9] = ang;
        d = -(a->angle * 160) / 12288 + 608;
        y = a->dist;
        if (d < y) {
            if (y - d < 6) {
                a->dist = d;
            } else {
                a->dist = y - 6;
            }
        } else if (y < d) {
            if (d - y < 6) {
                a->dist = d;
            } else {
                a->dist = y + 6;
            }
        }
        {
            s32 t = a->angle;
            s32 dist = a->dist;
            s32 h = -(t * 1536) / 12288 - 34;
            s32 x;
            t &= 0xFFF;
            x = (rcos(t) * dist) >> 12;
            r = (rsin(t) * dist) >> 12;
            pos[0] = x;
            pos[1] = h;
            pos[2] = r;
            a->x = pos[0];
            a->y = pos[1];
            a->z = pos[2];
        }
        if (guess_TickWaitTimer((Unkstruct_801202A0 *)a) != 0) {
            func_80181DEC((s32)a);
        } else if (a->dir != 0) {
            if (D_801270DC != 1) {
                if (D_801270DC == 0 && a->y < -895) {
                    return;
                }
                d = a->angle - D_801C7748;
                if (d < -255) {
                    if (a->kind == 2) {
                        D_801270E4--;
                    } else {
                        D_801270D4--;
                    }
                    func_8012C098((Unkstruct_801202A0 *)a);
                } else if (d > 0) {
                    if (d < 1537) {
                        if (!(a->flags & 2) && D_80126CBA == 0) {
                            func_80181ED4((s32)a);
                        }
                    } else if (d >= 3329) {
                        if (a->kind == 2) {
                            D_801270E4--;
                        } else {
                            D_801270D4--;
                        }
                        func_8012C098((Unkstruct_801202A0 *)a);
                    }
                }
            }
        }
    }
}