#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_001.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern SVECTOR D_80126BE0[];
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern u8 D_80126B5C;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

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
#include "../shared/ov/cls_12260fb19014.h"
#undef SHARED_FN



#include "../shared/ov/func_8017CDF0__922320b0.h"

#define SHARED_FN func_8017D8C4
#include "../shared/ov/cls_5fd744e3b355.h"
#undef SHARED_FN

#define SHARED_FN func_8017D8E4
#define SHARED_SLOT D_80184F68
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D920
#define SHARED_SLOT func_8017DA7C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017D964
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D988
#define SHARED_SLOT D_80184F70
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D9C4
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D9E0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA5C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA7C
#define SHARED_SLOT D_80184F7C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DAA4
#define SHARED_SLOT D_80184F80
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017DACC(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0x800;
    D_801AABA0 = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x40;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DC40, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DC40(((u8 *)guess_g_MainCamera));
}

void func_8017DB70(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 D_80126960;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x40;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    D_801AABA0 = D_800B9AB8;
    guess_SetMainCameraHandler((s32)func_8017DC40, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_80126960 = 0x71;
    D_80126950 = 0x190;
    guess_g_MainCameraPitchTarget = 0x155;
    D_80126954 = 0x12C;
    func_8017DC40(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017DC40
#define SHARED_SLOT D_80184F84
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017DC7C(s32 a0) {
    extern SVECTOR guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    SVECTOR sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_80184F8C[t];
    }
    sp10 = guess_g_CameraFollowPos;

    if (sp10.vx >= 0x841) {
        sp10.vx = 0x840;
    }
    if (sp10.vy < -0xF00) {
        sp10.vy = -0xF00;
    } else if (sp10.vy >= -0x3FF) {
        sp10.vy = -0x400;
    }
    if (sp10.vz >= -0x4BF && sp10.vy >= -0x53F) {
        sp10.vy = -0x540;
    }

    func_8017DF14(a0, &sp10.vx);

    sp10.vx = sp10.vx >> 4;
    sp10.vy = (sp10.vy + 0xF00) * 120 / 2816;
    ((void (*)(s32, s16 *))func_8017E278)(a0, &sp10.vx);
}

void func_8017DDD4(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern SVECTOR guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    SVECTOR sp10;
    u8 t;
    s32 ang;
    s32 n;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_80184F90[t];
    }
    sp10 = guess_g_CameraFollowPos;

    ang = ratan2(sp10.vx, sp10.vz) & 0xFFF;

    if (sp10.vy < -0xF00) {
        sp10.vy = -0xF00;
    } else if (sp10.vy >= -0x53F) {
        sp10.vy = -0x540;
    }

    func_8017E0AC(a0, &sp10.vx, ang);

    sp10.vy = (sp10.vy + 0xF00) * 120 / 2816;

    ang -= 0x800;
    n = ang * 320;
    if (n < 0) {
        n += 0xFFF;
    }
    sp10.vx = n >> 12;

    func_8017E278(a0, &sp10.vx);
}




// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

void func_8017DF14(s32 param_1, s16 *param_2) {
    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  8);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 8);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 8);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 8);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 8);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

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

void func_8017E0AC(s32 param_1, s16 *param_2, s32 param_3) {
    s32 m1[8];
    u16 svec_in[4];
    u16 svec_out[4];
    u16 rot[4];

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  8);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 8);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 8);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 8);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 8);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_2[2];

    rot[0] = *(u16 *)(param_1 + 0x18);
    rot[1] = *(u16 *)(param_1 + 0x1A) + param_3;
    rot[2] = *(u16 *)(param_1 + 0x1C);
    func_80181194(rot, (s16 *)m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_2[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_2[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_2[2];
}


void func_8017E278(s32 a0, s32 a1) {

    D_800B9AB8 = D_801AABA0 + ((DVECTOR *)a1)->vx;
    D_800B9ABA[0] = CAST_ALIAS(u16, a1, 2);
}



#define SHARED_FN func_8017E2A8
#include "../shared/ov/cls_579860921447.h"
#undef SHARED_FN

#define SHARED_FN func_8017E2B0
#include "../shared/ov/cls_b6fa1cb50ad1.h"
#undef SHARED_FN


void func_8017E2D0(void) {

    s32 i;

    switch (engData_801A585C) {
    case 0: {
        s32 *r;
        s32 *q;
        s32 *p;

        i = 0;
        r = D_80184FBC;
        q = D_80184FA8;
        p = D_80184F94;
        for (; i < 5; i++) {
            func_8013C0F8(*p++);
            func_8017CD9C(*q++);
            *r++ = 0;
        }
        engData_801A585C = engData_801A585C + 1;
        break;
    }
    case 1: {
        s32 *q;
        s32 *p;
        s32 *r;

        i = 0;
        q = D_80184FA8;
        p = D_80184F94;
        r = D_80184FBC;
        for (; i < 5; i++) {
            if (*r != 0) {
                func_8017CDF0(&engData_801A5878, *p, *q);
            }
            q++;
            p++;
            r++;
        }
        break;
    }
    }
}

void func_8017E3E8(s32 arg0, s16 *a1, s32 a2) {
    *(s32 *)(D_80184FA8[arg0] + 0x18) = a1[0];
    *(s32 *)(D_80184FA8[arg0] + 0x1C) = a1[1];
    *(s32 *)(D_80184FA8[arg0] + 0x20) = a1[2];
    *(s32 *)D_80184FA8[arg0] = 0;
    D_80184FBC[arg0] = a2;
}


void func_8017E448(s32 a0) {

    D_8018533C[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8017ED50(a0);
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_001_8017E448.unkE0 & 0x10) != 0) {
            guess_g_PlayerPosX = D_801AAD64;
            guess_g_PlayerPosZ = D_801AAD68;
        }
    }
}


/* func_8017E4DC — ov_SC07_001 / ov_SC07_001_jr_8017BEBC, 92 ins.
 *
 * LEVER (§349 / §350 family): the zero-byte re-tie `__asm__("" : "=r"(q) : "0"(q))`
 * on the halfword walker gives `q` a SECOND set, so loop.c refuses it as a basic
 * induction variable. Without it, loop.c strength-reduces the three stores into one
 * combined address giv whose representative is the LAST-DISCOVERED (lowest-offset,
 * +2) giv — emitting `addiu $s0,$s0,2` with offsets 4/2/0, and sinking $s0's init
 * BELOW `off = 0` because the init moves into loop.c's preheader. Killing biv-ness
 * keeps the source-order init (`lui/addiu $s0, D_801AAD6C` before `addu $s3,zero,zero`)
 * and the literal 0x6/0x4/0x2 offsets. 6 -> 0.
 *
 * The offset-0 store is deliberately spelled through the symbol + byte offset (§326):
 * that is what keeps it out of `q`'s giv class and emits lui/addu $s3/%lo($at).
 *
 * func_8012C51C is declared with an UNSPECIFIED parameter list on purpose: the call
 * here passes two arguments (only $a0/$a1 are set in the target), while this TU's
 * file-scope prototype at ov_SC07_001_jr_8017BEBC.c:4408 is 3-arg. An unprototyped
 * declaration is compatible with both and cannot conflict (§376).
 */
