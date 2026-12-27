#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_020.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern u16 D_801270C0;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
















#define SHARED_FN func_8017D604
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN



#define SHARED_FN func_8017E4E4
#define SHARED_SLOT func_8017E848
#include "../shared/ov/func_8016EDEC_slot_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017E534
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

extern u16 D_801270C0;

#define SHARED_FN func_8017E558
#define SHARED_SLOT func_8017E8D0
#include "../shared/ov/func_8016EDEC_slot_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017E5C8
#include "../shared/ov/cls_fc81e68ce00b.h"
#undef SHARED_FN


#define SHARED_FN func_8017E678
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



#define SHARED_FN func_8017E698
#include "../shared/ov/cls_6cd03b3b44a9.h"
#undef SHARED_FN


#define SHARED_FN func_8017E6EC
#include "../shared/ov/cls_4d9ac626bf24.h"
#undef SHARED_FN

#define SHARED_FN func_8017E780
#define SHARED_SLOT D_801870F0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E7BC
#define SHARED_SLOT D_801870F8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E7F8
#define SHARED_SLOT D_80187104
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E834
#include "../shared/ov/cls_f5893a74f07a.h"
#undef SHARED_FN

#define SHARED_FN func_8017E848
#define SHARED_SLOT D_801871E4
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017E884
#include "../shared/multi/cls_0e3d12a08721.h"
#undef SHARED_FN

#define SHARED_FN func_8017E898
#include "../shared/ov/cls_1e05d81cacf9.h"
#undef SHARED_FN

#define SHARED_FN func_8017E8D0
#define SHARED_SLOT D_801871EC
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017E90C
#include "../shared/multi/cls_0e3d12a08721.h"
#undef SHARED_FN

#define SHARED_FN func_8017E920
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN

void func_8017E940(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern u8  D_801269E8;
    u8 tmp = D_801269E8;

    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017EA04, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EA04(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EA04(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017EA04
#define SHARED_SLOT D_801871F4
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017EA40(s32 param_1) {
        ((void (*)(s32, s32))func_8017EA7C)(param_1, param_1 + 0xa0);
        ((void (*)(s32))func_8017EBBC)(param_1);
    }


#define SHARED_FN func_8017EA74
#include "../shared/ov/cls_b79d8a2ab53c.h"
#undef SHARED_FN

void func_8017EA7C(void *a0, u8 *a1)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    /* Dead aggregate local (idiom 6): args(0x10) + saves(7*4) alone give a 0x30
     * frame; the target is 0x38, i.e. vars != 0.  gcc-2.7.2 rounds the var area
     * to 8, so ONE dead word reproduces it (s32 pad[2] overshoots to 0x40). */
    s32 frame_pad[1];
    u8 dir;
    s32 lim;
    s32 flags;
    s32 held;
    s32 cur;

    dir = *a1;
    held = ((s32(*)(s32 *))guess_GetPadHeld)(&guess_g_PlayerActor);
    cur = ((s32(*)(s32 *))guess_GetPadPressed)(&guess_g_PlayerActor);
    ((Unkstruct_80126948 *)a0)->unk9C.v1.unk0 = 0x5B;

    lim = 0;
    if (cur & 3) {
        lim = 0x555;
        flags = cur;
        ((Unkstruct_80126948 *)a0)->unkA2.s = 8;
    } else if (((Unkstruct_80126948 *)a0)->unkA2.s == 0) {
        if (held & 3) {
            lim = 0x555;
            flags = held;
            ((Unkstruct_80126948 *)a0)->unk9C.v1.unk0 = 0x2D;
        }
    } else {
        ((Unkstruct_80126948 *)a0)->unkA2.s = ((Unkstruct_80126948 *)a0)->unkA2.s - 1;
    }

    if (lim != 0) {
        if (flags & 1) {
            dir = (dir - 1) & 7;
        } else if (flags & 2) {
            dir = (dir + 1) & 7;
        }
        if ((s16)func_80012A60(((Unkstruct_80126948 *)a0)->unk1A.s, D_80183668[dir]) < lim) {
            *a1 = dir;
        }
    }

    ((Unkstruct_80126948 *)a0)->unk22.s = D_80183668[*a1];
}




   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

void func_8017EBBC(s32 param_1)
{

    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;
    s32 lim;

    lim = CAST_SIGN(u16, param_1, 0x9C);

    {
        s32 delta = func_80012B04(((Unkstruct_80126948 *)param_1)->unk1A.s, ((Unkstruct_80126948 *)param_1)->unk22.s, 0x14);
        if ((s16)delta > (s16)lim) {
            delta = lim;
        } else if ((s16)delta < -(s16)lim) {
            delta = -lim;
        }
        ((Unkstruct_80126948 *)param_1)->unk1A.s = (CAST_SIGN(u16, param_1, 0x1A) + delta) & 0xFFF;
        ((Unkstruct_80126948 *)param_1)->unk18.s = func_80012ABC(((Unkstruct_80126948 *)param_1)->unk18.s, ((Unkstruct_80126948 *)param_1)->unk20.s, 4);
    }

    ((Unkstruct_80126948 *)param_1)->unk1C.s = func_80012ABC(((Unkstruct_80126948 *)param_1)->unk1C.s, ((Unkstruct_80126948 *)param_1)->unk24.s, 4);
    CAST_WIDTH(s32, param_1, 0x8)  = (s16)guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk8.v1.unk0,  ((Unkstruct_80126948 *)param_1)->unkC.v1.unk0,  4);
    ((Unkstruct_80126948 *)param_1)->unk10.val = (s16)guess_EaseToward(CAST_WIDTH(s16, param_1, 0x10), ((Unkstruct_80126948 *)param_1)->unk14.v1.unk0, 4);
    ((Unkstruct_80126948 *)param_1)->unk28 = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk28, ((Unkstruct_80126948 *)param_1)->unk2E, 0x10);
    ((Unkstruct_80126948 *)param_1)->unk2A = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk2A, ((Unkstruct_80126948 *)param_1)->unk30, 0x10);
    ((Unkstruct_80126948 *)param_1)->unk2C = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk2C, ((Unkstruct_80126948 *)param_1)->unk32, 0x10);

    {
        s16 *p940 = &guess_g_CameraFollowPos;
        CAST_ALIAS(s32, param_1, 0x48) = (s32)((Unkstruct_80126948 *)param_1)->unk28 + *p940;
        CAST_ALIAS(s32, param_1, 0x4C) = (s32)((Unkstruct_80126948 *)param_1)->unk2A + D_80126942;
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = (s32)((Unkstruct_80126948 *)param_1)->unk2C + D_80126944;
        RotMatrixZYX(param_1 + 0x18, (s32)&m1);

        m1.t[0] = ((Unkstruct_80126948 *)param_1)->unk28 + *p940;
        m1.t[1] = ((Unkstruct_80126948 *)param_1)->unk2A + D_80126942;
        m1.t[2] = ((Unkstruct_80126948 *)param_1)->unk2C + D_80126944;
    }
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = ((Unkstruct_80126948 *)param_1)->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C = (s32)svec_out.vx;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 = (s32)svec_out.vy;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44 = (s32)svec_out.vz;
}

