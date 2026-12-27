#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_011.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(u32 arg0);
extern s32 guess_TestGameFlag(u32 arg0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(u32 arg0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"

#define SHARED_FN func_8017CD9C
#define SHARED_SLOT D_80181754
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CDD8
#define SHARED_SLOT func_8017CF70
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017CE1C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE40
#define SHARED_SLOT D_8018175C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE7C
#define SHARED_SLOT func_8017CF98
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CEBC
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF38
#include "../shared/ov/cls_b71539f9ce82.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF70
#define SHARED_SLOT D_80181768
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF98
#define SHARED_SLOT D_80181774
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN




extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

#include "../shared/ov/func_8017CFC0__4a94ec05.h"

#define SHARED_FN func_8017D010
#define SHARED_SLOT D_80181778
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D04C(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D04C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D04C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018177C[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D0EC(a0, &sp10.vx);
}


void func_8017D0EC(s32 param_1, s16 *param_2) {
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 = -0x341;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44 = -0x612;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk4C = -0x26b;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C = 0;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk48 = 0;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = -0x171;
}

void func_8017D118(void)
{
    switch (engData_801A585C) {
    case 0:
        D_8019D068 = 0;
        engData_801A585C = 1;
        break;
    case 1:
        func_8017D174();
        break;
    }
}


void func_8017D174(void)
{
    s16 sp10[4];
    s16 sp18[4];
    s32 temp;

    if (*(u8 *)&D_8019D068 == 0) {
        sp10[0] = 0x300;
        sp10[1] = 0x180;
        sp10[2] = 0x100;
        sp10[3] = 0x80;
        MoveImage(sp10, 0x300, 0x100);
    } else {
        temp = *(u8 *)&D_8019D068;
        sp10[0] = temp + 0x300;
        sp10[1] = 0x180;
        sp10[2] = 0x100 - temp;
        sp10[3] = 0x80;
        MoveImage(sp10, 0x300, 0x100);

        sp18[0] = 0x300;
        sp18[1] = 0x180;
        sp18[2] = temp;
        sp18[3] = 0x80;
        MoveImage(sp18, 0x400 - temp, 0x100);
    }

    D_8019D068 -= 1;
}

void func_8017D25C(s32 arg0) {
    struct S8012C658 sp10;
    s32 var;
    s32 s1;
    s32 s2;
    s32 s3;
    s32 s4;

    if ((((Unkstruct_801202A0 *)arg0)->unk70 & 0x8000) != 0) {
        var = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)arg0)->unk20.p = var;
        if (var != 0) {
            func_8001C2C4(var);
            sp10.unk6.s = 0x385;
            sp10.unkA.s = 0;
            sp10.unkC.s = 0;
            sp10.unkE.s = 0;
            sp10.unk10 = 0;
            sp10.unk2.s = -0x202;
            if (((Unkstruct_801202A0 *)arg0)->unkCC.val == 0) {
                sp10.unk8.s = 0;
                sp10.unk0.s = 0;
                sp10.unk4.s = -0x140;
                ((Unkstruct_801202A0 *)arg0)->unkCC.val = func_8012C51C(&sp10, arg0);
            }
            if (((Unkstruct_801202A0 *)arg0)->unkD0.val == 0) {
                sp10.unk8.s = 1;
                sp10.unk0.s = 0x40;
                sp10.unk4.s = -0x60;
                ((Unkstruct_801202A0 *)arg0)->unkD0.val = func_8012C51C(&sp10, arg0);
            }
            if (((Unkstruct_801202A0 *)arg0)->unkD4.p == 0) {
                sp10.unk8.s = 2;
                sp10.unk0.s = -0x40;
                sp10.unk4.s = -0x60;
                ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_8012C51C(&sp10, arg0);
            }
            if ((((Unkstruct_801202A0 *)arg0)->unkCC.val != 0) && (((Unkstruct_801202A0 *)arg0)->unkD0.val != 0) && (((Unkstruct_801202A0 *)arg0)->unkD4.p != 0)) {
                ((Unkstruct_801202A0 *)arg0)->unk2 = CAST_SIGN(u16, arg0, 2) + 1;
            }
        }
    } else {
        var = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)arg0)->unk20.p = var;
        if (var != 0) {
            switch (((Unkstruct_801202A0 *)arg0)->unk70) {
            case 0:
                s1 = (s32)&D_8018C384;
                s2 = (s32)&D_80181780;
                s4 = 0;
                s3 = 5;
                break;
            case 1:
                s1 = (s32)D_8018F8B4;
                s2 = (s32)D_80181878;
                s4 = 0;
                s3 = 6;
                break;
            case 2:
                s1 = (s32)&D_80194F6C;
                s2 = (s32)&D_80181CA0;
                s4 = 0;
                s3 = 7;
                break;
            }
            guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, s1);
            func_8001D0E8(((Unkstruct_801202A0 *)arg0)->unk20.p, 0x7FFF, 0x7FFF);
            guess_StartActorSequence((void *)arg0, (void *)s2);
            func_80143994(arg0, 0x3000);
            ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = s4;
            ((Unkstruct_801202A0 *)arg0)->unk2 = s3;
        }
    }
}

extern s32 guess_TestGameFlag(u32 arg0);

void func_8017D4A4(void *arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk90 == (s32)&D_80181928) {
        if (((Unkstruct_801202A0 *)arg0)->unk98 == 0) {
            guess_StartActorSequence(arg0, D_80181970);
        }
    }
    if (((Unkstruct_801202A0 *)arg0)->unk90 == (s32)&D_80181B48) {
        if (((Unkstruct_801202A0 *)arg0)->unk98 == 0) {
            guess_StartActorSequence(arg0, D_80181C18);
        }
    }
    if (guess_TestGameFlag(0x127) & 0xFF) {
        guess_SetGameFlag(0x127, 0);
        guess_StartActorSequence(arg0, &D_80181928);
    }
    if (guess_TestGameFlag(0x129) & 0xFF) {
        guess_SetGameFlag(0x129, 0);
        guess_StartActorSequence(arg0, &D_801819F0);
    }
    switch ((s16)(((Unkstruct_801202A0 *)arg0)->extD.kSC05_011_8017D4A4.unk108)--) {
    case 0:
        ((Unkstruct_801202A0 *)arg0)->extD.kSC05_011_8017D4A4.unk108 = (rand() & 0x3F) + 0x28;
        break;
    case 1:
        guess_AllocRenderWorkRecord((s32)D_801920E0);
        break;
    case 5:
        guess_AllocRenderWorkRecord((s32)D_80192500);
        break;
    case 3:
    case 7:
        guess_AllocRenderWorkRecord((s32)D_801922F0);
        break;
    }
}


/* Twin of the banked same-TU neighbour func_8017D4A4 (§194-E): three
 * "if (obj->f90 == &G && obj->f98 == 0)" guards whose f90 loads CSE together,
 * three (guess_TestGameFlag(id) & 0xFF) flag drains, then the neighbours own
 * switch ((s16)(*(u16 *)(obj + 0x108))--) with case bodies ordered 0,1,5,3/7
 * so cross-jumping folds the three guess_AllocRenderWorkRecord tails into one. */
extern s32 guess_TestGameFlag(u32 arg0);

void func_8017D610(void *arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk90 == (s32)&D_80181DE8) {
        if (((Unkstruct_801202A0 *)arg0)->unk98 == 0) {
            guess_StartActorSequence(arg0, D_80181E40);
        }
    }
    if (((Unkstruct_801202A0 *)arg0)->unk90 == (s32)&D_80181FB8) {
        if (((Unkstruct_801202A0 *)arg0)->unk98 == 0) {
            guess_StartActorSequence(arg0, &D_801820B0);
        }
    }
    if (((Unkstruct_801202A0 *)arg0)->unk90 == (s32)&D_80182138) {
        if (((Unkstruct_801202A0 *)arg0)->unk98 == 0) {
            guess_StartActorSequence(arg0, &D_801820B0);
        }
    }
    if (guess_TestGameFlag(0x128) & 0xFF) {
        guess_SetGameFlag(0x128, 0);
        guess_StartActorSequence(arg0, &D_80181DE8);
    }
    if (guess_TestGameFlag(0x12A) & 0xFF) {
        guess_SetGameFlag(0x12A, 0);
        guess_StartActorSequence(arg0, &D_80181D48);
    }
    if (guess_TestGameFlag(0x12C) & 0xFF) {
        guess_SetGameFlag(0x12C, 0);
        guess_StartActorSequence(arg0, &D_80182138);
    }
    switch ((s16)(((Unkstruct_801202A0 *)arg0)->extD.kSC05_011_8017D610.unk108)--) {
    case 0:
        ((Unkstruct_801202A0 *)arg0)->extD.kSC05_011_8017D610.unk108 = (rand() & 0x3F) + 0x3C;
        break;
    case 1:
        guess_AllocRenderWorkRecord((s32)D_8019A07C);
        break;
    case 5:
        guess_AllocRenderWorkRecord((s32)D_8019A61C);
        break;
    case 3:
    case 7:
        guess_AllocRenderWorkRecord((s32)D_8019A34C);
        break;
    }
}

#define SHARED_FN func_8017D7DC
#define SHARED_SLOT D_801823B0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D818
#include "../shared/ov/cls_c1eea362678d.h"
#undef SHARED_FN


void func_8017D8A0(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0xcc) + 0x10a) = -0x7800;
    }

    void func_8017D8B0(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_80181808);
    }

    void func_8017D8DC(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD0.val, &D_801818A0);
    }

    void func_8017D908(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD0.val, &D_801819B0);
    }

    void func_8017D934(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD0.val, &D_80181A40);
    }

    void func_8017D960(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD0.val, &D_80181B20);
    }

    void func_8017D98C(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD0.val, &D_80181B48);
    }

    void func_8017D9B8(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD4.val, &D_80181D80);
    }

    void func_8017D9E4(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD4.val, &D_80181CA0);
    }

    void func_8017DA10(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD4.val, &D_80181EF0);
    }

    void func_8017DA3C(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD4.val, &D_80181FB8);
    }

void func_8017DA68(void *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C -= 1;
    } else {
        guess_SetGameFlag(0x125, 0);
        guess_SetGameFlag(0x126, 0);
        guess_SetGameFlag(0x127, 0);
        guess_SetGameFlag(0x128, 0);
        guess_SetGameFlag(0x129, 0);
        guess_SetGameFlag(0x12A, 0);
        guess_SetGameFlag(0x12B, 0);
        guess_SetGameFlag(0x12C, 0);
        guess_SetGameFlag(0x130, 0);
        guess_SetGameFlag(0x130, 0);
        guess_SetGameFlag(0x131, 0);
        guess_SetGameFlag(0x133, 0);
        func_80178B18(a0, D_80182230);
        ((Unkstruct_801202A0 *)a0)->unk2 += 1;
    }
}


void func_8017DB54(int param_1)
{
    extern s32 guess_TestGameFlag(u32 arg0);

    if ((func_800149E0(0) & 0x840) == 0 || func_800CF8B4() == 0) {
        if ((u8)guess_TestGameFlag(0x125) != 0) {
            func_8017B490(param_1, &D_801821D0);
        }
        if ((u8)guess_TestGameFlag(0x126) != 0) {
            func_8017B490(param_1, &D_801821E0);
        }
        if ((u8)guess_TestGameFlag(0x12B) != 0) {
            guess_SetGameFlag(0x12B, 0);
            guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkD0.p, &D_80181878);
            guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkD4.p, &D_80181CA0);
        }
        if (func_801789AC(param_1) == 0) {
            return;
        }
        ((void (*)(s32))func_80178D18)(param_1);
    }
    *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
}

void func_8017DC50(s32 param_1) {
    func_80029514(0x398);
    func_8002AC00(0x1D);
    func_800D1724((s32) &D_80181728);
    *(u16 *)(param_1 + 2) += 1;
}


#define SHARED_FN func_8017DCA4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017DCAC
#include "../shared/ov/cls_7996e15fd5d7.h"
#undef SHARED_FN




