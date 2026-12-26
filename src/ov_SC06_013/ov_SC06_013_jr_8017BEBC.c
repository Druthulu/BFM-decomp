#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_013.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80015954(SVECTOR *a0, s32 a1);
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


#include "common.h"

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CD9C(void)
{
    func_8002931C(0x1A40000);

    D_801274C8 = D_80182890;
    D_801274CC = D_8018296C;

    func_8017D534(0);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CDE4()
{
    func_8002931C(0x1A40000);
    D_801274C8 = (u8 *)D_80182980;
    D_801274CC = (void *)D_80182A70;
    func_8017D534(1);
}

s32 func_8017CE2C(s32 a0) {
    func_8017D0A0();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CE70
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017CE94(void *a0) {
    D_801826B0[((Dst *)a0)->unk15]();
}

s32 func_8017CED0(s32 a0) {
    func_8017E698();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

s32 func_8017CF14(s32 a0) {
    func_8017D0C8();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CF54
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFD0
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017CFF0(void *a0) {
    D_801826C4[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017D02C
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D0A0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801826D0, 0x1000000);
}

void func_8017D0C8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801826D4, 0x1000000);
}

void func_8017D0F0(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D220, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D220(((u8 *)guess_g_MainCamera));
}

void func_8017D188(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D220, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D220(((u8 *)guess_g_MainCamera));
}

void func_8017D220(void *a0) {
    D_801826DC[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D25C(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D25C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D25C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801826E4[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D39C(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D2FC(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D2FC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D2FC sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801826E8[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D39C(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D39C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC06_013 objdump */
int func_8017D534(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_801826EC + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_8017D564(void *a0) {
    s32 p;
    s32 q;
    s32 r;

    if (*(u8 *)(a0 + 0x74) == 0) {
        if (*(s16 *)(a0 + 0xFC) != 0) {
            *(s16 *)(a0 + 0xFC) = *(s16 *)(a0 + 0xFC) - 1;
            return;
        }
        p = *(s32 *)(a0 + 0x6C);
        ((Unkstruct_801202A0 *)p)->unkC.i.hi.u += 6;
        r = *(s32 *)(a0 + 0x6C);
        if (CAST_SIGN(s16, r, 0xE) >= 0x201) {
            ((Unkstruct_801202A0 *)r)->unkC.i.hi.u = 0x200;
        } else {
            goto start_check;
        }
    } else {
        *(s16 *)(a0 + 0xFC) = 0x19;
        q = *(s32 *)(a0 + 0x6C);
        ((Unkstruct_801202A0 *)q)->unkC.i.hi.u -= 0x20;
        r = *(s32 *)(a0 + 0x6C);
        if (CAST_SIGN(s16, r, 0xE) < 0x40) {
            ((Unkstruct_801202A0 *)r)->unkC.i.hi.u = 0x40;
        } else {
            goto start_check;
        }
    }

stop_block:
    if (*(s16 *)(a0 + 0x84) == 0) {
        return;
    }
    guess_RequestSound(0x977, 0);
    guess_RequestSound(4, 0x976);
    *(u16 *)(a0 + 0x84) = 0;
    return;

start_check:
    if (*(s16 *)(a0 + 0x84) != 0) {
        return;
    }
    if (func_8012E778(r, 0xAA0190) == 1) {
        guess_RequestSound(0x976, 0);
        *(u16 *)(a0 + 0x84) = 1;
    }
}

void func_8017D688(void *a0) {
    D_80182738[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017D6C4
#include "../shared/ov/cls_0626254e5036.h"
#undef SHARED_FN

void func_8017D700(void *a0)
{
    void *s0 = a0;
    s32 v0;

    if (CAST_SIGN(u16, (u8 *)s0, 0x2) != 0) {
        return;
    }

    do { v0 = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        func_8001C2C4(v0);
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x20;
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_8018278C;
        ((Unkstruct_801202A0 *)s0)->unk75 = 4;
        CAST_SIGN(u16, (u8 *)s0, 0x2) += 1;
    }
}

void func_8017D784(void *a0) {

    extern u8 D_8017EEF8[];
    if (guess_InitActorModel((s32)a0, (s32)D_80182704) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8017EEF8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x400, 0x400);
        ((Unkstruct_801202A0 *)a0)->unk6C = (s32)guess_SpawnActorNoArg(0x29C, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    }
}

void func_8017D804(void *a0) {

    extern u8 D_8017EEF8[];

    if (guess_InitActorModel((s32)a0, (s32)D_80182750) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8017EEF8);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0x740;
        CAST_ALIAS(s16, (s32)a0, 0xA) = -0x3C0;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0x40;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    }
}


/* decl_prior: fleet-dominant signature n=2823 */
/* decl_prior: fleet-dominant n=1467 */
/* already declared in TU line 78 — copied verbatim */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
/* already declared in TU lines 600/636 — copied verbatim */
/* decl_prior: tu u16 */

void func_8017D87C(void *a0)
{
    Pt_8017D87C localA;
    Pt_8017D87C localB;

    if (*(u8 *)((s32)a0 + 0x74) == 0) {
        return;
    }

    localB.vx = guess_g_PlayerPosX;
    localA.vx = guess_g_PlayerPosX;
    localA.vy = guess_g_PlayerPosY + 0x10;
    localB.vy = guess_g_PlayerPosY - 0x10;
    localB.vz = guess_g_PlayerPosZ;
    localA.vz = guess_g_PlayerPosZ;

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&localA, (s32)&localB) != 0) {
        guess_SetPlayerHit(1, 0x4007, 0, 0xA, (s32)&localB, (s32)&guess_g_BoxHitNormalX);
    }
}

#define SHARED_FN func_8017D928
#include "../shared/ov/cls_7ee7e7314f65.h"
#undef SHARED_FN

void func_8017D964(s32 arg0) {
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (u32)&D_8018279C | 0x40000000;
        *(s16*)((u8*)(((Unkstruct_801202A0 *)arg0)->unk20.val) + 0x12) = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    }
}


void func_8017D9E0(void) {
}

#define SHARED_FN func_8017D9E8
#include "../shared/ov/cls_e84c333194e2.h"
#undef SHARED_FN


/* func_8017D9F0 -- ov_SC06_013 (family of 5: also func_8017D8AC/ov_SC06_015,
 * func_8017ED54/ov_SC06_014, func_801830B4/ov_SC06_016, func_80181164/ov_SC06_030 -- all
 * byte-identical modulo per-overlay local static data addresses).
 *
 * Builds a 5-pointed symmetric star/cross set of screen coordinates around the projected
 * position of the object, then emits 4 Gouraud-shaded quads (POLY_G4, len=8, code=0x3A) whose
 * per-vertex colour/x/y are selected from that coordinate set via small per-overlay index
 * tables, and finally adds the sprite-header primitive itself to the OT.
 */

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern OtPair_800A651C D_800A651C[];

extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

/* §37/§124 SELF-axis: the TU declares `extern void func_8017D9F0(void);` (L3615) while the
   byte-true definition takes an s32. Define under a private C name bound to the real symbol. */
void func_8017D9F0(param_1)
    s32 param_1;
{
    /* single raw local block; sp+0x18 .. sp+0x5B (verified via the outgoing-arg-area rounded
     * to 8 for func_8005A600's 5th argument, matching the sibling family's identical frame). */
    u8 buf[0x44];

    /* Loop-carried locals pinned to the exact callee-saved registers the target uses --
     * each is reused for TWO logical roles (early-phase / loop-phase), matching the target's
     * own register reuse across the two roles (§ "don't conclude unsteerable, try register
     * pins" -- these are loop/local values, never the incoming parameter, so S3 is respected). */
    s32 vVec; /* s1: RotTransSV/Pers vector ptr, then loop counter i */
    s32 vFlag; /* s2: RotTransSV/Pers flag ptr,  then grid anchor     */
    register u8 *p0     __asm__("$16"); /* s0: guess_g_CameraWsMatrix ptr, then prim-write pointer         */  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
    u8 *cur; /* s3: walking AddPrim arg (s4object+0xC, +=0x24)      */
    void *s4o; /* s4: func_80010A08(0x9C) result                       */
    s32 *ctab; /* s5: &D_80195A54 colour table                          */
    s32 s6; /* s6: OT-base + zcount, the AddPrim OT arg              */

    s32 zcount;
    s32 radius, inner;
    u16 cx, cy;
    s32 tpage;

    {
        s32 *p =
            (s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34);
        gte_SetRotTransMatrix(p);
    }

    {
        /* §gcc-2.7.2-map/sched.md rule 7: a single-SET pseudo gets a "birthing boost" that
         * sinks it to just before its first consumer, regardless of source order. A 2nd SET
         * that survives CSE (a zero-byte re-tie) disables the boost so it schedules at its
         * natural (early) priority instead. */
        void *vecAddr = &D_80195A4C;
        void *arg1;
        __asm__ __volatile__("" : "=r"(vecAddr) : "0"(vecAddr));  // !FAKE: launder — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
        vVec = (s32)(buf + 0x10);
        arg1 = (void *)vVec;
        __asm__ __volatile__("" : "=r"(arg1) : "0"(arg1));  // !FAKE: launder — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
        vFlag = (s32)(buf + 0x38);
        RotTransSV(vecAddr, arg1, (void *)vFlag);
    }

    p0 = &guess_g_CameraWsMatrix;
    SetRotMatrix(p0);
    SetTransMatrix(p0);

    zcount = RotTransPers(vVec, (s32)(buf + 0x3C), (s32 *)(buf + 0x40), (s32 *)vFlag);
    if (zcount <= 0) {
        return;
    }
    if (((Unkstruct_8017D8AC *)vFlag)->unk0 < 0) {
        return;
    }
    zcount = zcount << 2;

    radius = ((D_80126950 + 0x1F4) * 48) / zcount;

    cx = ((Unkstruct_8017D8AC *)buf)->unk3C;
    cy = ((Unkstruct_8017D8AC *)buf)->unk3E;

    {
        register s32 t1 __asm__("$9") =  // !FAKE: pin $9 — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
            D_800A651C[(u16)guess_g_DoubleBufferIndex].a;
        s6 = t1 + zcount;
    }

    ((Unkstruct_8017D8AC *)buf)->unk1C = cx;
    ((Unkstruct_8017D8AC *)buf)->unk2C = cy;

    ((Unkstruct_8017D8AC *)buf)->unk18 = cx - radius;

    inner = (radius * 179) >> 8;

    ((Unkstruct_8017D8AC *)buf)->unk1A = cx - inner;
    ((Unkstruct_8017D8AC *)buf)->unk1E = cx + inner;
    ((Unkstruct_8017D8AC *)buf)->unk20 = cx + radius;
    ((Unkstruct_8017D8AC *)buf)->unk28 = cy - radius;
    ((Unkstruct_8017D8AC *)buf)->unk2A = cy - inner;
    ((Unkstruct_8017D8AC *)buf)->unk2E = cy + inner;
    ((Unkstruct_8017D8AC *)buf)->unk30 = cy + radius;

    s4o = func_80010A08(0x9C);
    if (s4o == 0) {
        return;
    }

    tpage = GetTPage(0, 1, 0, 0);
    func_8005A600((s32)s4o, 0, 0, (u16)tpage, 0);

    {
        register s32 t __asm__("$2") = (s32)((u8 *)s4o + 0xC);  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
        cur = (u8 *)t;
        ctab = D_80195A54;
        vFlag = (s32)buf;
        p0 = (u8 *)s4o + 0x2E;
        vVec = 0;

        ((Unkstruct_8017D8AC *)buf)->unk4 = (s32)((u8 *)s4o + 0x30);
        ((Unkstruct_8017D8AC *)buf)->unk8 = (s32)((u8 *)s4o + 0x54);
        ((Unkstruct_8017D8AC *)buf)->unk0 = t;
        ((Unkstruct_8017D8AC *)buf)->unkC = (s32)((u8 *)s4o + 0x78);
    }

    for (; vVec < 0x10;) {
        s32 color0, color1, color2, color3;
        u16 x0, x1, x2, x3;
        u16 y0, y1, y2, y3;

        color0 = ctab[D_80195A80[vVec]];
        *(s32 *)(p0 - 0x1E) = color0;
        color1 = ctab[D_80195A81[vVec]];
        *(s32 *)(p0 - 0x16) = color1;
        color2 = ctab[D_80195A82[vVec]];
        *(s32 *)(p0 - 0xE) = color2;
        color3 = ctab[D_80195A83[vVec]];
        *(u8 *)(p0 - 0x1F) = 8;
        *(u8 *)(p0 - 0x1B) = 0x3A;
        *(s32 *)(p0 - 0x6) = color3;

        x0 = *(u16 *)(vFlag + D_80195A60[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0x1A) = x0;
        x1 = *(u16 *)(vFlag + D_80195A61[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0x12) = x1;
        x2 = *(u16 *)(vFlag + D_80195A62[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0xA) = x2;
        x3 = *(u16 *)(vFlag + D_80195A63[vVec] * 2 + 0x18);
        *(u16 *)(p0 - 0x2) = x3;

        y0 = *(u16 *)(vFlag + D_80195A70[vVec] * 2 + 0x28);
        *(u16 *)(p0 - 0x18) = y0;
        y1 = *(u16 *)(vFlag + D_80195A71[vVec] * 2 + 0x28);
        *(u16 *)(p0 - 0x10) = y1;
        {
            s32 argA0;
            u8 *argA1;

            y2 = *(u16 *)(vFlag + D_80195A72[vVec] * 2 + 0x28);
            argA0 = s6;
            __asm__ __volatile__("" : "=r"(argA0) : "0"(argA0));  // !FAKE: launder — NEEDED DIFFERS (P36 rung A t8_tus2) wall:loop-iv
            *(u16 *)(p0 - 0x8) = y2;
            argA1 = cur;
            {
                u8 idx3 = D_80195A73[vVec];
                cur += 0x24;
                y3 = *(u16 *)(vFlag + idx3 * 2 + 0x28);
                vVec += 4;
            }

            *(u16 *)(p0) = y3;

            AddPrim(argA0, argA1);
        }
        p0 += 0x24;
    }

    AddPrim(s6, s4o);
}

void func_8017DE14(s32 param_1)
{

    s32 diff;
    s32 obj;
    s32 quotient;
    s16 sVar1;
    u16 uVar2;

    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u =
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u + ((Unkstruct_801202A0 *)param_1)->unkFC.u;

    obj = (s32)&guess_g_PlayerPosY;
    /* §137 zero-byte barrier: closes the $s2<->$s3 REGALLOC-PERM. global.c:allocno_compare
     * ranks pri = floor_log2(R)*R/L*1e4*size; without this, diff (R=7,L=46) = 3043 outranks
     * obj (R=11,L=109) = 3027 and takes $s2. This adds ONE reference to obj (R 11->12,
     * L 109->110 => 3272) with no emitted bytes, so obj wins $s2 and diff falls to $s3. */
    if (*(s16 *)obj < -0x4E0) {
        diff = (s32)(s16)guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s;
        if (diff < 0x140) {
            uVar2 = ((Unkstruct_801202A0 *)param_1)->unkFC.u - 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = uVar2;
            if ((s16)uVar2 < 0) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0;
            }
        } else {
            sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
            if (sVar1 > 0x300) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
            }
            if ((diff < 0x900) && (func_800CF8B4() != 0) && (func_8014CB8C() == 0)) {
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x900 - diff)) / 0x900;
                if (func_801726C4((s32 *)(obj - 0xA)) != 0) {
                    quotient = quotient * 2;
                }
                guess_g_PlayerPosZ = guess_g_PlayerPosZ + quotient;
                guess_RequestSound(0x978, ((quotient * 0x7F / 0xD) | 0x1000) & 0xFFFF);
                ((Unkstruct_801202A0 *)param_1)->unkFE.u = 1;
            }
        }
    } else {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
        ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
        if (sVar1 > 0x300) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
        }
    }

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    } else {
        if (CAST_SIGN(s16, param_1, 0xFC) > 0x40) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 3;
            obj = func_80143C74(param_1, 0);
            if (obj != 0) {
                ((Unkstruct_801202A0 *)obj)->unk4.i.hi.s = rand() % 0x120 - 0xE0;
                do { ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u = -(rand() & 0x3F) - 0x502; } while (0);
                diff = rand() % 0x560 + 0x140;
                ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u + diff;
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x800 - diff)) / 0x800;
                ((Unkstruct_801202A0 *)obj)->unk18.i.hi.s = quotient * 2;
                ((Unkstruct_801202A0 *)obj)->unk44.w.unk48 = -((rand() & 0x1FF) << 7);
            }
        }
    }

    if (CAST_SIGN(s16, param_1, 0xFE) == 2) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 0;
        guess_RequestSound(4, 0x978);
    }
    if (CAST_SIGN(s16, param_1, 0xFE) == 1) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 2;
    }
}

void func_8017E188(void *a0) {
    D_80195AD4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E1C4(void *a0) {

    extern u8 D_8017EEF8[];
    if (guess_InitActorModel((s32)a0, (s32)D_80195AEC) != 0) {
        u16 v1 = CAST_SIGN(u16, (s32)a0, 0x70);

        if (v1 & 0x10) {
            u16 v0 = v1 & ~0x10;
            ((Unkstruct_801202A0 *)a0)->unk70.s = v0;
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_80195B20[(s16)v0]);
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x60000040;
        } else {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_80195B20[(s16)v1]);
        }

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 8 || ((Unkstruct_801202A0 *)a0)->unk70.s == 0xA) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 9) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0xB) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        }

        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        guess_StartActorSequence((s32 *)a0, (s32)D_8017EEF8);

        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_011_8017F09C.unkAE = -1;
    }
}

