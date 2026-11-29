#include "common.h"

extern void func_801EDC04(void);
extern s32 func_801EDC2C(void);
extern s32 guess_GetStoryProgress(void);
extern void func_801EDD20(s32 a0, s32 a1);
extern void func_801EDC70(void);
extern void func_801EDCFC(void);
extern s16 func_801EDD10(void);
extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern void (*D_801F19C0[])(void);
extern void func_80141C04(void);
extern void func_801EDD98(void);
extern s32 D_801F82F8;
extern u8 D_801F8308[];
extern void (*D_801F8010)();
extern s16 D_801F800C;
extern s16 D_801F8018;
extern s16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern s16 D_8011512C;
extern s32 D_801F1838;
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern s32 D_80115134;
extern s32 D_801F18E4[];
extern s16 D_80115126;
extern u8 D_80115138[];
extern s32 D_801F17A0;
extern void func_801EDE38(void);
extern void func_801EDF64(void);
extern void func_801EDF80(void);
extern void func_801EE060(void);
extern void func_800D2624(void);
extern void func_801EE07C(void);
extern s32 guess_SjisToGlyphCodes(u8 *, u8 *);
extern u32 *func_800D2650(s32, u8 *, s16, s16, s32, s32);
extern u8 *func_800D27DC(s32, s32, void *, s16, s32);
extern u32 *func_800D29F8(s32, s32, void *, s16, s32);
extern s32 func_801EEBD0(s32, s16, s16, s16, s32 *);
extern s32 func_801EE8E0(s32 ot, u8 *s, s16 c);
extern s32 func_801EEBD0(s32 a0, s16 a1, s16 a2, s16 a3, s32 *out);
extern u32 guess_IntToBcd_6(s32 a0, s32 a1);
extern void func_801EF9C8(unsigned int val, int n, unsigned short * dst, int flag);
extern void func_801EFC30(void);
extern void func_801EFC58(s32 arg0);
extern void func_8014B00C(s32 arg0);
extern void func_80029344(void);
extern void func_801EFF44(s32 arg0);
extern u8 *D_80126B10;
extern u8 D_801F1A34[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);
extern int func_801EFF6C(u8 *arg);
extern s32 func_800167F0(s32 a0);
extern s32 func_801EFFC4(void);
extern void func_8001BFD0(void);
extern s32 guess_GetGameVarByte(s32);
extern void guess_RequestSound(s32, s32);
extern void func_800D0C48(s32);
extern void func_800D1E28(void);
extern s32 func_801F003C(s32 param_1);
extern s32 func_800D1EBC(void);
extern void func_801F00F4(void);
extern void func_801F0114(void *a0);
extern s32 func_801F0150(u8 *a0);
extern void func_801F01BC(void *a0);
extern void func_80171A1C(void*);
extern void func_801F01F8(void);
extern s32 func_80171D78(u32, void *);
extern void func_801F0220(u32 arg0);
extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);
extern void func_801F0288(void *arg0);
extern void func_801F02E0(void);
extern void func_801F02E8(void *a0);
extern void func_801F0324(void);
extern void func_801F0344(u32 arg0);
extern void func_801F03AC(void);
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(s32 a0);
extern void func_801F0478(void *a0);
extern void func_801F03B4(void);
extern void func_801F04B4(s32 param_1);
extern u16  guess_GetPadPressed(s32 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_801F04DC(s32 param_1, s16 *param_2);
extern s32 guess_RequestResourceLoad(u32, u32, void *, u32, u32);
extern s32 func_801F0714(void);


void func_801F0748(void *param_1) {

    extern s32 func_801789AC(s32 a0);
    extern void func_80178CBC(s32 a0, s32 a1);
    extern void func_801EDC04(void);
    extern s32 func_80186150(void);
    extern void func_80186160(s32 a0);
    extern void func_80174438(s32 a0);
    extern u8 *D_80126B10;

    extern s32 D_801F1B88;
    extern s32 D_801F1BA0;
    extern s32 D_801F1B1C;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)param_1);
        switch (v0) {
        case 1:
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80186160(4);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801F1B88);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801F1BA0);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        if ((func_80186150() << 16) != 0) {
            func_801EDC04();
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801F1B1C);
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
        if ((func_801EDC2C() << 16) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80186160(4);
        }
        break;
    }
}




void func_801F0894(void *a0) {

    extern void (*D_801F1BD0[])(void);
    D_801F1BD0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801F08D0(void) {

    extern s32 D_801F8328;
    D_801F8328 = 0;
}




void func_801F08E0(void) {

    extern s32 D_801F8328;
    D_801F8328 = 1;
}




s32 func_801F08F4(void) {

    extern s32 D_801F8328;
    return D_801F8328;
}


void func_801F0904(void) {

    extern s32 guess_GetStoryProgress(void);
    extern s32 guess_TestGameFlag(s32);
    extern s32 D_801ED90C;
    extern u8 D_801F1BD8[];
    extern u8 D_801F1C18[];

    s32 r;
    s32 f;

    r = guess_GetStoryProgress();

    if ((u32)(r - 0xC8) < 0x64U) {
        f = 0;
    } else if (r < 0x12C || (guess_TestGameFlag(0xFA) & 0xFF) == 0) {
        f = 1;
    } else {
        f = 0;
    }

    if (f != 0) {
        CAST_WIDTH(s32, D_801ED90C, 4) = (s32)D_801F1BD8;
    } else {
        CAST_WIDTH(s32, D_801ED90C, 4) = (s32)D_801F1C18;
    }
}


extern s32 guess_GetStoryProgress(void);
extern s32 guess_TestGameFlag(s32);

void func_801F098C(void) {
    extern s32 D_801ED90C;
    extern u8 D_801F1CAC[];
    extern u8 D_801F1CE0[];
    s32 r;
    s32 f;

    r = guess_GetStoryProgress();

    if ((u32)(r - 0xC8) < 0x64) {
        f = 0;
    } else if (r >= 0x12C) {
        if ((guess_TestGameFlag(0xFA) & 0xFF) != 0) {
            goto isCAC;
        }
        f = 1;
    } else {
        f = 1;
    }
    goto join;
isCAC:
    f = 0;
join:
    if (f != 0) {
        CAST_WIDTH(s32, D_801ED90C, 4) = (s32)D_801F1CAC;
    } else {
        CAST_WIDTH(s32, D_801ED90C, 4) = (s32)D_801F1CE0;
    }
}


extern s32 guess_TestGameFlag(s32);
extern s32 guess_GetStoryProgress(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);

#define SHARED_FN func_801F0A14
#include "../shared/multi/cls_546048ffa222.h"
#undef SHARED_FN


extern s32 guess_GetStoryProgress(void);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_80184A00(void);
extern s32 func_80184AD0(void);
extern s32 func_80184B44(void);
extern void func_80184BA0(void);

void func_801F0A98(s32 a0) {
    extern s32 D_801F1B44[];
    extern s32 D_801F1B58[];
    extern s32 D_801F1B74[];
    extern s32 D_801F21E4;
    extern s32 D_801F2230;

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
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801F1B44[func_80184A00()];
        } else {
            if (guess_GetStoryProgress() < 0x12CU) {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801F21E4;
            } else {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801F2230;
            }
        }
    } else if (v1 < 0x384) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801F1B58[func_80184AD0()];
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801F1B74[func_80184B44()];
        func_80184BA0();
    }
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80178B18(s32 a0, s32 a1);

void func_801F0BB4(void *a0) {
    extern s32 D_801F7BE4;
    extern s32 D_801B9A0C;
    extern s32 D_801F1A8C;
    extern s32 D_801F1ABC;
    s32 v0;
    s32 ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F7BE4);
        ptr = ((Unkstruct_801202A0 *)a0)->unk68;
        *(s16 *)(ptr + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801B9A0C);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F1A8C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801F1ABC);
    }
}


extern void func_801F0E6C(void);
extern s32 guess_GetStoryProgress(void);
extern void guess_SetGameFlag(s32, s32);
extern s32 func_801F0E0C(s32, s32, s32);
extern void func_801F0E24(s32, s32, s32);
extern void func_801F0EEC(void);
extern void func_801F0F2C(void);
extern void func_801F0E9C(void);

s32 func_801F0C4C(void) {
    extern u8 D_80078EB1;
    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u8 D_801F2058[];
    extern u8 D_801F217C[];
    extern s32 D_801F84AC;
    extern s32 D_801F832C;
    u8 *p;
    s32 v;
    s32 t2;
    s32 flg;
    register s32 res __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:expand-void-return

    func_801F0E6C();
    p = guess_g_PlayerRecord;
    v = guess_GetStoryProgress();

    if (v < 200) goto Lzero;
    if (v >= 600) goto Lzero;

    if (func_801F0E0C(D_80078EB1, 13, 24)) {
        t2 = (u32)(v - 310) < 70;
        if (t2) {
            func_801F0E24(10, (s32)D_801F2058, (s32)func_801F0EEC);
            guess_SetGameFlag(274, 1);
        } else {
            func_801F0E24(10, 0, 0);
        }
    } else {
        func_801F0E24(10, 0, 0);
    }

    if (func_801F0E0C(p[57], 13, 24)) {
        t2 = (u32)(v - 310) < 70;
        if (t2) {
            func_801F0E24(11, (s32)D_801F217C, (s32)func_801F0F2C);
            goto Lcont;
        }
    }
    goto Lshared;

Lzero:
    func_801F0E24(10, 0, 0);

Lshared:
    func_801F0E24(11, 0, 0);

Lcont:
    func_801F0E9C();

    res = 0;
    flg = D_801F84AC;
    if (flg != 0) {
        res = (s32)&D_801F832C;
    }
    return res;
}


extern s32 func_801F0C4C(void);
extern s32 D_801F84AC;
extern s32 D_801F8334[][4];
extern s32 D_801F8330[][4];

s32 func_801F0D88(s32 a0) {
    s32 s0;
    s32 cnt;
    s32 off;
    s0 = a0;
    func_801F0C4C();
    cnt = D_801F84AC;
    if (cnt > 0) {
        off = 0;
        do {
            if (*(s32 *)((s32)((s32 *)D_801F8334) + off) == s0) {
                return *(s32 *)((s32)((s32 *)D_801F8330) + off);
            }
            off += 16;
        } while (off < cnt * 16);
    }
    return 0;
}


#define SHARED_FN func_801F0E0C
#include "../shared/multi/cls_cc0ff9ac8bfb.h"
#undef SHARED_FN


extern s32 D_801F8330[][4];
extern s32 D_801F8334[][4];
extern s32 D_801F8338[][4];
extern s32 D_801F84AC;

void func_801F0E24(s32 arg0, s32 arg1, s32 arg2) {
    D_801F8334[D_801F84AC][0] = arg0;
    D_801F8330[D_801F84AC][0] = arg1;
    D_801F8338[D_801F84AC][0] = arg2;
    D_801F84AC++;
}


extern s32 D_801F832C;
extern s32 D_801F84AC;
extern void guess_ZeroMemory(void *a0, s32 a1);

void func_801F0E6C(void) {
    guess_ZeroMemory(&D_801F832C, 0x180);
    D_801F84AC = 0;
}


extern s32 D_801F832C;
extern s32 D_801F84AC;

void func_801F0E9C(void) {
    Node_801F0E9C *p;
    s32 i;

    p = (Node_801F0E9C *)&D_801F832C;
    for (i = 0; i < D_801F84AC - 1; ) {
        p->next = (s32)(p + 1);
        i++;
        p = p + 1;
    }
}


extern s32 guess_GetStoryProgress(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_80029514(s32 arg0);

#define SHARED_FN func_801F0EEC
#include "../shared/multi/cls_8287928f61de.h"
#undef SHARED_FN


extern s32 guess_GetStoryProgress(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_80029514(s32 arg0);

#define SHARED_FN func_801F0F2C
#include "../shared/multi/cls_bfe826a314ed.h"
#undef SHARED_FN


