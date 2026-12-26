// FILE b/part2/src/ov_SC06_016/ov_SC06_016_jr_8017C8D0.c
typedef struct {
    u8 pad0[0x12];
    u16 rotY;
    u16 rotZ;
    u8 pad16[0x2];
    s16 sx, sy, sz;
} Render_8017F784;

typedef struct Actor_8017F784 {
    u8 pad0[0x4];
    s32 x, y, z;
    u8 pad10[0xC];
    s32 timer;
    Render_8017F784 *render;
    u8 pad24[0x10];
    u16 step;
    u8 pad36[0x2E];
    struct Actor_8017F784 *parent;
    u8 pad68[0x94];
    s16 phase;
} Actor_8017F784;

static inline void SetScale_8017F784(Actor_8017F784 *a, s32 x, s32 y, s32 z) {
    if (a->render != 0) {
        a->render->sx = x;
        a->render->sy = y;
        a->render->sz = z;
    }
}

static inline void CyclePalette_8017F784(Actor_8017F784 *a) {
    s32 i;
    u16 *src = D_80188E6C;

    a->phase = (a->phase - 1) & 0xF;
    for (i = 0; i < 16; i++) {
        D_8019F9DC[i] = src[(i + a->phase) & 0xF];
    }
    guess_AllocRenderWorkRecord((s32)D_80188E8C);
}

static inline void FollowParent_8017F784(Actor_8017F784 *a) {
    a->x = a->parent->x;
    a->y = a->parent->y + 0xFFD00000;
    a->z = a->parent->z;
    a->render->rotY = a->parent->render->rotY;
    a->render->rotZ += 120;
    func_8012B370((Unkstruct_801202A0 *)a);
    func_8017F694((s32)a);
}

static inline s32 FollowParentR_8017F784(Actor_8017F784 *a) {
    a->x = a->parent->x;
    a->y = a->parent->y + 0xFFD00000;
    a->z = a->parent->z;
    a->render->rotY = a->parent->render->rotY;
    a->render->rotZ += 120;
    func_8012B370((Unkstruct_801202A0 *)a);
    return ((s32 (*)(s32))func_8017F694)((s32)a);
}

void func_8017F784(void *arg0) {
    Actor_8017F784 *a = arg0;
    s32 n;

    switch (a->step) {
    case 0:
        if (((u16 *)D_8019F6F8)[1] == 5) {
            SetScale_8017F784(a, 0, 0, 0);
            guess_ShowObjectModel((Unkstruct_801202A0 *)a);
            a->timer = 0;
            a->step = 1;
            D_8019FB60 = 1;
            CyclePalette_8017F784(a);
            FollowParentR_8017F784(a);
        }
        break;
    case 1:
        n = ++a->timer << 10;
        SetScale_8017F784(a, n, n, n);
        guess_ShowObjectModel((Unkstruct_801202A0 *)a);
        if (a->timer == 4) {
            a->step = 2;
            SetScale_8017F784(a, 4096, 4096, 4096);
            guess_ShowObjectModel((Unkstruct_801202A0 *)a);
        }
        CyclePalette_8017F784(a);
        FollowParent_8017F784(a);
        break;
    case 2:
        guess_ShowObjectModel((Unkstruct_801202A0 *)a);
        func_80180BF0(a);
        if (((u16 *)D_8019F6F8)[1] == 6) {
            a->step = 3;
            do {
                a->timer = D_80188A18;
            } while (0);
            SetScale_8017F784(a, 4096, 4096, 4096);
            guess_ShowObjectModel((Unkstruct_801202A0 *)a);
            CyclePalette_8017F784(a);
            FollowParent_8017F784(a);
            func_801807C4(a);
            func_801803FC();
        } else {
            CyclePalette_8017F784(a);
            FollowParent_8017F784(a);
            func_801800E0(a);
            func_8018048C(a);
        }
        break;
    case 3:
        n = ((a->timer - 5) << 12) / (D_80188A18 - 5);
        if (n < 256) {
            n = 256;
        }
        SetScale_8017F784(a, n, n, 4096);
        if (guess_TickWaitTimer((Unkstruct_801202A0 *)a) != 0) {
            guess_HideObjectModel((Unkstruct_801202A0 *)a);
            a->step = 0;
        }
        CyclePalette_8017F784(a);
        FollowParent_8017F784(a);
        func_801807C4(a);
        break;
    }
}