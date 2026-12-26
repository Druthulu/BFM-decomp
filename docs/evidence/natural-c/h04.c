// FILE b/part1/src/ov_SC05_004/ov_SC05_004_jr_8017F210.c
typedef struct {
    u8 pad0[0x10];
    s16 rotX;
    s16 rotY;
    u8 pad14[0x18];
    u16 flags;
    u8 pad2E[0x52];
    s32 unk80;
} Render_8017F210;

typedef struct Actor_8017F210 {
    u16 id;
    s16 state;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 z;
    s32 vx, vy, vz;
    s32 timer;
    Render_8017F210 *render;
    u8 pad24[0x10];
    s16 step;
    u16 unk36;
    u8 pad38[0x20];
    u32 unk58;
    s16 unk5C;
    u8 pad5E[0x6];
    struct Actor_8017F210 *parent;
    u8 pad68[0x4];
    struct Actor_8017F210 *child;
    s16 kind;
    u8 pad72[0x42];
    s32 unkB4;
    u8 padB8[0x4];
    u8 *unkBC;
    u8 unkC0;
    u8 padC1[0xB];
    s32 unkCC;
    u8 *unkD0;
    u8 padD4[0x28];
    s16 index;
    u16 unkFE;
    s16 unk100;
    s16 unk102;
    s16 unk104;
    s16 unk106;
} Actor_8017F210;

typedef union {
    u16 v;
    u8 b[2];
} S16Box;

/* Spawn / initialise one piece of the effect; a->kind selects which. */
void func_8017F210(void *arg0) {
    extern s32 D_8019AEA4[];
    Actor_8017F210 *a = arg0;
    Actor_8017F210 *child;
    s32 link;
    u8 *color;
    u8 *base;

    switch (a->kind) {
    case 0:
        if (func_8012C354((s32)a, (s32)D_8019AE04) == 0) {
            break;
        }
        a->unkC0 = 1;
        a->unkB4 = -1;
        a->unkBC = D_8019AED8;
        func_8012A828((s32)a, D_8019C234);
        a->state = 1;
        a->step = 1;
        func_8012B23C((s32)a);
        func_8012B1B4((s32)a, (s32)D_8019AEA4);
        a->unkCC = (s32)(D_8019F038 + a->index * 8);
        child = (Actor_8017F210 *)func_8012C658(490, 1, (s32)a);
        if (child != 0) {
            child->unkFE = a->unk36;
        }
        break;
    case 1:
        a->render = (Render_8017F210 *)func_8012C1B8();
        if (a->render == 0) {
            func_8012CAE4(a);
            break;
        }
        func_8001CA1C((s32)a->render, (s32)D_8019AE38);
        func_8012A828((s32)a, D_8019AE44);
        a->state = 2;
        a->unk5C = 0x810;
        a->unk58 = (u32)D_8019AE4C | 0x40000000;
        a->unk58 |= 0x20000000;
        a->unkD0 = D_8019AE5C;
        a->z += ((S16Box *)&D_8019AE60)->v;
        link = a->parent->unkCC;
        a->render->flags |= 0x80;
        a->render->unk80 = link;
        a->unkCC = link;
        child = (Actor_8017F210 *)func_8012C658(490, 2, (s32)a);
        if (child != 0) {
            child->unkFE = a->unk36;
        }
        break;
    case 2:
        a->render = (Render_8017F210 *)func_8012C1B8();
        if (a->render == 0) {
            func_8012CAE4(a);
            break;
        }
        func_8001CA1C((s32)a->render, (s32)D_8019AE64);
        func_8012A828((s32)a, D_8019AE70);
        a->state = 15;
        a->unk5C = 0x810;
        a->unk58 = (u32)D_8019AE78 | 0x40000000;
        a->unk58 |= 0x20000000;
        a->unkD0 = D_8019AE9C;
        a->z += ((S16Box *)&D_8019AEA0)->v;
        break;
    case 7:
        if (func_8012C354((s32)a, (s32)D_8019AE04) == 0) {
            break;
        }
        color = &D_8019F079;
        base = color - 1;
        *(color - 1) = D_8019F07A = 255;
        *color = 0;
        D_8019F07A = 0;
        D_8019F07C = 0;
        func_800233CC(base, 32);
        a->unkC0 = 1;
        a->unkB4 = -1;
        a->unkBC = D_8019AED8;
        func_8012A828((s32)a, D_8019C234);
        a->state = 8;
        a->step = 11;
        func_8012B23C((s32)a);
        a->unkCC = (s32)(D_8019F038 + a->index * 8);
        a->index = 0;
        child = (Actor_8017F210 *)func_8012C658(490, 8, (s32)a);
        if (child != 0) {
            child->unkFE = a->unk36;
        }
        break;
    case 8:
        a->render = (Render_8017F210 *)func_8012C1B8();
        if (a->render == 0) {
            func_8012CAE4(a);
            break;
        }
        func_8001CA1C((s32)a->render, (s32)D_8019AE38);
        func_8012A828((s32)a, D_8019AE44);
        a->state = 2;
        a->unk5C = 0x810;
        a->unk58 = (u32)D_8019AE4C | 0x40000000;
        a->unk58 |= 0x20000000;
        a->unkD0 = D_8019AE5C;
        a->z += ((S16Box *)&D_8019AE60)->v;
        link = a->parent->unkCC;
        a->render->flags |= 0x80;
        a->render->unk80 = link;
        a->unkCC = link;
        child = (Actor_8017F210 *)func_8012C658(490, 9, (s32)a);
        if (child != 0) {
            child->unkFE = a->unk36;
        }
        a->unk106 = (rand() & 0x1F) + 32;
        a->unk100 = (rand() & 0x1F) + 32;
        a->unk102 = rand() & 0xFFF;
        a->unk104 = rand() & 0xFFF;
        break;
    case 9:
        a->render = (Render_8017F210 *)func_8012C1B8();
        if (a->render == 0) {
            func_8012CAE4(a);
            break;
        }
        func_8001CA1C((s32)a->render, (s32)D_8019AE64);
        func_8012A828((s32)a, D_8019AE70);
        a->state = 15;
        a->unk5C = 0x810;
        a->unk58 = (u32)D_8019AE78 | 0x40000000;
        a->unk58 |= 0x20000000;
        a->unkD0 = D_8019AE9C;
        a->z += ((S16Box *)&D_8019AEA0)->v;
        a->unk106 = (rand() & 0x1F) + 32;
        a->unk100 = (rand() & 0x1F) + 32;
        a->unk102 = rand() & 0xFFF;
        a->unk104 = rand() & 0xFFF;
        break;
    case 10:
        a->render = (Render_8017F210 *)func_8012C1B8();
        if (a->render == 0) {
            func_8012CAE4(a);
            break;
        }
        func_8001CA1C((s32)a->render, (s32)D_8019AE88);
        func_8012A828((s32)a, D_8019AE94);
        a->state = 12;
        a->render->rotX = a->parent->render->rotX;
        a->render->rotY = a->parent->render->rotY;
        a->vy = func_8004787C(a->render->rotX) << 9;
                a->vx = -((func_8004787C(a->render->rotY) * func_80047948(a->render->rotX)) >> 3);
                a->vz = -((func_80047948(a->render->rotY) * func_80047948(a->render->rotX)) >> 3);
        a->vx = a->vx * 2 / 3;
        a->vy = a->vy * 2 / 3;
        a->vz = a->vz * 2 / 3;
        a->timer = 300;
        break;
    case 15:
        if (func_8012C354((s32)a, (s32)D_8019AE04) == 0) {
            break;
        }
        a->unkC0 = 1;
        a->unkB4 = -1;
        a->unkBC = D_8019AED8;
        func_8012A828((s32)a, D_8019C234);
        a->state = 13;
        a->step = 13;
        func_8012B23C((s32)a);
        a->unkCC = (s32)(D_8019F038 + a->index * 8);
        child = (Actor_8017F210 *)func_8012C658(490, 17, (s32)a);
        if (child != 0) {
            child->unkFE = a->unk36;
            a->child = child;
        }
        a->index = 10;
        break;
    case 16:
        a->state = 14;
        a->timer = 6;
        break;
    case 17:
        a->render = (Render_8017F210 *)func_8012C1B8();
        if (a->render == 0) {
            func_8012CAE4(a);
            break;
        }
        func_8001CA1C((s32)a->render, (s32)D_8019AE38);
        func_8012A828((s32)a, D_8019AE44);
        a->state = 17;
        a->unk5C = 0x810;
        a->unk58 = (u32)D_8019AE4C | 0x40000000;
        a->unk58 |= 0x20000000;
        a->unkD0 = D_8019AE5C;
        a->z += ((S16Box *)&D_8019AE60)->v;
        link = a->parent->unkCC;
        a->render->flags |= 0x80;
        a->render->unk80 = link;
        a->unkCC = link;
        child = (Actor_8017F210 *)func_8012C658(490, 18, (s32)a);
        if (child != 0) {
            child->unkFE = a->unk36;
            a->child = child;
        }
        a->unk106 = (rand() & 0x1F) + 32;
        a->unk100 = (rand() & 0x1F) + 32;
        a->unk102 = rand() & 0xFFF;
        a->unk104 = rand() & 0xFFF;
        break;
    case 18:
        a->render = (Render_8017F210 *)func_8012C1B8();
        if (a->render == 0) {
            func_8012CAE4(a);
            break;
        }
        func_8001CA1C((s32)a->render, (s32)D_8019AE64);
        func_8012A828((s32)a, D_8019AE70);
        a->state = 16;
        a->unk5C = 0x810;
        a->unk58 = (u32)D_8019AE78 | 0x40000000;
        a->unk58 |= 0x20000000;
        a->unkD0 = D_8019AE9C;
        a->z += ((S16Box *)&D_8019AEA0)->v;
        a->unk106 = (rand() & 0x1F) + 32;
        a->unk100 = (rand() & 0x1F) + 32;
        a->unk102 = rand() & 0xFFF;
        a->unk104 = rand() & 0xFFF;
        break;
    case 25:
        a->state = 19;
        break;
    }
}