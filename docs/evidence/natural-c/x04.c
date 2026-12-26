// FILE b/part2/src/ov_SC06_033/ov_SC06_033_jr_8018D98C.c
typedef struct {
    s16 lo, hi;
} Fix_8018D98C;

typedef struct {
    s16 x, y, z, pad;
} Vec_8018D98C;

typedef struct {
    u8 pad0[0x4];
    u32 flags;
    u8 pad8[0x8];
    u16 rotX;
    u16 rotY;
    u8 pad14[0x20];
    u8 matrix[0x20];
} Render_8018D98C;

typedef struct {
    u16 v;
} Hw_8018D98C;

typedef struct {
    s32 w;
} Ang_8018D98C;

typedef struct Actor_8018D98C {
    u16 id;
    s16 state;
    Fix_8018D98C x, y, z;
    u8 pad10[0xC];
    s32 timer;
    Render_8018D98C *render;
    u8 pad24[0x10];
    u16 step;
    u16 unk36;
    u8 pad38[0x20];
    u32 unk58;
    u8 pad5C[0x14];
    s16 type;
    u8 pad72[0x3];
    u8 unk75;
    u8 pad76[0x38];
    s16 unkAE;
    u8 padB0[0x1C];
    struct Actor_8018D98C *part0;
    struct Actor_8018D98C *part1;
    struct Actor_8018D98C *part2;
    struct Actor_8018D98C *unkD8;
    u16 targetX, targetY, targetZ;
    u8 padE2[0x1A];
    s16 swingX;
    s16 swingY;
    u8 pad100[0xC];
} Actor_8018D98C;

/* Each of these moves one part onto the end of the previous one; the last places the actor itself. */
static inline void LinkPart1_8018D98C(Actor_8018D98C *a) {
    Vec_8018D98C v;
    Actor_8018D98C *p = a->part0;
    Actor_8018D98C *q;

    guess_UpdateActorModelMatrix((Unkstruct_801202A0 *)p);
    guess_RotTransSVWithMatrix((s32)p->render->matrix, (s32)&D_801C8344, (s32)&v);
    q = a->part1;
    q->x.hi = v.x;
    q->y.hi = v.y;
    q->z.hi = v.z;
    q->render->rotX = q->swingX + p->render->rotX;
    q->render->rotY = q->swingY + p->render->rotY;
}

static inline void LinkPart2_8018D98C(Actor_8018D98C *a) {
    Vec_8018D98C v;
    Actor_8018D98C *p = a->part1;
    Actor_8018D98C *q;

    guess_UpdateActorModelMatrix((Unkstruct_801202A0 *)p);
    guess_RotTransSVWithMatrix((s32)p->render->matrix, (s32)&D_801C8344, (s32)&v);
    q = a->part2;
    q->x.hi = v.x;
    q->y.hi = v.y;
    q->z.hi = v.z;
    q->render->rotX = q->swingX + p->render->rotX;
    q->render->rotY = q->swingY + p->render->rotY;
}

static inline void PlaceTip_8018D98C(Actor_8018D98C *a) {
    Vec_8018D98C v;
    Actor_8018D98C *p = a->part2;
    Actor_8018D98C *q;

    guess_UpdateActorModelMatrix((Unkstruct_801202A0 *)p);
    guess_RotTransSVWithMatrix((s32)p->render->matrix, (s32)&D_801C8344, (s32)&v);
    q = a;
    q->x.hi = v.x;
    q->y.hi = v.y;
    q->z.hi = v.z;
}

/* Turns the actor to face the player. */
static inline void FacePlayer_8018D98C(Actor_8018D98C *a) {
    s32 angle;
    s32 n;
    Render_8018D98C *r;

    func_8012B77C((s32)&angle, (HiLo32 *)&a->x, (HiLo32 *)&D_80126B5C);
    n = angle;
    a->render->rotX = n;
    a->render->rotY = n >> 16;
}

/* Draws the beam from the muzzle to the player. */
static inline void FireBeam_8018D98C(Actor_8018D98C *a) {
    extern u16 guess_g_PlayerPosX;
    extern u16 guess_g_PlayerPosY;
    extern u16 guess_g_PlayerPosZ;
    Vec_8018D98C from;
    Vec_8018D98C to;
    s32 flag;
    s32 color;
    to.x = guess_g_PlayerPosX;
    to.y = guess_g_PlayerPosY - 56;
    to.z = guess_g_PlayerPosZ;
    SetRotMatrix(a->render->matrix);
    SetTransMatrix(a->render->matrix);
    RotTransSV(&D_801C836C, &from, &flag);
    color = 0x202080;
    if (D_800B99D8 & 1) {
        color = 0xE0;
    }
    func_8018BB48((s32)&from, (s32)&to, color);
}

