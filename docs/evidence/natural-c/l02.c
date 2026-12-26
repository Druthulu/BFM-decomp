// FILE b/part2/src/md_SC07_004/md_SC07_004.c
typedef struct {
    s32 v;
} Box_801A0400;

typedef struct {
    u8 pad0[0xA];
    s16 y;
    u8 padC[0x4];
    s32 vx, vy, vz;
    s32 timer;
    u8 *render;
    u8 pad24[0x10];
    u16 step;
    u8 pad36[0x26];
    u16 flags;
    u8 pad5E[0x36];
    s32 frame;
    s16 animLeft;
    u8 pad9A[0x64];
    s16 heading;
} Actor_801A0400;

void func_801A0400(void *arg0) {
    Actor_801A0400 *a = arg0;
    s32 turn = 1;
    s32 n;
    s32 model;
    AnimPlayer_80132288 *player;

    switch (a->step) {
    case 0:
        if (a->y < -544) {
            a->y += 2;
        } else {
            a->y = -544;
        }
        if (a->frame == 16) {
            a->step++;
        }
        break;
    case 1:
        a->y -= 6;
        if (a->frame == 36) {
            a->step++;
            guess_RequestSound(2981, 0);
        }
        break;
    case 2:
        a->y += 10;
        if (a->frame == 40) {
            D_801B6EC0 = D_801B872C;
            D_801B6EC4 = 0x1000000;
            D_801B6EC8 = 0x1000000;
            D_801F885C = 112;
            D_8019FF8A |= 4;
        }
        if (a->frame == 48) {
            a->step++;
        }
        break;
    case 3:
        if (a->y < -575) {
            a->y = -576;
        } else {
            a->y -= 3;
        }
        if (a->frame == 60) {
            a->step++;
        }
        break;
    case 4:
        if (a->animLeft == 0) {
            func_801A3180((s32)a, 256);
            if (!(D_8019FF8A & 0x40)) {
                a->step++;
            }
        }
        func_801A36A8((Unkstruct_801202A0 *)a);
        break;
    case 5:
        if (a->y < -512) {
            a->y += 8;
            if (a->y < -512) {
                break;
            }
        }
        guess_StartActorSequence((Unkstruct_801202A0 *)a, &D_801EF270);
        func_8012B200((u8 *)a);
        guess_SetForwardVelocity((Unkstruct_801202A0 *)a, 0xFFFA0000);
        a->step++;
        break;
    case 6:
        turn = 0;
        if ((u32)(a->frame - 8) < 25) {
            a->heading = func_8012B8A4((s16 *)a);
            func_801A3624(a->heading, (u16 *)(a->render + 0x12), 32);
            guess_ApplyAccelAndVelocity((s32)a);
            if (a->frame == 27) {
                guess_ApplyAccelAndVelocity((s32)a);
            }
        }
        if (a->frame == 28) {
            guess_SpawnActor(13, 2, (Unkstruct_801202A0 *)a);
        }
        if (a->animLeft == 0) {
            a->timer = 16;
            a->step++;
        }
        break;
    case 7:
        turn = 1;
        if (guess_TickWaitTimer((Unkstruct_801202A0 *)a) != 0) {
            guess_StartActorSequence((Unkstruct_801202A0 *)a, &D_801EF3B8);
            a->step++;
        }
        break;
    case 8:
        turn = 0;
        switch (a->frame) {
        case 11:
            n = 0;
            break;
        case 23:
            n = 1;
            break;
        default:
            n = -1;
            break;
        }
        if (n >= 0) {
            guess_SpawnActor(13, n, (Unkstruct_801202A0 *)a);
        }
        if (a->animLeft == 0) {
            guess_StartActorSequence((Unkstruct_801202A0 *)a, &D_801EF6D0);
            func_8012B200((u8 *)a);
            a->step++;
        }
        break;
    case 9:
        turn = 0;
        guess_ApplyAccelAndVelocity((s32)a);
        if (a->frame == 8) {
            guess_SetForwardVelocity((Unkstruct_801202A0 *)a, 0x7C000);
            guess_RequestSound(2982, 0);
        }
        if (a->frame == 28) {
            func_8012B200((u8 *)a);
        }
        if (a->animLeft == 0) {
            func_80132288((AnimPlayer_80132288 *)&D_801F8734, (AnimStep_80132288 *)&D_801AFBB4, D_801B872C);
            a->vz = 0;
            a->vx = 0;
            a->step++;
        }
        break;
    case 10:
        player = (AnimPlayer_80132288 *)&D_801F8734;
        func_8013240C(player);
        D_801F885C = ((D_801AFBB8 - D_801F873A + 1) * (112 / D_801AFBB8)) & 0xFFFE;
        if (D_801F8740 & 0x4000) {
            D_801B6EC0 = D_801F86FC;
            D_801B6EC4 = D_801F8700;
            D_801B6EC8 = D_801F8704;
            D_8019FF8A &= ~4;
        }
        if (a->y >= -575) {
            a->y -= 2;
            if (a->y >= -575) {
                break;
            }
        }
        a->y = -576;
        func_80132288(player, (AnimStep_80132288 *)&D_801AFBA4, ((Box_801A0400 *)&D_801B872C)->v);
        guess_StartActorSequence((Unkstruct_801202A0 *)a, &D_801EF7D8);
        a->step++;
        break;
    case 11:
        func_8013240C((AnimPlayer_80132288 *)&D_801F8734);
        if (a->animLeft == 0) {
            a->flags |= 0x2000;
            guess_StartActorSequence((Unkstruct_801202A0 *)a, &D_801EEAC8);
            a->timer = (s16)(D_801F8714 / 79) + 24;
            func_8012B200((u8 *)a);
            func_8012AD44((s32 *)a, 1);
            func_801A4328(0);
        }
        break;
    }

    if (turn) {
        a->heading = func_8012B8A4((s16 *)a);
        func_801A3624(a->heading, (u16 *)(a->render + 0x12), 64);
    }
}