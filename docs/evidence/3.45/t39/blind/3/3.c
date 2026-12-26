typedef struct Par_190D70 {
    u8 pad0[0x10];
    s16 rx;
    s16 ry;
    u8 pad14[0x34 - 0x14];
    u16 unk34;
    s16 unk36;
    u8 pad38[0x48 - 0x38];
    s32 x;
    s32 y;
    s32 z;
} Par_190D70;
typedef union {
    s32 w;
    struct {
        u16 lo;
        s16 hi;
    } h;
} Fix_190D70;
typedef struct Obj_190D70 {
    s16 unk0;
    s16 unk2;
    Fix_190D70 x, y, z;
    u8 pad10[0x16 - 0x10];
    s16 unk16;
    u8 pad18[4];
    s32 timer;
    Par_190D70 *parent;
    u8 pad24[0x34 - 0x24];
    u16 state;
    u8 pad36[0x64 - 0x36];
    Par_190D70 *unk64;
    u8 pad68[0xFC - 0x68];
    s16 unkFC;
    s16 unkFE;
    s16 unk100;
} Obj_190D70;
extern s32 D_801CC7D4;
extern void guess_ClearVelocityAndSetGravity(Obj_190D70 *);
extern void guess_SetVelocityXZFromLocal(Obj_190D70 *, s32 *);
extern s32 RotTransPers(SVECTOR *, s32 *, s32 *, s32 *);
static inline void SetCamera_190D70(void *m) {
    SetRotMatrix(m);
    SetTransMatrix(m);
}

void func_80190D70(Obj_190D70 *o) {
    SVECTOR v;
    s32 sxy;
    s32 p;
    s32 flag;
    s32 vol, pan;

    if (o->unkFC != o->unk64->unk36) {
        o->unk2 = 5;
        o->state = 0;
        guess_ClearVelocityAndSetGravity(o);
        guess_SetVelocityXZFromLocal(o, &D_801CC7D4);
        o->unk16 = (rand() & 3) - 27;
        o->y.h.hi -= 56;
        o->unkFC = (rand() & 0xFF) - 128;
        o->unkFE = (rand() & 0xFF) - 128;
        o->unk100 = (rand() & 0xFF) - 128;
        o->timer = 60;
        return;
    }
    switch (o->state) {
    case 0:
        if (o->timer != 0) {
            o->timer--;
            o->y.h.hi -= 4;
            break;
        }
        o->timer = 20;
        o->state++;
        v.vx = o->parent->x;
        v.vy = o->parent->y;
        v.vz = o->parent->z;
        SetCamera_190D70(&guess_g_CameraWsMatrix);
        RotTransPers(&v, &sxy, &p, &flag);
        if (flag >= 0 && ((DVECTOR *)&sxy)->vx > -160 && ((DVECTOR *)&sxy)->vx < 160 &&
            ((DVECTOR *)&sxy)->vy > -120 && ((DVECTOR *)&sxy)->vy < 120) {
            pan = ((DVECTOR *)&sxy)->vx;
            vol = pan;
            if (vol < 0) {
                vol = -vol;
            }
            vol = (160 - vol) * 127 / 160;
            pan = (pan + 160) / 20;
            if (pan == 16) {
                pan = 15;
            }
            pan <<= 8;
            guess_RequestSound(2533, (u16)(vol | 0x3000 | pan));
        }
        break;
    case 1:
        if (o->timer != 0) {
            o->timer--;
            o->x.w -= rsin(o->parent->ry) << 5;
            o->z.w -= rcos(o->parent->ry) << 5;
        } else {
            o->state++;
        }
        break;
    case 2:
        o->parent->rx += 32;
        if (o->parent->rx == 896) {
            o->state++;
        }
        break;
    }
}