void func_8017E4DC(s32 arg0)
{
    extern s16 D_801AAD6C[];

    s32 i;
    s32 off;
    s16 *q;
    struct S8012C658 *rp;

    if (guess_InitActorModel(arg0, (s32)D_80185000) == 0) {
        D_801AAD60 = 0;
        return;
    }
    func_8001D0E8(((Unkstruct_801202A0 *)arg0)->unk20.p, 0x7FFF, 0x7FFF);
    ((Unkstruct_801202A0 *)arg0)->unk58 = *(s32 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 8) | 0x50000000;
    guess_StartActorSequence(arg0, &D_8019E150);
    guess_HideObjectModel((u8 *)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
    ((Unkstruct_801202A0 *)arg0)->unk75 = 2;
    ((Unkstruct_801202A0 *)arg0)->extE.kSC07_001_8017E448.unkAE = -1;
    ((Unkstruct_801202A0 *)arg0)->unkCC.a = guess_SpawnActorNoArg(0x3A2, arg0);
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = guess_SpawnActorNoArg(0x3BC, arg0);
    D_801AAD60 = arg0;
    D_801AAD8C = 0;
    for (i = 0; i < 0x24; i++) {
        guess_SpawnActor(0x386, i, arg0);
    }
    i = 0;
    rp = D_801850BC;
    q = D_801AAD6C;
    off = 0;
    while (i < 4) {
        q[3] = 0;
        q[2] = 0;
        q[1] = 0;
        *(s16 *)((s32)D_801AAD6C + off) = 0;
        func_8012C51C(rp, arg0);
        rp += 1;
        q += 4;
        __asm__("" : "=r"(q) : "0"(q));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-iv
        i++;
        off += 8;
    }
    guess_SpawnActor(0x3C3, 4, arg0);
}


extern s32 func_800132BC(s32 a0, s32 a1);

void func_8017E64C(s32 arg0) {
    u16 sp10[4];
    u16 sp18[3];

    sp10[0] = guess_g_PlayerPosX;
    sp10[2] = guess_g_PlayerPosZ;
    sp18[0] = D_801850B4;
    sp18[2] = D_801850B8;
    sp10[1] = 0;
    sp18[1] = 0;
    if (func_800132BC((s32)sp10, (s32)sp18) < 0x9001) {
        s32 ret = func_8012E57C(0x3C3, 4);
        if (ret != 0) {
            guess_FreeActor(ret);
        }
        func_8017E2B0();
        *(u16 *)(arg0 + 2) = 3;
    }
}

void func_8017E6EC(void *arg0) {
    if (func_80178970(arg0) == 1) {
        ((void (*)(void *))func_80178D18)(arg0);
        *(u16 *)((s32)arg0 + 2) = 3;
        func_8017E2B0();
    }
}

    void func_8017E734(s32 arg0) {
        *(s32 *)(arg0 + 0x1c) = 128;
        *(s16 *)(arg0 + 0x2) = 0x4;
        ((s32 (*)(void *))guess_HideObjectModel)((void *)arg0);
    }

void func_8017E760(s32 param_1)
{
    s32 ret;

    if ((s16)guess_g_PlayerPosY < -0xC23) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 9;
        ret = func_8012E544(0x3BC);
        if (ret != 0) {
            guess_ShowObjectModel((u8 *)ret);
        }
    } else {
        if (guess_TickWaitTimer(param_1) != 0 && (s16)guess_g_PlayerPosY < -0x624) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 5;
        }
    }
}

extern u8 D_80126B5C;

void func_8017E7E8(s32 param_1)
{
    s32 sp10;
    s32 ret;

    ((Unkstruct_801202A0 *)param_1)->unk2 = 6;
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x10;
    guess_ShowObjectModel((u8 *)param_1);
    ret = guess_YawToPoint((void *)&D_80126B5C, (void *)D_800D3918);
    func_8012B0B4((u32 *)&sp10, ret, 0x480);
    CAST_ALIAS(s16, param_1, 6) = guess_g_PlayerPosX + sp10;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = guess_g_PlayerPosY + 0x40;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = guess_g_PlayerPosZ + (sp10 >> 16);
    ret = func_8012B8A4((s16 *)param_1);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ret;
    guess_UpdateActorModelMatrix(param_1);
    func_8012B200((u8 *)param_1);
    guess_SetForwardVelocity(param_1, 0xffe60000);
    *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0xCC))->unk20.p + 0x18) = 0x2000;
    *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0xCC))->unk20.p + 0x1A) = 0x2000;
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017E8DC(s32 param_1)
{
    s32 s1;
    s32 v1;
    s16 vec[3];
    u16 state;

    state = ((Unkstruct_801202A0 *)param_1)->unk34;
    s1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    if (state == 0) {
        if (guess_TickWaitTimer(param_1) != 0) {
            guess_StartActorSequence(param_1, &D_8019E150);
            ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
        }
    }

    v1 = ((Unkstruct_801202A0 *)s1)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u + 0x200;

    v1 = ((Unkstruct_801202A0 *)s1)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u + 0x200;

    v1 = ((Unkstruct_801202A0 *)s1)->unk20.p;
    if (CAST_SIGN(s16, v1, 0x18) >= 0x6001) {
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x6000;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x6000;
    }
    vec[1] = 0;
    vec[0] = 0;
    vec[2] = -0x60;
    ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), vec, vec);

    if (((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)vec) != 0) {
        func_8013C9C4(&D_80181C88);
        func_8017EF30(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2 = 7;
        v1 = ((Unkstruct_801202A0 *)s1)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x6000;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x6000;
        guess_RequestSound(0xB7A, 0);
    }

    if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_001_8017E448.unkE0 & 0x10) == 0) {
        if (func_8017F26C((s32 *)param_1) == 1) {
            CAST_ALIAS(s32, param_1, 0xE0) |= 0x10;
            D_801AAD64 = guess_g_PlayerPosX;
            D_801AAD68 = guess_g_PlayerPosZ;
        }
    }
}


void func_8017EA6C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x8;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    }

