#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_121.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017DF2C(s32 a0) {
    s32 s0;
    s32 arr[3];
    s32 t;
    s32 st;

    s0 = a0;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        if ((((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) != 0) {
            guess_StartActorSequence((s32)s0, (s32)D_8018D9F4);
        }
        if ((((Unkstruct_801202A0 *)s0)->unk94.s == 0) || (((Unkstruct_801202A0 *)s0)->unk94.s == 0x17)) {
            guess_RequestSound(0x70A, 0);
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget((s32)s0, 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
        func_8012CBCC((s32)s0);
        t = guess_DistSqToPlayer((s32)s0);
        arr[2] = t * -0x20;
        arr[0] = 0;
        if (arr[2] < -0x20000) {
            arr[2] = -0x20000;
        }
        guess_SetVelocityXZFromLocal((s32)s0, (s32)arr);
        if (t < 0x1001 && func_8012BDBC((s32)s0, 0x100) == 1) {
            guess_StartActorSequence((s32)s0, (s32)D_8018E58C);
            ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
            guess_RequestSound(0x713, 0);
        }
        if (((Unkstruct_801202A0 *)s0)->unk10A.s == 2) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 4;
            ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)s0)->unk94.s == 0x16) {
            if (func_8012DEB8((s32)s0, (s32)D_80185DBC, (s32)D_80185DC4) == 1) {
                D_80126B96 = 0x4010;
                D_80126B98 = 0;
                st = CAST_ALIAS(u16, s0, 0x34);
                D_80127078 = s0;
                ((Unkstruct_801202A0 *)s0)->unk34.u = st + 2;
            } else {
                ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
            }
        }
        break;
    case 2:
        if ((((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
            guess_StartActorSequence((s32)s0, (s32)D_8018D9F4);
        }
        break;
    case 3:
        if (D_801151FC != s0) {
            ((Unkstruct_801202A0 *)s0)->unk34.u -= 1;
        } else {
            guess_StartActorSequence((s32)s0, (s32)D_8018E684);
            ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
        }
        break;
    case 4:
        if (D_801151FC != s0) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
            guess_StartActorSequence((s32)s0, (s32)D_8018D9F4);
        }
        if (((Unkstruct_801202A0 *)s0)->unk94.s == 0xD) {
            func_8012DEB8((s32)s0, (s32)D_80185DBC, (s32)D_80185DC4);
        }
        break;
    }
}


