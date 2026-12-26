// FILE b/part2/src/md_SC03_054/md_SC03_054.c
typedef struct {
    u8 pad0[0x34];
    u16 step;
    u8 pad36[0x9E];
    Unkstruct_801202A0 *child;
} Actor_801EF6D8;

typedef struct {
    s16 state;
    s16 timer;
} Fade_801EF6D8;

static inline s32 FindItem_801EF6D8(void) {
    if (func_800D0F8C(13)) {
        return 13;
    }
    if (func_800D0F8C(14)) {
        return 14;
    }
    if (func_800D0F8C(15)) {
        return 15;
    }
    return func_800D0F8C(16) ? 16 : 0;
}

static inline void UpdateFade_801EF6D8(void) {
    Fade_801EF6D8 *fade = (Fade_801EF6D8 *)&D_801F1480;

    switch (fade->state) {
    case 1:
        func_800D0CA0(1);
        fade->timer = 0;
        fade->state = 2;
        guess_RequestSound(19, 0);
        break;
    case 2:
        fade->timer++;
        if (fade->timer >= 30 && func_8001AAA0(27)) {
            fade->state = 3;
        }
        break;
    case 4:
        func_800D0CA0(1);
        fade->timer = 0;
        fade->state = 5;
        break;
    case 5:
        fade->timer++;
        if (fade->timer >= 30 && func_800D0CE0() == 1) {
            fade->state = 6;
        }
        break;
    case 0:
    case 3:
    case 6:
        break;
    }
}

void func_801EF6D8(void *arg0) {
    Actor_801EF6D8 *a = arg0;
    s32 item;
    s32 other;
    s32 answer;

    switch (a->step) {
    case 0:
        if (func_801789AC((s32)a)) {
            item = FindItem_801EF6D8();
            other = func_800D0F8C(76);
            if (item) {
                if (other) {
                    func_80178CBC((s32)a, (s32)&D_801F1300);
                    a->step = 3;
                } else {
                    func_80178CBC((s32)a, (s32)&D_801F12E0);
                    a->step = 2;
                }
            } else if (other) {
                func_80178CBC((s32)a, (s32)&D_801F12C0);
                a->step = 2;
            } else {
                func_80178CBC((s32)a, (s32)&D_801F12A8);
                a->step = 2;
            }
        }
        break;
    case 1:
        if (func_801789AC((s32)a)) {
            item = FindItem_801EF6D8();
            other = func_800D0F8C(76);
            if (item) {
                if (other) {
                    func_80178CBC((s32)a, (s32)&D_801F1300);
                    a->step = 3;
                } else {
                    func_80178CBC((s32)a, (s32)&D_801F12E0);
                    a->step = 2;
                }
            } else if (other) {
                func_80178CBC((s32)a, (s32)&D_801F12C0);
                a->step = 2;
            } else {
                func_80178CBC((s32)a, (s32)&D_801F12A8);
                a->step = 2;
            }
        }
        break;
    case 2:
        if (func_80178970((s32)a)) {
            func_80178D18((s32)a);
            guess_RequestSound(19, 0);
            func_80186890((s32)a);
        }
        break;
    case 3:
        answer = func_801789AC((s32)a);
        if (answer) {
            if (answer == 2) {
                func_80178CBC((s32)a, (s32)&D_801F1310);
                a->step = 2;
            } else {
                func_80178CBC((s32)a, (s32)&D_801F1338);
                a->step = 5;
                func_800D0F4C(FindItem_801EF6D8());
                func_800D0F4C(76);
            }
        }
        break;
    case 4:
        answer = func_801789AC((s32)a);
        if (answer) {
            if (answer == 2) {
                func_80029514(50);
                guess_SetGameFlag(228, 1);
                guess_SetGameFlag(229, 0);
                func_80178CBC((s32)a, (s32)&D_801F13C8);
                a->step = 2;
            } else {
                func_80029514(50);
                guess_SetGameFlag(228, 0);
                guess_SetGameFlag(229, 1);
                func_80178CBC((s32)a, (s32)&D_801F13F8);
                a->step = 2;
            }
        }
        break;
    case 5:
        UpdateFade_801EF6D8();
        if (func_801789AC((s32)a)) {
            a->step = 7;
        }
        break;
    case 7:
        UpdateFade_801EF6D8();
        if (D_801F1480 == 3) {
            func_80178CBC((s32)a, (s32)&D_801F11D0);
            a->step = 8;
        }
        break;
    case 6:
        UpdateFade_801EF6D8();
        if (func_801789AC((s32)a) && D_801F1480 == 6) {
            func_80178D18((s32)a);
            guess_RequestSound(19, 0);
            func_80029514(70);
            guess_SetGameFlag(231, 1);
            guess_FreeActor(a->child);
            guess_FreeActor((Unkstruct_801202A0 *)a);
        }
        break;
    case 8:
        UpdateFade_801EF6D8();
        D_801F1480 = 4;
        a->step = 10;
        break;
    case 10:
        UpdateFade_801EF6D8();
        if (D_801F1480 == 6) {
            a->step = 11;
        }
        break;
    case 11:
        UpdateFade_801EF6D8();
        if (func_80178970((s32)a) && D_801F1480 == 6) {
            func_80178D18((s32)a);
            guess_RequestSound(19, 0);
            func_80029514(70);
            guess_SetGameFlag(231, 1);
            guess_FreeActor(a->child);
            guess_FreeActor((Unkstruct_801202A0 *)a);
        }
        break;
    }
}