static inline void WakeSiblings_8018D98C(Actor_8018D98C *a) {
    s32 i;
    Actor_8018D98C *o = (Actor_8018D98C *)guess_g_ObjectTable;

    for (i = 0; i < 96; o++, i++) {
        if (o->id == 792 && o != a && (o->type == 0 || o->type == 6) && o->step == 6 && o->timer < 17) {
            o->timer += 16;
        }
    }
}

void func_8018D98C(void *arg0) {
    Actor_8018D98C *a = arg0;
    Actor_8018D98C *p;
    extern u16 guess_g_PlayerPosX;
    extern u16 guess_g_PlayerPosY;
    extern u16 guess_g_PlayerPosZ;

    switch (a->step) {
    case 0:
        p = (Actor_8018D98C *)guess_SpawnActor(792, 2, (Unkstruct_801202A0 *)a);
        if (p == 0) {
            return;
        }
        p->render->rotY = a->render->rotY;
        p->y.hi += 288;
        a->part0 = p;
        a->step++;
        p->render->flags |= 0x80000000;
    case 1:
        p = (Actor_8018D98C *)guess_SpawnActor(792, 2, (Unkstruct_801202A0 *)a);
        if (p == 0) {
            return;
        }
        p->y.hi += 192;
        a->part1 = p;
        a->step++;
        p->render->flags |= 0x80000000;
    case 2:
        p = (Actor_8018D98C *)guess_SpawnActor(792, 2, (Unkstruct_801202A0 *)a);
        if (p == 0) {
            return;
        }
        p->y.hi += 96;
        a->part2 = p;
        a->step = 10;
        a->timer = 2;
        return;
    case 4:
        p = a->part0;
        p->y.hi -= 48;
        if (--a->timer <= 0) {
            a->timer = 2;
            a->unkAE = 0;
            a->step++;
        }
        break;
    case 5:
        p = a->part0;
        p->render->rotX += 64;
        if ((s16)p->render->rotX >= 512) {
            a->step = 9;
        }
        p = a->part1;
        p->swingX -= 64;
        p = a->part2;
        p->swingX -= 64;
        break;
    case 6:
        func_80189148((s32)a->part0);
        { LinkPart1_8018D98C(a); }
        func_80189250((s32)a->part1);
        { LinkPart2_8018D98C(a); }
        func_80189250((s32)a->part2);
        { PlaceTip_8018D98C(a); }
        { FacePlayer_8018D98C(a); }
        if ((a->timer & 0xF) == 0) {
            a->swingX = rand() % 384 + 384;
        }
        if (--a->timer == 0) {
            a->timer = 16;
            if (func_8012BE54((s32)a) <= 0x8FFFF) {
                WakeSiblings_8018D98C(a);
                a->step++;
                a->timer = 60;
                guess_RequestSound(2491, 0);
            }
        }
        return;
    case 7:
        if (func_8012BE54((s32)a) > 0x8FFFF) {
            a->step = 6;
            a->timer = 150;
            return;
        }
        WakeSiblings_8018D98C(a);
        { LinkPart1_8018D98C(a); }
        { LinkPart2_8018D98C(a); }
        { PlaceTip_8018D98C(a); }
        { FacePlayer_8018D98C(a); }
        if (--a->timer == 0) {
            a->step++;
            a->targetX = ((Hw_8018D98C *)&guess_g_PlayerPosX)->v;
            a->targetY = ((Hw_8018D98C *)&guess_g_PlayerPosY)->v - 56;
            a->targetZ = ((Hw_8018D98C *)&guess_g_PlayerPosZ)->v;
            a->timer = 15;
            guess_RequestSound(2492, 0);
            guess_SpawnActor(792, 3, (Unkstruct_801202A0 *)a);
        } else {
            FireBeam_8018D98C(a);
        }
        return;
    case 8:
        if (--a->timer != 0) {
            WakeSiblings_8018D98C(a);
            break;
        }
        a->step = 6;
        a->timer = 150;
        return;
    case 9:
        p = a->part0;
        p->render->rotX -= 64;
        p->render->rotX &= 0xFFF;
        if ((s16)p->render->rotX == 0) {
            if (--a->timer != 0) {
                a->step = 5;
            } else {
                a->step = 6;
                a->timer = 30;
            }
        }
        p = a->part1;
        p->swingX += 64;
        p = a->part2;
        p->swingX += 64;
        break;
    case 10:
        p = a->part0;
        p->y.hi -= 48;
        if (--a->timer <= 0) {
            a->timer = 2;
            a->step++;
        }
        p = a->part1;
        p->render->flags &= 0x7FFFFFFF;
        break;
    case 11:
        p = a->part0;
        p->y.hi -= 48;
        if (--a->timer <= 0) {
            a->step = 4;
            a->timer = 2;
        }
        p->render->flags &= 0x7FFFFFFF;
        break;
    default:
        return;
    }

    { LinkPart1_8018D98C(a); }
    { LinkPart2_8018D98C(a); }
    { PlaceTip_8018D98C(a); }
}