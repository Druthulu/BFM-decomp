#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_011.h"

   /* size 8, alignment 1 -> unaligned copy */
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
/* canonical (sibling): u8[] — cast (s32*) at use */
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void *D_801274CC;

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

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CD9C()
{
    D_801274C8 = (u8 *)&D_80189DA4;
    D_801274CC = (void *)&D_80189DE0;
    {
        s32 *p = (s32 *)&D_800B9ADC;
        *p |= 0x50000000;
    }
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CDD8()
{
    D_801274C8 = (u8 *)&D_80189DF4;
    D_801274CC = (void *)&D_80189E30;
    {
        s32 *p = (s32 *)&D_800B9ADC;
        *p |= 0x50000000;
    }
}


extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CE14(void)
{
    D_801274C8 = (u8 *)&D_80189E44;
    D_801274CC = (void *)&D_80189EF8;
    {
        s32 *p = (s32 *)&D_800B9ADC;
        *p |= 0x50000000;
    }
}




#define SHARED_FN func_8017CE50
#define SHARED_SLOT D_80182178
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE8C
#define SHARED_SLOT func_8017D558
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CED0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




#define SHARED_FN func_8017CEF4
#define SHARED_SLOT D_80182180
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017CF30
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF4C
#include "../shared/ov/cls_03e3b1afbd1e.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFC0
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN




#define SHARED_FN func_8017CFE4
#define SHARED_SLOT D_8018218C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D020
#define SHARED_SLOT func_8017D650
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D064
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




#define SHARED_FN func_8017D088
#define SHARED_SLOT D_80182194
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D0C4
#define SHARED_SLOT func_8017D720
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D108
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




#define SHARED_FN func_8017D12C
#define SHARED_SLOT D_8018219C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D168
#define SHARED_SLOT func_8017D7F0
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D1AC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




#define SHARED_FN func_8017D1D0
#define SHARED_SLOT D_801821A4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D20C
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D228
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

#define SHARED_FN func_8017D2A4
#include "../shared/ov/cls_cf788a079628.h"
#undef SHARED_FN




#define SHARED_FN func_8017D2DC
#define SHARED_SLOT D_801821B0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D318
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D334
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

#define SHARED_FN func_8017D3B0
#include "../shared/ov/cls_04899ef30d58.h"
#undef SHARED_FN




#define SHARED_FN func_8017D3E8
#define SHARED_SLOT D_801821BC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D424
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D440
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

#define SHARED_FN func_8017D4BC
#include "../shared/ov/cls_b71539f9ce82.h"
#undef SHARED_FN

void func_8017D4F4(void *a0) {
    func_8017E5C4(8);
    func_80171928(a0);
}

void func_8017D528(s32 a0) {
    func_8017E5F0();
    ((void (*)(s32))func_80171928)(a0);
}

#define SHARED_FN func_8017D558
#define SHARED_SLOT D_801821C8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D580
#define SHARED_SLOT D_80182204
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D5A8
#include "../shared/ov/cls_acd9ec6029f9.h"
#undef SHARED_FN

#define SHARED_FN func_8017D5DC
#include "../shared/ov/cls_2289f5a10915.h"
#undef SHARED_FN

void func_8017D614(s32 a0) {
    func_800D1724((s32)D_80182090);
    func_80171928((void *)a0);
}

#define SHARED_FN func_8017D650
#define SHARED_SLOT D_80182218
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D678
#include "../shared/ov/cls_acd9ec6029f9.h"
#undef SHARED_FN

#define SHARED_FN func_8017D6AC
#include "../shared/ov/cls_2289f5a10915.h"
#undef SHARED_FN


void func_8017D6E4(void *a0) {

    func_800D1724((s32)D_801820B4);
    func_80171928(a0);
}

#define SHARED_FN func_8017D720
#define SHARED_SLOT D_80182268
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D748
#include "../shared/ov/cls_acd9ec6029f9.h"
#undef SHARED_FN

#define SHARED_FN func_8017D77C
#include "../shared/ov/cls_2289f5a10915.h"
#undef SHARED_FN

void func_8017D7B4(a0)
s32 a0;
{
    func_800D1724((s32)D_801820D8);
    func_80171928((void *)a0);
}

#define SHARED_FN func_8017D7F0
#define SHARED_SLOT D_801822B8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D818(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0xa00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D930, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D930(((u8 *)guess_g_MainCamera));
}


void func_8017D8B0(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126950 = 0x190;
    func_80175014(((u8 *)guess_g_MainCamera), (u8 *)&D_80189F0C, 0);
    func_80129FF4();
    D_800B9B0E = 0;
}

void func_8017D8FC(void) {

    D_80126950 = 0x190;
    func_80174E9C((s32)&D_80189F0C);
}




#define SHARED_FN func_8017D930
#define SHARED_SLOT D_80182308
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* 8-byte, alignment-1 blob: the target copies it with lwl/lwr + swl/swr,
 * which is gcc's emit_block_move for align < 4. */

void func_8017D96C(s32 a0) {

    extern Blob8_8018A47C_8017D96C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blob8_8018A47C_8017D96C tmp;

    tmp = guess_g_CameraFollowPos;
    ((void (*)(s32, Blob8_8018A47C_8017D96C *))func_8017D9B4)(a0, &tmp);
}




// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D9B4
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN



s32 func_8017DB4C(void) {
    return 141;
}




#define SHARED_FN func_8017DB54
#define SHARED_SLOT D_8018230C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017DB90(void *param_1) {

    if (((s16)func_80014C54(0, 0, 0x800) != 0 ||
         (s16)func_80014C54(0, 0, 0x40) != 0) &&
        func_800CF8B4() != 0) {
        func_800D1724(D_80182314[((Unkstruct_801202A0 *)param_1)->unk70]);
        if (((Unkstruct_801202A0 *)param_1)->unk70 != 1 &&
            ((Unkstruct_801202A0 *)param_1)->unk70 >= 2 &&
            ((Unkstruct_801202A0 *)param_1)->unk70 == 2) {
            func_80029514(0x398);
            func_8002AC00(0x1D);
        }
        func_8012AD50(param_1);
    }
}


#define SHARED_FN func_8017DC50
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



#define SHARED_FN func_8017DC58
#define SHARED_SLOT D_80182320
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DC94
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


void func_8017DCB4(void *a0) {
    s32 sp10[2];
    s32 sp18[2];
    s32 t;
    u16 w;

    t = func_8012A758() * 5;
    D_800B9AB8[0] = (t << 6) / 4096;
    w = *(u16 *)((s32)a0 + 0xFC);
    *(u16 *)((s32)a0 + 0xFC) = w + 1;
    D_800B9B0C = (w + 1) - ((t << 9) / 4096);
    func_8012A7D4((void *)sp10, (void *)sp18);
    D_800B9B0E = -((s16)func_80013294((void *)D_80182328, (void *)sp10) / 6);
}




#define SHARED_FN func_8017DD78
#define SHARED_SLOT D_8018237C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DDB4(void *param_1) {
    s32 iVar2;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = 0;
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = 0;
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = 0;

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar2;
    if (iVar2 == 0) {
        goto fail;
    }
    func_8001C2C4(iVar2);

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = iVar2;
    if (iVar2 == 0) {
        goto fail;
    }
    func_8001C2C4(iVar2);

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = iVar2;
    if (iVar2 == 0) {
        goto fail;
    }
    func_8001C2C4(iVar2);

    goto body;

fail:
    func_8017E294(param_1);
    return;

body:
    func_8017DF70(param_1, CAST_SIGN(void *, (s32)param_1, 0x20), (s32)&D_8018D244);
    func_8017DF70(param_1, CAST_SIGN(void *, (s32)param_1, 0xCC), (s32)&D_8018D51C);
    func_8017DF70(param_1, CAST_SIGN(void *, (s32)param_1, 0xD0), (s32)&D_8018D7F4);

    ((Unkstruct_801202A0 *)param_1)->unkFC.h = (rand() & 3) << 10;
    ((Unkstruct_801202A0 *)param_1)->unkFE.h = 0;
    func_8012AD50(param_1);
}


