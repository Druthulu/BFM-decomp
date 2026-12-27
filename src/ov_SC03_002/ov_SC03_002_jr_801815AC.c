#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_002.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();

void func_801815AC(void *a0) {
    s32 s0 = (s32)a0;

    switch (CAST_SIGN(u16, s0, 0x34)) {
    case 0:
        if (func_8018418C(1) != 0) {
            func_80183480(s0, (s32)&D_801A4288, 0, 0x40);
            ((Unkstruct_801202A0 *)s0)->unk34 = 1;
        }
        return;
    case 1:
        func_8018418C(1);
        if (func_80183550(s0) != 0) {
            func_80183480(s0, (s32)&D_801A4294, 1, 0x40);
            ((Unkstruct_801202A0 *)s0)->unk34 = 2;
            *(s16 *)(((Unkstruct_801202A0 *)s0)->unkCC.val + 0x108) = 0;
            *(s32 *)(((Unkstruct_801202A0 *)s0)->unkCC.val + 0xB0) = 2;
        }
        return;
    case 2:
        if (func_80183550(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk34 = 3;
        }
        return;
    case 3:
        if (func_8018418C(1) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk34 = 4;
            func_80183480(s0, (s32)&D_801A4288, 1, 0x40);
        }
        return;
    case 4:
        func_8018418C(1);
        if (func_80183550(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk2 = 2;
            func_80183264((void *)s0, (s32)&D_80189928);
        }
        return;
    }
}


void func_801816F0(void *a0) {
    Unkstruct_801202A0 *s0 = a0;
    s32 v0;
    s32 v1;

    if (func_80182D68(s0, &D_80189938) != 0) {
        v1 = guess_GetStoryProgress();
        if (v1 < 0x64) {
            s0->unk2 = 2;
            func_80183264(s0, &D_80189928);
        } else if (v1 < 0x78) {
            s0->unk2 = 7;
            guess_ShowObjectModel((s32)s0);
            guess_StartActorSequence((s32)s0, (s32)&D_801AB098);
            func_8018323C((s32)s0);
            guess_SetObjectPosAndYaw((s32)s0, (s32)&D_80189930);
            func_80183480((s32)s0, (s32)&D_801A4304, 0x1, 0x70);
        } else if (v1 < 0x82) {
            s0->unk2 = 0xB;
            guess_ShowObjectModel((s32)s0);
            guess_StartActorSequence((s32)s0, (s32)&D_801AB098);
            func_8018323C((s32)s0);
            guess_SetObjectPosAndYaw((s32)s0, (s32)&D_80189930);
            func_80183480((s32)s0, (s32)&D_801A4304, 0x1, 0x70);
        } else {
            s0->unk2 = 2;
            func_80183264(s0, &D_80189928);
        }

        {
            s32 t;
            t = s0->unk68;
            *(short *)(t + 0xC) = 0x7FFF;
        }
        v0 = func_801788B8((s32)s0, (s32)&func_80181990);
        s0->unkD4.p = v0;
        guess_SetObjectPosAndYaw(v0, (s32)&D_80189928);
        s0->unkD8.val = (func_801788B8((s32)s0, (s32)&func_801813E4));
    }
}

#define SHARED_FN func_80181808
#define SHARED_SLOT D_801899F4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181844(void *param) {
    ((Unkstruct_801202A0 *)param)->unk2 = 4;
    ((Unkstruct_801202A0 *)param)->unk34 = 0;
    if ((u32)guess_GetStoryProgress() < 0x82) {
        func_80178CBC((s32)param, (s32)&D_8018994C);
    }
}

    void func_80181894(void *a0) {
        if (func_80128C98(3)) {
            ((void (*)(void *))func_801CBB54)(a0);
        }
    }

    void func_801818D0(u8 *a0) {
        if (func_80128C98(0x3)) {
            ((void (*)(u8 *))func_801CBBDC)(a0);
        }
    }

    void func_8018190C(short *param) {
        param[1] = 0x12;
        func_80178CBC((int)param, (int)&D_801899A4);
    }

void func_80181938(arg0)
void *arg0;
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(short *)((char *)arg0 + 0x2) = 16;
        *(short *)((char *)arg0 + 0x34) = 2;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801AA660);
    }
}

extern void func_80178BF8();

s32 func_80181990(void *a0)
{
    s32 obj = (s32)a0;
    s32 ptr;
    s32 ptr2;
    ptr = ((Unkstruct_801202A0 *)obj)->unk64;
    if (((Unkstruct_801202A0 *)ptr)->unk2 == 2 && KR_AS(s32, func_80182E88)() != 0 && func_80183158(7, 0x15) != 0) {
        ptr2 = ((Unkstruct_801202A0 *)obj)->unk64;
        ((Unkstruct_801202A0 *)ptr2)->unk2 = 3;
    } else {
        return 0;
    }
    func_80178BF8();
    return (s32)func_80172710;
}


void func_80181A10(void *a0)
{
    s32 v0;
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    v0 = func_8018317C(5, 0, 5, 0x1E);
    if (v0 != 0) {
        func_80181548(a0);
    }
}

void func_80181A64(void *a0) {
    s32 s0 = (s32)a0;

    if ((u32)guess_GetStoryProgress() >= 0x82) {
        switch (((Unkstruct_801202A0 *)s0)->unk34) {
        case 0:
            if (func_80128C98(3) != 0) {
                ((void (*)(s32 *, s32))func_80178CBC)((s32 *)s0, (s32)&D_80189974);
                ((Unkstruct_801202A0 *)s0)->unk34 = 1;
            }
            return;
        case 1:
            break;
        default:
            return;
        }
    }
    if (((s32 (*)(s32))func_80178970)((s32)s0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)s0);
        ((Unkstruct_801202A0 *)s0)->unk2 = 2;
        func_80183264((void *)s0, &D_80189928);
    }
}


#define SHARED_FN func_80181B14
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80181B1C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80181B24(s32 a0)
{

    if (func_80183550(a0) != 0) {
        func_80183480(a0, (s32)&D_801A4304, 1, 0x70);
    }
    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) < 0x4001) {
        func_8014CB68();
    }
}

void func_80181B88(s32 a0)
{
    if (func_80183550(a0) != 0) {
        func_80183480(a0, (s32)&D_801A4304, 1, 0x70);
    }
}


