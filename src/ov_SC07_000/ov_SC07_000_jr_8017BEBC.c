#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_000.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern u16 guess_g_PlayerPosX[]; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY[]; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
















#define SHARED_FN func_8017BEBC
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN

#define SHARED_FN func_8017CD9C
#include "../shared/ov/cls_12260fb19014.h"
#undef SHARED_FN


/* func_8017CDF0 — ov_SC07_000_jr_8017BEBC
 * Structural twin of the SAME-TU banked sibling func_8017BEBC (§136c sibling-first):
 * per-part 8-corner AABB RTPT screen cull -> per-prim RTPT/NCLIP -> switch(code&7)
 * with only the TEXTURED cases present (6,7 = POLY_FT3 ; 2,3 = POLY_FT4), both
 * advancing pkt by 0x28 so gcc cross-jumps their OT-insert tails into one.
 * Differences vs the sibling: 3 args + an early-out on *(s32*)a0, part[] is an
 * INTERIOR address (a1+0x14) not a pointer load, and the vertices are copied into
 * a local SVECTOR2 tri[4] before gte_ldv3c/gte_ldv0 (unaligned lwl/lwr copies).
 * The gte_* macro block is a verbatim repeat of the TU's (identical redefinition).
 *
 * CLOSED 2026-08-04. match_one MATCH 693/693, PIN-FREE; also re-verified by
 * compiling the WHOLE spliced TU (693/693, and every other function in the object
 * byte-identical modulo the $Lnnn label counter). The five levers, in the order
 * they moved the residual (636 -> 370 -> 248 -> 237 -> 0):
 *
 *  1. §136 L2 / SPLIT THE MERGED VARIABLE — the biggest single step (636->370).
 *     Reusing one `wy` for BOTH `part->yy` and `wz >> 16` (the shape the banked
 *     sibling uses) makes ONE block-local qty whose local-alloc grant lands on $t2;
 *     that steals $t2 from the inner giv and shifts EVERY global allocno down one
 *     slot in the regno scan, which is what kept `lim`/`nparts` in registers. A
 *     separate `wzh` puts the qty on $a2 and the whole global file falls into place.
 *  2. SOURCE ORDER IS THE SCHEDULE across volatile asm. gcc-2.7.2's sched treats a
 *     volatile asm as a full memory barrier (flush_pending_lists), so the box[4..7]
 *     stores sitting between the RTPS and the STSXY in the target are SOURCE order,
 *     not scheduling — classic hand-written GTE latency hiding. Same rule put the
 *     `w = prim->w2` load and the `w >>= 16` where they are.
 *  3. §47 LIVE-LENGTH SLIDER (370->248). `&tri[0]` (R=4,L=529) and `nparts`
 *     (R=4,L=532) are a 151-vs-150 allocno-priority pair contesting the last free
 *     register, $fp; the loser spills. One zero-byte `__asm__ volatile("")` at the
 *     END of the outer loop body sits inside the loop-bound pseudo's range but PAST
 *     the tri base's last use, so it lengthens exactly one of the two and splits the
 *     contest the target's way (bound spills to 0x188, &tri[0] takes $fp).
 *  4. `otp` is computed from the `za` REGISTER, not by re-reading g.opz.
 *  5. §135 idiom 2 on the LOAD side (237->0): the FT3 tail's `tp[0]` is read into a
 *     block temp BEFORE the `g.opz = za` store. `g.opz` is a COMPONENT_REF, so
 *     MEM_IN_STRUCT_P is set on BOTH sides and true_dependence's escape cannot fire
 *     — the load can only precede the store if the SOURCE puts it there. That is the
 *     unfilled load-delay `nop` the target has and a packed schedule does not.
 */













#include "../shared/ov/func_8017CDF0__922320b0.h"

#define SHARED_FN func_8017D8C4
#include "../shared/ov/cls_5fd744e3b355.h"
#undef SHARED_FN

#define SHARED_FN func_8017D8E4
#define SHARED_SLOT D_801860B8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D920
#define SHARED_SLOT func_8017DA78
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017D964
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D988
#define SHARED_SLOT D_801860C0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D9C4
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN


#define SHARED_FN func_8017D9E0
#include "../shared/ov/cls_03e3b1afbd1e.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA54
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA78
#define SHARED_SLOT D_801860CC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DAA0
#define SHARED_SLOT D_801860D0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DAC8(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0xc00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x40;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DB64, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DB64(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017DB64
#define SHARED_SLOT D_801860D4
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DBA0(s32 param_1) {
    extern Blk8_80126940_8017D20C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D20C sp10;

    sp10 = guess_g_CameraFollowPos;

    if (sp10.vy >= -0x3FF) {
        sp10.vy = -0x400;
    } else if (sp10.vy < -0x800) {
        sp10.vy = -0x800;
    }

    if (sp10.vz >= 0x2601) {
        if (sp10.vy >= -0x4FF) {
            sp10.vy = -0x500;
        }
    } else if ((sp10.vz >= 0x1A01) && (sp10.vy >= -0x3FF)) {
        sp10.vy = -0x400;
    }

    func_8017DC68(param_1, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017DC68
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_8017DE00(void)
{
    s32 i;

    switch (engData_801A585C) {
    case 0:
        for (i = 0; i < 30; i++) {
            func_8013C0F8(D_801860D8[i]);
            func_8017CD9C(D_80186150[i]);
            D_801861C8[i] = 1;
        }
        D_801D0598 = 1;
        func_8013C0F8((s32)&D_801A3560);
        func_8017CD9C((s32)&D_801D0540);
        engData_801A585C = engData_801A585C + 1;
        break;

    case 1:
        for (i = 0; i < 30; i++) {
            if (D_801861C8[i] != 0) {
                func_8017CDF0((s32)&engData_801A5878, D_801860D8[i], D_80186150[i]);
            }
        }
        if (D_801D0598 != 0) {
            func_8017CDF0((s32)&engData_801A5878, (s32)&D_801A3560, (s32)&D_801D0540);
        }
        break;
    }
}

    void func_8017DF84(s32 arg0) {
        D_801D0598 = arg0;
    }

void func_8017DF94(s32 arg0, s16 *arg1, s32 arg2) {
    *(s32 *)(D_80186150[arg0] + 6) = arg1[0];
    *(s32 *)(D_80186150[arg0] + 7) = arg1[1];
    *(s32 *)(D_80186150[arg0] + 8) = arg1[2];
    *D_80186150[arg0] = 0;
    D_801861C8[arg0] = arg2;
}


#define SHARED_FN func_8017DFF4
#include "../shared/ov/cls_579860921447.h"
#undef SHARED_FN

#define SHARED_FN func_8017DFFC
#include "../shared/multi/cls_1fd8f71f4aed.h"
#undef SHARED_FN

s32 func_8017E01C(s32 arg0) {
    return (s32)guess_SpawnActorNoArg(0x38D, arg0);
}




s32 func_8017E040(void) {

    extern u16 D_801D0B7C;
    return D_801D0B7C == 1;
}


extern s16 D_801D0B7C;
    void func_8017E058(void) {
        D_801D0B7C = 0x2;
    }


extern s16 D_801D0B7C;

s32 func_8017E06C(void) {

    extern s16 D_801D0B7C;
    return (*(u16 *)&D_801D0B7C) == 3;
}

    void func_8017E084(void *arg0) {
        *(s32 *)((char *)arg0 + 0x1c) = 0x40;
        guess_RequestSound(0xB70, 0);
    }

s32 func_8017E0B0(s32 arg0)
{
    if (guess_TickWaitTimer(arg0) != 0) {
        guess_RequestSound(4, 0xB70);
        return 1;
    }
    if ((CAST_SIGN(u32, arg0, 0x1C) & 7) == 0) {
        func_8013C9C4(D_801862AC);
    }
    return 0;
}

void func_8017E118(s32 arg0)
{
    func_8017DF84(0);
    D_801D0BB8 |= 1;
    func_80180854();
    ((Unkstruct_801202A0 *)arg0)->unkCC.a = guess_SpawnActor(0x3B3, 0, arg0);
    ((Unkstruct_801202A0 *)arg0)->unkD0.val = (s32)guess_SpawnActor(0x3B3, 1, arg0);
    guess_RequestSound(0xB74, 0);
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x20;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 3;
}


s32 func_8017E1A8(s32 arg0) {
    return *(s16 *)(arg0 + 0xE) >= 0x1C1;
}

void func_8017E1BC(s32 a0)
{
    D_801D0BB8 |= 2;
    guess_SpawnActorNoArg(0x38E, a0);
    func_8012AD44((s32 *)a0, 3);
}

void func_8017E20C(void *a0) {
    func_800D0C48(1);
    func_8017E7E8(a0);
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
    func_80178B18(a0, D_801863A0);
    ((Unkstruct_801202A0 *)a0)->extD.kcls_d736d5fea74c.unk100 = 0;
    func_8012AD44((s32 *)a0, 4);
}

extern s16 D_801D0B7C;

void func_8017E268(s32 a0)
{
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        }
        func_8017E3A4((void *)a0);
        break;
    case 1:
        if (((s32 (*)(s32))func_8001AAA0)(0x70) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        }
        func_8017E3A4((void *)a0);
        break;
    case 2:
        func_8017E3A4((void *)a0);
        break;
    case 3:
        if (CAST_SIGN(s16, (s32)a0, 0xE) < 0x2F00) {
            guess_ApplyAccelAndVelocity(a0);
        }
        break;
    case 4:
        guess_ApplyAccelAndVelocity(a0);
        if (CAST_SIGN(s16, (s32)a0, 0xE) >= 0x2F10) {
            D_801D0B7C = 5;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x18;
            ((Unkstruct_801202A0 *)a0)->unk34 = 5;
        }
        break;
    case 5:
        if (CAST_SIGN(s16, (s32)a0, 0xE) < 0x2F40) {
            guess_ApplyAccelAndVelocity(a0);
        }
        if (guess_TickWaitTimer(a0) != 0) {
            u16 st = ((Unkstruct_801202A0 *)a0)->unk34;
            D_801D0B7C = 6;
            ((Unkstruct_801202A0 *)a0)->unk34 = st + 1;
        }
        break;
    case 6:
        break;
    }
    if (func_80178970(a0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)(a0);
}

void func_8017E3A4(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->extD.kcls_d736d5fea74c.unk100 == 0 && *(s16 *)&guess_g_PlayerPosZ >= 0x2E41) {
        (((Unkstruct_801202A0 *)a0)->extD.kcls_d736d5fea74c.unk100)++;
        func_80142454(-0x80);
    }
}



