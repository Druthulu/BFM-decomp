// FILE b/part2/src/ov_SC01_077/ov_SC01_077_jr_8018103C.c
typedef struct {
    s32 x, y, z;
} Pos_8018103C;

typedef struct {
    s16 lo, hi;
} Fix_8018103C;

typedef struct {
    u8 pad0[0x12];
    u16 rotY;
} Render_8018103C;

typedef struct {
    u16 id;
    s16 state;
    union {
        Pos_8018103C w;
        struct {
            Fix_8018103C x, y, z;
        } h;
    } pos;
    u8 pad10[0xC];
    s32 timer;
    Render_8018103C *render;
    u8 pad24[0x10];
    u16 step;
    u8 pad36[0x2];
    Pos_8018103C prevPos;
    u8 pad44[0x18];
    u16 anim;
    u16 anim2;
    u8 pad60[0x10];
    s16 type;
    u8 pad72[0x4F];
    u8 hit;
    u8 padC2[0x1E];
    s16 clock;
    s16 heading;
    s16 cooldown;
    u8 padE6[0x16];
    s16 trail;
    u16 flags;
    u8 pad100[0xC];
} Actor_8018103C;

static inline void Restore_8018103C(Actor_8018103C *a) {
    a->pos.w.x = a->prevPos.x;
    a->pos.w.y = a->prevPos.y;
    a->pos.w.z = a->prevPos.z;
}

static inline void PushApart_8018103C(Actor_8018103C *a) {
    Actor_8018103C *p = (Actor_8018103C *)guess_g_ObjectTable;
    Actor_8018103C *end = p + 96;
    s32 id = a->id;

    for (; p != end; p++) {
        if (p != a && p->id == id && func_801809BC((s32)a, (s32)p)) {
            break;
        }
    }
    func_8012AE00((Unkstruct_801202A0 *)p);
}

static inline void StartCharge_8018103C(Actor_8018103C *a) {
    a->anim = 0xAA10;
    a->state = 1;
    a->step = 2;
    a->anim2 = 0;
    a->timer = 30;
    guess_StartActorSequence((Unkstruct_801202A0 *)a, D_801AFFC0);
    a->trail = 0;
}

static inline void StartIdle_8018103C(Actor_8018103C *a) {
    a->hit = 0;
    a->state = 1;
    a->step = 0;
    a->timer = (rand() & 0x1F) + 70;
    a->clock = 0;
    a->heading = a->render->rotY;
    switch (a->type >> 8) {
    case 2:
    case 4:
        if (a->flags & 2) {
            a->heading = 0;
        }
        break;
    case 7:
        ((void (*)(Actor_8018103C *))func_80182968)(a);
        return;
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
        break;
    }
    a->cooldown = 30;
    a->anim2 = 0;
    a->anim = 0xAA10;
    guess_UpdateActorModelMatrix((Unkstruct_801202A0 *)a);
    guess_ClearVelocityAndSetGravity((Unkstruct_801202A0 *)a);
    guess_SetLocalVelocity((Unkstruct_801202A0 *)a, (s32)D_8018AA8C);
    guess_StartActorSequence((Unkstruct_801202A0 *)a, D_801AFF18);
}

void func_8018103C(void *arg0) {
    Actor_8018103C *a = arg0;
    char *vel;
    s32 angle;
    s32 blocked;

    a->clock++;
    switch (a->step) {
    case 0:
        if (func_80180F10((s32)a, 0)) {
            func_80180C90((s32)a);
            break;
        }
        if (a->clock < 9) {
            a->render->rotY += guess_GetAngleStepToward((s16)a->render->rotY, a->heading, 6);
        } else {
            vel = D_8018AA8C;
            if (a->flags & 2) {
                vel = D_8018AA98;
            }
            guess_SetLocalVelocity((Unkstruct_801202A0 *)a, (s32)vel);
        }
        D_801DA7C0 = func_8012CBA4((s32)a);
        if (D_801DA7C0 == 0 || (D_801DA7C0 & 0x4000)) {
            Restore_8018103C(a);
            blocked = 1;
        } else {
            blocked = 0;
        }
        if (blocked) {
            func_80180B64((s32)a);
            break;
        }
        PushApart_8018103C(a);
        if (a->clock >= 60) {
            a->clock = 0;
            if (a->flags & 2) {
                a->heading = 0;
            } else {
                a->heading = a->render->rotY + (rand() & 0x800) - 0x400;
            }
        }
        if (--a->cooldown <= 0 && !(a->flags & 2) && guess_DistSqToPlayer((s32)a) <= 0x10000 &&
            (a->type >> 8 != 4 || D_801270D4 == 0)) {
            if (a->flags & 1) {
                StartCharge_8018103C(a);
            } else {
                guess_StartActorSequence((Unkstruct_801202A0 *)a, D_801B0048);
                a->state = 1;
                a->step = 1;
                a->timer = 25;
                a->flags |= 1;
            }
        }
        break;
    case 1:
        a->render->rotY += guess_TurnStepToTarget((Unkstruct_801202A0 *)a, 4);
        if (a->timer == 15) {
            guess_RequestSound(1705, 0);
            func_80142414((s32)a, -120);
        }
        if (guess_TickWaitTimer((Unkstruct_801202A0 *)a)) {
            a->clock = 0;
            StartCharge_8018103C(a);
        }
        break;
    case 2:
        if (func_80180F10((s32)a, 1)) {
            func_80180C90((s32)a);
            break;
        }
        D_801DA7C0 = func_8012CBA4((s32)a);
        if (D_801DA7C0 == 0 || (D_801DA7C0 & 0x4000)) {
            Restore_8018103C(a);
            blocked = 1;
        } else {
            blocked = 0;
        }
        if (blocked) {
            func_80180B64((s32)a);
            break;
        }
        PushApart_8018103C(a);
        if (a->type >> 8 == 4 && (s16)guess_g_PlayerPosX >= 544) {
            angle = ratan2(a->pos.h.z.hi - D_8018AAE8, D_8018AAE4 - a->pos.h.x.hi) - 1024;
            a->render->rotY += guess_GetAngleStepToward((s16)a->render->rotY, angle & 0xFFF, 6);
        } else if (a->timer >= 22) {
            a->render->rotY += guess_TurnStepToTarget((Unkstruct_801202A0 *)a, 6);
        }
        guess_SetLocalVelocity((Unkstruct_801202A0 *)a, (s32)D_8018AA80);
        if (--a->trail <= 0) {
            guess_SpawnActorType1C((Unkstruct_801202A0 *)a, 0);
            a->trail = 8;
        }
        if (a->clock >= 90) {
            a->clock = 0;
            StartIdle_8018103C(a);
        }
        if (guess_TickWaitTimer((Unkstruct_801202A0 *)a)) {
            StartCharge_8018103C(a);
        } else if (a->type >> 8 == 1) {
            if (func_8012BD3C((s32)a, 512, 12544)) {
                func_80181B9C((s32)a);
            }
        } else if (func_8012BD3C((s32)a, 1024, 4096)) {
            func_80181B58((s32)a);
        }
        break;
    case 3:
        a->render->rotY += guess_GetAngleStepToward((s16)a->render->rotY, a->heading, 4);
        if (guess_TickWaitTimer((Unkstruct_801202A0 *)a)) {
            StartIdle_8018103C(a);
        }
        break;
    case 4:
        a->render->rotY = a->heading;
        guess_UpdateActorModelMatrix((Unkstruct_801202A0 *)a);
        guess_SetForwardVelocity((Unkstruct_801202A0 *)a, 0xFFF80000);
        D_801DA7C0 = func_8012CBA4((s32)a);
        if (D_801DA7C0 == 0 || (D_801DA7C0 & 0x4000)) {
            Restore_8018103C(a);
        }
        PushApart_8018103C(a);
        if (a->pos.h.x.hi < 504) {
            StartIdle_8018103C(a);
            a->cooldown = rand() & 0x1F;
            a->timer = rand() & 0x1F;
        }
        break;
    }
}