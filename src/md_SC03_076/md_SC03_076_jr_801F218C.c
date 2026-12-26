#include "common.h"
#include "md_SC03_076.h"

void func_800167B8(int);
void func_80175414(s32 _arg0);

extern s32 D_80126B10;

void func_801F218C(Unkstruct_801202A0 *a0) {
    switch (a0->unk34.u) {
    case 0:
        switch (func_801789AC(a0)) {
        case 2:
            func_80178CBC(a0, D_801F3630);
            a0->unk34.u = 0;
            break;
        case 1:
            a0->unk34.u = 2;
            func_80188F20(4);
            break;
        case 3:
            func_80178CBC(a0, D_801F3648);
            a0->unk34.u = 3;
            break;
        }
        break;
    case 1:
        break;
    case 2:
        if (RET_AS(s16, func_80188F10, (void))() != 0) {
            func_801EF6E4();
            a0->unk34.u = 4;
        } else {
            func_80178CBC(a0, D_801F35C4);
            a0->unk34.u = 0;
        }
        break;
    case 3:
        if (func_801789AC(a0) != 0) {
            func_80174438(D_80126B10);
            a0->unk34.u = 1;
        }
        break;
    case 4:
        if (func_801EF70C() != 0) {
            a0->unk34.u = 2;
            func_80188F20(4);
        }
        break;
    }
}




void func_801F22D8(Unkstruct_80126B58 *a0) {

    D_801F3678[a0->unk2.u]();
}


void func_801F2314(void) {
    D_801F9DD0 = 0;
}




void func_801F2324(void) {

    D_801F9DD0 = 1;
}




s32 func_801F2338(void) {

    return D_801F9DD0;
}


s32 func_801F2348(void) {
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
        p = D_801EF3EC;
        v = (s32)&D_801F375C;
    } else {
        p = D_801EF3EC;
        v = (s32)&D_801F379C;
    }
    p->a.w = v;
    return v;
}


s32 func_801F23D0(void) {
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
        p = D_801EF3EC;
        v = (s32)&D_801F3830;
    } else {
        p = D_801EF3EC;
        v = (s32)&D_801F3864;
    }
    p->a.w = v;
    return v;
}

#define SHARED_FN func_801F2458
#include "../shared/multi/cls_546048ffa222.h"
#undef SHARED_FN


void func_801F24DC(Unkstruct_801202A0 *a0) {

    s32 v1 = guess_GetStoryProgress();
    if (v1 < 0x258) {
        s32 flag;
        v1 = guess_GetStoryProgress();
        if ((u32)(v1 - 0xC8) >= 0x64U) {
            if (v1 < 0x12C || (guess_TestGameFlag(0xFA) & 0xFF) == 0) {
                flag = 1;
            } else {
                flag = 0;
            }
        } else {
            flag = 0;
        }
        if (flag) {
            a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801F35EC[func_801877C0()];
        } else {
            if (guess_GetStoryProgress() < 0x12CU) {
                a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801F3D68;
            } else {
                a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801F3DB4;
            }
        }
    } else if (v1 < 0x384) {
        a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801F3600[func_80187890()];
    } else {
        a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801F361C[func_80187904()];
        func_80187960();
    }
}

void func_801F25F8(Unkstruct_801202A0 *a0) {
    s32 v0;
    struct S8012C658 *ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F968C);
        ptr = a0->unk68;
        ptr->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801C3790);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F3534);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801F3564);
    }
}

s32 *func_801F2690(void) {
    s32 v;
    u8 *p;

    p = &guess_g_PlayerRecord;
    func_801F28B0();
    v = guess_GetStoryProgress();

    if (v >= 0xC8) {
        if (v < 0x258) {
            if (func_801F2850(D_80078EB1, 0xD, 0x18)) {
                if ((u32)(v - 0x136) < 0x46) {
                    func_801F2868(0xA, (s32)&D_801F3BDC, (s32)func_801F2930);
                    guess_SetGameFlag(0x112, 1);
                } else {
                    func_801F2868(0xA, 0, 0);
                }
            } else {
                func_801F2868(0xA, 0, 0);
            }
            if (func_801F2850(p[0x39], 0xD, 0x18)) {
                if ((u32)(v - 0x136) < 0x46) {
                    func_801F2868(0xB, (s32)&D_801F3D00, (s32)func_801F2970);
                } else {
                    func_801F2868(0xB, 0, 0);
                }
            } else {
                func_801F2868(0xB, 0, 0);
            }
        } else {
            func_801F2868(0xA, 0, 0);
            func_801F2868(0xB, 0, 0);
        }
    } else {
        func_801F2868(0xA, 0, 0);
        func_801F2868(0xB, 0, 0);
    }
    func_801F28E0();
    if (D_801F9F54 == 0) {
        return 0;
    }
    return &D_801F9DD4;
}

s32 func_801F27CC(s32 a0) {
    s32 s0 = a0;
    s32 v0;
    s32 v1;
    ((s32 (*)(void))func_801F2690)();
    v0 = D_801F9F54;
    if (v0 > 0) {
        v1 = 0;
        a0 = v0;
        do {
            if (D_801F9DDC[v1][0] == s0) {
                v0 = D_801F9DD8[v1][0];
                goto end;
            }
            v1++;
        } while (v1 < a0);
    }
    v0 = 0;
end:
    return v0;
}


#define SHARED_FN func_801F2850
#include "../shared/multi/cls_cc0ff9ac8bfb.h"
#undef SHARED_FN


void func_801F2868(s32 arg0, s32 arg1, s32 arg2) {

    s32 i;

    i = D_801F9F54;
    D_801F9DDC[i][0] = arg0;
    D_801F9DD8[i][0] = arg1;
    D_801F9DE0[i * 4] = arg2;
    D_801F9F54 = i + 1;
}

void func_801F28B0(void) {
    guess_ZeroMemory(&D_801F9DD4, 0x180);
    D_801F9F54 = 0;
}


void func_801F28E0(void)
{
    Node_801F28E0 *p;
    s32 i;

    p = (Node_801F28E0 *)&D_801F9DD4;
    for (i = 0; i < D_801F9F54 - 1; ) {
        p->next = (s32)(p + 1);
        i++;
        p = p + 1;
    }
}

#define SHARED_FN func_801F2930
#include "../shared/multi/cls_8287928f61de.h"
#undef SHARED_FN

#define SHARED_FN func_801F2970
#include "../shared/multi/cls_bfe826a314ed.h"
#undef SHARED_FN



u8 func_801F29B0(u32 a0) {
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0x16;
}

#define SHARED_FN func_801F29E0
#include "../shared/multi/cls_fce863dd2fd1.h"
#undef SHARED_FN


