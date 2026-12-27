#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_121.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
/* canonical TU type (engine_core) — read via *(u16*) cast */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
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
#define SHARED_SLOT D_80185B70
#define SHARED_SLOT_B D_80185B98
#include "../shared/ov/pad_vibration_then_dispatch_unk2.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8017CDF4__5508e978.h"


void func_8017CE3C(s32 param_1) {

    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_80185B78);
    func_80149020((s32 *)param_1);
    CAST_ALIAS(u8, param_1, 0xDE) = 0xF0;
    ((Unkstruct_80126B58 *)param_1)->unkDF = 0;
    func_8017261C((u8 *)param_1);
    guess_NextStep((void *)param_1);
}


#include "common.h"

/* Decl-prior per card (STEP 0c):
 * func_80148E54: TU silent, fleet-modal spelling s32(void*) n=169 wins over s32(s32) x4.
 * func_8017D024: TU silent (still INCLUDE_ASM in this file); sibling ov_SC07_009 body takes
 *   an argument and the target .s sets $a0 before the jal, so declare it taking one.
 * All others: adopted verbatim from this TU's existing extern lines (law 2).
 */

void func_8017CEA4(u8 *a0) {
    u8 *s0;
    s32 c;
    s32 sub;
    u16 s1;
    u16 v1flags;
    u32 v0;
    s32 v1;

    s0 = a0;
    c = s0[0xA9];
    sub = ((Unkstruct_80126B58 *)s0)->unk20.val;

    if (c == 0x53) {
        goto state_block;
    }
    if (c < 0x54) {
        if (c == 0x41) {
            goto case_A;
        }
        v0 = s1 & 0xFFFF;
        goto tail;
    }
    if (c == 0x73) {
        goto state_block;
    }
    v0 = s1 & 0xFFFF;
    goto tail;

case_A: {
    u16 r0;
    r0 = guess_GetPadPressed((s32 *)s0);
    s1 = r0 & 0xF000;
    v1 = func_80148E54(s0);
    if ((s16)v1 > 0) {
        ((RenderHead *)sub)->unk10.w.unk12.u = v1;
    }
    v0 = s1 & 0xFFFF;
    goto tail;
}

state_block: {
    s32 boolval;
    u16 flags;

    boolval = func_8014891C((s32)s0) != 0;
    flags = boolval << 12;
    s1 = flags;
    if (guess_IsDownHeld(s0) != 0) {
        s1 = flags | 0x4000;
    }
    if (func_801489E8((s32)s0) != 0) {
        s1 |= 0x8000;
    }
    if (func_80148A48((s32)s0) != 0) {
        s1 |= 0x2000;
    }
    func_80148AFC(s0);
    v0 = s1 & 0xFFFF;
}

tail:
    s1 = (u16)(v0 >> 12);
    v1flags = s1 & 0xFFFF;
    if (v1flags != 0 && (v1flags & s0[0xDF]) == 0) {
        u8 t;
        t = s0[0xDE] - 8;
        s0[0xDE] = t;
        if (t >= 0xF1) {
            s0[0xDE] = 0;
        }
    }

    {
        u8 dev1;
        dev1 = s0[0xDE];
        s0[0xDF] = (u8)s1;
        s0[0xDE] = dev1 + 0xFF;
        if (dev1 == 0) {
            func_8017D024(s0);
            func_80159B3C(s0);
            func_80165718((s32)s0);
        } else {
            func_8017261C(s0);
        }
    }
}

#define SHARED_FN func_8017D024
#include "../shared/ov/cls_a582070a9b1d.h"
#undef SHARED_FN

#define SHARED_FN func_8017D064
#define SHARED_SLOT D_80185BA4
#define SHARED_SLOT_B D_80185BCC
#include "../shared/ov/pad_vibration_then_dispatch_unk2.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D0BC(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_8017D104(a0);
    guess_NextStep((void *)a0);
}