void func_8017E30C(void *a0) {
    u16 state = *(u16 *)((s32)a0 + 0x34);

    switch (state) {
    case 4:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x2E7 && CAST_SIGN(u16, p, 2) == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)&D_8019805C);
                *(u16 *)((s32)a0 + 0x5C) = 0x8800;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 3;
            }
        }
        /* fall through */
    }
    case 0:
        if (D_80126CC8 == a0) {
            u16 t0 = *(u16 *)((s32)a0 + 0x88);
            u16 t1 = *(u16 *)((s32)a0 + 0x8A);
            u16 t2 = *(u16 *)((s32)a0 + 0x8C);

            *(s16 *)((s32)a0 + 0x34) = 1;
            *(s16 *)((s32)a0 + 0x5C) = 0;
            *(u16 *)((s32)a0 + 0x6) = t0;
            *(u16 *)((s32)a0 + 0xA) = t1;
            *(u16 *)((s32)a0 + 0xE) = t2;
            func_8017E784();
        }
        break;
    case 1:
        break;
    case 2:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x2E7 && CAST_SIGN(u16, p, 2) == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)D_801976BC);
                *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x4) |= 0x60000040;
                *(u16 *)((s32)a0 + 0x5C) = 0x9000;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 0;
            }
        }
        break;
    }
    case 3:
        break;
    default:
        break;
    }
}

void func_8017E4BC(void *a0) {
    D_80195B50[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E4F8(void *a0) {
    D_80195B8C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017E534(void *a0) {

    extern u8 D_8017EEF8[];

    if (guess_InitActorModel((s32)a0, (s32)&D_80195AA0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_013_8017E534.unkAE = -1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8017EEF8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 2) + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0xE00;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0xE00;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0xE00;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x300;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    }
}


void func_8017E5DC(void *a0) {

    extern u8 D_8017EEF8[];

    if (guess_InitActorModel((s32)a0, (s32)D_80195B58) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8017EEF8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 2) + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0xAAA;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0xAAA;
    }
}

    void func_8017E660(s32 *a0) {
        s32 *p = a0;
        KR_AS(void, func_8017D9F0)();
        p[0x1C / 4] += 1;
    }

void func_8017E698(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80198064, 0x1000000);
}

void func_8017E6C0(void *a0) {
    D_8019807C[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017E6FC(a0)
s32 a0;
{
    s32 t;

    ((void (*)(s32))func_8017EA10)(a0);
    t = ((Unkstruct_80126B58 *)a0)->unk210.s;
    if (t >= 0) {
        t = 0x30;
    } else {
        t = -0x30;
    }
    ((Unkstruct_80126B58 *)a0)->unk210.s = t;
    func_80171990((u8 *)a0);
}

void func_8017E744(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_8017EAEC)() != 0) {
        guess_RequestSound(0x8B1, 0);
        func_80171928(s0);
    }
}

void func_8017E784(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80198084, 0x1000000);
}

