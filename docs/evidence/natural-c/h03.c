// FILE b/part1/src/ov_SC03_024/ov_SC03_024_jr_801830A8.c
typedef struct {
    s32 unk0;
    s32 flags;
    u8 pad8[0xA];
    u16 rotY;
    u8 pad14[0x4];
    s16 scaleX, scaleY, scaleZ;
} Render_801830A8;

typedef struct Actor_801830A8 {
    u16 id;
    s16 state;
    s16 x;
    s16 xHi;
    u8 pad8[0x18];
    Render_801830A8 *render;
    u8 pad24[0x48];
    struct Actor_801830A8 *target;
    u8 pad70[0x2];
    u16 animFlags;
    u8 pad74[0x24];
    s16 animTimer;
    u8 pad9A[0x32];
    struct Actor_801830A8 *link;
    u8 padD0[0x2C];
    s16 angle;
    u8 padFE[0xC];
    s16 seq;
} Actor_801830A8;

/* Cutscene actor: a->seq steps through the scripted animations. */
void func_801830A8(void *arg0) {
    extern u8 D_80126B5C[];
    extern u8 D_801B8CD0[];
    extern u8 D_801B8E60[];
    extern u8 D_801B8EE8[];
    extern u8 D_801B8F48[];
    extern u8 D_801B8FA8[];
    extern u8 D_801B9020[];
    extern u8 D_801B9060[];
    extern u8 D_801B90C8[];
    extern u8 D_801B9108[];
    extern u8 D_801B9148[];
    extern u8 D_801B91F8[];
    extern u8 D_801B9260[];
    extern u8 D_801B92C8[];
    Actor_801830A8 *a = arg0;

    switch (a->seq) {
    case 0:
        a->render->rotY += func_8012BB3C((s32)&a->x, (s32)&a->target->x, (s16)a->render->rotY, 4);
        break;
    case 1:
        func_8012A828((s32)a, D_801B91F8);
        a->seq = 16;
        break;
    case 3:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B9260);
        a->seq = 4;
        break;
    case 4:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B92C8);
        a->seq = 0;
        break;
    case 5:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B8EE8);
        a->seq = 6;
        break;
    case 6:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B8E60);
        a->seq = 0;
        break;
    case 7:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B8F48);
        a->seq = 8;
        break;
    case 8:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B92C8);
        a->seq = 0;
        break;
    case 9:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B9060);
        a->seq = 10;
        break;
    case 10:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B90C8);
        a->seq = 0;
        break;
    case 11:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B9108);
        a->seq = 12;
        break;
    case 12:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B92C8);
        a->seq = 0;
        break;
    case 13:
        func_8012A828((s32)a, D_801B8FA8);
        a->seq = 0;
        break;
    case 14:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B9020);
        a->seq = 15;
        break;
    case 15:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B92C8);
        a->seq = 0;
        break;
    case 16:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B9148);
        a->seq = 0;
        break;
    case 17:
        func_8012A828((s32)a, D_801B8CD0);
        a->seq = 18;
        break;
    case 18:
        a->render->scaleY = ((func_8004787C(a->angle) << 12) >> 12) + 0x1000;
        a->render->scaleX = func_80047948(a->angle);
        a->render->scaleZ = func_80047948(a->angle);
        a->angle += 0x80;
        if (a->angle >= 0x400) {
            a->seq = 0;
            a->render->flags |= 0x80000000;
            a->xHi = 0x7FFF;
            func_8002D4C8(0x9CC, 0);
        }
        break;
    case 19:
        a->link->state = 2;
        break;
    case 20:
        a->render->rotY += func_8012BB3C((s32)&a->x, (s32)&D_80126B5C, (s16)a->render->rotY, 4);
        break;
    case 21:
        func_8012A828((s32)a, D_801B8FA8);
        a->seq = 22;
        break;
    case 22:
        if ((s16)func_80014C54(0, 0, 0x80) == 1) {
            a->seq = 23;
        }
        break;
    case 23:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B9020);
        a->seq = 24;
        break;
    case 24:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B92C8);
        a->seq = 25;
        break;
    case 25:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B8EE8);
        a->seq = 26;
        break;
    case 26:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B8E60);
        a->seq = 27;
        break;
    case 27:
        if ((s16)func_80014C54(0, 0, 0x80) == 1) {
            a->seq = 28;
        }
        break;
    case 28:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B8F48);
        a->seq = 29;
        break;
    case 29:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B92C8);
        a->seq = 30;
        break;
    case 30:
        if ((s16)func_80014C54(0, 0, 0x80) == 1) {
            a->seq = 31;
        }
        break;
    case 31:
        if ((s16)func_80014C54(0, 0, 0x80) == 1) {
            a->seq = 32;
        }
        break;
    case 32:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B8FA8);
        a->seq = 33;
        break;
    case 33:
        if ((s16)func_80014C54(0, 0, 0x80) == 1) {
            a->seq = 34;
        }
        break;
    case 34:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B92C8);
        a->seq = 35;
        break;
    case 35:
        if (!(a->animFlags & 0x4000) && a->animTimer != 0) {
            break;
        }
        func_8012A828((s32)a, D_801B8CD0);
        a->seq = 0;
        break;
    }

    if (((s32 (*)(void *))func_80178970)(a) != 0) {
        ((void (*)(void *))func_80178D18)(a);
        func_80029514(0x460);
        func_8012C218(a);
    }
}