void func_8017D104(s32 param_1) {

    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_80185BAC);
    func_80149020((s32 *)param_1);
    func_801472C8((s32 *)param_1);
    guess_SetWaitTimer_2((s32 *)param_1, 0x5A);
    guess_NextStep((void *)param_1);
}


void func_8017D16C(void *a0) {
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        func_80159B3C(a0);
        func_8012DB84();
        guess_NextStep(a0);
    }
}


#define SHARED_FN func_8017D1B4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_8017D1BC(void) {
        D_80078EC0 = (D_80078EC0 & 0x7F);
    }

#define SHARED_FN func_8017D1DC
#define SHARED_SLOT D_80185C2C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D218
#define SHARED_SLOT func_8017D374
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D25C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D280
#define SHARED_SLOT D_80185C34
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D2BC
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D2D8
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D354
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D374
#define SHARED_SLOT D_80185C40
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D39C
#define SHARED_SLOT D_80185C44
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC03_121/nonmatchings/ov_SC03_121_jr_8017BEBC/func_8017D3C4.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017D3C4(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017D460, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017D460)(&guess_g_MainCamera);
}

#define SHARED_FN func_8017D460
#define SHARED_SLOT D_80185C58
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D49C(s32 param_1) {
    s16 unused[4];

    func_8017D4C4(param_1, (s16 *)&D_80185C5C);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D4C4
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


#include "common.h"

s32 func_8017D65C(s32 a0) {
    Vec3s p1;
    Vec3s p2;
    s32 i;
    s32 j;
    s32 hit;
    s16 f0;
    s16 f2;
    s16 sy;
    s16 sz;
    s16 sy2;
    s16 sz2;

    p1.y = (u16)((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;

    hit = 0;
    for (i = 0; i < 4; i++) {
        f0 = D_80185CAC[0];
        sy = CAST_SIGN(s16, (u8 *)a0, 0x6);
        p1.x = sy + (((f0 - sy) * i) >> 2);

        f2 = D_80185CAC[2];
        sz = CAST_SIGN(s16, (u8 *)a0, 0xE);
        p1.z = sz + (((f2 - sz) * i) >> 2);

        sy2 = CAST_SIGN(s16, (u8 *)a0, 0x6);
        j = i + 1;
        p2.x = sy2 + (((f0 - sy2) * j) >> 2);
        p2.y = *(u16 *)&D_80185CAC[1];

        sz2 = CAST_SIGN(s16, (u8 *)a0, 0xE);
        p2.z = sz2 + (((f2 - sz2) * j) >> 2);

        if (func_801343C4(1, (s32)&p1, (s32)&p2) != 0) {
            hit = 1;
        }
    }

    if (CAST_SIGN(s16, (u8 *)a0, 0xA) < -0x91) {
        return 1;
    }
    return hit;
}


u32 func_8017D788(s32 arg0, s16 arg1, s16 arg2) {
    s16 vec1[3];
    s16 vec2[3];
    u32 ret;
    s32 t;
    s32 x;
    s32 y;

    t = rsin(((RenderHead *)*(u32 *)(arg0 + 0x20))->unk10.w.unk12.u & 0xFFF);
    x = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u - (t * arg1 >> 12);
    vec1[0] = x;
    vec1[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - 0x10;
    t = rcos(((RenderHead *)*(u32 *)(arg0 + 0x20))->unk10.w.unk12.u & 0xFFF);
    y = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u - (t * arg1 >> 12);
    vec1[2] = y;
    vec2[0] = vec1[0];
    vec2[1] = vec1[1] + 0x20;
    vec2[2] = y;
    ret = func_80133784(1, vec1, vec2);
    if (((ret & 0x6000) == 0) && (arg2 != 0)) {
        t = rsin(((RenderHead *)*(u32 *)(arg0 + 0x20))->unk10.w.unk12.u & 0xFFF);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = vec2[0] + (t * arg1 >> 12);
        t = rcos(((RenderHead *)*(u32 *)(arg0 + 0x20))->unk10.w.unk12.u & 0xFFF);
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = vec2[2] + (t * arg1 >> 12);
    }
    return ret;
}


/* func_8017D8D4 -- ov_SC03_121, TU ov_SC03_121_jr_8017BEBC.c.   MATCH (212 ins)
 *
 * Per-frame state machine for an entity: a 5-arm `switch` on the u8 substate at
 * +0xC2, dispatched through jtbl_801AD92C (`sltiu $v0,$v1,5` == the entry count,
 * §206).  Arms 0/1 fall through; arms 1 and 2 end in a byte-identical
 * `if (D_801AECD0 & 0x8000)` tail that the source DUPLICATES and gcc's cross_jump
 * merges back down to .L8017DAD8 (§298/§5a) -- writing it once with a `goto`
 * is unnecessary, the duplicate reproduces the `j .L8017DAD8` exactly.
 *
 * a0 (bound to s0)   : entity pointer.
 *   +0x02 : s16 state code            +0x34  : s16 timer
 *   +0x06 : s16 pos X                 +0x3A  : s16 home/anchor X
 *   +0x0A : s16 pos Y                 +0x3E  : s16 home/anchor Y
 *   +0x0E : s16 pos Z                 +0x42  : s16 home/anchor Z
 *   +0x08 : s32 spawn/init flag       +0xC2  : u8  substate (switch selector)
 *   +0x10 : s32 velocity X            +0x10A : s16 flag cleared on init
 *   +0x14 : s32 velocity Y            +0x18  : s32 velocity Z
 *   +0x1C : s32 arm-4 frame counter   +0x20  : s32* sub-object (+0x12 = u16 angle)
 *
 * THREE things the .s forced that the Ghidra seed got wrong:
 *
 * 1. FRAME SIZE (6 of the 13 first-pass residuals).  The target frame is 0x38:
 *    16 outgoing-arg bytes + 32 bytes of locals + s0/ra.  Three SVECTORs at
 *    sp+0x10 / +0x18 / +0x20 only account for 24, so a FOURTH 8-byte aggregate
 *    is declared last (sv3) and never referenced -- gcc-2.7.2 gives every
 *    aggregate local a frame slot whether or not it is used, and MIPS allocates
 *    them in declaration order upward from STARTING_FRAME_OFFSET, so a trailing
 *    dead vector is the only thing that lands 8 unused bytes at sp+0x28.
 *
 * 2. THE lwl/lwr + swl/swr BLOCK IS A PLAIN STRUCT ASSIGNMENT.  `sv2 = sv1` on
 *    an SVECTOR (4x s16 => size 8, ALIGN 2) cannot use lw/sw, so gcc expands the
 *    inline unaligned move.  Ghidra rendered it as hand-written byte arithmetic
 *    on `auStack_16 + 1`; that whole block is one `=`.
 *
 * 3. STATEMENT ORDER IN ARM 0 (the last 7 residuals, one contiguous window with
 *    an identical multiset == pure sched1, cookbook symptom index L29).
 *    `*(u8 *)(s0 + 0xC2) = 1;` must come FIRST, before the three vector loads --
 *    the seed put it between vx and vy, which costs 7.  Brute-forcing the four
 *    legal positions of that one statement through match_one found it in 4 runs.
 *
 * Decls (law 2): guess_StartActorSequence is copied verbatim from this TU (lines 3675/3808)
 * and D_8018D8AC from line 3688 (`extern s32`, addressed as `(s32)&D_8018D8AC`,
 * exactly as line 3703 does).  The rest are absent from this TU above the splice
 * point, so the fleet-consensus spelling is used; where the consensus return type
 * is `void` but the .s consumes $v0 (func_8012CC64, func_8012CBF4), the value is
 * read through the established cast-the-pointer idiom rather than by contradicting
 * the fleet prototype.  guess_ClearVelocityAndSetGravity is called with NO argument: the .s sets up
 * no $a0 for it (no `move $a0,$s0` anywhere before that jal, unlike every other
 * call here), so an unspecified-parameter-list decl is required -- §SYS law 4.
 * D_801AECD0 has no fleet spelling at all; typed raw from its sw/lw width.
 * SVECTOR is typedef'd locally with engine_types.h's exact body so the draft
 * compiles standalone; harvest_verify strips it on splice (the TU provides it).
 */

#include "common.h"

void func_8017D8D4(s32 a0) {
    s32 s0;
    SVECTOR sv0;
    SVECTOR sv1;
    SVECTOR sv2;
    SVECTOR sv3;
    s32 iVar1;

    s0 = a0;
    if (*(s32 *)(s0 + 0x8) > 0) {
        *(s16 *)(s0 + 0x6) = -0x103;
        *(s16 *)(s0 + 0xA) = -0x182;
        *(s16 *)(s0 + 0xE) = 0xE8;
        *(s16 *)(s0 + 0x2) = 6;
        *(s16 *)(s0 + 0x34) = 0;
        *(s16 *)(s0 + 0x10A) = 0;
        KR_AS(void, guess_ClearVelocityAndSetGravity)();
    }

    sv0.vx = 0;
    sv0.vy = 0x30;
    sv0.vz = 0;

    func_8012DBD0(s0, 0xA, *(s16 *)(*(s32 *)(s0 + 0x20) + 0x12) + 0x800, 0x1D);

    switch (*(u8 *)(s0 + 0xC2)) {
    case 0:
        *(u8 *)(s0 + 0xC2) = 1;
        sv1.vx = *(s16 *)(s0 + 0x3A);
        sv1.vy = *(s16 *)(s0 + 0x3E);
        sv1.vz = *(s16 *)(s0 + 0x42);
        sv2 = sv1;
        sv2.vx += sv0.vx;
        sv2.vy += sv0.vy;
        sv2.vz += sv0.vz;
        func_8012CEB0(&sv1, &sv2, 1);
        sv2.vx -= sv0.vx;
        sv2.vy -= sv0.vy;
        sv2.vz -= sv0.vz;
        *(s16 *)(s0 + 0x3A) = sv2.vx;
        *(s16 *)(s0 + 0x3E) = sv2.vy;
        *(s16 *)(s0 + 0x42) = sv2.vz;
        *(s16 *)(s0 + 0x6) = sv2.vx;
        *(s16 *)(s0 + 0xA) = sv2.vy;
        *(s16 *)(s0 + 0xE) = sv2.vz;
        /* fallthrough */
    case 1:
        D_801AECD0 = ((s32 (*)(s32, SVECTOR *))func_8012CC64)(s0, &sv0);
        if ((D_801AECD0 & 0x2000) != 0) {
            *(u8 *)(s0 + 0xC2) = 2;
            guess_SpawnActorType1C(s0, 1);
            *(s32 *)(s0 + 0x14) = 0xFFF30000;
        }
        if ((D_801AECD0 & 0x8000) != 0) {
            *(u8 *)(s0 + 0xC2) = 3;
            guess_StartActorSequence(s0, (s32)&D_8018D8AC);
        }
        break;
    case 2:
        D_801AECD0 = ((s32 (*)(s32, SVECTOR *))func_8012CC64)(s0, &sv0);
        if ((D_801AECD0 & 0x2000) != 0) {
            guess_SpawnActorType1C(s0, 1);
            *(s32 *)(s0 + 0x14) = 0xFFF60000;
            *(u8 *)(s0 + 0xC2) = 3;
        }
        if ((D_801AECD0 & 0x8000) != 0) {
            *(u8 *)(s0 + 0xC2) = 3;
            guess_StartActorSequence(s0, (s32)&D_8018D8AC);
        }
        break;
    case 3:
        *(s32 *)(s0 + 0x10) = *(s32 *)(s0 + 0x10) * 0xF / 0x10;
        *(s32 *)(s0 + 0x18) = *(s32 *)(s0 + 0x18) * 0xF / 0x10;
        D_801AECD0 = ((s32 (*)(s32))func_8012CBF4)(s0);
        if ((D_801AECD0 & 0x2000) != 0) {
            *(u8 *)(s0 + 0xC2) = 4;
            *(s32 *)(s0 + 0x14) = 0;
            *(s32 *)(s0 + 0x1C) = 0;
            guess_SpawnActorType1C(s0, 1);
        }
        break;
    case 4:
        *(s32 *)(s0 + 0x10) = *(s32 *)(s0 + 0x10) * 0xF / 0x10;
        *(s32 *)(s0 + 0x18) = *(s32 *)(s0 + 0x18) * 0xF / 0x10;
        func_8012CBF4(s0);
        if ((*(s32 *)(s0 + 0x1C) & 3) == 3) {
            guess_SpawnActorType1C(s0, 1);
        }
        iVar1 = *(s32 *)(s0 + 0x1C) + 1;
        *(s32 *)(s0 + 0x1C) = iVar1;
        if (iVar1 > 0x10) {
            func_80131C78(s0);
        }
        break;
    }
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017DC24(s32 a0) {
    s32 s0;
    s16 iVar3;
    s16 sVar1;
    s32 v1;
    s32 uVar2;

    s0 = a0;
    func_8012CBCC(s0);
    if ((((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) != 0) {
        iVar3 = (s16)(CAST_SIGN(u16, s0, 0xFC) + 1) % 6;
        ((Unkstruct_801202A0 *)s0)->unkFC.h = iVar3;
        guess_StartActorSequence(s0, D_80185C94[iVar3]);
        if (((Unkstruct_801202A0 *)s0)->unk90 != (s32)&D_8018D8AC) {
            guess_RequestSound(0x715, 0);
        }
    }

    sVar1 = ((Unkstruct_801202A0 *)s0)->unk10A.h;
    if (sVar1 == 2) {
        goto LAB_8017DD78;
    }
    if (sVar1 >= 3) {
        goto LAB_8017DCE4;
    }
    if (sVar1 == 1) {
        goto LAB_8017DD00;
    }
    return;

LAB_8017DCE4:
    if (sVar1 == 3) {
        goto LAB_8017DD10;
    }
    if (sVar1 == 4) {
        goto LAB_8017DD60;
    }
    return;

LAB_8017DD00:
    ((Unkstruct_801202A0 *)s0)->unk2 = 2;
    guess_StartActorSequence(s0, (s32)D_8018E3F4);
    uVar2 = guess_YawToPoint((void *)(s0 + 4), (void *)D_80185CAC);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(s16 *)(v1 + 0x12) = uVar2;
    guess_UpdateActorModelMatrix(s0);
    guess_SetLocalVelocity(s0, (s32)D_80185D98);
    return;

LAB_8017DD10:
    ((Unkstruct_801202A0 *)s0)->unk2 = 5;
    guess_StartActorSequence(s0, (s32)D_8018E3F4);
    uVar2 = guess_YawToPoint((void *)(s0 + 4), (void *)D_80185CAC);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(s16 *)(v1 + 0x12) = uVar2;
    guess_UpdateActorModelMatrix(s0);
    guess_SetLocalVelocity(s0, (s32)D_80185D98);
    return;

LAB_8017DD60:
    v1 = func_801726AC(&guess_g_PlayerActor);
    if (v1 == 0) {
        goto LAB_8017DD80;
    }

LAB_8017DD78:
    ((Unkstruct_801202A0 *)s0)->unk10A.h = 0;
    return;

LAB_8017DD80:
    ((Unkstruct_801202A0 *)s0)->unk2 = 7;
    guess_StartActorSequence(s0, (s32)&D_8018DB6C);
    guess_RequestSound(0x713, 0);
}


/* func_8017DDB4 -- ov_SC03_121, TU ov_SC03_121_jr_8017BEBC.c.   MATCH (94 ins)
 *
 * Second-pass repair of the wave-Y draft. The first pass was 93/94 with the
 * residual at index 29: the target fills guess_RequestSound's jal delay slot with
 * `sh $zero, 0x34($s0)` and materialises $a1=0 BEFORE the call, while the draft
 * sank $a1=0 into the delay slot and left the store after the call.
 *
 * The residual was NOT a reorg delay-slot preference (and no fence/pin could
 * have reached it): a store CANNOT be hoisted across a call, and reorg only
 * fills a CALL_INSN's slot from insns that PRECEDE it. So the delay slot proves
 * the store's C statement sits ABOVE the call in the source (the §194-M reading
 * rule, stated there for a conditional branch, applies verbatim to a call).
 * The whole else-arm is that one idiom repeated:
 *     store ; call        ->  jal <callee> / sh <val>,<off>($s0)
 * exactly as `*(s16*)(s0+2) = 3` already fills guess_StartActorSequence's slot two lines up.
 * Lifting `*(s16 *)(s0 + 0x34) = 0` above guess_RequestSound(0x709, 0) is the whole fix.
 *
 * a0 (bound to s0)   : entity pointer.
 *   +0x2  : s16 state/substate code (set to 3 on the "no hit" branch).
 *   +0x6  : s16 position X       (rewritten on hit-test success)
 *   +0xA  : s16 position Y       (read -0x20 into the probe vector)
 *   +0xE  : s16 position Z       (rewritten on hit-test success)
 *   +0x20 : s32* -> sub-object; +0x12 there is the u16 facing/angle word.
 *   +0x34 : s16 timer, cleared before the guess_RequestSound(0x709) call.
 *
 * Decls (law 2): guess_RequestSound / func_80133784 / rsin / rcos
 * are copied verbatim from this TU (lines 59, 600, 2205-2206); guess_StartActorSequence
 * from line 3520.  func_8012CBCC is not declared in this TU, so the ov_SC03_121
 * binary's own unanimous spelling is used (`extern void func_8012CBCC(s32 a0);`
 * in 9 sibling TUs, and the DEFINE_func_8012CBCC() banked definition) with the
 * established read-the-result-through-a-cast idiom.  The three data symbols are
 * declared in the RAWEST form (law 4: `extern u8 D_x[];`, only ever used as an
 * address), which is also exactly how the concurrent draft for func_8017E710 in
 * this same TU spells them -> no cross-draft collision.
 * SVECTOR is typedef'd locally with engine_types.h's exact body so the draft
 * compiles standalone; harvest_verify strips it on splice (the TU provides it).
 */

void func_8017DDB4(s32 a0) {
    s32 s0;
    SVECTOR sv1;
    SVECTOR sv2;
    s32 iVar1;
    u32 uVar2;

    s0 = a0;

    if ((((s32 (*)(s32))func_8012CBCC)(s0) & 0x6000) != 0) {
        if (func_8017D65C(s0) != 0) {
            guess_StartActorSequence(s0, (s32)D_8018E3F4);
            guess_SetLocalVelocity(s0, (s32)D_80185D98);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2 = 3;
            guess_StartActorSequence(s0, (s32)D_8018D9F4);
            ((Unkstruct_801202A0 *)s0)->unk34 = 0;
            guess_RequestSound(0x709, 0);
        }
    }

    sv1.vx = CAST_SIGN(s16, s0, 0x6);
    sv1.vy = CAST_SIGN(s16, s0, 0xA) + -0x20;
    sv1.vz = CAST_SIGN(s16, s0, 0xE);

    iVar1 = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sv2.vx = sv1.vx - (s16)(iVar1 * 0x20 >> 0xC);
    sv2.vy = sv1.vy;

    iVar1 = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sv2.vz = sv1.vz - (s16)(iVar1 * 0x20 >> 0xC);

    uVar2 = ((s32 (*)(s32, SVECTOR *, SVECTOR *))func_80133784)(1, &sv1, &sv2);
    if ((uVar2 & 0x8000) != 0) {
        iVar1 = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = sv2.vx + (s16)(iVar1 * 0x20 >> 0xC);

        iVar1 = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = sv2.vz + (s16)(iVar1 * 0x20 >> 0xC);
    }
}
