#include "common.h"

extern u8 *D_80126B10;
extern u8 D_801E304C[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);

int func_801E25F4(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801E304C;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_801E264C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_801E2920(Unkstruct_80126B58 *a0);

s32 func_801E2670(Dst *param_1) {
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_801E2920, 0x1000000);
    param_1->unk15 = param_1->unk15 + 1;
    param_1->unk28 = 16;
    return 0;
}




extern void func_800D1E28(void);
extern void guess_RequestSound(s32, s32);
extern void func_8001BFD0(void);
extern s32 guess_GetGameVarByte(s32);
extern s32 func_80029524(void);
extern void func_800D0C48(s32);

#define SHARED_FN func_801E26BC
#include "../shared/multi/cls_250b43160334.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_801E275C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801E277C(Dst *a0) {

    extern void (*D_801E2FF0[])(void);
    D_801E2FF0[a0->unk15]();
}




void func_801E27B8(Dst *a0) {

    extern void (*D_801E2FF8[])(void);
    D_801E2FF8[a0->unk15]();
}




void func_801E27F4(Unkstruct_80126B58 *a0) {

    extern void (*D_801E307C[])(void);
    D_801E307C[a0->unk214.u]();
}


extern void func_80171A1C(Unkstruct_80126B58 *);
extern void func_80175414(s32 _arg0);
#define SHARED_FN func_801E2830
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN



extern const Blk8_md_SC03_076 D_801E25EC;
extern int func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80171A1C(Unkstruct_80126B58 *);

#define SHARED_FN func_801E2858
#include "../shared/slot_801E25E8/cls_b059d3822cce.h"
#undef SHARED_FN



extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(Unkstruct_80126B58 *);

void func_801E28C0(void *arg0) {

    extern u8 D_801E304C[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724((s32)D_801E304C);
        func_80171A1C(arg0);
    }
}


void func_801E2918(void) {
}



void func_801E2920(Unkstruct_80126B58 *a0) {

    extern void (*D_801E308C[])(void);
    D_801E308C[a0->unk214.u]();
}


extern void func_80171A1C(Unkstruct_80126B58 *);
#define SHARED_FN func_801E295C
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN


extern const Blk8_md_SC03_076 D_801E25EC;
extern s32 func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80171A1C(Unkstruct_80126B58 *);

#define SHARED_FN func_801E297C
#include "../shared/slot_801E25E8/cls_b059d3822cce.h"
#undef SHARED_FN


void func_801E29E4(void) {
}


extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_801E2AB0(Unkstruct_80126948 *a0);

void func_801E29EC(void) {

    extern s32 D_80126950;
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 D_801274E8;
    extern s16 D_801274EA;
    extern s16 D_801274EC;

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x82;
    guess_g_MainCameraPitchTarget = 0xFB1;
    guess_g_MainCameraYawTarget = 0x7C7;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x36;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_801E2AB0, 0);
    func_801E2AB0(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801274EA = -0x82;
    D_801274E8 = 0;
    D_801274EC = -0x1B0;
}




void func_801E2AB0(Unkstruct_80126948 *a0) {

    extern void (*D_801E3098[])(void);
    D_801E3098[a0->unk4]();
}


extern void func_801E2B14(Unkstruct_80126948 *param_1, s16 *param_2);

void func_801E2AEC(s32 param_1) {
    extern s16 D_801274E8;
    func_801E2B14(param_1, &D_801274E8);
}



/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

