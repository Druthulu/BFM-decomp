#include "common.h"

extern void func_801E7DA4(void);
extern s32 func_801E7DCC(void);
extern s32 guess_GetStoryProgress(void);
extern void func_801E7E10(void);
extern void func_801E7E9C(void);
extern s16 func_801E7EB0(void);
extern void func_801E7EC0(s32 a0, s32 a1);
extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern void (*D_801EBB38[])(void);
extern void func_80141C04(void);
extern void func_801E7F38(void);
extern void func_801E7FD8(void);
extern void func_801E8104(void);
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern u8 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern u8 D_800B9A15;
extern s16 D_80115126;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 D_801F2184;
extern s16 D_801F2188;
extern s32 D_801F2470;
extern s32 D_801F2474;
extern u8 D_801F2478[];
extern s32 D_801F2488;
extern s32 func_8002B0B4(s32, s32, void *);
extern void func_801E8DF4(void);
extern void func_801E915C(void);
extern s32 func_801E8274(void);
extern void func_801E88D0(void);
extern void func_801E8120(void);
extern void func_801E8200(void);
extern void func_800D2624(void);
extern void func_801E821C(void);
extern s32 guess_SjisToGlyphCodes(u8 *, u8 *);
extern u32 *func_800D2650(s32, u8 *, s16, s16, s32, s32);
extern u8 *func_800D27DC(s32, s32, void *, s16, s32);
extern u32 *func_800D29F8(s32, s32, void *, s16, s32);
extern s32 func_801E8D70(s32, s16, s16, s16, s32 *);
extern s32 func_801E8A80(s32 ot, u8 *s, s16 c);
extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern s32 func_801E8D70(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s32 *arg4);
extern u32 guess_IntToBcd_5(s32 a0, s32 a1);
extern void func_801E9B68(unsigned int val, short n, unsigned short *dst, short flag);
extern void guess_ZeroMemory(s8 *a0, s32 a1);
extern s8 D_801F2194;
extern void func_801E9DD0(void);
extern void func_801E9DF8(s32 arg0);
extern void func_8014B00C(s32 arg0);
extern void func_80029344(void);
extern void func_801EA0E4(s32 arg0);
extern u8 D_801EBBAC[];
void func_800167B8(int);
void func_80175414(s32 _arg0);
extern int func_801EA10C(u8 *arg);
extern s32 func_800167F0(s32 a0);
extern s32 func_801EA164(void);
extern void func_800D1E28(void);
extern void guess_RequestSound(s32, s32);
extern void func_8001BFD0(void);
extern s32 guess_GetGameVarByte(s32);
extern s32 func_80029524(void);
extern void func_800D0C48(s32);
extern s32 func_801EA1DC(Dst *param_1);
extern s32 func_800D1EBC(void);
extern void func_801EA27C(void);
extern void func_801EA29C(void *a0);
extern s32 func_801EA2D8(void *a0);
extern void func_801EA344(void *a0);
extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
extern void func_801EA380(void);
extern s32 func_80171D78(u32, void *);
extern void func_801EA3A8(u32 arg0);
extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);
extern void func_801EA410(void *arg0);
extern void func_801EA468(void);
extern void func_801EA470(void *a0);
extern void func_801EA4AC(void);
extern void func_801EA4CC(u32 arg0);
extern void func_801EA534(void);
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(s32 a0);
extern void func_801EA600(void *a0);
extern void func_801EA53C(void);
extern void func_801EA63C(s32 arg0);
extern u16  guess_GetPadPressed(s32 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_801EA664(s32 param_1, s16 *param_2);
extern u8 func_801EA85C(u32 a0);
extern s32 guess_RequestResourceLoad(u32, u32, void *, u32, u32);
extern s32 func_801EA88C(void);


#include "common.h"

extern s32 func_801789AC(s32 a0);
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);
extern u8 *D_80126B10;
extern s16 func_80186450(void);
extern s32 func_80186460(s32 a0);

void func_801EA8C0(void *param_1) {

    extern s32 D_801EBD00;
    extern s32 D_801EBD18;
    extern s32 D_801EBC94;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)param_1);
        switch (v0) {
        case 1:
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80186460(4);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801EBD00);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801EBD18);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        if (func_80186450() != 0) {
            func_801E7DA4();
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801EBC94);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        }
        break;
    case 3:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        }
        break;
    case 4:
        if ((func_801E7DCC() << 16) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80186460(4);
        }
        break;
    }
}




