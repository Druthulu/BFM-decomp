// FILE b/part2/src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
typedef union {
    s32 w;
    struct {
        s16 lo, hi;
    } h;
} Fixed_801874C0;

typedef struct {
    u16 id;
    s16 state;
    Fixed_801874C0 x, y, z;
    s32 vx, vy, vz;
    s32 timer;
    u8 pad20[0x14];
    u16 step;
    u8 pad36[0x3C];
    u16 animFlags;
    u8 pad74[0x20];
    s32 animFrame;
    u8 pad98[0x16];
    s16 unkAE;
    u8 padB0[0x2C];
    s16 angle;
    s16 baseY;
    u8 padE0[0x1C];
    s16 unkFC;
} Actor_801874C0;

typedef struct { s16 v[4]; } SV3;

void func_801874C0(s32 arg0) {
    Actor_801874C0 *a = (Actor_801874C0 *)arg0;
    Actor_801874C0 *b;
    s16 from[3];
    s16 to[3];
    s32 hit;
    s32 r;
    s16 ang;

    from[0] = a->x.h.hi;
    from[1] = a->y.h.hi;
    from[2] = a->z.h.hi;
    a->x.w += a->vx;
    a->z.w += a->vz;
    a->angle = (a->angle < 0x400) ? a->angle + 0x30 : a->angle + 0x50;
    a->y.h.hi = a->baseY - (rsin(a->angle) >> 4);
    b = a;
    to[0] = b->x.h.hi;
    to[1] = b->y.h.hi;
    to[2] = b->z.h.hi;
    hit = func_8012CEB0((s32)from, (s32)to, 1);
    b->x.h.hi = to[0];
    if (hit & 0x6000) {
        b->y.h.hi = to[1];
    }
    b->z.h.hi = to[2];

    switch (b->step) {
    case 0:
        if (rand() & 1) {
            b->timer = 18;
            b->step = 1;
            guess_RequestSound(0xA80, 0);
        } else {
            b->timer = 18;
            b->step = 5;
            guess_RequestSound(0xA7F, 0);
        }
        break;
    case 1:
        if (b->animFlags & 0x4000) {
            guess_StartActorSequence((Unkstruct_801202A0 *)b, D_801E2638);
        }
        if (--b->timer <= 0) {
            b->step = 2;
            guess_StartActorSequence((Unkstruct_801202A0 *)b, D_801E2708);
        }
        break;
    case 2:
        if (b->animFrame == 15) {
            guess_RequestSound(0xA89, 0);
            if (func_8012D5E4((s32)b, (s32)D_80190570, (s32)D_80190578, 24) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4((s32)b, (s32)D_80190570, (s32)D_80190580, 24) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4((s32)b, (s32)D_80190570, (s32)D_80190588, 24) == 1) {
                D_80126B96 = 4;
            }
        }
        if (b->animFlags & 0x4000) {
            guess_StartActorSequence((Unkstruct_801202A0 *)b, D_801E25D8);
            b->step = 4;
        }
        break;
    case 3:
        if (b->animFrame == 15) {
            guess_RequestSound(0xA89, 0);
            if (func_8012D5E4((s32)b, (s32)D_80190550, (s32)D_80190558, 24) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4((s32)b, (s32)D_80190550, (s32)D_80190560, 24) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4((s32)b, (s32)D_80190550, (s32)D_80190568, 24) == 1) {
                D_80126B96 = 4;
            }
        }
        if (b->animFlags & 0x4000) {
            guess_StartActorSequence((Unkstruct_801202A0 *)b, D_801E25D8);
            b->step = 4;
        }
        break;
    case 4:
        if (hit & 0x6000) {
            guess_ClearVelocityAndSetGravity((Unkstruct_801202A0 *)b);
            guess_StartActorSequence((Unkstruct_801202A0 *)b, D_801E2170);
            b->state = 10;
            b->unkFC = 4;
            b->unkAE = -1;
        }
        break;
    case 5:
        if (b->animFlags & 0x4000) {
            guess_StartActorSequence((Unkstruct_801202A0 *)b, D_801E2638);
        }
        if (--b->timer <= 0) {
            b->step = 3;
            guess_StartActorSequence((Unkstruct_801202A0 *)b, D_801E2660);
        }
        break;
    }
    guess_SpawnActor(0x3DE, 0, (Unkstruct_801202A0 *)b);
}