extern u16  guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_801E2B14(Unkstruct_80126948 *param_1, s16 *param_2) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_801E309C[];
    extern u16 D_801E30A0[];

    MATRIX_801EDED4_801E2B14  m1;
    SVECTOR_801EDED4_801E2B14 svec_in;
    SVECTOR_801EDED4_801E2B14 svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (param_1->unk5 + 1) & 1;
        param_1->unk5 = t;
        param_1->unkC.v0.unkC.val  = D_801E309C[t];
        param_1->unk2E = D_801E30A0[param_1->unk5];
    }

    param_1->unk8.v0.unk8  = (s16)guess_EaseToward((s32)param_1->unk8.v1.unk0,  (s32)param_1->unkC.v1.unk0,  0xA);
    param_1->unk10.val = (s16)guess_EaseToward((s32)param_1->unk10.i.lo, (s32)param_1->unk14.v1.unk0, 0xA);
    param_1->unk18.s = func_80012ABC((s32)param_1->unk18.s, (s32)param_1->unk20.s, 0xA);
    param_1->unk1A.s = func_80012ABC((s32)param_1->unk1A.s, (s32)param_1->unk22.s, 0xA);
    param_1->unk1C.s = func_80012ABC((s32)param_1->unk1C.s, (s32)param_1->unk24.s, 0xA);
    param_1->unk28 = guess_EaseToward((s32)param_1->unk28, (s32)param_1->unk2E, 0xA);
    param_1->unk2A = guess_EaseToward((s32)param_1->unk2A, (s32)param_1->unk30, 0xA);
    param_1->unk2C = guess_EaseToward((s32)param_1->unk2C, (s32)param_1->unk32, 0xA);

    param_1->unk3C.w.unk48 = (s32)param_1->unk28 + (s32)param_2[0];
    param_1->unk3C.w.unk4C = (s32)param_1->unk2A + (s32)param_2[1];
    param_1->unk3C.w.unk50 = (s32)param_1->unk2C + (s32)param_2[2];
    RotMatrixZYX((u8 *)param_1 + 0x18, (s32)&m1);

    m1.t[0] = param_1->unk28 + param_2[0];
    m1.t[1] = param_1->unk2A + param_2[1];
    m1.t[2] = param_1->unk2C + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = param_1->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    param_1->unk3C.w.unk3C = (s32)svec_out.vx;
    param_1->unk3C.w.unk40 = (s32)svec_out.vy;
    param_1->unk3C.w.unk44 = (s32)svec_out.vz;
}



#define SHARED_FN func_801E2D0C
#include "../shared/multi/cls_5a794f51671b.h"
#undef SHARED_FN




void func_801E2D14(Unkstruct_80126B58 *a0) {

    extern void (*D_801E31A0[])(void);
    D_801E31A0[a0->unk2.u]();
}


void func_801E2D50(void) {

    extern s32 D_801E977C;
    D_801E977C = 0;
}




void func_801E2D60(void) {

    extern s32 D_801E977C;
    D_801E977C = 1;
}




s32 func_801E2D74(void) {

    extern s32 D_801E977C;
    return D_801E977C;
}




extern s32 guess_GetStoryProgress(void);
extern s32 func_80184428(s32);
extern s32 func_801844F8(void);
extern s32 func_8018456C(void);
extern void func_801845C8(void);

void func_801E2D84(Unkstruct_801202A0 *a0) {

    extern s32 D_801E3114[];
    extern s32 D_801E3128[];
    extern s32 D_801E3144[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_80184428)();
        a0->blkDC.f.extC.kSC03_073_801EFB84.unkE4 = D_801E3114[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_801844F8();
        a0->blkDC.f.extC.kSC03_073_801EFB84.unkE4 = D_801E3128[v0];
    } else {
        s32 v0 = func_8018456C();
        a0->blkDC.f.extC.kSC03_073_801EFB84.unkE4 = D_801E3144[v0];
        func_801845C8();
    }
}



extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern void func_80185B88(s32 a0);
extern void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80174438(s32 a0);

void func_801E2E24(Unkstruct_801202A0 *a0) {

    extern u8 *D_80126B10;

    extern s32 D_801E3158;
    extern s32 D_801E3170;
    extern s32 D_801E30F4;

    switch (a0->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)a0);
        switch (v0) {
        case 1:
            a0->unk34.u = 2;
            func_80185B88(3);
            break;
        case 2:
            func_80178CBC((s32)a0, (s32)&D_801E3158);
            a0->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)a0, (s32)&D_801E3170);
            a0->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        func_80178CBC((s32)a0, (s32)&D_801E30F4);
        a0->unk34.u = 0;
        break;
    case 3:
        if (func_801789AC((s32)a0) != 0) {
            func_80174438((s32)D_80126B10);
            a0->unk34.u = 1;
        }
        break;
    }
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern s32 func_80178B18(Unkstruct_801202A0 *a0, s32 a1);

void func_801E2F58(Unkstruct_801202A0 *a0) {
    extern s32 D_801E9750;
    extern s32 D_801BEAF8;
    extern s32 D_801E30A4;
    extern s32 D_801E30AC;
    s32 v0;
    struct S8012C658 *ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801E9750);
        ptr = a0->unk68;
        ptr->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801BEAF8);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E30A4);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801E30AC);
    }
}


INCLUDE_RODATA("asm/md_SC03_132/nonmatchings/md_SC03_132", D_801E25E8);

INCLUDE_RODATA("asm/md_SC03_132/nonmatchings/md_SC03_132", D_801E25EC);