void func_8017EDB0(a0)
void *a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2 = 2;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    guess_HideObjectModel((u8 *)a0);
    ((s32 (*)(s32, s32))guess_SetObjectPosAndYaw)((s32)a0, (s32)&D_801871F8);
}

void func_8017EDF4(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801871F8);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_8019C0B4);
    func_8018146C((s32)arg0);
}

void func_8017EE50(s32 obj) {

    switch (((Unkstruct_801202A0 *)obj)->unk34) {
    case 0:
        if (func_801823BC(1) != 0) {
            func_801816B0(obj, (s32)&D_8019BB10, 0, 0x40);
            ((Unkstruct_801202A0 *)obj)->unk34 = 1;
        }
        break;
    case 1:
        func_801823BC(1);
        if (func_80181780(obj) != 0) {
            func_801816B0(obj, (s32)&D_8019BB1C, 1, 0x40);
            ((Unkstruct_801202A0 *)obj)->unk34 = 2;
            ((Unkstruct_801202A0 *)*(s32 *)(obj + 0xCC))->extD.kSC03_001_80187DAC.unk108 = 0;
            ((Unkstruct_801202A0 *)*(s32 *)(obj + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        }
        break;
    case 2:
        if (func_80181780(obj) != 0) {
            ((Unkstruct_801202A0 *)obj)->unk34 = 3;
        }
        break;
    case 3:
        if (func_801823BC(1) != 0) {
            ((Unkstruct_801202A0 *)obj)->unk34 = 4;
            func_801816B0(obj, (s32)&D_8019BB10, 1, 0x40);
        }
        break;
    case 4:
        func_801823BC(1);
        if (func_80181780(obj) != 0) {
            ((Unkstruct_801202A0 *)obj)->unk2 = 1;
            func_80181494((s32 *)obj, (s32)&D_801871F8);
        }
        break;
    case 5:
        ((Unkstruct_801202A0 *)obj)->unk34 = ((Unkstruct_801202A0 *)obj)->unk34 + 1;
        func_80178CBC(obj, &D_80187270);
        break;
    case 6:
        if (func_801789AC(obj) != 0) {
            ((void (*)(s32))func_80178D18)(obj);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)obj, (s32)&D_8019C0B4);
            func_8018146C(obj);
            ((Unkstruct_801202A0 *)obj)->unk34 = 2;
        }
        break;
    }
}

#define SHARED_FN func_8017EFF4
#define SHARED_SLOT D_801872A0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



void func_8017F030(void) {
    s32 iVar1;

    iVar1 = func_801815AC();
    engData_801A586C->a.p = (void *)D_8018721C[iVar1];
}

void func_8017F068(s32 obj) {
    ((Unkstruct_801202A0 *)*(s32 *)(obj + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_801813AC(5, 0, 5, 0x1E) != 0) {
        func_8017EDF4((void *)obj);
    } else if (func_80181388(7, 0x15) != 0) {
        func_8017EDB0(obj);
    }
}

void func_8017F0DC(s32 obj) {
    switch (((Unkstruct_801202A0 *)obj)->unk34) {
    case 0:
        ((Unkstruct_801202A0 *)*(s32 *)(obj + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80181388(7, 0x15) == 0) {
            ((Unkstruct_801202A0 *)obj)->unk2 = 1;
            func_80181494((s32 *)obj, (s32)&D_801871F8);
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)obj)->unk34 = ((Unkstruct_801202A0 *)obj)->unk34 + 1;
        func_80178CBC(obj, &D_80187238);
        break;
    case 2:
        if (func_80178970(obj) != 0) {
            ((void (*)(s32))func_80178D18)(obj);
            ((Unkstruct_801202A0 *)obj)->unk2 = 2;
            ((Unkstruct_801202A0 *)obj)->unk34 = 0;
            guess_HideObjectModel((u8 *)obj);
            guess_SetObjectPosAndYaw(obj, (s32)&D_801871F8);
        }
        break;
    }
}

void func_8017F1D4(void *arg0) {
    if (func_80180F98(arg0, &D_80187208) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
        guess_HideObjectModel((u8 *)arg0);
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801871F8);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)&func_8017F24C);
    }
}

extern void func_80178BF8(void);

s32 func_8017F24C(void *a0)
{
    void *p;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)p)->unk2;
    switch (st) {
    case 2:
        if (((s32 (*)(void *))func_801810B8)(a0) == 0) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (((Unkstruct_801202A0 *)p)->unk34 != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)p)->unk34 = ((Unkstruct_801202A0 *)p)->unk34 + 1;
        goto hit;
    case 3:
        if (func_8012BD14((s32)p) >= 0x4001) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (((Unkstruct_801202A0 *)p)->unk34 != 2) {
            return 0;
        }
        ((Unkstruct_801202A0 *)p)->unk34 = 5;
        goto hit;
    default:
        return 0;
    }

hit:
    func_80178BF8();
    return (s32)func_80172710;
}

s32 func_8017F320(void) {
    s32 v1 = guess_GetStoryProgress();

    if ((u32)(v1 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(v1 - 0x64) < 0x1E) {
        return 0x28;
    }
    if (D_80078EAE == 1) {
        return 0xF;
    }
    return 0x10;
}

#define SHARED_FN func_8017F384
#define SHARED_SLOT D_8018749C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017F3C0(s32 a0) {
    extern s32 guess_TestGameFlag(s32 a0);
    s32 v0;

    if ((guess_TestGameFlag(0xF0) & 0xFF) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }
    guess_InitModelObject(v0, (s32)D_801B2938);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0xE00;
    guess_StartActorSequence(a0, (s32)D_801872B0);
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_801873B0 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    v0 = func_801788B8(a0, (s32)func_8017F56C);
    ((Unkstruct_801202A0 *)a0)->unkD4.p = v0;
    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 0x2) + 1;
}


#define SHARED_FN func_8017F48C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017F494(void *arg0) {
    s32 a1;
    if ((guess_GetGameVarByte(0x40) & 0xFF) == 1) {
        func_800291A0(0x40, 0x2);
    }
    if (((Unkstruct_8017F494 *)arg0)->unk10A.h == 0) {
        ((Unkstruct_8017F494 *)arg0)->unk10A.h = 1;
        ((Unkstruct_8017F494 *)arg0)->unk58 = (s32)&D_801873C0 | 0x40000000;
        a1 = (s32)&D_8018740C;
    } else {
        a1 = (s32)&D_80187484;
    }
    func_80178CBC(arg0, a1);
    ((Unkstruct_8017F494 *)arg0)->unk2 += 1;
}

#define SHARED_FN func_8017F52C
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8(void);

#define SHARED_FN func_8017F56C
#include "../shared/ov/cls_15340afa69be.h"
#undef SHARED_FN

#define SHARED_FN func_8017F5E0
#define SHARED_SLOT D_801874AC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F61C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_8017F63C(void *a0) {
    SVF63C buf10;
    SVF63C buf18;
    SVF63C buf20;

    buf10 = D_801BAFD8;
    buf18 = D_801BAFE0;
    if (*(s16 *)((s32)a0 + 0xFC) == 0) {
        func_8017F704(&buf10, &buf18);
    } else {
        guess_CopyVec3HighHalves((s32)a0 + 4, (s32 *)&buf20);
        func_8017F704(&buf10, &buf20);
        func_8017F704(&buf20, &buf18);
    }
}



/* identical layout to SVECTOR_8016E7C8 (src/shared/engine_types.h) */

void func_8017F704(SVEC_8017EC98_8017F704 *p0, SVEC_8017EC98_8017F704 *p1) {
    /* conform to the TU's file-scope canon (`extern void func_8012EF70(s32, s32);`)
       and read the GTE flag through a cast at the call — the §138 "use is cast" lane. */

    SVEC_8017EC98_8017F704 prev;
    SVEC_8017EC98_8017F704 cur;
    SVEC_8017EC98_8017F704 lo0;
    SVEC_8017EC98_8017F704 lo1;
    SVEC_8017EC98_8017F704 sv0;
    SVEC_8017EC98_8017F704 sv1;
    SVEC_8017EC98_8017F704 sv2;
    SVEC_8017EC98_8017F704 sv3;
    s32 more;

    more = 1;
    cur = *p0;
    do {
        prev = cur;
        cur.vx += 0x40;
        cur.vy = p0->vy + (p1->vy - p0->vy) * (cur.vx - p0->vx) / (p1->vx - p0->vx);
        cur.vz = p0->vz + (p1->vz - p0->vz) * (cur.vx - p0->vx) / (p1->vx - p0->vx);
        if (cur.vx >= p1->vx) {
            cur.vx = p1->vx;
            more = 0;
        }
        lo0 = prev;
        lo0.vy -= 4;
        lo1 = cur;
        lo1.vy -= 4;
        if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv0) & ~0x1000) == 0 &&
            (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv1) & ~0x1000) == 0) {
            lo0 = prev;
            lo0.vy += 4;
            lo1 = cur;
            lo1.vy += 4;
            if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv2) & ~0x1000) == 0 &&
                (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv3) & ~0x1000) == 0) {
                func_8017F9EC(&sv0, &sv1, &sv2, &sv3);
            }
        }
    } while (more);
}







void func_8017F9EC(void *a0, void *a1, void *a2, void *a3)
{

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */

    prim.v[0] = *(SVECTOR_8016E7C8 *)a0;
    prim.v[1] = *(SVECTOR_8016E7C8 *)a1;
    prim.v[2] = *(SVECTOR_8016E7C8 *)a2;
    prim.v[3] = *(SVECTOR_8016E7C8 *)a3;
    prim.unk20.v1.unk0 = D_801874B4;
    prim.unk20.v1.unk4 = D_801874B8;
    prim.unk20.v1.unk8 = D_801874BC;
    prim.unk20.v1.unkC = D_801874C0;
    prim.unk30.v0.rgbc = 0x808080;
    prim.attr = 0;
    prim.clut = 0x50;
    func_80016ED4(&prim);
}




extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

#define SHARED_FN func_8017FAD4
#include "../shared/ov/cls_c8811ddf0eac.h"
#undef SHARED_FN

#define SHARED_FN func_8017FC30
#define SHARED_SLOT D_801874C4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017FC6C
#include "../shared/ov/cls_fd8990888820.h"
#undef SHARED_FN


void func_8017FCFC(void *a0)
{
    s32 t;
    s32 c;
    u8 *prim;

    t = ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u;
    prim = CAST_SIGN(u8 *, (s32)a0, 0x20);
    t = t - 1;
    ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u = t;
    if ((s16)t == -1) {
        func_801292C8(a0);
        return;
    }
    guess_AddVelocityToPos(a0);
    c = prim[0x26] - 2;
    prim[0x26] = c;
    prim[0x25] = c;
    prim[0x24] = c;
}