#define SHARED_FN func_8017E3F0
#include "../shared/ov/cls_21bc2950cd31.h"
#undef SHARED_FN

s32 func_8017E404(void) {
    return ((s32)((*(s16 *)&guess_g_PlayerPosZ) < 0x2EC0)) ^ 1;
}

    void func_8017E41C(void *a0) {
        *(s32 *)((s32)a0 + 0x1C) = 0x20;
        guess_RequestSound(0xB70, 0);
    }

s32 func_8017E448(s32 arg0)
{
    if (guess_TickWaitTimer(arg0) != 0) {
        guess_RequestSound(4, 0xB70);
    }
    if ((CAST_SIGN(u32, arg0, 0x1C) & 7) == 0) {
        func_8013C9C4(D_801862AC);
    }
    return CAST_SIGN(u32, arg0, 0x1C) < 1;
}


void func_8017E4B0(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0x1B0;
    CAST_ALIAS(s16, a0, 0x0A) = -0x600;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0x2C70;
    func_8012B200((u8 *)a0);
    CAST_WIDTH(s32, a0, 0x10) = 0xFFFE8000;
    CAST_WIDTH(s32, a0, 0x18) = 0x38000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B8A4((s16 *)a0);
    ((Unkstruct_801202A0 *)a0)->unk34 = 3;
}

extern s16 D_801D0B7C;

void func_8017E524(s32 a0) {
    *(s16 *)(a0 + 0x34) = 4;
    D_801D0B7C = 4;
    func_800D0C48(1);
}


extern s16 D_801D0B7C;

s32 func_8017E554(void) {

    extern s16 D_801D0B7C;
    return (*(u16 *)&D_801D0B7C) == 6;
}

void func_8017E56C(void) {
    ((void (*)(int))func_8001AAA0)(0x97);
}

