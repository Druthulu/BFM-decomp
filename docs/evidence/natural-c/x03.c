// FILE b/part2/src/ov_SC06_032/ov_SC06_032_jr_801902EC.c
typedef struct {
    s16 lo, hi;
} Fix_801902EC;

typedef struct {
    s16 x, y, z, pad;
} Vec_801902EC;

typedef struct {
    u8 pad0[0x4];
    u32 flags;
    u8 pad8[0x8];
    u16 rotX;
    u16 rotY;
    u8 pad14[0x20];
    u8 matrix[0x20];
} Render_801902EC;

typedef struct {
    u16 v;
} Hw_801902EC;

typedef struct {
    s32 w;
} Ang_801902EC;

typedef struct Actor_801902EC {
    u16 id;
    s16 state;
    Fix_801902EC x, y, z;
    u8 pad10[0xC];
    s32 timer;
    Render_801902EC *render;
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
    struct Actor_801902EC *part0;
    struct Actor_801902EC *part1;
    struct Actor_801902EC *part2;
    struct Actor_801902EC *unkD8;
    u16 targetX, targetY, targetZ;
    u8 padE2[0x1A];
    s16 swingX;
    s16 swingY;
    u8 pad100[0xC];
} Actor_801902EC;

/* Each of these moves one part onto the end of the previous one; the last places the actor itself. */
static inline void LinkPart1_801902EC(Actor_801902EC *a) {
    Vec_801902EC v;
    Actor_801902EC *p = a->part0;
    Actor_801902EC *q;

    guess_UpdateActorModelMatrix((Unkstruct_801202A0 *)p);
    guess_RotTransSVWithMatrix((s32)p->render->matrix, (s32)D_801CC7CC, (s32)&v);
    q = a->part1;
    q->x.hi = v.x;
    q->y.hi = v.y;
    q->z.hi = v.z;
    q->render->rotX = q->swingX + p->render->rotX;
    q->render->rotY = q->swingY + p->render->rotY;
}

static inline void LinkPart2_801902EC(Actor_801902EC *a) {
    Vec_801902EC v;
    Actor_801902EC *p = a->part1;
    Actor_801902EC *q;

    guess_UpdateActorModelMatrix((Unkstruct_801202A0 *)p);
    guess_RotTransSVWithMatrix((s32)p->render->matrix, (s32)D_801CC7CC, (s32)&v);
    q = a->part2;
    q->x.hi = v.x;
    q->y.hi = v.y;
    q->z.hi = v.z;
    q->render->rotX = q->swingX + p->render->rotX;
    q->render->rotY = q->swingY + p->render->rotY;
}

static inline void PlaceTip_801902EC(Actor_801902EC *a) {
    Vec_801902EC v;
    Actor_801902EC *p = a->part2;
    Actor_801902EC *q;

    guess_UpdateActorModelMatrix((Unkstruct_801202A0 *)p);
    guess_RotTransSVWithMatrix((s32)p->render->matrix, (s32)D_801CC7CC, (s32)&v);
    q = a;
    q->x.hi = v.x;
    q->y.hi = v.y;
    q->z.hi = v.z;
}

/* Turns the actor to face the player. */
static inline void FacePlayer_801902EC(Actor_801902EC *a) {
    s32 angle;
    s32 n;
    Render_801902EC *r;

    func_8012B77C((s32)&angle, (HiLo32 *)&a->x, (HiLo32 *)&D_80126B5C);
    n = angle;
    a->render->rotX = n;
    a->render->rotY = n >> 16;
}

/* Draws the beam from the muzzle to the player. */
static inline void FireBeam_801902EC(Actor_801902EC *a) {
    Vec_801902EC from;
    Vec_801902EC to;
    s32 flag;
    s32 color;
    to.x = guess_g_PlayerPosX;
    to.y = guess_g_PlayerPosY - 56;
    to.z = guess_g_PlayerPosZ;
    SetRotMatrix(a->render->matrix);
    SetTransMatrix(a->render->matrix);
    RotTransSV(D_801CC7F4, &from, &flag);
    color = 0x202080;
    if (D_800B99D8 & 1) {
        color = 0xE0;
    }
    func_8018FB5C(&from, &to, color);
}

static inline void WakeSiblings_801902EC(Actor_801902EC *a) {
    s32 i;
    Actor_801902EC *o = (Actor_801902EC *)guess_g_ObjectTable;

    for (i = 0; i < 96; o++, i++) {
        if (o->id == 792 && o != a && (o->type == 0 || o->type == 6) && o->step == 6 && o->timer < 17) {
            o->timer += 16;
        }
    }
}

