#include "common.h"
#include "md_SC03_135.h"

void func_800167B8(int);

void func_801E5358(Unkstruct_801202A0 *a0) {
    switch (a0->unk34.u) {
    case 0:
        switch (func_801789AC(a0)) {
        case 2:
            func_80178CBC(a0, D_801E6798);
            a0->unk34.u = 0;
            break;
        case 1:
            a0->unk34.u = 2;
            func_80185B88(4);
            break;
        case 3:
            func_80178CBC(a0, D_801E67B0);
            a0->unk34.u = 3;
            break;
        }
        break;
    case 1:
        break;
    case 2:
        if (func_80185B78() != 0) {
            func_801E2864();
            a0->unk34.u = 4;
        } else {
            func_80178CBC(a0, D_801E672C);
            a0->unk34.u = 0;
        }
        break;
    case 3:
        if (func_801789AC(a0) != 0) {
            func_80174438((s32)D_80126B10);
            a0->unk34.u = 1;
        }
        break;
    case 4:
        if (((s16 (*)(void))func_801E288C)() != 0) {
            a0->unk34.u = 2;
            func_80185B88(4);
        }
        break;
    }
}




void func_801E54A4(Unkstruct_80126B58 *a0) {

    D_801E67E0[a0->unk2.u]();
}


#include "common.h"

void func_801E54E0(void) {
    D_801EAC6C = 0;
}




void func_801E54F0(void) {

    D_801EAC6C = 1;
}




s32 func_801E5504(void) {

    return D_801EAC6C;
}


s32 func_801E5514(void) {
    s32 x;
    s32 t;
    Cmd_80178D40 *p;
    s32 v;

    x = guess_GetStoryProgress();
    if ((u32)(x - 200) < 100) {
        t = 0;
    } else if (x < 300 || (guess_TestGameFlag(250) & 0xFF) == 0) {
        t = 1;
    } else {
        t = 0;
    }
    if (t != 0) {
        p = D_801E256C;
        v = (s32)&D_801E67E8;
    } else {
        p = D_801E256C;
        v = (s32)&D_801E6828;
    }
    p->a.w = v;
    return v;
}

void func_801E559C(void) {

    s32 t;
    s32 flag;

    t = guess_GetStoryProgress();
    if ((u32)(t - 200) < 100u) {
        flag = 0;
    } else if (t < 300 || (guess_TestGameFlag(250) & 0xFF) == 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    if (flag) {
        D_801E256C->a.w = (s32)D_801E68BC;
    } else {
        D_801E256C->a.w = (s32)D_801E68F0;
    }
}


#include "common.h"

void func_800167B8(int);

#define SHARED_FN func_801E5624
#include "../shared/multi/cls_546048ffa222.h"
#undef SHARED_FN

void func_801E56A8(Unkstruct_801202A0 *a0) {

    s32 flag;

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x258) {
        s32 u = guess_GetStoryProgress();

        if ((u32)(u - 0xC8) >= 0x64) {
            if (u >= 0x12C) {
                if (guess_TestGameFlag(0xFA) & 0xFF) {
                    goto zero;
                }
            } else {
                goto one;
            }
        } else {
            goto zero;
        }
        flag = 1;
        goto eval;
    zero:
        flag = 0;
        goto eval;
    one:
        flag = 1;
    eval:
        if (flag != 0) {
            s32 v0 = KR_AS(s32, func_80184428)();
            a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801E6754[v0];
        } else {
            s32 w = guess_GetStoryProgress();
            if ((u32)w < 0x12C) {
                a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801E6DF4;
            } else {
                a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801E6E40;
            }
        }
    } else if (v1 < 0x384) {
        s32 v0 = func_801844F8();
        a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801E6768[v0];
    } else {
        s32 v0 = func_8018456C();
        a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801E6784[v0];
        func_801845C8();
    }
}

void func_801E57C4(Unkstruct_801202A0 *a0) {
    s32 v0;
    struct S8012C658 *ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801CEA24);
        ptr = a0->unk68;
        ptr->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801BEAF8);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E669C);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801E66CC);
    }
}


void *func_801E585C(void) {
    extern SV4_md_SC03_135_801E585C D_801EAC70;
    s32 v;
    u8 *p;

    p = &guess_g_PlayerRecord;
    func_801E5A7C();
    v = guess_GetStoryProgress();

    if (v >= 0xC8) {
        if (v < 0x258) {
            if (func_801E5A1C(D_80078EB1, 0xD, 0x18)) {
                if ((u32)(v - 0x136) < 0x46) {
                    func_801E5A34(0xA, (s32)&D_801E6C68, (s32)func_801E5AFC);
                    guess_SetGameFlag(0x112, 1);
                } else {
                    func_801E5A34(0xA, 0, 0);
                }
            } else {
                func_801E5A34(0xA, 0, 0);
            }
            if (func_801E5A1C(p[0x39], 0xD, 0x18)) {
                if ((u32)(v - 0x136) < 0x46) {
                    func_801E5A34(0xB, (s32)&D_801E6D8C, (s32)func_801E5B3C);
                } else {
                    func_801E5A34(0xB, 0, 0);
                }
            } else {
                func_801E5A34(0xB, 0, 0);
            }
        } else {
            func_801E5A34(0xA, 0, 0);
            func_801E5A34(0xB, 0, 0);
        }
    } else {
        func_801E5A34(0xA, 0, 0);
        func_801E5A34(0xB, 0, 0);
    }
    func_801E5AAC();
    if (D_801EADF0 == 0) {
        return 0;
    }
    return &D_801EAC70;
}


s32 func_801E5998(s32 a0) {
    s32 s0;
    s32 v0;
    s32 v1;
    s32 limit;
    func_801E585C();
    s0 = a0;
    v0 = D_801EADF0;
    if (v0 > 0) {
        v1 = 0;
        limit = v0;
        do {
            if (D_801EAC78[v1][0] == s0) {
                return D_801EAC74[v1][0];
            }
            v1++;
        } while (v1 < limit);
    }
    return 0;
}


#define SHARED_FN func_801E5A1C
#include "../shared/multi/cls_cc0ff9ac8bfb.h"
#undef SHARED_FN


void func_801E5A34(s32 a0, s32 a1, s32 a2) {
    s32 n = D_801EADF0;
    D_801EAC78[n][0] = a0;
    D_801EAC74[n][0] = a1;
    D_801EAC7C[n][0] = a2;
    D_801EADF0 = n + 1;
}


extern s32 D_801EAC70;
extern void guess_ZeroMemory(void *a0, s32 a1);

void func_801E5A7C(void) {
    guess_ZeroMemory(&D_801EAC70, 0x180);
    D_801EADF0 = 0;
}


void func_801E5AAC(void)
{
    extern s32 D_801EAC70;
    Node_801E5AAC *p;
    s32 i;

    p = (Node_801E5AAC *)&D_801EAC70;
    for (i = 0; i < D_801EADF0 - 1; ) {
        p->next = (s32)(p + 1);
        i++;
        p = p + 1;
    }
}

#define SHARED_FN func_801E5AFC
#include "../shared/multi/cls_8287928f61de.h"
#undef SHARED_FN

#define SHARED_FN func_801E5B3C
#include "../shared/multi/cls_bfe826a314ed.h"
#undef SHARED_FN


