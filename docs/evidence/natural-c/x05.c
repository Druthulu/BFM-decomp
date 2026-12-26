// FILE b/part2/src/ov_SC05_000/ov_SC05_000_jr_80178D40.c
typedef struct {
    s16 x, y, z, pad;
} Vec_80178D40;

typedef struct {
    s16 lo, hi;
} Fix_80178D40;

typedef struct {
    u8 pad0[0x12];
    u16 rotY;
} Render_80178D40;

typedef struct {
    s32 v;
} Box_80178D40;

typedef struct Actor_80178D40 {
    u16 id;
    s16 state;
    Fix_80178D40 x, y, z;
    u8 pad10[0x10];
    Render_80178D40 *render;
    u8 pad24[0x10];
    s16 step;
    u8 pad36[0x9E];
    struct Actor_80178D40 *child;
    s32 unkD8;
    s32 args[7];
    s32 unkF8;
    u8 padFC[0xE];
    s16 unk10A;
} Actor_80178D40;

/* One script command: an opcode and a 32-bit operand that some opcodes read as two halfwords. */
typedef struct {
    u32 op;
    union {
        s32 w;
        s16 h[2];
        s16 *p;
        void (*call)(Actor_80178D40 *);
        s32 (*test)(Actor_80178D40 *);
    } arg;
} ScriptCmd_80178D40;

typedef struct {
    s16 mode;
    s16 frames;
    s16 angle;
    s16 speed;
    s16 radius;
    s16 facing;
    Vec_80178D40 target;
} Motion_80178D40;