void func_8017EA84(s32 param_1)
{
    register s32 state __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink

    state = ((Unkstruct_801202A0 *)param_1)->unk34;
    switch (state & 0xFFFF) {
    case 0:
        if (guess_TickWaitTimer(param_1) != 0) {
            guess_StartActorSequence(param_1, &D_8019E218);
            ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)param_1)->unk94 == 8) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = state + 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0x40;
            guess_ClearVelocityAndSetGravity(param_1);
            guess_RequestSound(0xB7B, 0);
        }
        break;
    case 2:
        guess_ApplyAccelAndVelocity(param_1);
        if ((guess_g_FrameCounter & 3) == 0) {
            func_8017EF30(param_1);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
        }
        break;
    }

    if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_001_8017E448.unkE0 & 0x10) == 0) {
        if (func_8017F26C((s32 *)param_1) == 1) {
            CAST_ALIAS(s32, param_1, 0xE0) |= 0x10;
            D_801AAD64 = guess_g_PlayerPosX;
            D_801AAD68 = guess_g_PlayerPosZ;
        }
    }
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017EBE8(s32 a0)
{
    if (*(s16 *)&guess_g_PlayerPosY == -0xE82) {
        if (func_80172658(&guess_g_PlayerActor) != 0) {
            int v = func_8012E544(0x3BC);
            if (v == 0 || func_8012BE54(v) <= 0x10000) {
                func_80178B18(a0, &D_801851F4);
                ((Unkstruct_801202A0 *)a0)->unk2 = 0xA;
                ((Unkstruct_801202A0 *)a0)->unk34 = 0;
                ((Unkstruct_801202A0 *)a0)->unkD8.val = (s32)guess_SpawnActorNoArg(0x3A8, a0);
                guess_HideObjectModel((u8 *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x1F;
                func_800D0C48(1);
            }
        }
    }
}


void func_8017ECA0(s32 arg0)
{

    s32 ret;

    switch (((Unkstruct_801202A0 *)arg0)->unk34) {
    case 0:
        ret = guess_TickWaitTimer(arg0);
        break;
    case 1:
        ret = ((s32 (*)(s32))func_8001AAA0)(0x8E);
        break;
    default:
        goto after;
    }

    if (ret != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk34 = ((Unkstruct_801202A0 *)arg0)->unk34 + 1;
    }

after:
    if (func_801789AC(arg0) == 1) {
        D_801AAD60 = 0;
        ((void (*)(s32))func_80178D18)(arg0);
        guess_FreeActor(arg0);
        func_800D1724((s32)&D_80184F3C);
    }
}

void func_8017ED50(s32 a0)
{
    func_8017EDC0(a0, a0 + 0xE4, 1, 0);
    func_8017EDC0(a0, a0 + 0xE8, 2, 1);
    func_8017EDC0(a0, a0 + 0xEC, 4, 2);
    func_8017EDC0(a0, a0 + 0xF0, 8, 3);
}


extern Rec8_8018A390_8018523C D_801AAD6C[];
extern s32 func_800132BC(s32 a0, s32 a1);

void func_8017EDC0(s32 a0, s32 a1, s32 a2, s32 a3)
{
    Rec8_8018A390_8018523C *rec;
    u16 sp10[4];
    u16 sp18[4];

    rec = &D_801AAD6C[a3];
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_001_8017E448.unkE0 & a2) != 0) {
        *(s32 *)a1 += 0x1000;
        rec->y = rec->y + *(u16 *)(a1 + 2);
        if ((s16)rec->y >= 0x400) {
            *(s32 *)a1 = 0;
            rec->y = 0x400;
            func_8017E3E8(a3, (s16 *)rec, 0);
        } else {
            func_8017E3E8(a3, (s16 *)rec, 1);
        }
        if (rec->w == 0) {
            guess_RequestSound(0xC03, 0);
            rec->w = 1;
        }
    } else {
        sp10[0] = guess_g_PlayerPosX;
        sp10[1] = 0;
        sp10[2] = guess_g_PlayerPosZ;
        sp18[0] = D_80185094[a3].x.u;
        sp18[1] = 0;
        sp18[2] = D_80185098[a3].x.u;
        if (func_800132BC((s32)sp10, (s32)sp18) < 0x9001) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_001_8017E448.unkE0 |= a2;
            func_8013C9C4(&D_80181CAC);
        }
        func_8017E3E8(a3, (s16 *)rec, 1);
    }
}

extern void RotTransSV(void *a0, void *a1, void *a2);

void func_8017EF30(s32 arg)
{
    s32 mat[8];
    u16 sv[4];
    u16 arr[10];
    s32 flag;
    s16 *p;
    s32 i;
    s32 j;
    s32 hit;
    s32 q;
    s32 r;
    s32 t;

    p = D_80185034;
    arr[3] = 0x3A7;
    arr[4] = 0;
    arr[5] = 0;
    *(s32 *)&arr[8] = 0;
    arr[7] = 0;
    arr[6] = 0x7FFF;

    for (i = 0; i < 4; i++) {
        func_8012EC04((s32)arg, p[3], mat);
        gte_SetRotMatrix(mat);
        gte_SetTransMatrix(mat);

        for (j = 0; j < 3; j++, p += 4) {
            RotTransSV(p, sv, &flag);

            hit = func_8012913C(0x22);
            if (hit != 0) {
                ((Unkstruct_8011DB30 *)hit)->unk4.i.hi.u = sv[0];
                ((Unkstruct_8011DB30 *)hit)->unk8.i.hi.u = sv[1];
                ((Unkstruct_8011DB30 *)hit)->unkC.i.hi.u = sv[2];
                q = rand();
                r = rand();
                ((Unkstruct_8011DB30 *)hit)->unk34.i.lo.u =
                    (((q % 0x2000) + 0x5000) & ~0xF) | (r % 3);
            }

            arr[0] = sv[0];
            arr[1] = sv[1];
            t = sv[2];
            arr[2] = t;
            ((s32 (*)(void *a0, s32 a1))func_8012C51C)(arr, (s32)arg);
        }
    }
}