void func_8017FD70(s32 arg0)
{
    Rec_80189334 *src;
    u8 *temp;

    src = &D_801874CC[arg0];
    temp = func_8012913C(0x48);
    if (temp != 0) {
        CAST_WIDTH(u32, temp, 0x04) = src->unk00;
        CAST_WIDTH(u32, temp, 0x08) = src->unk04;
        CAST_WIDTH(u32, temp, 0x0C) = src->unk08;
        CAST_WIDTH(u32, temp, 0x10) = src->unk0C;
        ((Unkstruct_8011DB30 *)temp)->unk14.val.s = src->unk10;
        CAST_WIDTH(u32, temp, 0x18) = src->unk14;
        ((Unkstruct_8011DB30 *)temp)->unk2C.i.lo.u = src->unk18;
    }
}

#define SHARED_FN func_8017FE10
#define SHARED_SLOT D_80187580
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FE4C(void *a0)
{
    s32 *s1 = (s32 *)a0;
    s32 *s0;
    s32 v0;
    s32 v1;

    s0 = ((Unkstruct_8011DB30 *)s1)->unk20.val;
    ((void (*)(s32, s32, s32, s32))func_8001CC3C)((s32)s0, (s32)&D_80187574, 0x240, 0x1D0);

    v0 = 0x54;
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = v0;
    v0 = ((Unkstruct_800B5BD8 *)s0)->head.unk4.s;
    v1 = 0x08000000;
    v0 |= v1;
    ((Unkstruct_800B5BD8 *)s0)->head.unk4.s = v0;

    v0 = ((Unkstruct_8011DB30 *)s1)->unk2C.i.lo.u;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;

    v0 = ((Unkstruct_8011DB30 *)s1)->unk2.u;
    v1 = 0x20;
    ((Unkstruct_8011DB30 *)s1)->unk2C.i.lo.u = v1;
    v0 += 1;
    ((Unkstruct_8011DB30 *)s1)->unk2.u = v0;
}

void func_8017FED0(a0)
s32 *a0;
{
    s32 p;

    p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    if ((s16)--((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u == -1) {
        func_801292C8((u8 *)a0);
        return;
    }
    CAST_WIDTH(u16, p, 0x14) += 0x155;
    guess_AddVelocityToPos((S800D22E4 *)a0);
}

#define SHARED_FN func_8017FF30
#define SHARED_SLOT D_80187598
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FF6C(s32 a0) {
    s32 v0;
    s32 v1;

    v1 = guess_GetStoryProgress();
    if (((u32)(v1 - 0x460) < 0x28) || (v1 < 0x3B6)) {
        return;
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }
    func_8001C810(v0, (s32)&D_8019BB08);
    *(s32 *)(v0 + 0x28) = 0xFA00FA;
    *(s32 *)(v0 + 4) |= 0x8000;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;
    ((Unkstruct_801202A0 *)a0)->unk58 = (u32)&D_80187588 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xC800;
    func_8012AD50((void *)a0);
}



#define SHARED_FN func_80180020
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80180028
#define SHARED_SLOT D_801875D0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

/* 0x24-stride record at engData_801EE888 (4 entries; asm/ov_SC04_018/data/tail18.data.s) */


#define SHARED_FN func_80180064
#define SHARED_SLOT func_80180380
#include "../shared/ov/entries4_init.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801800F4
#define SHARED_SLOT func_80180330
#define SHARED_SLOT_B func_8018043C
#include "../shared/ov/entries4_update.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_80180330
#define SHARED_SLOT func_80180380
#include "../shared/ov/entries4_start_next.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180380
#include "../shared/ov/entry_init.h"
#undef SHARED_FN




/* func_8018043C — build a 4-vertex SVECTOR quad from an 8-u16 source record,
 * translate it by the actor's (0x12,0x14) offset, and hand it to the
 * 0x80017714 draw helper — three records per call.
 *
 * Frame math: 0x10 arg-save + 0x38 local + 7 saved regs (s0..s5,ra) = 0x68.
 * The local is the same block shape as the D_801AA000 global in
 * ov_SC06_008_jr_8017C294 (SVECTOR v[4]; then six words), with the last
 * word DEAD (idiom 6: the frame delta is a dead field, not codegen).
 *
 * Two levers, both required:
 *  (1) THE PRIM BASE IS A SOURCE-LEVEL POINTER, not `&prim` at the use sites.
 *      Writing the loop body as `prim.v[k].vx = ...` addresses every store
 *      sp-relative, costs no callee-saved register and comes out -3 ins
 *      ($s5 never allocated, no `addiu $s1,$sp,0x10`). Introducing `q = &prim`
 *      BEFORE the loop and using `q->` only inside it reproduces the target
 *      exactly: the pre-loop initialisers stay sp-relative (same block as q's
 *      set, so cse folds them back) while the loop body keeps $s1.
 *  (2) A chained assignment stores the INNERMOST target first. The target's
 *      order is `sw 0x34` then `sw 0x30`, so it must be written
 *      `prim.f20 = prim.f24 = x;` — `f24 = f20 = x` emits 0x30 then 0x34.
 *
 * The two induction pointers ($s4 walking the record and $s0 = $s4 + 0xE)
 * fall out of a SINGLE `u16 *p` walked with `p += 8` — loop.c splits the
 * eight DEST_ADDR givs onto two bases on its own; do not hand-write a
 * second pointer.
 *
 * Byte-identical target asm in ov_SC04_019 and ov_SC05_017 (same TU name),
 * so this body remaps to those overlays unchanged.
 */

#define SHARED_FN func_8018043C
#include "../shared/ov/cls_6a956abc8488.h"
#undef SHARED_FN

void func_80180554(void) {
    s32 temp = guess_GetStoryProgress();

    switch (engData_801A585C) {
    case 0:
        if ((u32)(temp - 0x85) < 2U) {
            func_800D06CC();
        }
        engData_801A585C++;
        break;
    case 1:
        func_8013CB84();
        func_800D06E8();
        break;
    }
}

void func_801805E0(void *arg0) {
    s32 v0;

    ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018768C);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801A8704);

    v0 = (s32)&D_8018760C | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk58 = v0;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = 0x800;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0;

    func_801816B0((s32)arg0, (s32)&D_801A8A54, 0x1, 0x60);
    ((void (*)(s32))guess_SnapActorToGround)((s32)arg0);
    guess_UpdateActorModelMatrix((s32)arg0);
}

