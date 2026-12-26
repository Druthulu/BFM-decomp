// FILE b/part1/src/ov_SC05_010/ov_SC05_010_jr_80180F84.c
typedef union {
    s32 w;
    struct {
        s16 lo, hi;
    } h;
} Fixed_80180F84;

typedef struct {
    u8 pad0[0x12];
    u16 rotY;
} Render_80180F84;

typedef struct {
    u8 pad0[0x10];
    Fixed_80180F84 vx, vy, vz;
    s32 unk1C;
    Render_80180F84 *render;
    u8 pad24[0x10];
    u16 step;
    u8 pad36[0xC6];
    s16 angle;
    s16 timer;
} Actor_80180F84;

void func_80180F84(void *arg0) {
    extern s32 func_8012B1B4();
    extern s32 func_8012B608();
    extern s32 func_8012B8E4();
    extern s32 func_8012BCCC();
    extern s32 func_8012CBF4();
    extern s32 func_8012D5E4();
    extern u8 D_80192844[];
    extern u8 D_8019284C[];
    Actor_80180F84 *a = arg0;
    s32 vel[3];
    s32 t;

    switch (a->step) {
    case 0:
        a->angle += 0x40;
        if (--a->timer <= 0) {
            a->step = 1;
        }
        break;
    case 1:
        a->angle -= 0x180;
        a->render->rotY += 0x400;
        t = func_8012B8E4(a, 16);
        a->render->rotY -= 0x400;
        a->render->rotY += t;
        if ((u32)(t + 8) < 17) {
            if (func_8012BCCC(a) < 0x4001) {
                a->step = 3;
                a->angle = 0;
                a->timer = 30;
            } else {
                a->step = 2;
                a->timer = 32;
            }
        }
        break;
    case 2:
        a->angle -= 0x80;
        t = func_80047948(a->angle) << 5;
        if (t > 0) {
            t = 0;
        }
        vel[0] = t;
        vel[1] = 0;
        vel[2] = 0;
        func_8012B1B4(a, vel);
        func_8012CBF4(a);
        if (a->vy.h.hi > 32) {
            a->vy.h.hi = 32;
        }
        if (func_8017ECE4((s32)a) < 0) {
            func_8012C218(a);
        } else if (--a->timer == 0) {
            a->step = 1;
        }
        break;
    case 3:
        if (--a->timer == 0) {
            a->angle = 0x800;
            a->vy.w = 0xFFF00000;
            vel[0] = 0xFFF80000;
            vel[1] = 0;
            vel[2] = 0;
            func_8012B1B4(a, vel);
            a->step = 4;
            func_8002D4C8(0x897, 0);
        }
        break;
    case 4:
        if (func_8012CBF4(a) & 0x6000) {
            func_8012C218(a);
        }
        if (func_8012D5E4(a, D_80192844, D_8019284C, 12)) {
            a->step = 5;
            a->vx.w = -a->vx.w;
            a->vz.w = -a->vz.w;
        }
        goto land;
    case 5:
        if (func_8012CBF4(a) & 0x6000) {
            func_8012C218(a);
        }
    land:
        if (func_8017ECE4((s32)a) > 0) {
            a->step = 6;
            if (D_801C7E28 != 0) {
                D_801C7E2C++;
                if (D_801C7E2C > 8) {
                    D_801C7E2C = 8;
                }
                D_801C7E28 = 30;
                func_8002D4C8(D_8019244C[D_801C7E2C][0], 0);
            } else {
                D_801C7E28 = 30;
                D_801C7E2C = 0;
                func_8002D4C8(0x896, 0);
            }
        }
        break;
    case 6:
        a->angle -= 0x80;
        a->render->rotY += func_8012B608((s16)a->render->rotY, 0x400, 16);
        a->render->rotY &= 0xFFF;
        if ((u32)(a->render->rotY - 0x3F0) < 33) {
            a->step = 7;
            a->vy.h.hi = -16;
            a->vz.h.hi = 4;
            func_8002D4C8(0x897, 0);
        } else {
            t = func_80047948(a->angle) << 5;
            if (t > 0) {
                t = 0;
            }
            vel[0] = t;
            vel[1] = 0;
            vel[2] = 0;
            func_8012B1B4(a, vel);
            if (func_8012CBF4(a) & 0x6000) {
                func_8012C218(a);
            } else {
                if (a->vy.h.hi > 32) {
                    a->vy.h.hi = 32;
                }
                if (func_8017ECE4((s32)a) < 0) {
                    func_8012C218(a);
                }
            }
        }
        break;
    case 7:
        if (func_8012CBF4(a) & 0x6000) {
            func_8012C218(a);
        }
        break;
    }
}