void func_8017E7AC(void *a0) {
    D_80198090[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017E7E8(void *a0)
{
    void *s2 = *(void **)((s32)a0 + 0x20);
    void *p;
    s32 rot;
    s32 flag;
    s32 angle;
    s32 a;
    s32 b;

    func_8017EA10(a0);
    p = (void *)D_8019AA90;
    if (p != 0) {
        rot = *(u16 *)((s32)s2 + 0x12) + 0x800;
        p = ((Unkstruct_801202A0 *)p)->unk20.p;
        flag = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u & 0x400;
        angle = rot & 0xFFF;
        if (flag) {
            a = func_80012A60(angle, 0x400);
            b = func_80012A60(angle, 0xC00);
            if ((s16)a <= (s16)b) {
                *(u16 *)((s32)s2 + 0x12) = 0x400;
            } else {
                *(u16 *)((s32)s2 + 0x12) = 0xC00;
            }
        } else {
            a = func_80012A60(angle, 0);
            b = func_80012A60(angle, 0x800);
            if ((s16)a <= (s16)b) {
                *(u16 *)((s32)s2 + 0x12) = 0;
            } else {
                *(u16 *)((s32)s2 + 0x12) = 0x800;
            }
        }
    }
    func_80171990((u8 *)a0);
}

void func_8017E8F0(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_8017EAEC)() != 0) {
        guess_RequestSound(0x8B1, 0);
        ((void (*)(void *))func_80171990)(s0);
    }
}