void func_8018067C(void *arg0) {
    s32 v0;
    extern s32 D_801875D8;

    ((Unkstruct_801202A0 *)arg0)->unk2 = 6;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801875D8);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801A8704);

    v0 = (s32)&D_8018760C | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk58 = v0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = 0x800;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0;

    func_801816B0((s32)arg0, (s32)&D_801A8A54, 0, 0x60);
}

void func_80180708(void *a0) {

    extern u8 D_801875FC[];
    extern s32 D_801875D8;
    extern s32 D_801A81BC;

    s32 s1;

    if ((guess_TestGameFlag(0xF0) & 0xFF) != 0 ||
        (u32)(guess_GetStoryProgress() - 0x85) < 2) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (func_80180F98(a0, &D_801875E8) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    s1 = (s32)&D_801875FC | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk58 = s1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;

    if (func_80181388(9, 0x12) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        guess_StartActorSequence((s32)a0, (s32)&D_801A81BC);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58 = s1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unk98 = 0;
        guess_HideObjectModel((u8 *)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58 = s1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
    }

    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_80180978);
}

#define SHARED_FN func_80180840
#define SHARED_SLOT D_80187694
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018087C(s32 a0)
{
    s32 v1;
    u16 tmp0;

    tmp0 = guess_GetGameVarByte(0xDC);
    v1 = tmp0 & 0xFF;
    guess_SetGameFlag(0xDE, 1);
    if (v1 == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_020_80180840.unkE4 = (s32)D_801AA148;
    } else if (v1 & 1) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_020_80180840.unkE4 = (s32)D_801AA1C4;
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_020_80180840.unkE4 = (s32)D_801AA264;
    }
    v1 = v1 + 1;
    if ((v1 & 0xFF) == 0) {
        v1 = 2;
    }
    func_800291A0(0xDC, v1 & 0xFF);
}

void func_80180918(void *arg0) {

    extern s32 D_801875D8;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801875D8);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801A8A0C);
    func_80178CBC(arg0, &D_8018762C);
}

extern void func_80178BF8(void);

#define SHARED_FN func_80180978
#include "../shared/ov/cls_cb7f2447f20c.h"
#undef SHARED_FN



/* func_801809EC — guarded dispatch: ask func_80181388(9, 0x12); if it answers
 * NON-zero, run func_801805E0 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_801809EC(void *arg0) {
    if (func_80181388(9, 0x12) != 0) {
        func_801805E0(arg0);
    }
}



/* func_80180A2C — guarded dispatch: ask func_80181388(9, 0x12); if it answers
 * zero, run func_8018067C on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80180A2C(void *arg0) {
    if (func_80181388(9, 0x12) == 0) {
        func_8018067C(arg0);
    }
}


void func_80180A6C(void *a0) {
    extern short D_801A81BC;
    extern s32 D_801875D8;
    extern u8 D_801875FC[];

    if (func_80178970(a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        guess_StartActorSequence((s32)a0, (s32)&D_801A81BC);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_801875FC | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    }
}




void func_80180AF0(void *a0) {

    extern short D_801A81BC;
    extern short D_801875D8;
    extern u8 D_801875FC;
    s32 v0 = func_80181780(a0);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        guess_StartActorSequence((s32)a0, (s32)&D_801A81BC);
        guess_ShowObjectModel((s32)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_801875FC | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    }
}


void func_80180B68(void *a0) {
    extern s32 D_801875D8;
    extern u8 D_801875FC[];

    if (func_80181780((s32)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unk98 = 0;
        guess_HideObjectModel((u8 *)a0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801875D8);
        ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_801875FC | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
    }
}

void func_80180BD0(s32 a0) {
    s32 state;
    s32 fv;

    state = ((Unkstruct_801202A0 *)a0)->unk34;
    if (state == 1) {
        goto case1;
    }
    if (state < 2) {
        if (state == 0) {
            goto case0;
        }
        goto tail;
    }
    if (state == 2) {
        goto case2;
    }
    if (state == 3) {
        goto case3;
    }
    goto tail;

case0: {
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
    ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
    fv = rand();
    fv = (fv & 0x1F) + 0x1E;
    goto store1c;
}

case1: {
    s32 v0;
    s32 p;
    v0 = CAST_SIGN(u16, a0, 0xFC);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = v0 + 6;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = v0;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + v0;
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
    goto randtail;
}

case2: {
    s32 p;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u += CAST_SIGN(u16, a0, 0xFC);
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
    goto tail;
}

case3: {
    s32 v0;
    s32 p;
    v0 = CAST_SIGN(u16, a0, 0xFC);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = v0 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = v0;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + v0;
    if (((Unkstruct_801202A0 *)a0)->unkFC.h >= 9) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
}

randtail:
    fv = rand();
    fv = (fv & 0x3F) + 0x3C;

store1c:
    ((Unkstruct_801202A0 *)a0)->unk1C = fv;

tail:
    if (!((u32)guess_GetStoryProgress() < 0x492)) {
        guess_FreeActor((void *)a0);
    }
}

#define SHARED_FN func_80180D48
#define SHARED_SLOT D_801AA3F4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180D84
#define SHARED_SLOT D_801AA414
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180DC0(void *param_1) {
    extern u8 D_801AA3EC;
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        guess_SetObjectPosAndYaw((s32)param_1, (s32)&D_801AA3EC);
        ((Unkstruct_801202A0 *)param_1)->unk58 = (s32)&D_801AA3FC | 0x40000000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0xC00;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 8;
        CAST_SIGN(u16, (char *)param_1, 2) += 1;
    }
}

void func_80180E4C(void *arg0) {
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk10.w.unk12.u = D_801AA40C[((Unkstruct_801202A0 *)arg0)->unk70];
    if (!((u32)guess_GetStoryProgress() < 0x492)) {
        guess_FreeActor((void *)arg0);
    }
}

void func_80180EA4(void) {
    if (!(guess_GetStoryProgress() < 0x492)) {
        guess_AllocRenderWorkRecord((s32)&D_801AA41C);
    }
}

void func_80180EE0(s32 a0) {
    extern void (*D_801AA3EC)(s32);

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801AA694);
    guess_SetObjectPosAndYaw(a0, (s32)&D_801AA3EC);
    func_80180EA4();

    if ((u32)guess_GetStoryProgress() >= 0x492) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_SpawnActor(0x3BF, 0, a0);
    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C = 0;
}


#define SHARED_FN func_80180F78
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN


#define SHARED_FN func_80180F88
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN

s32 func_80180F98(void *a0, void *a1) {

    s32 v0;
    s16 val;

    if (a1 == 0) {
        a1 = (void *)&D_801B5D1C;
    }
    CAST_SIGN(void *, (char *)a0, 0xD0) = a1;
    if (*(s32 *)a1 != 0) {
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return 0;
        }
        guess_InitModelObject(v0, *(s32 *)a1);
    }
    val = *(s16 *)((char *)a1 + 0x12);
    if (val == -1) {
        return 1;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012E57C(0x61, val);
    return 1;
}

#define SHARED_FN func_80181034
#include "../shared/ov/cls_0960520aba0d.h"
#undef SHARED_FN

#define SHARED_FN func_80181060
#include "../shared/ov/cls_8d58b29c1fa1.h"
#undef SHARED_FN

#define SHARED_FN func_8018108C
#include "../shared/ov/cls_06bf59fdb7af.h"
#undef SHARED_FN




/* func_801810B8 — ov_SC04_018 (TU: src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c)
 *
 * DECL SURFACE (§37 / §124 asm-label alias):
 *   The TU already carries three fleet-canonical forward decls
 *     `extern s32 func_801810B8(void);`   (L5361, L5592, L5904 — all ABOVE the
 *   splice point at L6839), each used by a banked caller that invokes it with
 *   NO arguments (`if (func_801810B8() == 0)`).  The byte-true signature takes
 *   a pointer in $a0 (`lw $a2, 0x64($a0)` at 0x801848E4), so the definition
 *   disagrees with the canonical decl on arity -> cc1 emits
 *     "conflicting types for `func_801810B8'".
 *   Neither a fleet widen nor a cast-at-use fixes an arity clash on the symbol
 *   being DEFINED, so the definition is emitted under the C identifier
 *   `aF801848DC` with an __asm__("func_801810B8") label.  The C-level name
 *   never collides with the canonical decls, the emitted symbol is unchanged,
 *   and codegen is byte-identical (verified: match_one MATCH 33/33 with and
 *   without the alias).  Precedent in this very TU: aF8018CB18 @ L8872.
 *
 *   func_8012F2E8 / func_8012CB64 / guess_g_PlayerPosX / guess_g_PlayerPosY / guess_g_PlayerPosZ are
 *   reproduced VERBATIM from the TU's own decls (L7717-L7722, L7964-L7965,
 *   L8727-L8729) — identical types, so no second conflict hides behind the
 *   first.  No shared header is touched.
 *
 * BODY: the original draft discarded the func_8012CB64 result and returned a
 *   literal 0, which forced `move $v0,$zero` into the epilogue and displaced
 *   `addiu $sp,$sp,0x30` into the jr delay slot (DIFF 3/33 @ idx 9/30/32).
 *   The target sets $v0=0 in the *branch* delay slot and falls through to a
 *   bare epilogue after `jal func_8012CB64`, i.e. it RETURNS the callee's
 *   value on the taken path — the exact shape of the banked sibling
 *   func_80185D10 (TU L7724-L7733).  Early-return + tail-return reproduces it.
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_801810B8 \
 *           --c scratch:s7/ov_SC04_018/func_801810B8.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 */

s32 aF801848DC(Unkstruct_801202A0 *a0) __asm__("func_801810B8");

#define SHARED_FN aF801848DC
#include "../shared/ov/cls_cae222ea97b9.h"
#undef SHARED_FN



/* func_8018113C — 76 instructions */

s32 func_8018113C(s32 a0) {
    extern s32 aD_801BC620[] __asm__("engData_801A5788"); /* one-word view without a struct cast (T18.c20, was E4) */


    u8 *p;
    s32 s0;
    s32 t;
    s32 q;
    s32 r;
    s32 b;
    s32 c;
    s32 idx;

    p = &guess_g_PlayerRecord;
    s0 = D_801B5E30[((Unkstruct_80180CCC_2 *)*(s32 *)(a0 + 0xD0))->unk10];
    if (s0 == -1) {
        engData_801A5788 = 0;
        return 0;
    }

    t = func_801812E0(a0);
    q = t / 24;
    r = t % 24;
    b = D_80078EB1;
    c = D_80078EAC;

    if (t == 0) {
        idx = D_801B5E64[b] - 1;
    } else if (c - q >= 5) {
        idx = 7;
    } else if (c == q && b - r >= 2) {
        idx = 6;
    } else {
        idx = p[0x39];
        idx = D_801B5E64[idx] - 1;
    }

    aD_801BC620[0] = 1;
    return D_801B5D30[idx][s0];
}

void func_8018126C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_020_8017EFF4.unkE0 = func_8018113C((s32)a0);
    func_801812A0(a0);
}





#define SHARED_FN func_801812A0
#include "../shared/ov/cls_30a60e301291.h"
#undef SHARED_FN

#define SHARED_FN func_801812E0
#include "../shared/ov/cls_f64608ff4b63.h"
#undef SHARED_FN

#define SHARED_FN func_80181308
#define SHARED_SLOT D_801B5E94
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80181344
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



void func_8018134C(void *a0, s32 a1, s32 a2)
{

    if (D_80078EB1 >= a1 && D_80078EB1 < a2) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    } else {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 2;
    }
}





#define SHARED_FN func_80181388
#include "../shared/ov/cls_b3bec0e2c144.h"
#undef SHARED_FN





#define SHARED_FN func_801813AC
#include "../shared/ov/cls_f3257e25f19f.h"
#undef SHARED_FN

#define SHARED_FN func_80181404
#include "../shared/ov/cls_4825b37ccfa4.h"
#undef SHARED_FN





void func_8018146C(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk58 = (u32)&D_801B5E9C | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
}


#define SHARED_FN func_8018148C
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN

#define SHARED_FN func_80181494
#include "../shared/ov/cls_e15e89635674.h"
#undef SHARED_FN

s32 func_801814DC(void) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x14) {
        return 0;
    }
    if (v1 < 0x46) {
        return 1;
    }
    if (v1 < 0x64) {
        return 2;
    }
    if (v1 < 0x82) {
        return 3;
    }
    return 4;
}

s32 func_80181538(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2BC) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_801815AC(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2B2) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_80181620(void) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x3b6) {
        return 0;
    }
    if (v1 < 0x3e8) {
        return 1;
    }
    if (v1 < 0x44c) {
        return 2;
    }
    if (v1 < 0x4b0) {
        return 3;
    }
    return 4;
}

#define SHARED_FN func_8018167C
#include "../shared/ov/cls_8cc11fc42065.h"
#undef SHARED_FN

void func_801816B0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 idx;
    s32 base;
    u16 vals[3];
    s32 result;
    s32 *v1;

    CAST_WIDTH(u8, a0, 0x108) = a2;
    a2 = a2 & 0xFF;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187994.unkE8 = a1;
    *(u8*)(a0 + 0x109) = a3;

    idx = *(s16*)a1;

    if (a2 == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = 2;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(u16, a1, 4);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_80183480 *)a1)->pt[0][1];
        vals[0] = ((Unkstruct_80183480 *)a1)->pt[1][0];
        vals[2] = ((Unkstruct_80183480 *)a1)->pt[1][1];
    } else {
        base = idx;
        base = base * 4 + a1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = (u16)(idx - 1);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16*)(base);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16*)(base + 2);
        vals[0] = *(u16*)(base - 4);
        vals[2] = *(u16*)(base - 2);
    }

    result = guess_YawToPoint((void*)(a0 + 4), vals);

    v1 = (s32*)(a0 + 0x20);
    CAST_NONSTRUCT(u16, *v1, 0x12) = (u16)result;
    func_8012B200((u8*)a0);
}




/* func_80181780 @ 0x80184FA4 — ov_SC04_018_jr_8017AE2C
 * Decls copied verbatim from the TU (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c):
 *   line 350   extern s32  guess_GetPlayerControlScript(void);
 *   line 448   extern void func_8014B12C(void);      <- void! call through a cast (idiom 9)
 *   line 2616  extern s32  guess_GetAngleStepToward(s32, s32, s32);
 *   line 2617  extern void guess_SetForwardVelocity(s32, s32);
 *   line 2618  extern void guess_ApplyAccelAndVelocity(s32);
 *   line 2619  extern s32  guess_SnapActorToGround(u8 *);
 *   line 2620  extern s32  guess_YawToPoint(void *, void *);
 *   line 2621  extern s32  guess_DistSqXZToPoint(s32, u16 *);
 *   line 4926  extern s32  func_80181780(s32 a0);
 */

s32 func_80181780(s32 a0) {
    u16 vals[3];
    s32 sh;

    if (guess_GetPlayerControlScript() != 0) {
        return 0;
    }

    if (CAST_WIDTH(u8, a0, 0x108) == 0) {
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8) < ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106) {
            return 1;
        }
    } else if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 <= 0) {
        return 1;
    }

    vals[0] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8);
    vals[2] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8 + 2);

    sh = *(u8 *)(a0 + 0x109);
    sh = sh << 12;

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            guess_YawToPoint((void *)(a0 + 4), vals);
        sh = sh << 3;
    } else {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), vals), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    }

    guess_SetForwardVelocity(a0, -sh);
    guess_ApplyAccelAndVelocity(a0);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x10;
    guess_SnapActorToGround((u8 *)a0);

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        if (guess_DistSqXZToPoint(a0, vals) < 0x1001) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    } else {
        if (guess_DistSqXZToPoint(a0, vals) < 0x101) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    }
    return 0;
}

s32 func_80181948(s32 a0) {
    if (func_8016F1C4() != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014B12C)() != 0) {
        return 2;
    }
    return 1;
}

#define SHARED_FN func_80181990
#define SHARED_SLOT D_801B5EB4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_801819CC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_801819D4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_801819DC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_801819E4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_801819EC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_801819F4(void *a0) {

    guess_ZeroMemory(&D_801BC710, 0x14);
    D_801BC624 = 0;
    guess_FreeActorDuringSpawn(a0);
}


#define SHARED_FN func_80181A38
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* §37 lever (A): conform to the TU's existing decl verbatim (TU lines 6430 /
 * 6862 both say `void`); the s32 return is recovered by a cast at the call
 * site below. Decl-only change => zero bytes move. */

void func_80181A40(s32 a0) {

    s32 v0;
    s32 result;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801A2AE4);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    result = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(result + 0x4) |= 0x40;
    guess_SetObjectPosAndYaw(a0, (s32)D_801B5EAC);

    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
}

void func_80181AC8(s32 a0) {

    u32 st;

    if (((Unkstruct_801202A0 *)a0)->unk10A.h > 0) {
        ((Unkstruct_801202A0 *)a0)->unk10A.h = ((Unkstruct_801202A0 *)a0)->unk10A.h - 1;
    }
    if (CAST_SIGN(s16, a0, 0x108) != 0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = CAST_SIGN(s16, a0, 0x108);
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk108 = 0;
    }

    st = CAST_SIGN(u32, a0, 0xB0);
    switch (st) {
    case 1:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34 == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_80182154(a0);
                } else {
                    func_801820E0(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 2:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34 == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_801821B4(a0);
                } else {
                    func_80182078(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 3:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34 == 0) {
            func_801820E0(a0);
        }
        break;
    case 4:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34 == 0) {
            func_80182078(a0);
        }
        break;
    }

    D_801B618C[CAST_SIGN(u16, a0, 0x2)](a0);
}

void func_80181CA0(s32 a0) {

    s32 v0;
    s16 idx;
    s16 *p;

    v0 = ((s32 (*)(s32))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    idx = ((Unkstruct_801202A0 *)a0)->unk70;
    p = &D_801B5EFC[idx];
    switch (idx) {
    case 7:
    case 9:
    case 10:
    case 12:
        func_8001C810(v0, D_801B5EBC[*p][0]);
        *(s32 *)(v0 + 4) |= 0x8040;
        break;
    default:
        guess_InitModelObject(v0, D_801B5EBC[*p][0]);
        break;
    }

    func_8001C97C(D_801B5EBC[*p][1]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0xB4);
    ((Unkstruct_801202A0 *)a0)->unk58 = (u32)&D_801B5ED4 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801B5EF0;
    CAST_WIDTH(s16, a0, 0xE8) = 0;
    CAST_WIDTH(Blk12_801854C4_80181CA0, a0, 0xEC) = D_801B5EE4;
    ((Unkstruct_801202A0 *)a0)->unk10A.h = 6;
    func_80182078(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = (s32)func_80182448;
}

void func_80181E40(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x34)) {
    case 0:
        break;
    case 1:
        func_8018254C(a0);
        ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        break;
    case 2:
        if (func_80178970(a0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        }
        break;
    }
}

void func_80181EBC(s32 a0) {
    s32 s0;
    u16 v0;
    u16 v1;

    if (func_80181948(a0) == 2) {
        func_801820E0(a0);
    }
    s0 = a0;

    v0 = CAST_SIGN(u16, s0, 0x84);
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk84 = v0;

    if ((s16)v0 == 8) {
        func_8012E688(s0, 0x514, 0);
    }

    v0 = CAST_SIGN(u16, s0, 0x100);
    v1 = CAST_SIGN(u16, s0, 0x102);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = v0;

    if ((s16)v0 >= 0x50) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }

    v0 = CAST_SIGN(u16, s0, 0xFE);
    v1 = CAST_SIGN(u16, s0, 0x100);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->unkFE.h = v0;

    if ((s16)v0 >= 0x600) {
        func_801820E0(s0);
    }

    ((void (*)(s32))func_801826C8)(s0);
}

    void func_80181F88(void) {
        KR_AS(void, func_801826C8)();
    }

void func_80181FA8(s32 a0) {
    if (func_80181948(a0) == 2) {
        func_80182078(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = CAST_SIGN(u16, a0, 0x100) + CAST_SIGN(u16, a0, 0x102);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 >= 0x50) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.h = CAST_SIGN(u16, a0, 0xFE) - CAST_SIGN(u16, a0, 0x100);
    if (((Unkstruct_801202A0 *)a0)->unkFE.h <= 0) {
        func_8012E688(a0, 0x515, 0);
        func_80182078(a0);
    } else {
        ((void (*)(s32))func_801826C8)(a0);
    }
}

void func_80182078(a0)
s32 a0;
{

    ((Unkstruct_801202A0 *)a0)->unk2 = 2;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) =
        D_801B5EC0[D_801B5EFC[((Unkstruct_801202A0 *)a0)->unk70]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801826C8)();
}

void func_801820E0(s32 a0) {

    s32 idx_val, ptr_val, data_val;

    ((Unkstruct_801202A0 *)a0)->unk2 = 0x4;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = 0x600;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 0;
    idx_val = D_801B5EFC[((Unkstruct_801202A0 *)a0)->unk70];
    ptr_val = ((Unkstruct_801202A0 *)a0)->unk20.p;
    data_val = D_801B5EBC[idx_val][0];
    CAST_WIDTH(s32, ptr_val, 0x24) = data_val;
    ((Unkstruct_801202A0 *)a0)->unk84 = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801826C8)();
}


void func_80182154(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801B5EBC[D_801B5EFC[((Unkstruct_801202A0 *)a0)->unk70]][0];
    ((Unkstruct_801202A0 *)a0)->unk84 = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
}

void func_801821B4(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = 0x600;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801B5EBC[D_801B5EFC[((Unkstruct_801202A0 *)a0)->unk70]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801826C8)();
}





void func_80182234(s32 a0, s32 a1)
{

    u8 *p = guess_g_ObjectTable;
    u8 *end = p + 0x6480;

    if (p != end) {
        do {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x61 && ((Unkstruct_801202A0 *)p)->unk70 == a0) {
                ((Unkstruct_801202A0 *)p)->extE.kSC03_001_80188518.unkB0 = a1;
                return;
            }
            p += 0x10C;
        } while (p != end);
    }
}

void func_8018228C(s32 a0) {
    s32 v0 = func_8012E57C(0x61, (s16)a0);
    if (v0 != 0) {
        if (CAST_SIGN(u16, (char *)v0, 0x2) == 2) {
            ((Unkstruct_801202A0 *)v0)->extE.kSC03_001_80188570.unkB0 = 1;
        }
        func_80182808(a0, 0x3C);
    }
}

#define SHARED_FN func_801822EC
#include "../shared/ov/cls_1ffadb9a164c.h"
#undef SHARED_FN

void func_80182334(s32 a0) {
    s32 v1;

    v1 = func_8012E57C(0x61, (s32)(s16)a0);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->extD.kSC03_001_80188618.unk108 = 1;
        func_80182808(a0, 0x3C);
    }
}

#define SHARED_FN func_80182384
#include "../shared/ov/cls_2bf2dadd09e0.h"
#undef SHARED_FN

s32 func_801823BC(s32 a0) {
    void *p;

    p = (void *)func_8012E57C(0x61, (s16)a0);
    if (p == 0) {
        return 1;
    }
    switch (CAST_SIGN(u16, (char *)p, 2)) {
    case 1:
    case 2:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 3:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 4:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 1;
    }
}

extern void func_80178BF8(void);

void *func_80182448(void *a0) {
    if (currentLocationId == 0x3069) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk2 != 2) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34 != 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk10A.h != 0) {
        return 0;
    }
    if (func_801824EC(a0) == 0) {
        return 0;
    }
    if (func_80182A84(a0) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk34 = 1;
    func_80178BF8();
    return (void *)func_80172710;
}

#define SHARED_FN func_801824EC
#include "../shared/ov/cls_501b28459c94.h"
#undef SHARED_FN
