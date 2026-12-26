#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_105.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */

extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

extern s32 D_8018E9BC;
extern s32 D_8018EAA4;
extern s32 D_8018EDF4;

void func_80186B24(s32 param_1) {
    s32 frame_pad[2]; /* §162i1 frame pad: target frame is 0x28, not 0x20 */
    u16 *p;
    s32 v1;

    p = (u16 *)((u8 *)guess_g_RenderWork);
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
    case 4:
    case 6:
    case 8:
        break;
    case 1:
        guess_StartActorSequence(param_1, &D_8018E9BC);
        guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unk6C, &D_8018EAA4);
        guess_RequestSound(0x72D, 0);
        guess_RequestSound(0x79F, 0);
        (((Unkstruct_801202A0 *)param_1)->unk34.u)++;
        break;
    case 2:
        if ((p[0x51D4] & 3) == 0) {
            func_8013C9C4(&D_8018EDF4);
        }
        if ((p[0x51D5] & 0x1F) == 0) {
            func_801871C0((void *)param_1, 5, 5);
        }
        break;
    case 3:
        func_8017E08C();
        v1 = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
        (((Unkstruct_801202A0 *)param_1)->unk34.u)++;
        (*(u16 *)(v1 + 0x34))++;
        guess_RequestSound(4, 0x733);
        guess_RequestSound(4, 0x79F);
        break;
    case 5:
        v1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        *(u16 *)(v1 + 2) = 1;
        (((Unkstruct_801202A0 *)param_1)->unk34.u)++;
        guess_RequestSound(0x72F, 0);
        break;
    case 7: {
        s32 o;
        s32 m;
        (((Unkstruct_801202A0 *)param_1)->unk34.u)++;
        o = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0xCC))->unk20.p;
        m = *(s32 *)(o + 4) & 0x7FFFFFFF;
        *(s32 *)(o + 4) = m;
        func_801870B4();
        break;
    }
    case 9:
        (((Unkstruct_801202A0 *)param_1)->unk34.u)++;
        break;
    }
    if (((((Unkstruct_801202A0 *)param_1)->unk34.u) >= 3) && ((p[0x51D5] & 0x7F) == 0)) {
        func_801871C0((void *)param_1, 5, 5);
    }
    if (func_801789AC(param_1) == 1) {
        ((void (*)(s32))func_80178D18)(param_1);
        v1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
        *(u16 *)(v1 + 2) = 2;
        guess_RequestSound(4, 0x72F);
    }
}

extern void func_800D0C48(s32);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80186D54(s32 param_1)
{
    s32 *iVar1;
    s32 *iVar2;

    iVar2 = *(s32 **)(param_1 + 0xCC);
    func_80178B18(param_1, (s32)&D_8018F04C);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
    ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    iVar1 = *(s32 **)((s32)iVar2 + 0x20);
    ((Unkstruct_801202A0 *)iVar2)->unk2.s = 1;
    *(u32 *)((s32)iVar1 + 4) = *(u32 *)((s32)iVar1 + 4) & 0x7FFFFFFF;
    func_8017C068();
    func_800D0C48(1);
    func_8014704C(&guess_g_PlayerActor);
}