void func_8017F0EC(s32 param_1)
{
    s32 s0;
    s32 v0;

    s0 = *(s32 *)(param_1 + 0xD8);
    if (((Unkstruct_801202A0 *)s0)->unk34 != 0) {
        return;
    }
    v0 = ((s32 (*)(s32, s32))func_8012CC64)(s0, (s32)&D_80185368);
    if ((v0 & 0x2000) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->unk18.val = 0xFFFA0000;
    ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
    guess_RequestSound(4, 0xC04);
}

s32 func_8017F15C(s32 arg)
{
    s32 s0;
    s32 timer;

    s0 = *(s32 *)(arg + 0xD8);
    guess_ApplyAccelAndVelocity(s0);
    switch (((Unkstruct_801202A0 *)s0)->unk34) {
    case 0:
        timer = *(s32 *)(arg + 0xF8) - 1;
        *(s32 *)(arg + 0xF8) = timer;
        if (timer != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)s0)->unk1C = 0x70;
        CAST_WIDTH(s32, s0, 0x18) = 0;
        ((Unkstruct_801202A0 *)s0)->unk14.val = 0xFFFA0000;
        ((Unkstruct_801202A0 *)s0)->unk34 += 1;
        guess_RequestSound(4, 0xC04);
        return 0;
    case 1:
        guess_RequestSound(0xC04, 0);
        ((Unkstruct_801202A0 *)s0)->unk34 += 1;
        /* fallthrough */
    case 2:
        if (guess_TickWaitTimer(s0) == 0) {
            return 0;
        }
        guess_RequestSound(4, 0xC04);
        return 1;
    }
    return 0;
}


#define SHARED_FN func_8017F258
#include "../shared/ov/cls_21bc2950cd31.h"
#undef SHARED_FN


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

s32 func_8017F26C(s32 *arg0) {
    s32 buf1[2];
    s32 buf2[2];

    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_80185370, (s32)buf1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_80185370 + 8), (s32)buf2);
    guess_UpdateActorModelMatrix((s32)arg0);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58, (s32)buf1, (s32)buf2) != 0) {
        guess_SetPlayerHit(1, 0x4004, *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) - 0x400, 0, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}

void func_8017F32C(void *a0) {
    s32 v0;

    v0 = func_8012E544(0x3BC);
    if (v0 != 0) {
        guess_StartActorSequence(v0, *(void **)((s32)a0 + 0xF8));
    }
}

    void func_8017F36C(void) {
        D_801AAD8C += 1;
    }

s32 func_8017F38C(s16 *a0) {
    return (*(s16 *)((char *)a0 + 0x10A) ^ (*(u16 *)&D_801AAD8C)) == 0;
}

#define SHARED_FN func_8017F3A8
#define SHARED_SLOT D_80185380
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F3E4(arg0)
void *arg0;
{
    s32 v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    guess_InitModelObject(v0, 0);
    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk2C.u |= 0x10;
    {
        s32 t = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk1A.u = 1;
        ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.u = 1;
    }
    {
        u16 x = ((Unkstruct_801202A0 *)*(s32 *)((u8 *)arg0 + 0x64))->unk36;
        ((Unkstruct_801202A0 *)arg0)->unk2 = CAST_SIGN(u16, (u8 *)arg0, 0x2) + 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.h = x;
    }
}


#include "common.h"

void func_8017F470(void *a0)
{
    s32 pad[2];
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk64;
    if (CAST_SIGN(s16, v1, 0x36) != ((Unkstruct_801202A0 *)a0)->unkFE.h) {
        guess_FreeActor((s32)a0);
    } else {
        func_8017F4E4(a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(v1 + 0x20))->head.unk10.w.unk12.u;
        func_8017F668(a0);
    }
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Mat32_8017F4E4 D_800AE620_8017F4E4[1] __asm__("D_800AE620");

void func_8017F4E4(Unkstruct_801202A0 *a0)
{
    s16 arr1[4];
    s16 arr2[4];
    V3_8017F4E4 vec;
    Mat32_8017F4E4 m;
    u8 *work;
    s32 t;
    s32 j;

    m = D_800AE620_8017F4E4[0];
    work = *(u8 **)((u8 *)a0 + 0x64);
    RotMatrixY(*(s16 *)(*(u8 **)(work + 0x20) + 0x12), &m);
    t = 0;
    vec.z = 0;
    vec.y = 0;
    vec.x = 0;
    for (;;) {
        arr1[0] = ((Unkstruct_801202A0 *)work)->unk4.i.hi.u + vec.x;
        arr1[1] = ((Unkstruct_801202A0 *)work)->unk8.i.hi.u + vec.y;
        arr1[2] = ((Unkstruct_801202A0 *)work)->unkC.i.hi.u + vec.z;
        vec.y = 0;
        vec.x = 0;
        vec.z = -((j = t + 1) << 7);
        ApplyMatrixSV(&m, &vec, &vec);
        arr2[0] = ((Unkstruct_801202A0 *)work)->unk4.i.hi.u + vec.x;
        arr2[1] = ((Unkstruct_801202A0 *)work)->unk8.i.hi.u + vec.y;
        arr2[2] = ((Unkstruct_801202A0 *)work)->unkC.i.hi.u + vec.z;
        if (func_80135004(1, arr1, arr2) != 0) {
            a0->unk4.i.hi = arr2[0];
            a0->unk8.i.hi.u = arr2[1] - 0x80;
            a0->unkC.i.hi = arr2[2];
            return;
        }
        t = j;
        if (t >= 0xA) {
            return;
        }
    }
}



/* ---- local layout typedef (standalone match_one compilation) --------------
 * SVec: {s16 vx,vy,vz,pad;} 8 bytes.
 * Prim: v[4] @0x00 (0x20 bytes), 8 UV/coord shorts @0x20 (0x10 bytes),
 *       bcast(u32) @0x30, tag(s32) @0x34, code(u8) @0x38, padded to 0x40.
 *       frame: prim @ sp+0x10..sp+0x50 -> var_size 0x40, matches the 0x68
 *       frame with 6 callee-saves (s0-s4, ra).
 * Same shape as func_80183F84 (ov_SC03_105) / func_8018DA64 (ov_SC04_011).
 */

void func_8017F668(void *a0) {
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    s32 i, j;

    prim.unk30.v0.rgbc = 0x808080;
    prim.attr = 0x50000000;
    prim.clut = 0x8F;

    prim.v[3].vy = -0x40;
    prim.v[2].vy = -0x40;
    prim.v[1].vy = -0x40;
    prim.v[0].vy = -0x40;

    prim.v[3].vz = 0;
    prim.v[2].vz = 0;
    prim.v[1].vz = 0;
    prim.v[0].vz = 0;

    prim.unk20.v2.v3 = 0x100;
    prim.unk20.v2.v2 = 0x100;
    prim.unk20.v2.v1 = 0x100;
    prim.unk20.v2.v0 = 0x100;

    for (i = 0; i < 8; i++) {
        prim.v[3].vx = -0x40;
        prim.v[2].vx = -0x40;
        prim.v[1].vx = -0x40;
        prim.v[0].vx = -0x40;

        prim.unk20.v2.u3 = 0xB60;
        prim.unk20.v2.u2 = 0xB60;
        prim.unk20.v2.u1 = 0xB60;
        prim.unk20.v2.u0 = 0xB60;

        prim.v[2].vy += 0x10;
        prim.v[3].vy += 0x10;
        prim.unk20.v2.v2 += 0xF;
        prim.unk20.v2.v3 += 0xF;

        for (j = 0; j < 8; j++) {
            prim.v[1].vx += 0x10;
            prim.v[3].vx += 0x10;
            prim.unk20.v2.u1 += 0xF;
            prim.unk20.v2.u3 += 0xF;

            func_80016EF8(&prim, (void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));

            prim.v[0].vx = prim.v[1].vx;
            prim.v[2].vx = prim.v[3].vx;
            prim.unk20.v2.u0 = prim.unk20.v2.u1;
            prim.unk20.v2.u2 = prim.unk20.v2.u3;
        }

        prim.v[0].vy = prim.v[2].vy;
        prim.v[1].vy = prim.v[3].vy;
        prim.unk20.v2.v0 = prim.unk20.v2.v2;
        prim.unk20.v2.v1 = prim.unk20.v2.v3;
    }
}

#define SHARED_FN func_8017F7F8
#define SHARED_SLOT D_80185388
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017F834(void *param_1) {
    s32 v0;
    s16 dir;
    s32 r;
    s32 n;
    s32 w;
    s32 m;
    s16 *p;
    s32 pad[2];

    v0 = guess_AllocModelObject();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    guess_InitModelObject(v0, 0);

    ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u = ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u | 0x10;
    CAST_WIDTH(s16, v0, 0x1C) = dir % 384 + 0x400;
    ((Unkstruct_8001C9D0 *)v0)->head.unk18.w.unk1A.u = dir % 384 + 0x400;
    ((Unkstruct_8001C9D0 *)v0)->head.unk18.w.unk18.u = dir % 384 + 0x400;

    r = rand();
    ((Unkstruct_801202A0 *)param_1)->unk70 = (s16)(r & 1) << 15;
    if (((s16)(r & 1) << 15) == 0) {
        dir = (r & 1) ? 1 : -1;
        ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk10.u = dir * ((s16)r % 128) - 0x200;
        w = dir * (rand() % 768) + 0x800;
        ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)param_1 + 0x64))->unk20.p + 0x12) + w;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
        guess_UpdateActorModelMatrix((s32)param_1);
        guess_SetForwardVelocity((s32)param_1, 0xFFF80000 - (((s16)r % 9) << 16));
        ((Unkstruct_801202A0 *)param_1)->unkFE.h = rand() & 0xF0;
        ((Unkstruct_801202A0 *)param_1)->extD.kcls_5046188d617f.unk100 = rand() & 0x1F0;
        ((Unkstruct_801202A0 *)param_1)->extD.kcls_5046188d617f.unk102 = rand() & 0x30;
    } else {
        ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk10.u = rand() % 4096;
        ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u = rand() % 4096;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
    }

    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x3C;
    p = (s16 *)((s32)param_1 + 0xDC);

    n = rand() % 12;
    p[0] = ((rand() & 1) ? n : -n) - 0x18;
    p[1] = 0;
    n = rand() % 12;
    p[2] = ((rand() & 1) ? n : -n) - 0x18;
    p += 4;

    n = rand() % 12;
    p[0] = ((rand() & 1) ? n : -n) + 0x18;
    p[1] = 0;
    n = rand() % 12;
    p[2] = ((rand() & 1) ? n : -n) - 0x18;
    p += 4;

    n = rand() % 12;
    p[0] = ((rand() & 1) ? n : -n) - 0x18;
    p[1] = 0;
    n = rand() % 12;
    p[2] = ((rand() & 1) ? n : -n) + 0x18;
    p += 4;

    n = rand() % 12;
    p[0] = ((rand() & 1) ? n : -n) + 0x18;
    p[1] = 0;
    n = rand() % 12;
    p[2] = ((rand() & 1) ? n : -n) + 0x18;

    ((Unkstruct_801202A0 *)param_1)->extD.kcls_5046188d617f.unk104 = rand() % 8 * 32;
    m = rand();
    ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, (s32)param_1, 2) + 1;
    ((Unkstruct_801202A0 *)param_1)->extD.kcls_5046188d617f.unk106 = m % 6 * 32;
}


#include "common.h"

void func_8017FD88(s32 param_1)
{
    s32 a0;

    if (((((Unkstruct_801202A0 *)param_1)->unk70) & 0x8000) == 0) {
        a0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_8001C9D0 *)a0)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)a0)->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0xFE);
        a0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_8001C9D0 *)a0)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)a0)->head.unk10.w.unk12.u + CAST_SIGN(u16, param_1, 0x100);
        a0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        CAST_WIDTH(u16, a0, 0x14) = CAST_WIDTH(u16, a0, 0x14) + CAST_SIGN(u16, param_1, 0x102);
    }

    if (guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor(param_1);
    } else {
        guess_ApplyAccelAndVelocity(param_1);
        func_8017FE38(param_1);
    }
}


#include "common.h"

/* ---- psyq inline GTE macros (byte-proven spellings, copied from
 *      src/shared/engine_core.h DEFINE_func_8012E778 / DEFINE_func_8012EA90
 *      and src/ov_SC06_024/ov_SC06_024_jr_801851E0.c) -------------------- */
















/* Billboard POLY_FT4 emitter: rotates the entity matrix (obj->0x20 + 0x34) through the
 * camera matrix guess_g_CameraWsMatrix into a stack MATRIX, projects the four corners, and links the
 * 0x28-byte primitive into OT bucket D_800A6610[guess_g_DoubleBufferIndex << 14]. */
#define SHARED_FN func_8017FE38
#include "../shared/ov/cls_d109ee79f546.h"
#undef SHARED_FN

#define SHARED_FN func_801801F4
#define SHARED_SLOT D_801853E0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180230(s32 param_1)
{
    s32 v0;
    s32 v1;
    s32 angle;
    s16 mod;
    s32 val;
    s32 sp10;

    if (guess_InitActorModel(param_1, (s32)&D_801853A0) != 0) {
        v0 = *(s32 *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 8) | 0x40000000;
        ((Unkstruct_801202A0 *)param_1)->unk58 = v0;
        v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk20.s = (s32)D_801853D4;

        angle = (s16)CAST_SIGN(u16, param_1, 0x70);
        mod = angle % 12;
        val = 0x800 - (mod + 1) * 341;

        func_8012B0B4((u32 *)&sp10, (s16)val, 0x29C);

        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = (s16)sp10;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = (s16)(sp10 >> 16);
        {
            s32 v70 = ((Unkstruct_801202A0 *)param_1)->unk70;
            s32 shifted = v70 << 6;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = -0x552 - shifted;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = val + 0x800;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 2;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
    }
}


void func_80180350(s32 a0)
{
    if (func_80180570() == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
            if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x96;
                ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
            }
        } else {
            if (guess_TickWaitTimer((s32)a0) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 2;
                ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
            }
        }
        if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
            func_8012E014((s32)a0);
        }
    }
}




void func_80180404(void *a0)
{
    extern void RotTransSV(void *a0, void *a1, void *a2);

    s16 sv[4];
    s16 ov[4];
    s32 flag;
    s32 m;
    s32 i;
    s32 ent;
    s32 s;
    u16 t;

    ((void (*)(void *))guess_ApplyAccelAndVelocity)(a0);
    if ((guess_g_FrameCounter & 3) == 0) {
        sv[0] = -0x30;
        sv[1] = 0;
        sv[2] = 0x28;
        m = ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34;
        gte_SetRotMatrix(m);
        gte_SetTransMatrix(m);
        for (i = 0; i < 5; i++) {
            ent = func_8012913C(0x22);
            if (ent != 0) {
                RotTransSV(sv, ov, &flag);
                ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = ov[0];
                ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = ov[1];
                ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = ov[2];
                t = rand();
                s = rand();
                t = (t & 1) << 12;
                ((Unkstruct_8011DB30 *)ent)->unk34.i.lo.u = ((t + 0x2000) | (s & 1));
            }
            sv[0] += 0x20;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        func_8012E014((s32)a0);
    }
    if (CAST_SIGN(s16, (s32)a0, 0xA) >= 0x10) {
        guess_FreeActor((s32)a0);
    }
}


#include "common.h"

// @class: cse
// @stuck: none — MATCH (121 ins, match_one). Three levers, in the order they were needed:
//   (1) BLOCK ORDER: the shared `return 1` must sit BETWEEN test 3 and block 4 (target's
//       `.L801806D4: j .L80180734 / li 1` with test 3 as a `bne` skipping over it). Written as
//       three flat `if (f()==1) return 1;` (or with an explicit `else`), gcc-2.7.2 cross-jumps all
//       three copies into ONE block that it parks immediately before the return label, i.e. AFTER
//       block 4 (§162: the survivor is the later copy — here the "later copy" gcc keeps is the
//       shared thunk at the epilogue). A source-level `goto hit;` for tests 1-2 plus
//       `if (t3 != 1) goto last;` leaves exactly one `return 1` in RTL order, so there is nothing
//       to merge and it stays put. 35 -> 10 mismatches.
//   (2) FRAME SIZE: target frame is 0x40 with locals at sp+0x10 and sp+0x18 only — 8 bytes of
//       stack are allocated and never touched. A third, unused 8-byte local (p2) reproduces it;
//       gcc-2.7.2 still gives an unused aggregate its slot. 47 -> 35 mismatches.
//   (3) THE 0x80000000 CONSTANT ORDER: target materialises it FIRST (the delay-slot filler then
//       lifts it into the `bgez` slot) and keeps it in $a0, which is what forces `addu $a0,$s2` to
//       be the LAST argument set-up of call 1 instead of the first. Plain
//       `(x & 0xFFFFFFF) | 0x80000000` schedules the 0x0FFF0000 half first (and reuses $v1 for
//       both constants) — a plain local temp gets the order right but not the register; the $4 pin
//       gets both. 10 -> 0.
//   The `lui %hi(D_80000004)` / `lhu %lo(D_8000000X)($s0)` in the .s is splat symbolising the
//   0x80000000 | offset addressing; plain literals emit the identical bytes (same idiom banked in
//   ov_SC03_099_jr_80140608.c:func_8014477C).

s32 func_80180570(void *arg0) {

    SVec_80180570 p0;
    SVec_80180570 p1;
    SVec_80180570 p2;   /* never used — holds the target's 8 spare frame bytes (0x40, not 0x38) */
    register s32 k __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    u16 *p;

    if (D_801AAD60 == 0) {
        return 0;
    }
    if (*(s32 *)(((Unkstruct_801202A0 *)D_801AAD60)->unk20.p + 4) < 0) {
        return 0;
    }

    k = 0x80000000;
    p = (u16 *)((*(s32 *)((s32)arg0 + 0x58) & 0x0FFFFFFF) | k);

    p0.vx = p[2];
    p0.vy = p[4];
    p0.vz = p[6];
    p1.vx = p[2];
    p1.vy = p[4];
    p1.vz = p[7];
    if (func_80180754(arg0, (void *)D_801AAD60, &p0, &p1) == 1) {
        goto hit;
    }

    p0.vx = p[2];
    p0.vy = p[5];
    p0.vz = p[6];
    p1.vx = p[2];
    p1.vy = p[5];
    p1.vz = p[7];
    if (func_80180754(arg0, (void *)D_801AAD60, &p0, &p1) == 1) {
        goto hit;
    }

    p0.vx = p[3];
    p0.vy = p[4];
    p0.vz = p[6];
    p1.vx = p[3];
    p1.vy = p[4];
    p1.vz = p[7];
    if (func_80180754(arg0, (void *)D_801AAD60, &p0, &p1) != 1) {
        goto last;
    }
hit:
    return 1;
last:
    p0.vx = p[3];
    p0.vy = p[5];
    p0.vz = p[6];
    p1.vx = p[3];
    p1.vy = p[5];
    p1.vz = p[7];
    return func_80180754(arg0, (void *)D_801AAD60, &p0, &p1) == 1;
}




extern void RotTransSV(void *a0, void *a1, void *a2);

s32 func_80180754(void *a0, void *a1, void *a2, void *a3)
{
    s16 sv0[4];
    s16 sv1[4];
    s16 ov[4];
    s32 m;

    m = ((Unkstruct_801202A0 *)a0)->unk20.val + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    RotTransSV(a2, sv0, ov);
    RotTransSV(a3, sv1, ov);
    return func_80135888(((Unkstruct_801202A0 *)a1)->unk20.val,
                         ((Unkstruct_801202A0 *)a1)->unk58,
                         (s32)sv0, (s32)sv1) != 0;
}

#define SHARED_FN func_80180814
#define SHARED_SLOT D_801853FC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180850
#define SHARED_SLOT D_80185470
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


// @class: loop-invariant sign-extension order
// @unstuck(P36): none — MATCH (104 ins, match_one).
//   The whole residual was a 4-instruction REGALLOC-PERM in the loop preheader:
//   the two hoisted `sll/sra 16` pairs (sign-extending `base` and `limit`) came out
//   in the wrong order, taking $s5/$s4 with them. -dS shows BOTH sign-extensions are
//   created by loop.c `move_movables` (insns 218-221, hoisted out of the loop), NOT by
//   the pre-loop assignments — so `base`/`limit` stay HImode pseudos and NO statement
//   permutation outside the loop can reorder them (verified: 5 orderings, all closeness 4;
//   an `asm("")` fence costs a nop, register pins push the extends back INTO the loop).
//   The order is the order `move_movables` FINDS them, i.e. the operand order of the
//   loop's own comparison. Writing the guard as `limit > sum` instead of `sum < limit`
//   expands `limit` first, hoists its extend first, and closes 4 -> 0. Same slt, same
//   104 instructions. (Extends §49/§167-34: the LUID dial reached through the COMPARISON
//   OPERAND ORDER when the movable is loop-hoisted.)
//
//   `base` must stay `u16` (the raw lhu is what feeds `addu $v0,$v0,$s3` at 0xA($s0));
//   `(s16)base` in the guard is the separate $s4. `guess_g_FrameCounter % 5` uses the UNSIGNED
//   0xCCCCCCCD magic + `andi 0xFFFF` because gcc-2.7.2 c-typeck shortens `unsigned short
//   % const` back to unsigned short (build_binary_op's TRUNC_MOD_EXPR `shorten`).

void func_8018088C(s32 a0)
{
    s32 idx;
    s32 rec;
    u16 base;
    s16 limit;
    s32 ent;

    idx = *(s16 *)(a0 + 0x70);
    rec = D_80185678[idx];
    if (rec == 0) {
        return;
    }
    if (guess_g_FrameCounter % 5 != 0) {
        return;
    }
    if (*(s32 *)(a0 + 0x3C) == *(s32 *)(a0 + 8)) {
        return;
    }
    base = *(u16 *)&D_801AAD6E[idx * 4];
    limit = D_80185688[idx];
    while (*(s16 *)(rec + 6) != -1) {
        if (limit > *(s16 *)(rec + 2) + (s16)base) {
            ent = func_8012913C(0x22);
            if (ent != 0) {
                ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = *(u16 *)rec;
                ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = *(u16 *)(rec + 2) + base;
                ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = *(u16 *)(rec + 4);
                ((Unkstruct_8011DB30 *)ent)->unk34.i.lo.u = (rand() % 4095 + 0x6000) & 0xFFF0;
                ((Unkstruct_800B5BD8 *)*(s32 *)(ent + 0x20))->head.unk2C.u = 0xC00C;
            }
        }
        rec += 8;
    }
}

void func_80180A2C(void *a0) {
    s32 v0;
    s32 v1;
    u16 v0_2;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.val = v0;

    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((void (*)(s32, s32))guess_InitModelObject)(v0, 0);

        v1 = ((Unkstruct_801202A0 *)a0)->unk70;
        v0 = 4;
        if (v1 == v0) {
            ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_801854F8 | 0x10000000 | 0x40000000;
            v0_2 = ((Unkstruct_801202A0 *)a0)->unk2;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
            ((Unkstruct_801202A0 *)a0)->unkC.val = 0;
            ((Unkstruct_801202A0 *)a0)->unk8.val = 0;
            ((Unkstruct_801202A0 *)a0)->unk4.val = 0;
            ((Unkstruct_801202A0 *)a0)->unk2 = v0_2 + 2;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk58 = ((v1 * 16) + (s32)&D_80185478) | 0x50000000;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xC00;
            ((Unkstruct_801202A0 *)a0)->unk75 = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C = rand();
            ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
            switch (((Unkstruct_801202A0 *)a0)->unk70) {
            case 0:
                v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
                ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk14.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk14.u + 0xA0;
                break;
            case 2:
                v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
                ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u + 0xA0;
                break;
            }
        }
    }
}

#define SHARED_FN func_80180B54
#define SHARED_SLOT D_80185690
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180B90(void *a0) {
    s32 v0;
    u16 v1;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_8019E510);
        ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_801853EC | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xC00;
        CAST_ALIAS(s16, (u8 *)a0, 0xA) = -0x1100;
        CAST_ALIAS(s16, (u8 *)a0, 0xE) = -0x240;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x60000;
        v1 = CAST_SIGN(u16, (u8 *)a0, 0x2);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk75 = 2;
        ((Unkstruct_801202A0 *)a0)->unk2 = v1 + 1;
    }
}

extern SVECTOR D_80126BE0[];

void func_80180C2C(void *a0)
{
    u16 t;

    if (*(u16 *)&D_801AAD8C == 3) {
        t = *(u16 *)&D_801AAD8C + 1;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        *(s16 *)&D_801AAD8C = t;
    }
    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        func_8012E014((s32)a0);
        D_80126BE0[0].vx = guess_g_PlayerPosX;
        D_80126BE2 = guess_g_PlayerPosY;
        D_80126BE4 = guess_g_PlayerPosZ;
    }
}

void func_80180CB0(void *param_1) {
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(v0, (s32)&D_801A1BC0);
        CAST_ALIAS(s16, (s32)param_1, 6) = -0x134;
        CAST_ALIAS(s16, (s32)param_1, 0xA) = -0xE82;
        CAST_ALIAS(s16, (s32)param_1, 0xE) = -0x1D9;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u = 0xD00;
        guess_UpdateActorModelMatrix((s32)param_1);
        guess_StartActorSequence((s32)param_1, (void *)&D_80184FD0);
        func_80132288((int *)&D_801AAD90, (int *)&D_80185440, D_801A1BDC);
        guess_HideObjectModel((u8 *)param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, (s32)param_1, 2) + 1;
    }
}

void func_80180D74(void *a0) {
    u16 state;
    s32 t;

    state = ((Unkstruct_801202A0 *)a0)->unk34;
    switch (state) {
    case 0:
        if (*(u16 *)&D_801AAD8C == 1) {
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
            guess_StartActorSequence((s32)a0, &D_801A3264);
        }
        break;
    case 1:
        func_8013240C((s32)&D_801AAD90);
        if (*(s32 *)&D_801AAD9C & 0x4000) {
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
            guess_StartActorSequence((s32)a0, &D_801A7E14);
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x10;
        }
        break;
    case 2:
        if (guess_TickWaitTimer((s32)a0)) {
            t = ((Unkstruct_801202A0 *)a0)->unk34;
            *(s16 *)&D_801AAD8C = 2;
            ((Unkstruct_801202A0 *)a0)->unk34 = t + 1;
        }
        break;
    }
}

void func_80180E78(void *a0) {
    if (D_801AAD6E[((Unkstruct_801202A0 *)a0)->unk70 * 4] >= 0x400) {
        guess_FreeActor((s32)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = D_801AAD6E[((Unkstruct_801202A0 *)a0)->unk70 * 4] + ((Unkstruct_801202A0 *)a0)->unk8A;
    func_8018088C((s32)a0);
    if (*(s32 *)((s32)a0 + 0x3C) != CAST_WIDTH(s32, (s32)a0, 0x8)) {
        if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
            func_8012E014((s32)a0);
        }
    }
}


#define SHARED_FN func_80180F18
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80180F20
#define SHARED_SLOT D_8018569C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180F5C
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN

void func_80180F7C(s32 a0) {
    if (D_80126944 >= -0x3FF) {
        func_8012A568(func_8017DB70);
        func_8012AD50((void *)a0);
    }
}


#define SHARED_FN func_80180FC8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* func_80180FD0 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_80181034((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80180FD0(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_80181034)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_80181034(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_80181434(s0);
    sin_val = func_80181378(s0);

    /* Build rotation matrix on stack */
    v1 = 0x7FF8;
    ((MATRIX *)matrix_stack)->m[0][2] = sin_val;
    ((MATRIX *)matrix_stack)->m[0][0] = cos_val;
    ((MATRIX *)matrix_stack)->m[0][1] = 0;
    ((MATRIX *)matrix_stack)->m[1][0] = 0;
    ((MATRIX *)matrix_stack)->m[1][1] = v1;
    ((MATRIX *)matrix_stack)->m[1][2] = 0;
    ((MATRIX *)matrix_stack)->m[2][0] = -sin_val;
    ((MATRIX *)matrix_stack)->m[2][1] = 0;
    ((MATRIX *)matrix_stack)->m[2][2] = cos_val;

    gte_lwx2_ctc2x2_lwx3_ctc2x3_2c4d(s1, s1);
}



void func_80181194(u16 *r, s16 *m) {
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_80181434(r[0] & 0xFFF);
    sx = func_80181378(r[0] & 0xFFF);
    cy = func_80181434(r[1] & 0xFFF);
    sy = func_80181378(r[1] & 0xFFF);
    cz = func_80181434(r[2] & 0xFFF);
    sz = func_80181378(r[2] & 0xFFF);

    cxsz = (cx * sz) >> 15;
    cxcz = (cx * cz) >> 15;
    sxsy = (sx * sy) >> 15;

    m[0] = (cz * cy) >> 15;
    m[1] = ((sxsy * cz) >> 15) - cxsz;
    m[2] = ((cxcz * sy) >> 15) + ((sx * sz) >> 15);
    m[3] = (sz * cy) >> 15;
    m[4] = ((sxsy * sz) >> 15) + cxcz;
    m[5] = ((cxsz * sy) >> 15) - ((sx * cz) >> 15);
    m[6] = -sy;
    m[7] = (cy * sx) >> 15;
    m[8] = (cy * cx) >> 15;
}



/* func_80181378 — quadrant-folded sine lookup over a 0x400-entry u16 table.
 *
 * asm evidence:
 *   Q0 (a<0x400)          : lh   tbl[a]
 *   Q1 (a-0x400 < 0x400)  : lh   tbl[0x7FF - a]
 *   Q2 (a-0x800 < 0x400)  : lhu  tbl[a - 0x800], negu, sll/sra 16
 *   Q3 (a-0xC00 < 0x400)  : lhu  tbl[0xFFF - a],  negu, sll/sra 16
 *   else                  : NO value is produced at all (see below)
 *
 * The `lhu` + `negu` + 16-bit sign-extend in Q2/Q3 pins BOTH types:
 *   - the table element is UNSIGNED (zero-extending load feeding the negate), and
 *   - the result is truncated back to 16 bits => the function returns s16.
 * (An s16 table would give `lh`; an s32 return would drop the sll/sra pair.)
 *
 * Q2's base is D_801A253C == D_801A353C - 0x1000: gcc folded the `- 0x800`
 * element offset into the symbol addend and indexes with the raw parameter
 * (`sll $v0, $a0, 1`). Writing `tbl[a0 - 0x800]` reproduces that exactly.
 *
 * LOAD-BEARING: there is deliberately NO trailing `return 0;`.  The original
 * falls off the end of a non-void function, so the out-of-range path returns
 * whatever `$v0` happens to hold — which is the failing `sltiu` result, i.e. 0.
 * That is why the target's last test is `beqz $v0, .L8018BA04` + a bare `nop`
 * delay slot (gcc may not clobber $v0 on the taken edge) with no `move $v0,
 * $zero` anywhere.  Adding `return 0;` costs 2 instructions AND lets
 * find_cross_jump tail-merge the Q2/Q3 `negu; sll; sra` tails (cookbook §5a):
 * 45 ins / 19 mismatched instead of MATCH.
 */


s16 func_80181378(u32 a0)
{

    if (a0 < 0x400) {
        return D_801A353C[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801A353C[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801A353C[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801A353C[0xFFF - a0];
    }
}



/* func_80181434 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801A353C); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801A353C)[a - 0x400]  ->  base ((s16 *)D_801A353C)-0x800 = D_801A2D3C, index a*2
 *   ((s16 *)D_801A353C)[a - 0xC00]  ->  base ((s16 *)D_801A353C)-0x1800 = D_801A1D3C, index a*2
 * so no extra externs are needed for D_801A2D3C / D_801A1D3C.
 *
 * Types: the positive quadrants return the `lh` value straight through (already
 * sign-extended, no sll/sra); the negative quadrants take an explicit (s16) cast on
 * the negation, which forces the truncate -> the return's sign-extend becomes the
 * `sll 16 / sra 16` pair, and combine downgrades those loads to `lhu`.  Writing the
 * arms as four flat `return`s (not one shared s16 local) keeps the extension OFF the
 * positive quadrants; cross-jump then merges the two `sll/sra` tails.
 *
 * The tail has NO `return 0`.  A trailing `return 0` costs an extra `move $v0,$zero`
 * block AND lets dbr steal `sll $v0,$a0,1` into the final beqz delay slot (target has
 * a `nop` there).  Falling off the end keeps `expand_function_end`'s `(use $v0)` live
 * over the epilogue, so the delay slot stays empty and the branch lands straight on
 * the shared `jr $ra` with the `sltiu` zero already in $v0 — which IS the 0 the
 * caller observes.  Same shape as the sibling func_8018B950.
 */


s32 func_80181434(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_801A353C)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801A353C)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801A353C)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801A353C)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}