void func_80178D40(void *arg0, void *arg1) {
    extern void func_80179D30(u16 *a0), func_80179D78(u16 *a0), func_80179EA0(u16 *a0);
    extern void func_80179F98(u16 *a0), func_80179FEC(u16 *a0), func_8017A040(u16 *a0);
    extern void func_80179DCC(s16 a0), func_80179E1C(s16 a0), func_80179E48(s16 a0), func_80179E74(s16 a0);
    extern void func_80179EE8(s16 a0), func_80179F6C(s16 a0), func_80179F14(s16 a0, s16 a1);
    extern void func_80179DF8(void), func_80179F44(void), func_8017A0F4(void), func_8017A11C(void);
    extern void func_8017A180(void), func_8017A1A8(void), func_8017A1D0(void), func_8017A1F8(void);
    extern void func_8017A220(void), func_8017A248(void), func_8017A270(void), func_8017A298(void);
    extern void func_8017A2C0(void), func_8017A2E8(void), func_8017A310(void), func_8017A338(void);
    extern void func_8017A360(void), func_8017A388(void);
    extern void func_8017A094(s32 a0), func_8017A0C4(s32 a0), func_8017A144(s32 a0);
    extern s32 func_8017A3B0(void);
    extern int func_8017A3D8(void);
    extern void func_8017AD0C(s32 a0), func_8017B238(Actor_80178D40 *a0, void *a1), func_8017B614(Actor_80178D40 *a0, void *a1);
    extern void func_8017BA3C(Actor_80178D40 *a0, s32 a1), func_8017BB34(Actor_80178D40 *a0, s32 a1);
    extern void func_8017B7A8(Actor_80178D40 *a0), func_8017B940(Actor_80178D40 *a0);
    extern void func_8017B824(void), func_8017B880(void);
    extern void func_8001AAD0(s16 a0, s16 a1);
    extern s32 func_8012B8A4(Actor_80178D40 *a0);
    extern void guess_CloseTextWindowIfOpen(s32 a0);
    extern s32 guess_OpenTextWindowWithFlags(s32 a0, s32 a1, s32 a2);
    extern void guess_HideObjectModel(Actor_80178D40 *a0), guess_ShowObjectModel(Actor_80178D40 *a0);
    extern void guess_StartActorSequence(Actor_80178D40 *a0, s32 a1);
    extern void guess_RotTransSVWithObjMatrix(Actor_80178D40 *a0, Vec_80178D40 *a1, Vec_80178D40 *a2);
    extern void guess_WorldToScreen(s32 *a0, Vec_80178D40 *a1);
    extern s32 D_8019A634, D_8019AA48, D_8019AA60, D_8019AA74, D_8019AA80, D_8019AA88, D_8019AAF8, D_8019ABDC;
    extern s16 D_8019AA4C, D_8019AA50, D_8019AA54, D_8019AA58;
    extern s16 D_8019AA78, D_8019AA7C;
    extern u8 D_8019AA64[];
    extern s32 D_8019AA8C[];
    extern Motion_80178D40 D_8019ABB0;
    Actor_80178D40 *a = arg0;
    ScriptCmd_80178D40 *cmd = arg1;
    Actor_80178D40 *player = (Actor_80178D40 *)&guess_g_PlayerActor;
    Motion_80178D40 *m = &D_8019ABB0;
    Vec_80178D40 v;
    Vec_80178D40 w;
    Vec_80178D40 near;
    Vec_80178D40 nearWorld;
    Vec_80178D40 far;
    Vec_80178D40 farWorld;
    Vec_80178D40 self;
    Vec_80178D40 other;
    s32 screen[2];
    Vec_80178D40 self2;
    Vec_80178D40 other2;
    s32 i;
    s32 x, x2;
    s16 y, y2;
    s32 j;
    s32 found;
    Actor_80178D40 *child;
    void (*call)(Actor_80178D40 *);

    switch (cmd->op) {
    case 0:
        guess_CloseTextWindowIfOpen(D_8019AA48);
        D_8019AA48 = guess_OpenTextWindowWithFlags(cmd->arg.w, D_8019AA54, D_8019AA58 ? 72 : 64);
        *(s16 *)D_8019AC54 = 2;
        break;
    case 1:
        guess_CloseTextWindowIfOpen(D_8019AA48);
        D_8019AA48 = guess_OpenTextWindowWithFlags(cmd->arg.w, D_8019AA4C, D_8019AA50 ? 72 : 64);
        *(s16 *)D_8019AC54 = 1;
        break;
    case 2:
        cmd->arg.call(a);
        if (D_8019AAF8 != 0) {
            guess_CloseTextWindowIfOpen(D_8019AA48);
            D_8019AA48 = guess_OpenTextWindowWithFlags(a->args[1], D_8019AA4C, D_8019AA50 ? 72 : 64);
            *(s16 *)D_8019AC54 = 1;
        } else {
            *(s16 *)D_8019AC54 = 3;
        }
        break;
    case 3:
        guess_CloseTextWindowIfOpen(D_8019AA48);
        D_8019AA48 = guess_OpenTextWindowWithFlags(a->args[cmd->arg.w], D_8019AA4C, D_8019AA50 ? 72 : 64);
        *(s16 *)D_8019AC54 = 1;
        break;
    case 4:
        guess_CloseTextWindowIfOpen(D_8019AA48);
        if (D_8019AA60 != 0) {
            D_8019A630 = D_8019AA60;
            D_8019AA60 = 0;
            *(s16 *)D_8019AC54 = 3;
            return;
        } else {
            *(s16 *)D_8019AC54 = 6;
        }
        break;
    case 5:
        func_80179DF8();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 6:
        v.x = cmd->arg.h[0];
        v.y = 0;
        v.z = cmd->arg.h[1];
        func_80179D30((u16 *)&v);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 7:
        v.x = cmd->arg.h[0];
        v.y = 0;
        v.z = cmd->arg.h[1];
        guess_RotTransSVWithObjMatrix(a, &v, &w);
        func_80179D30((u16 *)&w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 8:
        func_80179D78((u16 *)cmd->arg.p);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 9:
        v.x = cmd->arg.p[0];
        v.y = 0;
        v.z = cmd->arg.p[2];
        guess_RotTransSVWithObjMatrix(a, &v, &w);
        w.pad = cmd->arg.p[3];
        func_80179D78((u16 *)&w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 10:
        v.x = cmd->arg.h[0];
        v.y = 0;
        v.z = cmd->arg.h[1];
        guess_RotTransSVWithObjMatrix(a->child, &v, &w);
        func_80179D30((u16 *)&w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 11:
        func_80179DCC(cmd->arg.h[0]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 12:
        func_80179E1C(cmd->arg.h[0]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 13:
        func_80179E74(cmd->arg.h[0]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 14:
        v.x = cmd->arg.h[0];
        v.y = 0;
        v.z = cmd->arg.h[1];
        func_80179EA0((u16 *)&v);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 15:
        v.x = a->x.hi;
        v.y = a->y.hi;
        v.z = a->z.hi;
        func_80179EA0((u16 *)&v);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 16:
        child = a->child;
        v.x = child->x.hi;
        v.y = child->y.hi;
        v.z = child->z.hi;
        func_80179EA0((u16 *)&v);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 17:
        func_8017A0F4();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 18:
        func_8017A11C();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 19:
        func_8017A180();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 20:
        func_8017A1A8();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 21:
        func_8017A1D0();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 22:
        func_8017A1F8();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 23:
        func_8017A220();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 24:
        func_8017A248();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 25:
        func_8017A144(cmd->arg.w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 26:
        func_8017A270();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 27:
        func_80179EE8(cmd->arg.h[0]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 28:
        func_80179F14(cmd->arg.h[0], cmd->arg.h[1]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 29:
        func_80179F6C(cmd->arg.h[0]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 30:
        func_80179F98((u16 *)cmd->arg.p);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 31:
        func_8017A040((u16 *)cmd->arg.p);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 32:
        D_8019AA80 = cmd->arg.w;
        func_80179F44();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 33:
        func_8017A338();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 34:
        func_8017A360();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 35:
        func_8017A388();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 36:
        func_8017A094(cmd->arg.w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 37:
        func_8017A0C4(cmd->arg.w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 38:
        *(s16 *)D_8019AC54 = 4;
        D_8019A634 = cmd->arg.w;
        break;
    case 39:
        *(s16 *)D_8019AC54 = 5;
        D_8019AA74 = cmd->arg.w;
        break;
    case 40:
        D_8019AA74 = (s32)func_8017A3B0;
        *(s16 *)D_8019AC54 = 5;
        break;
    case 41:
        guess_StartActorSequence(a, cmd->arg.w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 42:
        guess_StartActorSequence(a, a->args[cmd->arg.w]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 43:
        *(s16 *)D_8019AC54 = 3;
        a->render->rotY = cmd->arg.w;
        break;
    case 44:
        m->mode = 1;
        m->angle = a->render->rotY + cmd->arg.h[0];
        m->frames = 30;
        *(s16 *)D_8019AC54 = 3;
        m->speed = cmd->arg.h[1];
        break;
    case 45:
        m->mode = 1;
        m->angle = cmd->arg.h[0];
        m->frames = 30;
        *(s16 *)D_8019AC54 = 3;
        m->speed = cmd->arg.h[1];
        break;
    case 46:
        m->mode = 1;
        m->angle = func_8012B8A4(a);
        m->frames = 30;
        *(s16 *)D_8019AC54 = 3;
        m->speed = cmd->arg.w;
        break;
    case 47:
        guess_SetObjectPosAndYaw((Unkstruct_801202A0 *)a, cmd->arg.w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 48:
        m->mode = 2;
        m->radius = cmd->arg.h[0];
        *(s16 *)D_8019AC54 = 3;
        m->frames = cmd->arg.h[1];
        break;
    case 49:
        m->facing = 1;
        m->mode = 3;
        m->target.x = cmd->arg.h[0];
        m->target.y = a->y.hi;
        m->target.z = cmd->arg.h[1];
        m->frames = 16;
        m->speed = 4;
        *(s16 *)D_8019AC54 = 3;
        /* fallthrough */
    case 50:
        m->facing = 0;
        m->mode = 3;
        m->target.x = cmd->arg.h[0];
        m->target.y = a->y.hi;
        m->target.z = cmd->arg.h[1];
        m->frames = 16;
        m->speed = 4;
        *(s16 *)D_8019AC54 = 3;
        break;
    case 51:
        near.x = cmd->arg.h[0];
        near.y = a->y.hi;
        near.z = cmd->arg.h[1];
        guess_RotTransSVWithObjMatrix(a, &near, &nearWorld);
        m->facing = 0;
        m->mode = 3;
        m->target = nearWorld;
        m->frames = 16;
        m->speed = 4;
        *(s16 *)D_8019AC54 = 3;
        break;
    case 52:
        far.x = cmd->arg.h[0];
        far.y = a->y.hi;
        far.z = cmd->arg.h[1];
        guess_RotTransSVWithObjMatrix(a, &far, &farWorld);
        m->facing = 1;
        m->mode = 3;
        m->target = farWorld;
        m->frames = 16;
        m->speed = 4;
        *(s16 *)D_8019AC54 = 3;
        break;
    case 53:
        m->mode = 4;
        *(s16 *)D_8019AC54 = 3;
        m->frames = cmd->arg.w;
        break;
    case 54:
        func_8017B238(a, (void *)cmd->arg.w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 55:
        func_8017BA3C(a, cmd->arg.w);
        func_8017B238(a, D_8019AA64);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 56:
        func_8017BB34(a, cmd->arg.w);
        func_8017B238(a, D_8019AA64);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 57:
        func_8017B614(a, (void *)cmd->arg.w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 58:
        func_8017BA3C(a, cmd->arg.w);
        func_8017B614(a, D_8019AA64);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 59:
        func_8017BB34(a, cmd->arg.w);
        func_8017B614(a, D_8019AA64);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 60:
        func_8017B7A8(a);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 61:
        D_8019AA88 = cmd->arg.w;
        func_8017B940(a);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 62:
        func_8017B824();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 63:
        func_8017B880();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 64:
        *(s16 *)D_8019AC54 = 3;
        a->state = cmd->arg.w;
        break;
    case 65:
        *(s16 *)D_8019AC54 = 3;
        a->step = cmd->arg.w;
        break;
    case 66:
        *(s16 *)D_8019AC54 = 3;
        a->unkD8 = cmd->arg.w;
        break;
    case 67:
        *(s16 *)D_8019AC54 = 3;
        a->unk10A = cmd->arg.w;
        break;
    case 68:
        *(s16 *)D_8019AC54 = 3;
        a->unkF8 = cmd->arg.w;
        break;
    case 69:
        func_8017A298();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 70:
        func_8017A2C0();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 71:
        func_8017A2E8();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 72:
        func_8017A310();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 73:
        D_8019ABDC = (s32)(cmd + 1);
        cmd->arg.call(a);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 74:
        if (cmd->arg.w == 0) {
            guess_HideObjectModel(a);
        } else {
            guess_ShowObjectModel(a);
        }
        *(s16 *)D_8019AC54 = 3;
        break;
    case 75:
        ((void (*)(void))func_80175414)();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 76:
        func_80175454();
        *(s16 *)D_8019AC54 = 3;
        break;
    case 77:
        *(s16 *)D_8019AC54 = 3;
        D_8019A630 = cmd->arg.w;
        return;
    case 78:
        D_8019AA60 = (s32)(cmd + 1);
        *(s16 *)D_8019AC54 = 3;
        D_8019A630 = cmd->arg.w;
        return;
    case 79:
        *(s16 *)D_8019AC54 = 3;
        D_8019A630 += 8;
        if (cmd->arg.test(a) != 0) {
            D_8019A630 = ((s32 *)D_8019A630)[1];
            return;
        }
        break;
    case 80:
        *(s16 *)D_8019AC54 = 3;
        D_8019AA4C = cmd->arg.h[0];
        D_8019AA50 = cmd->arg.h[1];
        break;
    case 81:
        *(s16 *)D_8019AC54 = 3;
        D_8019AA54 = cmd->arg.h[0];
        D_8019AA58 = cmd->arg.h[1];
        break;
    case 82:
        self.x = a->x.hi;
        self.y = a->y.hi;
        self.z = a->z.hi;
        other.x = player->x.hi;
        other.y = player->y.hi;
        other.z = player->z.hi;
        guess_WorldToScreen(screen, &self);
        x = screen[0];
        guess_WorldToScreen(screen, &other);
        y = screen[0];
        *(s16 *)D_8019AC54 = 3;
        D_8019AA4C = x;
        D_8019AA50 = (s16)x >= (s16)y;
        break;
    case 83:
        self2.x = a->x.hi;
        self2.y = a->y.hi;
        self2.z = a->z.hi;
        other2.x = player->x.hi;
        other2.y = player->y.hi;
        other2.z = player->z.hi;
        guess_WorldToScreen(screen, &self2);
        x2 = screen[0];
        guess_WorldToScreen(screen, &other2);
        y2 = screen[0];
        *(s16 *)D_8019AC54 = 3;
        D_8019AA54 = y2;
        D_8019AA58 = (s16)x2 < (s16)y2;
        break;
    case 84:
        guess_RequestSound((u16)cmd->arg.h[0], (u16)cmd->arg.h[1]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 85:
        func_8017AD0C(cmd->arg.w);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 86:
        D_8019AA74 = (s32)func_8017A3D8;
        D_8019AA7C = 0;
        *(s16 *)D_8019AC54 = 5;
        D_8019AA78 = cmd->arg.w;
        break;
    case 87:
        func_8001AAD0(cmd->arg.h[0], cmd->arg.h[1]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 88:
        func_80179E48(cmd->arg.h[0]);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 89:
        func_80179FEC((u16 *)cmd->arg.p);
        *(s16 *)D_8019AC54 = 3;
        break;
    case 90:
        for (i = 0; i < 10; i++) {
            if (D_8019AA8C[i] == 0) {
                call = cmd->arg.call;
                D_8019AA8C[i] = (s32)call;
                call(a);
                break;
            }
        }
        *(s16 *)D_8019AC54 = 3;
        break;
    case 93:
        if (cmd->arg.w != 0) {
            for (j = 0; j < 10; j++) {
                if (D_8019AA8C[j] == cmd->arg.w) {
                    D_8019AA8C[j] = 0;
                    break;
                }
            }
            if (j == 10) {
                for (j = 0; j < 10; j++) {
                    if (D_8019AA8C[j] != 0) {
                        D_8019AA8C[j] = 0;
                        break;
                    }
                }
            }
        } else {
            for (j = 0; j < 10; j++) {
                if (D_8019AA8C[j] != 0) {
                    D_8019AA8C[j] = 0;
                    break;
                }
            }
        }
        *(s16 *)D_8019AC54 = 3;
        break;
    }
    D_8019A630 += 8;
}