void func_8017DE9C(void *param_1) {

    s16 w;
    s32 r;

    func_8017DFE8(param_1);
    func_8017E01C(param_1);
    switch (CAST_SIGN(u16, (s32)param_1, 0x70) & 0xF) {
    case 0:
        w = CAST_SIGN(u16, (s32)param_1, 0xFC) + 0x22;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = w;
        r = rsin(w);
        if (r < 0) {
            r += 0xFF;
        }
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8A + (r >> 8);
        break;
    case 1:
        w = CAST_SIGN(u16, (s32)param_1, 0xFC) + 0x22;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = w;
        r = rsin(w);
        if (r < 0) {
            r += 0xFF;
        }
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8A + (r >> 8);
        func_8017E078(param_1);
        break;
    }
}

void func_8017DF70(void *a0, void *a1, s32 a2) {
    u16 v;

    guess_InitModelObject((s32)a1, a2);
    ((Unkstruct_8001C9D0 *)a1)->head.unk2C.u |= 0x10;
    v = *(u16 *)(D_80182330 + ((CAST_SIGN(u16, (s32)a0, 0x70) >> 3) & 0x1E));
    CAST_WIDTH(u16, (s32)a1, 0x1C) = v;
    ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = v;
    ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = v;
}


void func_8017DFE8(s32 arg0)
{
    s32 *p1;
    s32 *p2;

    p1 = CAST_SIGN(s32 *, (u8 *)arg0, 0xCC);
    ((Unkstruct_8001C9D0 *)p1)->head.unk10.w.unk12.u += 0x155;
    p2 = CAST_SIGN(s32 *, (u8 *)arg0, 0xD0);
    ((Unkstruct_8001C9D0 *)p2)->head.unk10.w.unk12.u -= 0x155;
}

void func_8017E01C(s32 arg0)
{
    s32 temp;

    temp = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    guess_UpdateActorModelMatrix(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    guess_UpdateActorModelMatrix(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
    guess_UpdateActorModelMatrix(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.p = temp;
}


void func_8017E078(void *param_1) {
    s32 sp10[4];
    u8 *p;
    s32 n;
    s32 r;
    s16 w;

    p = D_8018233C +
        ((((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val * 4 + ((Unkstruct_801202A0 *)param_1)->unkFE.h) * 8);
    switch (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE8) {
    case 0:
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE4 = *(s16 *)(p + 0x6);
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE8 += 1;
        break;
    case 1:
        break;
    default:
        return;
    }
    func_800159E4((s32)param_1 + 4, sp10);
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u =
        ((Unkstruct_801202A0 *)param_1)->unk88 +
        (*(s16 *)(p + 0x8) - *(s16 *)(p + 0x0)) * ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE0 /
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE4;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u =
        ((Unkstruct_801202A0 *)param_1)->unk8A +
        (*(s16 *)(p + 0xA) - *(s16 *)(p + 0x2)) * ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE0 /
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE4;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u =
        ((Unkstruct_801202A0 *)param_1)->unk8C +
        (*(s16 *)(p + 0xC) - *(s16 *)(p + 0x4)) * ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE0 /
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE4;
    r = func_8012BB3C((s32)sp10, (s32)param_1 + 4,
                      *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), 4);
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u += r;
    n = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE0 + 1;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE0 = n;
    if (n == ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE4) {
        guess_CopyVec3HighHalves((s32)param_1 + 4, (s32 *)((s32)param_1 + 0x88));
        w = CAST_SIGN(u16, (s32)param_1, 0xFE) + 2;
        ((Unkstruct_801202A0 *)param_1)->unkFE.h = w;
        if (w == 4) {
            ((Unkstruct_801202A0 *)param_1)->unkFE.h = 0;
        }
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_011_8017DD78.unkE0 = 0;
    }
}


void func_8017E294(void *param_1)
{
    if (((Unkstruct_801202A0 *)param_1)->unkCC.val != 0) {
        guess_ZeroMemory(CAST_SIGN(void *, (s32)param_1, 0xCC), 0x84);
    }
    if (((Unkstruct_801202A0 *)param_1)->unkD0.val != 0) {
        guess_ZeroMemory(CAST_SIGN(void *, (s32)param_1, 0xD0), 0x84);
    }
    func_8012C098(param_1);
}




#define SHARED_FN func_8017E2F0
#define SHARED_SLOT D_8018BC48
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E32C(void *a0) {

    void *s0;
    void *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        *(s32 *)((s32)a0 + 0x20) = (s32)s1;
        idx = *(s32 *)((s32)a0 + 0x2C);
        func_8001CBDC((s32)s1, (s32)D_8018BB38, D_8018BAD4[idx][0], D_8018BAD4[idx][1]);
        uVar1 = D_8018BB00[*(s32 *)((s32)a0 + 0x2C)];
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 3;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = uVar1;
        *(s16 *)((s32)a0 + 0x6) = 0;
        *(s16 *)((s32)a0 + 0xA) = 0x50;

        /* The shift chain below needs a BASIC-BLOCK BOUNDARY before every copy
           except the first: gcc-2.7.2 CSE is per-extended-BB, and inside one BB
           it reuses the previous copy's DESTINATION address register as the next
           copy's SOURCE address (costing the lui/addiu pair the target emits).
           `if (c) X else X` supplies the boundary and is cross-jumped away by
           jump2 AFTER regalloc, so it costs 0 instructions (128/128).

           The FIRST copy must stay in block 1 with the `lw 0x2C` / `li 0x50`
           pair, or the index pseudo crosses a block and becomes a GLOBAL allocno
           (regalloc map K8) -- local-alloc then hands $v0 to the 0x50 constant
           and global-alloc is left with $v1 (the REGALLOC-PERM $v0<->$v1 swap).
           Both must be LOCAL qtys in the same block for the target's assignment.
           Its destination is therefore spelled as an INTERIOR ADDRESS of the
           neighbouring symbol (idiom 7): `&D_8018BC34 + 4 == &D_8018BC38`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (*(s32 *)((s32)a0 + 0x2C) > 0)
        *(CVECTOR *)((s32)&D_8018BC34 + 4) = D_8018BB0C[*(s32 *)((s32)a0 + 0x2C)];
        if (COND) { D_8018BC34 = D_8018BC38; } else { D_8018BC34 = D_8018BC38; }
        if (COND) { D_8018BC04 = D_8018BC34; } else { D_8018BC04 = D_8018BC34; }
        if (COND) { D_8018BC00 = D_8018BC04; } else { D_8018BC00 = D_8018BC04; }
        if (COND) { D_8018BBD0 = D_8018BC00; } else { D_8018BBD0 = D_8018BC00; }
        if (COND) { D_8018BBCC = D_8018BBD0; } else { D_8018BBCC = D_8018BBD0; }
        if (COND) { D_8018BB9C = D_8018BBCC; } else { D_8018BB9C = D_8018BBCC; }
#undef COND
        D_8018BB98 = D_8018BB9C;
        D_8018BB70 = D_8018BB98;

        *(s16 *)((s32)a0 + 0x2) = *(s16 *)((s32)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}

void func_8017E52C(void) {
    func_8017E56C();
}

#define SHARED_FN func_8017E54C
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

void func_8017E56C(void) {

    u8 *p;
    s32 i;

    func_80017254(D_8018BB50);
    i = 0;
    p = D_8018BB78;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}

#define SHARED_FN func_8017E5C4
#include "../shared/ov/cls_f9e9ba7876c4.h"
#undef SHARED_FN

#define SHARED_FN func_8017E5F0
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN


