#include "common.h"

#include "common.h"

extern u8 D_801E8798[];
void func_800167B8(int);
void func_80175414(s32 _arg0);
extern int func_801E7B50(u8 *arg);
extern s32 func_800167F0(s32 a0);
extern s32 func_801E7BA8(void);
extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_801E7E7C(void *arg0);
extern s32 func_801E7BCC(s32 param_1);
extern void func_800D1E28(void);
extern void guess_RequestSound(s32, s32);
extern void func_8001BFD0(void);
extern s32 guess_GetGameVarByte(s32);
extern s32 func_80029524(void);
extern void func_800D0C48(s32);
extern s32 func_801E7C18(Dst *param_1);
extern s32 func_800D1EBC(void);
extern void func_801E7CB8(void);
extern void func_801E7CD8(void *a0);
extern void func_801E7D14(void *a0);
extern void func_801E7D50(void *a0);
extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
extern void func_801E7D8C(void);
extern s32 func_80171D78(u32, void *);
extern void func_801E7DB4(u32 arg0);
extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);
extern void func_801E7E1C(void *arg0);
extern void func_801E7E74(void);
extern void func_801E7E7C(void *a0);
extern void func_801E7EB8(void);
extern void func_801E7ED8(u32 arg0);
extern void func_801E7F40(void);
extern void func_801E800C(void *a0);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_801E8070(Unkstruct_80126948 *param_1, s16 *param_2);
extern u8 func_801E8208(u32 a0);


void func_801E8238(void *arg0) {

    extern s32 func_801789AC(s32 a0);
    extern void func_80178CBC(s32 a0, s32 a1);
    extern void func_80174438(s32 a0);
    extern s32 func_80186460(s32 a0);
    extern s16 func_80186450(void);
    extern u8 *D_80126B10;
    extern s32 D_801E88D4;
    extern s32 D_801E88EC;
    extern s32 D_801E8870;
    extern s32 D_801E8AE8[];

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0: {
        s32 v1 = func_801789AC((s32)arg0);
        switch (v1) {
        case 1:
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
            func_80186460(2);
            break;
        case 2:
            func_80178CBC((s32)arg0, (s32)&D_801E88D4);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)arg0, (s32)&D_801E88EC);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2: {
        s16 v0 = func_80186450();
        if (v0 != 0) {
            func_80178CBC((s32)arg0, (s32)D_801E8AE8[v0]);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 4;
        } else {
            func_80178CBC((s32)arg0, (s32)&D_801E8870);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        }
        break;
    }
    case 3:
        if (func_801789AC((s32)arg0) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
        break;
    case 4:
        if (func_801789AC((s32)arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
            func_80186460(2);
        }
        break;
    }
}




void func_801E8394(void *a0) {

    extern void (*D_801E8B00[])(void);
    D_801E8B00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801E83D0(void) {

    extern s32 D_801EFB14;
    D_801EFB14 = 0;
}




void func_801E83E0(void) {

    extern s32 D_801EFB14;
    D_801EFB14 = 1;
}




s32 func_801E83F4(void) {

    extern s32 D_801EFB14;
    return D_801EFB14;
}





extern s32 guess_TestGameFlag(s32 arg);
    extern void guess_SetGameFlag(s32, s32);
#define SHARED_FN func_801E8404
#include "../shared/multi/cls_842ac2428050.h"
#undef SHARED_FN


void func_801E8440(s32 a0) {

    extern s32 D_801E8890[];
    extern s32 D_801E88A4[];
    extern s32 D_801E88C0[];
    extern s32 D_801EFB0C;
    extern s32 func_80184DD0(void);
    extern s32 func_80184E44(void);
    extern void func_80184EA0(void);

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 idx;

        if (D_801EFB0C < 20) {
            idx = 0;
        } else if (D_801EFB0C < 70) {
            idx = 1;
        } else if (D_801EFB0C < 100) {
            idx = 2;
        } else if (D_801EFB0C < 130) {
            idx = 3;
        } else {
            idx = 4;
        }
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801E8890[idx];
    } else if (v1 < 0x384) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801E88A4[func_80184DD0()];
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801E88C0[func_80184E44()];
        func_80184EA0();
    }
}


extern void func_80029514(int);
#define SHARED_FN func_801E851C
#include "../shared/multi/cls_72bf727d40d3.h"
#undef SHARED_FN


extern void func_8018CDEC(void);
void func_801E853C(void) {
    func_8018CDEC();
}


void func_801E855C(void) {
    extern s32 D_801E7AAC;
    extern s32 D_801E79D8;
    extern s32 D_801E89F0;
    extern s32 D_801E8A28;
    extern s32 D_801E8A5C;

    switch (*(s16 *)&D_801E79D8) {
    case 0:
        ((Cmd_80178D40 *)D_801E7AAC)->a.w = (s32)&D_801E89F0;
        break;
    case 1:
        ((Cmd_80178D40 *)D_801E7AAC)->a.w = (s32)&D_801E8A28;
        break;
    case 2:
        ((Cmd_80178D40 *)D_801E7AAC)->a.w = (s32)&D_801E8A5C;
        break;
    }
}



void func_801E85E8(void) {
    extern s32 D_801E7AAC;
    extern char D_801E79DC[10];
    ((Cmd_80178D40 *)D_801E7AAC)->a.w = *(s32 *)&D_801E79DC;
}


void func_801E8600(void) {
    extern s32 D_801E7AAC;
    extern s32 D_801E79E4;
    extern s32 D_801E79E0;
    extern s32 D_801E8A58;
    CAST_ALIAS(s32, D_801E7AAC, 4) = D_801E79E4;
    D_801E8A58 = D_801E79E0;
}


extern void func_8018CDEC(void);
extern s32 D_801E7AAC;
extern s32 D_801E89F0;
extern s32 D_801E8A10;
extern s16 D_801E79D8;

void func_801E8630(void) {
    func_8018CDEC();
    if (D_801E79D8 == 0) {
        *(s32 *)(*(s32 *)&D_801E7AAC + 4) = (s32)&D_801E89F0;
    } else {
        *(s32 *)(*(s32 *)&D_801E7AAC + 4) = (s32)&D_801E8A10;
    }
}


extern s32 D_801BA448;
extern s32 D_801E87E8;
extern s32 D_801E8818;
extern s32 D_801EFADC;
extern s32 D_801EFB0C;
extern s32 D_801EFB10;
extern s32 guess_GetStoryProgress(void);
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(s32, s32);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, s32);
extern void guess_FreeActorDuringSpawn(void *);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *, s32);
extern void func_80178B18(s32, s32);

void func_801E868C(void *a0) {
    extern s32 D_801EFADC;
    extern s32 D_801BA448;
    extern s32 D_801E87E8;
    extern s32 D_801E8818;
    extern s32 D_801EFB10;
    extern s32 D_801EFB0C;
    s32 v0;
    s32 ptr;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801EFADC);
        ptr = ((Unkstruct_801202A0 *)a0)->unk68;
        *(s32 *)&D_801EFB10 = 0;
        *(s16 *)(ptr + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801BA448);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E87E8);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801E8818);
        v0 = guess_GetStoryProgress();
        *(s32 *)&D_801EFB0C = v0;
    }
}