void func_8017E930(void *arg0) {
    u8 *p;
    u8 *found;
    s32 i;
    s32 best;
    s16 t;

    found = 0;
    best = 0x7FFFFFFF;
    for (i = 0; i < 0x60; i++) {
        p = &guess_g_ObjectTable[i];
        if ((((Unkstruct_8017E930_2 *)p)->unk0 != 0) && ((((Unkstruct_8017E930_2 *)p)->unk5C.h.unk5C.u & 0x80) != 0)) {
            t = (s16)func_80013328((s32)arg0 + 4, (s32)p + 4);
            if (t < best) {
                best = t;
                found = p;
            }
        }
    }
    if (found != 0) {
        func_800D1724(((Unkstruct_8017E930_2 *)found)->blkDC.f.unkDC.val);
    }
    func_80171928(arg0);
}

void func_8017EA10(void *arg0) {
    u8 *p;
    s32 i;
    s32 best;
    s32 id;
    s16 t;
    s16 buf[4];

    best = 0x7FFFFFFF;
    i = 0;
    p = guess_g_ObjectTable;
    D_8019AA90 = 0;
    while (i < 0x60) {
        id = 0x26E;
        if (((Unkstruct_801202A0 *)p)->unk0 == id) {
            t = (s16)func_80013328((s32)arg0 + 4, (s32)p + 4);
            if (t < best) {
                best = t;
                D_8019AA90 = (s32)p;
            }
        }
        id = 0;
        i++;
        p += 0x10C;
    }
    *(u16 *)((s32)arg0 + 0x208) = 0;
    guess_CopyVec3HighHalves((s32)arg0 + 4, (s32 *)buf);
    func_8012F2E8(D_8019AA90, (s32)buf, (s32)arg0 + 0x20C);
    *(s32 *)((s32)arg0 + 0x204) = D_8019AA90;
    guess_RequestSound(0x8B0, 0);
}


s32 func_8017EAEC(s32 a0) {
    extern void func_80015954(SVECTOR *a0, s32 a1);
    s32 t;
    s16 out[4];
    u16 w;

    t = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x204))->unk20.val;
    if (((Unkstruct_80126B58 *)a0)->unk204.s != 0) {
        ((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.u += 0x80;
        guess_RotTransSVWithMatrix(t + 0x34, a0 + 0x20C, (s32)out);
        func_80015954((s32)out, a0 + 4);
    }
    t = (s32)((Unkstruct_80126B58 *)a0)->unk20.m;
    ((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.u += 0x80;
    w = ((Unkstruct_80126B58 *)a0)->unk208.i.lo;
    w = w + 0x80;
    ((Unkstruct_80126B58 *)a0)->unk208.i.lo = w;
    return (s16)w == 0x800;
}