void func_801EAA0C(void *a0) {

    extern void (*D_801EBD48[])(void);
    D_801EBD48[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_801EAA48(void) {
    extern s32 D_801F24A0;
    D_801F24A0 = 0;
}




void func_801EAA58(void) {

    extern s32 D_801F24A0;
    D_801F24A0 = 1;
}




s32 func_801EAA6C(void) {

    extern s32 D_801F24A0;
    return D_801F24A0;
}


s32 func_801EAA7C(void) {
    extern s32 guess_GetStoryProgress(void);
    extern s32 guess_TestGameFlag(s32);
    extern u8 D_801EBD50[];
    extern u8 D_801EBD90[];
    extern s32 D_801E7AAC;
    s32 x;
    s32 t;
    s32 p;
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
    ((Cmd_80178D40 *)p)->a.w = v;
    return v;
}


void func_801EAB04(void) {
    extern s32 D_801E7AAC;
    extern s32 D_801EBE24;
    extern s32 D_801EBE58;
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
        ((Cmd_80178D40 *)D_801E7AAC)->a.w = (s32)&D_801EBE24;
    } else {
        ((Cmd_80178D40 *)D_801E7AAC)->a.w = (s32)&D_801EBE58;
    }
}


extern s32 guess_GetStoryProgress(void);
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32, s32);

#define SHARED_FN func_801EAB8C
#include "../shared/multi/cls_546048ffa222.h"
#undef SHARED_FN


extern s32 guess_GetStoryProgress(void);
extern s32 guess_TestGameFlag(s32);
extern s32 func_80184D00(s32 arg0);
extern s32 func_80184DD0(void);
extern s32 func_80184E44(void);
extern void func_80184EA0(void);
extern s32 D_801EBCBC[];
extern s32 D_801EBCD0[];
extern s32 D_801EBCEC[];
extern s32 D_801EC35C;
extern s32 D_801EC3A8;

void func_801EAC10(s32 a0) {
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
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801EBCBC[KR_AS(s32, func_80184D00)()];
        } else if ((u32)guess_GetStoryProgress() < 0x12C) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801EC35C;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801EC3A8;
        }
    } else if (v1 < 0x384) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801EBCD0[func_80184DD0()];
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801EBCEC[func_80184E44()];
        func_80184EA0();
    }
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80178B18(s32 a0, s32 a1);

void func_801EAD2C(void *a0) {
    extern s32 D_801F1D5C;
    extern s32 D_801B9A50;
    extern s32 D_801EBC04;
    extern s32 D_801EBC34;
    s32 v0;
    s32 ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F1D5C);
        ptr = ((Unkstruct_801202A0 *)a0)->unk68;
        *(s16 *)(ptr + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801B9A50);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801EBC04);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801EBC34);
    }
}


extern void func_801EAFE4(void);
extern s32 guess_GetStoryProgress(void);
extern s32 func_801EAF84(s32, s32, s32);
extern void func_801EAF9C(s32, s32, s32);
extern void guess_SetGameFlag(s32, s32);
extern void func_801EB064(void);
extern void func_801EB0A4(void);
extern void func_801EB014(void);

s32 func_801EADC4(void) {

    extern u8 D_80078EB1;
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u8 D_801EC1D0[];
    extern u8 D_801EC2F4[];
    extern s32 D_801F2624;
    extern s32 D_801F24A4;

    u8 *p;
    s32 var;

    func_801EAFE4();
    p = guess_g_PlayerRecord;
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


extern s32 D_801F24AC[];
extern s32 D_801F24A8[];
extern s32 D_801F2624;
extern s32 func_801EADC4(void);

s32 func_801EAF00(void *a0) {
    s32 n;
    s32 i;
    s32 end;

    func_801EADC4();
    n = D_801F2624;
    if (n > 0) {
        i = 0;
        end = n * 16;
        do {
            if (*(s32 *)((char *)D_801F24AC + i) == (s32)a0) {
                return *(s32 *)((char *)D_801F24A8 + i);
            }
            i += 16;
        } while (i < end);
    }
    return 0;
}


#define SHARED_FN func_801EAF84
#include "../shared/multi/cls_cc0ff9ac8bfb.h"
#undef SHARED_FN


void func_801EAF9C(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 D_801F2624;
    extern s32 D_801F24AC[];
    extern s32 D_801F24A8[];
    extern s32 D_801F24B0[];
    s32 i;

    i = D_801F2624;
    D_801F24AC[i * 4] = arg0;
    D_801F24A8[i * 4] = arg1;
    D_801F24B0[i * 4] = arg2;
    D_801F2624 = i + 1;
}


extern s32 D_801F24A4;
extern s32 D_801F2624;
extern void guess_ZeroMemory(s8*, s32);

void func_801EAFE4(void) {
    ((void (*)(void *, s32))guess_ZeroMemory)(&D_801F24A4, 0x180);
    D_801F2624 = 0;
}




void func_801EB014(void)
{
    extern s32 D_801F24A4;
    extern s32 D_801F2624;
    Node_801F28E0 *p;
    s32 i;

    p = (Node_801F28E0 *)&D_801F24A4;
    for (i = 0; i < D_801F2624 - 1; ) {
        p->next = (s32)(p + 1);
        i++;
        p = p + 1;
    }
}


extern s32 guess_GetStoryProgress(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_80029514(s32 arg0);

#define SHARED_FN func_801EB064
#include "../shared/multi/cls_8287928f61de.h"
#undef SHARED_FN


extern s32 guess_GetStoryProgress(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_80029514(s32 arg0);

#define SHARED_FN func_801EB0A4
#include "../shared/multi/cls_bfe826a314ed.h"
#undef SHARED_FN