void func_801902EC(void *arg0) {
    Actor_801902EC *a = arg0;
    Actor_801902EC *p;
    s32 dir;

    switch (a->step) {
    case 0:
        if (func_8012BE54((s32)a) > 0x3FFFF) {
            return;
        }
        a->step = 9;
        guess_InitModelObject((s32)a->render, (s32)D_801CCC94);
        a->unk58 = (u32)&D_801CC670 | 0x40000000;
        a->unk58 |= 0x20000000;
        guess_StartActorSequence((Unkstruct_801202A0 *)a, D_801CC788);
        a->unk75 = 8;
        a->unkAE = 0;
        for (dir = 512; dir < 4096; dir += 1024) {
            p = (Actor_801902EC *)guess_SpawnActor(792, 1, (Unkstruct_801202A0 *)a);
            if (p != 0) {
                p->render->rotY = dir;
                p->timer = 24;
                p->swingX = a->unk36;
            }
        }
        a->timer = 50;
        return;
    case 9:
        a->timer--;
        p = (Actor_801902EC *)guess_SpawnActor(792, 9, (Unkstruct_801202A0 *)a);
        if (p == 0) {
            return;
        }
        a->timer++;
        a->unkD8 = p;
        a->step = 1;
    case 1:
        a->timer--;
        p = (Actor_801902EC *)guess_SpawnActor(792, 2, (Unkstruct_801202A0 *)a);
        if (p == 0) {
            return;
        }
        p->y.hi -= 96;
        p->render->rotX = 3072;
        a->part0 = p;
        a->timer++;
        a->step++;
    case 2:
        a->timer--;
        p = (Actor_801902EC *)guess_SpawnActor(792, 2, (Unkstruct_801202A0 *)a);
        if (p == 0) {
            return;
        }
        p->swingX = 1536;
        a->part1 = p;
        a->timer++;
        a->step++;
    case 3:
        a->timer--;
        p = (Actor_801902EC *)guess_SpawnActor(792, 2, (Unkstruct_801202A0 *)a);
        if (p == 0) {
            return;
        }
        p->swingX = 1536;
        a->part2 = p;
        a->step++;
        return;
    case 4:
        if (--a->timer <= 0) {
            a->step++;
        }
        break;
    case 5:
        p = a->part0;
        p->render->rotX += 64;
        p = a->part1;
        p->swingX -= 96;
        p = a->part2;
        p->swingX -= 96;
        if (p->swingX == 0) {
            p = a->part0;
            a->timer = 150;
            a->step++;
            p->render->rotX = 0;
        }
        break;
    case 6:
        func_8018D15C((s32)a->part0);
        { LinkPart1_801902EC(a); }
        func_8018D264((s32)a->part1);
        { LinkPart2_801902EC(a); }
        func_8018D264((s32)a->part2);
        { PlaceTip_801902EC(a); }
        { FacePlayer_801902EC(a); }
        if ((a->timer & 0xF) == 0) {
            a->swingX = rand() % 160 + 256;
        }
        if (--a->timer == 0) {
            a->timer = 16;
            if (func_8012BE54((s32)a) <= 0x8FFFF) {
                WakeSiblings_801902EC(a);
                a->step++;
                a->timer = 60;
                guess_RequestSound(2491, 0);
            }
        }
        return;
    case 7:
        if (func_8012BE54((s32)a) > 0x8FFFF) {
            goto lostPlayer;
        }
        WakeSiblings_801902EC(a);
        { LinkPart1_801902EC(a); }
        { LinkPart2_801902EC(a); }
        { PlaceTip_801902EC(a); }
        { FacePlayer_801902EC(a); }
        if (--a->timer == 0) {
            a->step++;
            a->targetX = ((Hw_801902EC *)&guess_g_PlayerPosX)->v;
            a->targetY = ((Hw_801902EC *)&guess_g_PlayerPosY)->v - 56;
            a->targetZ = ((Hw_801902EC *)&guess_g_PlayerPosZ)->v;
            a->timer = 15;
            guess_SpawnActor(792, 3, (Unkstruct_801202A0 *)a);
            guess_RequestSound(2492, 0);
        } else {
            FireBeam_801902EC(a);
        }
        return;
    case 8:
        if (--a->timer != 0) {
            WakeSiblings_801902EC(a);
            break;
        }
        goto lostPlayer;
    default:
        return;
    }

    { LinkPart1_801902EC(a); }
    { LinkPart2_801902EC(a); }
    { PlaceTip_801902EC(a); }
    return;

lostPlayer:
    a->step = 6;
    a->timer = 150;
}