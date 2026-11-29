#include "common.h"

#include "common.h"

extern u8 D_801F00E8[];
void func_800167B8(int);
void func_80175414(s32 _arg0);
extern int func_801EF490(u8 *arg);
extern s32 func_800167F0(s32 a0);
extern s32 func_801EF4E8(void);
extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_801EF7CC(void *arg0);
extern s32 func_801EF50C(s32 param_1);
extern s32 func_800D1EBC(void);
extern void func_801EF608(void);
extern void func_801EF628(void *a0);
extern void func_801EF664(void *a0);
extern void func_801EF6A0(void *a0);
extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
extern void func_801EF6DC(void);
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void *);
extern void func_801EF704(u32 arg0);
extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_801EF76C(void *arg0);
extern void func_801EF7C4(void);
extern void func_801EF7CC(void *a0);
extern void func_801EF808(void);
extern void func_801EF828(u32 arg0);
extern void func_801EF890(void);
extern void func_801EF95C(void *a0);
extern void func_801EF9C0(Unkstruct_80126948 *param_1, s16 *param_2);
extern void func_801EF998(s32 param_1);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);


extern s32 func_801789AC(s32 a0);
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);
extern s32 func_80188F10(void);
extern void func_80188F20(s32 a0);

void func_801EFB58(void *param_1) {

    extern s32 D_801F0224;
    extern s32 D_801F023C;
    extern s32 D_801F0438[];
    extern s16 D_801F01C0;
    extern u8 *D_80126B10;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)param_1);
        switch (v0) {
        case 1:
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80188F20(2);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801F0224);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801F023C);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2: {
        s32 v0 = (s16)func_80188F10();
        if (v0 != 0) {
            func_80178CBC((s32)param_1, (s32)D_801F0438[v0]);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801F01C0);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        }
        break;
    }
    case 3:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        }
        break;
    case 4:
        if (func_801789AC((s32)param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80188F20(2);
        }
        break;
    }
}




void func_801EFCB4(void *a0) {

    extern void (*D_801F0450[])(void);
    D_801F0450[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801EFCF0(void) {
    extern s32 D_801F7464;
    D_801F7464 = 0;
}




void func_801EFD00(void) {

    extern s32 D_801F7464;
    D_801F7464 = 1;
}




s32 func_801EFD14(void) {

    extern s32 D_801F7464;
    return D_801F7464;
}





extern s32 guess_TestGameFlag(s32 arg);
    extern void guess_SetGameFlag(s32, s32);
#define SHARED_FN func_801EFD24
#include "../shared/multi/cls_842ac2428050.h"
#undef SHARED_FN


extern s32 guess_GetStoryProgress(void);
extern s32 func_80187890(void);
extern s32 func_80187904(void);
extern void func_80187960(void);

void func_801EFD60(s32 a0) {

    extern s32 D_801F01E0[];
    extern s32 D_801F01F4[];
    extern s32 D_801F0210[];
    extern s32 D_801F745C;

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0;
        if (D_801F745C < 0x14) {
            v0 = 0;
        } else if (D_801F745C < 0x46) {
            v0 = 1;
        } else if (D_801F745C < 0x64) {
            v0 = 2;
        } else if (D_801F745C < 0x82) {
            v0 = 3;
        } else {
            v0 = 4;
        }
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801F01E0[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80187890();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801F01F4[v0];
    } else {
        s32 v0 = func_80187904();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801F0210[v0];
        func_80187960();
    }
}


extern void func_80029514(int);
#define SHARED_FN func_801EFE3C
#include "../shared/multi/cls_72bf727d40d3.h"
#undef SHARED_FN


extern void func_8018D0E4(void);
void func_801EFE5C(void) {
    func_8018D0E4();
}


void func_801EFE7C(void) {
    extern s16 D_801EF318;
    extern s32 D_801EF3EC;
    extern u8 D_801F0340[];
    extern u8 D_801F0378[];
    extern u8 D_801F03AC[];

    switch (D_801EF318) {
    case 0:
        *(s32 *)(*(s32 *)&D_801EF3EC + 4) = (s32)D_801F0340;
        break;
    case 1:
        *(s32 *)(*(s32 *)&D_801EF3EC + 4) = (s32)D_801F0378;
        break;
    case 2:
        *(s32 *)(*(s32 *)&D_801EF3EC + 4) = (s32)D_801F03AC;
        break;
    }
}


void func_801EFF08(void) {
    extern s32 D_801EF3EC;
    extern s32 D_801EF31C;
    ((Cmd_80178D40 *)D_801EF3EC)->a.w = D_801EF31C;
}


void func_801EFF20(void) {
    extern s32 D_801EF3EC;
    extern s32 D_801EF324;
    extern s32 D_801EF320;
    extern s32 D_801F03A8;

    CAST_ALIAS(s32, D_801EF3EC, 4) = D_801EF324;
    D_801F03A8 = D_801EF320;
}


void func_801EFF50(void) {
    extern s32 D_801EF3EC;
    extern s16 D_801EF318;
    extern u8 D_801F0340[];
    extern u8 D_801F0360[];
    s32 p;
    s32 v;

    func_8018D0E4();
    if (D_801EF318 == 0) {
        p = D_801EF3EC;
        v = (s32)&D_801F0340;
    } else {
        p = D_801EF3EC;
        v = (s32)&D_801F0360;
    }
    ((Cmd_80178D40 *)p)->a.w = v;
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *);
extern void guess_InitModelObject(s32, s32);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, s32);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *, s32);
extern void func_80178B18(s32, s32);
extern s32 guess_GetStoryProgress(void);

void func_801EFFAC(void *a0) {
    extern s32 D_801F742C;
    extern s32 D_801C4188;
    extern s32 D_801F0138;
    extern s32 D_801F0168;
    extern s32 D_801F7460;
    extern s32 D_801F745C;
    s32 v0;
    s32 ptr;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F742C);
        ptr = ((Unkstruct_801202A0 *)a0)->unk68;
        *(s32 *)&D_801F7460 = 0;
        *(s16 *)(ptr + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801C4188);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F0138);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801F0168);
        v0 = guess_GetStoryProgress();
        *(s32 *)&D_801F745C = v0;
    }
}



u8 func_801F005C(u32 a0) {
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0xD;
}


