#include "common.h"

extern u8 D_801EE444[];

void func_800167B8(int);
void func_80175414(s32 _arg0);

int func_801ED99C(u8 *arg) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_80126B10;
    D_80126B10 = D_801EE444;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_801ED9F4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_801EDCE0(void *arg0);

#include "../shared/slot_801ED988/func_801EDA18.h"


extern void func_800D1E28(void);
extern void guess_RequestSound(s32, s32);
extern void func_8001BFD0(void);
extern s32 guess_GetGameVarByte(s32);
extern void func_800D0C48(s32);
extern s32 guess_GetStoryProgress(void);

#define SHARED_FN func_801EDA64
#include "../shared/slot_801ED988/cls_2a4b688c54b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_801EDB1C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801EDB3C(void *a0) {

    extern void (*D_801EE3E8[])(void);
    D_801EE3E8[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801EDB78(void *a0) {

    extern void (*D_801EE3F0[])(void);
    D_801EE3F0[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801EDBB4(void *a0) {

    extern void (*D_801EE474[])(void);
    D_801EE474[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
#define SHARED_FN func_801EDBF0
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC05_023/nonmatchings/md_SC05_023", D_801ED988);





const Blk8_md_SC03_076 D_801ED98C = {0, -130, 176, 0};

extern int func_80171D78(u32, void *);
extern void func_80171A1C(void*);

#define SHARED_FN func_801EDC18
#include "../shared/slot_801ED988/cls_630164eaff26.h"
#undef SHARED_FN


extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);
extern u8 D_801EE444[];

void func_801EDC80(void *arg0) {
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801EE444));
        func_80171A1C(arg0);
    }
}


void func_801EDCD8(void) {
}



void func_801EDCE0(void *a0) {

    extern void (*D_801EE484[])(void);
    D_801EE484[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
#define SHARED_FN func_801EDD1C
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN


const Blk8_md_SC03_076 D_801ED994 = {32, -130, -267, 0};
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void*);

#define SHARED_FN func_801EDD3C
#include "../shared/slot_801ED988/cls_8ece44014e55.h"
#undef SHARED_FN


void func_801EDDA4(void) {
}

#include "common.h"

extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(s32 a0);
extern void func_801EDE70(void *a0);

#include "../shared/slot_801ED988/func_801EDDAC.h"




void func_801EDE70(void *a0) {

    extern void (*D_801EE490[])(void);
    D_801EE490[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/slot_801ED988/func_801EDEAC.h"


#include "common.h"

/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

extern u16  guess_GetPadPressed(s32 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_801EDED4(s32 param_1, s16 *param_2) {

    extern s32 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_801EE494[];
    extern u16 D_801EE498[];

    MATRIX_801EDED4  m1;
    SVECTOR_801EDED4 svec_in;
    SVECTOR_801EDED4 svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0xC)  = D_801EE494[t];
        *(s16 *)(param_1 + 0x2E) = D_801EE498[*(u8 *)(param_1 + 5)];
    }

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  0xA);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 0xA);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 0xA);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 0xA);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 0xA);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0xA);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0xA);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0xA);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_2[2];
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(param_1 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)svec_out.vz;
}


u8 func_801EE0CC(u32 a0) {
    if ((u32)(a0 - 0x460) < 0x32) {
        return 0x89;
    }
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0xD;
}




void func_801EE10C(void *a0) {

    extern void (*D_801EE598[])(void);
    D_801EE598[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801EE148(void) {

    extern s32 D_801F4B74;
    D_801F4B74 = 0;
}




void func_801EE158(void) {

    extern s32 D_801F4B74;
    D_801F4B74 = 1;
}




s32 func_801EE16C(void) {

    extern s32 D_801F4B74;
    return D_801F4B74;
}




extern s32 guess_GetStoryProgress(void);
extern s32 func_80184A00(s32);
extern s32 func_80184AD0(void);
extern s32 func_80184B44(void);
extern void func_80184BA0(void);

void func_801EE17C(s32 a0) {

    extern s32 D_801EE50C[];
    extern s32 D_801EE520[];
    extern s32 D_801EE53C[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_80184A00)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_073_801EFB84.unkE4 = D_801EE50C[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80184AD0();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_073_801EFB84.unkE4 = D_801EE520[v0];
    } else {
        s32 v0 = func_80184B44();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_073_801EFB84.unkE4 = D_801EE53C[v0];
        func_80184BA0();
    }
}



extern s32 func_801789AC(s32 arg0);
extern void func_80186160(s32 a0);
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);

void func_801EE21C(void *a0) {

    extern u8 *D_80126B10;

    extern s32 D_801EE550;
    extern s32 D_801EE568;
    extern s32 D_801EE4EC;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)a0);
        switch (v0) {
        case 1:
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            func_80186160(3);
            break;
        case 2:
            func_80178CBC((s32)a0, (s32)&D_801EE550);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)a0, (s32)&D_801EE568);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        func_80178CBC((s32)a0, (s32)&D_801EE4EC);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        break;
    case 3:
        if (func_801789AC((s32)a0) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        }
        break;
    }
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80178B18(s32 a0, s32 a1);

void func_801EE350(void *a0) {
    extern s32 D_801F4B48;
    extern s32 D_801B9A0C;
    extern s32 D_801EE49C;
    extern s32 D_801EE4A4;
    s32 v0;
    s32 ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F4B48);
        ptr = ((Unkstruct_801202A0 *)a0)->unk68;
        *(s16 *)(ptr + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801B9A0C);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801EE49C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801EE4A4);
    }
}