void func_8017E58C(void) {

    ((s32 (*)(s32 *))func_800D1724)(&D_8018608C);
}


#define SHARED_FN func_8017E5B4
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

    s16 func_8017E5BC(void) {
        return func_80014C54(1, 0, 0x10);
    }


extern s16 D_801D0B7C;
    void func_8017E5E8(void) {
        D_801D0B7C = 0x6;
    }

#define SHARED_FN func_8017E5FC
#define SHARED_SLOT D_80186528
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017E638(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
        ((void (*)(void))func_8012B200)();
    }

void func_8017E658(void *a0) {
    s32 d;
    s32 t;
    s32 want;

    if (CAST_SIGN(s16, (u8 *)a0, 0xE) >= 0x2401) {
        if (CAST_WIDTH(s32, (u8 *)a0, 0x18) != 0) {
            CAST_WIDTH(s32, (u8 *)a0, 0x18) -= 0x2000;
            if (CAST_WIDTH(s32, (u8 *)a0, 0x18) < 0) {
                CAST_WIDTH(s32, (u8 *)a0, 0x18) = 0;
            }
        }
    } else {
        d = (s16)(guess_g_PlayerPosZ - CAST_SIGN(s16, (u8 *)a0, 0xE));
        if (d < 0x100) {
            t = CAST_WIDTH(s32, (u8 *)a0, 0x18);
            if (t > 0x20000) {
                CAST_WIDTH(s32, (u8 *)a0, 0x18) = t - 0x4000;
            }
        } else if (d < 0x1F0) {
            func_8017E804((s32 *)a0, 0x70000, 0x4000);
        } else {
            func_8017E804((s32 *)a0, 0xA0000, 0x4000);
        }
    }
    want = (s16)(*(u16 *)((u8 *)&D_801865DA + (((Unkstruct_801202A0 *)a0)->unkFE.h << 3)) - 0x50);
    if (CAST_SIGN(s16, (u8 *)a0, 0xA) < want) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = CAST_SIGN(s16, (u8 *)a0, 0xA) + 1;
    } else if (want < CAST_SIGN(s16, (u8 *)a0, 0xA)) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = CAST_SIGN(s16, (u8 *)a0, 0xA) - 1;
    }
    guess_ApplyAccelAndVelocity((s32)a0);
    if (*(s16 *)((u8 *)&D_801865DC + (((Unkstruct_801202A0 *)a0)->unkFE.h << 3)) < CAST_SIGN(s16, (u8 *)a0, 0xE) + 0x180) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = ((Unkstruct_801202A0 *)a0)->unkFE.h + 1;
    }
    func_8017E7A0((s32)a0);
}

void func_8017E7A0(s32 arg0) {
    s16 var_a0;

    var_a0 = ((Unkstruct_801202A0 *)arg0)->extD.kcls_d736d5fea74c.unk102 + 0x20;
    ((Unkstruct_801202A0 *)arg0)->extD.kcls_d736d5fea74c.unk102 = var_a0;
    *(s16 *)(arg0 + 0x52) = rsin(var_a0) >> 8;
}


void func_8017E7E8(void *a0) {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        s32 v1 = *(u16 *)((s32)a0 + 0x52);
        *(u16 *)((s32)a0 + 0x52) = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kcls_d736d5fea74c.unk102 = 0;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0 + v1;
    }


void func_8017E804(s32 *a0, s32 a1, s32 a2) {
    s32 v = a0[6];
    if (v < a1)
        a0[6] = v + a2;
    else if (v > a1)
        a0[6] = v - a2;
}

