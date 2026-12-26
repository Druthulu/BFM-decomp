#include "common.h"
#include "md_SC04_027.h"

void func_800167B8(int);
void func_80175414(s32 _arg0);

#include "common.h"

void func_801EA8C0(Unkstruct_801202A0 *param_1) {

    switch (param_1->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)param_1);
        switch (v0) {
        case 1:
            param_1->unk34.u = 2;
            func_80186460(4);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801EBD00);
            param_1->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801EBD18);
            param_1->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        if (func_80186450() != 0) {
            func_801E7DA4();
            param_1->unk34.u = 4;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801EBC94);
            param_1->unk34.u = 0;
        }
        break;
    case 3:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            param_1->unk34.u = 1;
        }
        break;
    case 4:
        if ((func_801E7DCC() << 16) != 0) {
            param_1->unk34.u = 2;
            func_80186460(4);
        }
        break;
    }
}




void func_801EAA0C(Unkstruct_80126B58 *a0) {

    D_801EBD48[a0->unk2.u]();
}


#include "common.h"

void func_801EAA48(void) {
    D_801F24A0 = 0;
}




void func_801EAA58(void) {

    D_801F24A0 = 1;
}




s32 func_801EAA6C(void) {

    return D_801F24A0;
}


s32 func_801EAA7C(void) {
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
        p = D_801E7AAC;
        v = (s32)&D_801EBD50;
    } else {
        p = D_801E7AAC;
        v = (s32)&D_801EBD90;
    }
    p->a.w = v;
    return v;
}


void func_801EAB04(void) {
    s32 r;
    s32 v;

    r = guess_GetStoryProgress();
    if ((u32)(r - 0xC8) < 0x64) {
        v = 0;
    } else if (r < 0x12C || (guess_TestGameFlag(0xFA) & 0xFF) == 0) {
        v = 1;
    } else {
        v = 0;
    }
    if (v) {
        D_801E7AAC->a.w = (s32)&D_801EBE24;
    } else {
        D_801E7AAC->a.w = (s32)&D_801EBE58;
    }
}

#define SHARED_FN func_801EAB8C
#include "../shared/multi/cls_546048ffa222.h"
#undef SHARED_FN

void func_801EAC10(Unkstruct_801202A0 *a0) {
    s32 v0, v1 = guess_GetStoryProgress();
    if (v1 < 0x258) {
        v1 = guess_GetStoryProgress();
        if ((u32)(v1 - 0xC8) < 0x64) {
            v0 = 0;
        } else if (v1 < 0x12C) {
            v0 = 1;
        } else {
            v0 = guess_TestGameFlag(0xFA) & 0xFF;
            if (v0 != 0) {
                v0 = 0;
            } else {
                v0 = 1;
            }
        }
        if (v0 != 0) {
            a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801EBCBC[KR_AS(s32, func_80184D00)()];
        } else if ((u32)guess_GetStoryProgress() < 0x12C) {
            a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801EC35C;
        } else {
            a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801EC3A8;
        }
    } else if (v1 < 0x384) {
        a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801EBCD0[func_80184DD0()];
    } else {
        a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801EBCEC[func_80184E44()];
        func_80184EA0();
    }
}

void func_801EAD2C(Unkstruct_801202A0 *a0) {
    s32 v0;
    struct S8012C658 *ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F1D5C);
        ptr = a0->unk68;
        ptr->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801B9A50);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801EBC04);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801EBC34);
    }
}

s32 func_801EADC4(void) {

    u8 *p;
    s32 var;

    func_801EAFE4();
    p = &guess_g_PlayerRecord;
    var = guess_GetStoryProgress();

    if (var < 200)
        goto L;
    if (var >= 600)
        goto L;

    if (func_801EAF84(D_80078EB1, 13, 24) && (u32)(var - 0x136) < 0x46) {
        ((void (*)(s32, void *, void *))func_801EAF9C)(10, D_801EC1D0, func_801EB064);
        guess_SetGameFlag(0x112, 1);
    } else {
        ((void (*)(s32, void *, void *))func_801EAF9C)(10, 0, 0);
    }

    if (func_801EAF84(p[0x39], 13, 24) && (u32)(var - 0x136) < 0x46) {
        ((void (*)(s32, void *, void *))func_801EAF9C)(11, D_801EC2F4, func_801EB0A4);
    } else {
        ((void (*)(s32, void *, void *))func_801EAF9C)(11, 0, 0);
    }
    goto M;

L:
    ((void (*)(s32, void *, void *))func_801EAF9C)(10, 0, 0);
    ((void (*)(s32, void *, void *))func_801EAF9C)(11, 0, 0);

M:
    func_801EB014();
    if (!D_801F2624) {
        return 0;
    }
    return (s32)((u8 *)&D_801F24A4);
}

s32 func_801EAF00(void *a0) {
    s32 n;
    s32 i;
    s32 end;

    func_801EADC4();
    n = D_801F2624;
    if (n > 0) {
        i = 0;
        end = n;
        do {
            if (D_801F24AC[i][0] == (s32)a0) {
                return D_801F24A8[i][0];
            }
            i++;
        } while (i < end);
    }
    return 0;
}


#define SHARED_FN func_801EAF84
#include "../shared/multi/cls_cc0ff9ac8bfb.h"
#undef SHARED_FN


void func_801EAF9C(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;

    i = D_801F2624;
    D_801F24AC[i][0] = arg0;
    D_801F24A8[i][0] = arg1;
    D_801F24B0[i * 4] = arg2;
    D_801F2624 = i + 1;
}

void func_801EAFE4(void) {
    ((void (*)(void *, s32))guess_ZeroMemory)(&D_801F24A4, 0x180);
    D_801F2624 = 0;
}




void func_801EB014(void)
{
    Node_801F28E0 *p;
    s32 i;

    p = (Node_801F28E0 *)&D_801F24A4;
    for (i = 0; i < D_801F2624 - 1; ) {
        p->next = (s32)(p + 1);
        i++;
        p = p + 1;
    }
}

#define SHARED_FN func_801EB064
#include "../shared/multi/cls_8287928f61de.h"
#undef SHARED_FN

#define SHARED_FN func_801EB0A4
#include "../shared/multi/cls_bfe826a314ed.h"
#undef SHARED_FN