extern u16 guess_g_PlayerPosX[0]; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY[0]; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_8017E830(void *arg0)
{
    SV3_8017E830 localA; /* sp+0x18 */
    SV3_8017E830 localB; /* sp+0x20 */

    if ((*(s16 *)guess_g_PlayerPosY) <= *(s16 *)((u8 *)arg0 + 0xA) + D_80186248 ||
        (*(s16 *)guess_g_PlayerPosY) >= *(s16 *)((u8 *)arg0 + 0xA) + D_8018624A ||
        (*(s16 *)&guess_g_PlayerPosZ) <= *(s16 *)((u8 *)arg0 + 0xE) + D_8018624C ||
        (*(s16 *)&guess_g_PlayerPosZ) >= *(s16 *)((u8 *)arg0 + 0xE) + D_8018624E) {
        return;
    }

    localA.vx = *(u16 *)((u8 *)arg0 + 0x6);
    localA.vy = (guess_g_PlayerPosY[0]) - 0x20;
    localA.vz = *(u16 *)((u8 *)arg0 + 0xE);
    localB.vx = (guess_g_PlayerPosX[0]);
    localB.vy = (*(s16 *)guess_g_PlayerPosY) - 0x20;
    localB.vz = (*(s16 *)&guess_g_PlayerPosZ);

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&localA, (s32)&localB) != 0) {
        guess_SetPlayerHit(1, 4, func_8012B8A4((s16 *)arg0), 0xC8, (s32)&localB, (s32)&guess_g_BoxHitNormalX);
    }
}

void func_8017E960(void *a0) {
    s32 ret;
    u8 *s0;

    ret = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    s0 = (u8 *)&D_801D05A0 + (((Unkstruct_801202A0 *)a0)->unk70 << 6);
    func_8001CA88(ret, s0);
    guess_BuildCircle12Points(s0, 0x100);

    *(CVECTOR *)s0 = D_80186540[((Unkstruct_801202A0 *)a0)->unk70];
    *(CVECTOR *)(s0 + 4) = D_801CE6E0;

    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk2E.u = 0xC080;

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50800000;
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk18.w.unk18.u = 0x1400;
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk18.w.unk1A.u = 0x1A00;
    } else {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50800000;
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk18.w.unk18.u = 0x1200;
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk18.w.unk1A.u = 0x1600;
    }

    func_8001C1E4((void *)((Unkstruct_801202A0 *)a0)->unk20.p,
                  ((Unkstruct_801202A0 *)a0)->unk64->unk20);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    CAST_ALIAS(s16, (u8 *)a0, 0xA) = -0xA8;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1000100;
    func_8012AD50(a0);
}

void func_8017EAD8(s32 arg0) {
    s32 var_s0;
    s16* base;

    var_s0 = ((Unkstruct_801202A0 *)arg0)->unk70 * 0x40 + (s32)D_801D05A0;
    if (((Unkstruct_801202A0 *)arg0)->unk70 == 0) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.h -= 0x40;
        func_800234E4(var_s0, 0x100, (u16)((Unkstruct_801202A0 *)arg0)->unkFE.h);
        ((Poly12Obj *)var_s0)->c0.b = (rsin(((Unkstruct_801202A0 *)arg0)->unkFE.h) >> 8) + 0x10;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unkFE.h += 0x40;
        ((RenderHead *)*(s32*)(arg0 + 0x20))->unk18.w.unk18.s = (rsin(((Unkstruct_801202A0 *)arg0)->unkFE.h) >> 3) + 0x1000;
        ((RenderHead *)*(s32*)(arg0 + 0x20))->unk18.w.unk1A.s = (rsin(((Unkstruct_801202A0 *)arg0)->unkFE.h + 0x400) >> 3) + 0x1600;
        func_800234E4(var_s0, 0x100, (u16)((Unkstruct_801202A0 *)arg0)->unkFE.h);
        ((Poly12Obj *)var_s0)->c0.g = (rsin(((Unkstruct_801202A0 *)arg0)->unkFE.h + 0x400) >> 8) + 0x10;
    }
}

#define SHARED_FN func_8017EBC4
#define SHARED_SLOT D_80186548
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017EC00(s32 a0) {
    s32 s0 = a0;
    s32 v1;
    s32 v0;

    if (guess_InitActorModel(a0, (s32)D_80186250) != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4 = -1;
        ((Unkstruct_801202A0 *)s0)->extE.kcls_d736d5fea74c.unkAE = -1;
        func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x280, 0x1E0);
        guess_StartActorSequence(s0, &D_801B0A20);
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u;
        (*(s16 *)&D_801D0BB8) = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = v0 | 0x10;
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        CAST_WIDTH(u16, v1, 0x1C) = 0x1C00;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x1C00;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x1C00;
        func_80180440(s0);
        ((void (*)(s32))func_8017DFFC)(s0);
    }
}


#define SHARED_FN func_8017ECAC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN
