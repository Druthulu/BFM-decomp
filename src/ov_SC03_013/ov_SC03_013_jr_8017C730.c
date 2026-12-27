#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_013.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern s32 D_80127058;
extern int func_800D0F8C(int a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017C730 (1,061 ins) @ ov_SC03_013 — the h_seq sibling of the banked
 * ov_SC03_010 exemplar (behemoth #6, cookbook §82). Body is the exemplar's
 * verbatim (no per-overlay symbol drift). Preamble = the MINIMAL transitive
 * closure per §77's corollary: the 18 gte_* macros + the 5 externs the helper
 * needs + the bandsetup static-inline helper. NOT the whole region file — that
 * gives a standalone match_one MATCH and then collides in the real TU. */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

static inline void bandsetup(SVECTOR2 *o, SVECTOR2 *out)
{
    MATRIX2 rot;
    MATRIX2 inv;
    SVECTOR2 dv;

    ReadRotMatrix(&rot);
    PushMatrix();
    dv.vx = o->vx - rot.t[0];
    dv.vy = o->vy - rot.t[1];
    dv.vz = o->vz - rot.t[2];
    func_8004974C(&rot, &inv);
    ApplyMatrixSV(&inv, &dv, out);
    PopMatrix();
}

#include "../shared/ov/func_8017C730__tc0f85567.h"

#define SHARED_FN func_8017D7C4
#define SHARED_SLOT D_80184AC0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D800
#define SHARED_SLOT func_8017DA84
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D844
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D868
#define SHARED_SLOT D_80184AC8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D8A4
#define SHARED_SLOT func_8017DAAC
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D8E4
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D960
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D980
#define SHARED_SLOT D_80184AD4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017D9BC(s32 a0) {
    if (((s32 (*)(s32))func_8001AAA0)(0x64) == 0) {
        return 0;
    }
    func_8017E2C8();
    *(s32 *)(a0 + 0x28) = 0x80;
    *(u8 *)(a0 + 0x15) += 1;
    return 0;
}

#define SHARED_FN func_8017DA10
#include "../shared/ov/cls_6cd03b3b44a9.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA64
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA84
#define SHARED_SLOT D_80184AE0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DAAC
#define SHARED_SLOT D_80184AEC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DAD4
#define SHARED_SLOT D_80184C18
#include "../shared/ov/when_func_80171CC4_table_unk218.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DB20
#define SHARED_SLOT D_80184C59
#include "../shared/ov/compare_var_CE_table_unk218.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017DB84(s32 *a0) {
    s32 ent = a0;
    s32 id;

    id = 0;
    switch (*(u8 *)(ent + 0x218) + 1) {
    case 1:
        id = 0xC1;
        break;
    case 4:
        id = 0xC2;
        break;
    case 8:
        id = 0xC3;
        break;
    }

    if (id == 0 || (guess_TestGameFlag(id) & 0xFF) != 0) {
        func_80171A04(ent);
    } else {
        func_80171A10(ent);
    }
}


extern int func_800D0F8C(int a0);

void func_8017DC38(s32 *a0) {
    s32 ent = a0;
    u8 id;

    switch (*(u8 *)(ent + 0x218) + 1) {
    case 1:
        id = 0x5B;
        break;
    case 4:
        id = 0x5C;
        break;
    case 8:
        id = 0x5D;
        break;
    }

    if (func_800D0F8C(id) != 0) {
        func_80171A04(ent);
    } else {
        func_80171A10(ent);
    }
}


void func_8017DCDC(s32 arg0)
{
    s32 var_s0;

    var_s0 = func_800D0F8C(0x5B) != 0;
    if (func_800D0F8C(0x5C) != 0) {
        var_s0 += 1;
    }
    if (func_800D0F8C(0x5D) != 0) {
        var_s0 += 1;
    }
    if (var_s0 == 0) {
        func_80171A04((s32 *)arg0);
    } else {
        func_80171A10((s32 *)arg0);
    }
}

#define SHARED_FN func_8017DD5C
#define SHARED_SLOT D_80184C64
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DD98(s32 a0) {
    s32 *ptr;
    s32 id;
    s32 ev;
    s32 v1;

    v1 = *(u8 *)(a0 + 0x218) + 1;
    switch (v1) {
    case 1:
        ev = 0xC1;
        ptr = &D_8019BE48;
        id = 0x5B;
        break;
    case 4:
        ev = 0xC2;
        do { ptr = &D_8019BE8C; } while (0);
        id = 0x5C;
        break;
    case 8:
        ev = 0xC3;
        id = 0x5D;
        ptr = &D_8019BED0;
        break;
    }
    guess_SetGameFlag(ev, 1);
    func_800D0F4C(id & 0xFF);
    *(s32 *)(a0 + 0x198) = guess_OpenTextWindow(ptr);
    func_80171990((u8 *)a0);
}

#define SHARED_FN func_8017DE70
#include "../shared/ov/cls_9ff852f7b186.h"
#undef SHARED_FN

void func_8017DEC0(s32 *s0) {
    s32 v;
    u8 idx, hi, vv;

    v = guess_GetGameVarByte(0xCE);
    idx = ((Unkstruct_80126B58 *)s0)->unk218;
    hi = D_80184C59[idx];
    vv = v & 0xFF;
    if (vv < hi && vv >= D_80184C58[idx]) {
        func_800291A0(0xCE, hi);
        func_80171A04(s0);
    } else {
        func_800291A0(0xCE, 1);
        func_8017F5FC();
        func_80171A10(s0);
    }
}

void func_8017DF5C(param_1)
void *param_1;
{
    if ((u8)guess_GetGameVarByte(0xCE) == 9) {
        func_80171A04(param_1);
        func_8016216C();
    } else {
        func_80171A10(param_1);
    }
}


void func_8017DFB8(void *arg0) {

    void *s0 = arg0;

    if ((guess_GetGameVarByte(0xCE) & 0xFF) == 2) {
        func_8017F574();
    } else {
        func_8017F5A4();
    }
    func_80171928(s0);
}

#define SHARED_FN func_8017E014
#define SHARED_SLOT D_80184C6C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017E050(s32 *a0) {
        ((void (*)(s32 *))func_80171990)(a0);
        func_8017E080((s32)a0);
    }

/* $v0 at exit: result of func_80171928; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x2C, ov_SC03_013 objdump */
s32 func_8017E080(s32 arg0) {
    s32 s0 = arg0;

    func_8017F5FC();
    func_800D1724((s32)D_80184A94);
    func_80171928((void *)s0);
}

    void func_8017E0C0(void) {
        ((s32 (*)(s32))func_8017E1C0)(0);
    }

    void func_8017E0E0(void) {
        func_8017E1C0(1);
    }

    void func_8017E100(void) {
        ((s32 (*)(s32))func_8017E1C0)(0x2);
    }

    void func_8017E120(void) {
        func_8017E1C0(0x3);
    }

    void func_8017E140(void) {
        func_8017E1C0(4);
    }

void func_8017E160(void) {
    func_8017E1C0(0x5);
}

    void func_8017E180(void) {
        ((s32 (*)(s32))func_8017E1C0)(0x6);
    }

    void func_8017E1A0(void) {
        func_8017E1C0(0x7);
    }

void func_8017E1C0(s32 arg0)
{
    func_8016EDBC((s32)&D_80184BF8, 0x1000000, (s32)arg0);
}

#define SHARED_FN func_8017E1EC
#define SHARED_SLOT D_80184C74
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E214
#define SHARED_SLOT D_80184C9C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017E250(u8 *a0)
{
    guess_RequestSound(0x540, 0);
    func_80171990(a0);
    func_8017E290(a0);
}

void func_8017E290(void *arg0) {
    if ((guess_g_FrameCounter & 7) == 0) {
        ((void (*)(s32))func_8013C9C4)((s32)&D_80184C88);
    }
}

#define SHARED_FN func_8017E2C8
#define SHARED_SLOT D_80184C80
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN




void func_8017E2F0(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x1F4;
    D_8012695C = 0x2E8;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E388, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E388((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017E388
#define SHARED_SLOT D_80184CA4
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern SVECTOR_8016E7C8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern u16 D_80126942;

void func_8017E3C4(s32 arg0) {
    SVECTOR_8016E7C8 sp10;
    SVECTOR_8016E7C8 sp18;
    s32 angle;
    u16 finalAngle;
    s16 temp;

    sp18 = D_801ABF28;
    angle = ratan2(*(s16 *) &guess_g_PlayerPosX, *(s16 *) &guess_g_PlayerPosZ) & 0xFFF;
    sp10 = guess_g_CameraFollowPos;
    sp18.vy = D_80126942;
    temp = func_80013294(&sp10, &sp18);
    finalAngle = angle + 0;
    if (temp >= 0x281) {
        sp10.vx = 0;
        sp10.vy = D_80126942;
        sp10.vz = 0x280;
        func_8017FF84(angle, &sp10, &sp10);
        sp10.vx >>= 3;
        sp10.vy >>= 3;
        sp10.vz >>= 3;
    } else {
        if (temp < 0x1C0) {
            sp10.vx = 0;
            sp10.vy = D_80126942;
            sp10.vz = 0x1C0;
            func_8017FF84(angle, &sp10, &sp10);
            sp10.vx >>= 3;
            sp10.vy >>= 3;
            sp10.vz >>= 3;
        }
    }
    func_8017E528(arg0, finalAngle, (s16 *) &sp10);
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017E528(s32 param_1, s32 param_2, s16 *param_3) {
    s32 m1[8];
    u16 svec_in[4];
    u16 svec_out[4];
    u16 rot[4];

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_3[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_3[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_3[2];

    rot[0] = *(u16 *)(param_1 + 0x18);
    rot[1] = *(u16 *)(param_1 + 0x1A) + param_2;
    rot[2] = *(u16 *)(param_1 + 0x1C);
    func_80180148(rot, m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}


#include "common.h"

// @class: cse-extended-block / jump1-collapse
// @stuck: none -- MATCH 182/182 (S71a fable). Three coupled levers, all byte-proven here:
//   (1) A `register __asm__("$3")` pin on an if/else SELECT result blocks jump.c:728's
//       `x = b; if (c) x = a;` collapse: expand emits the pinned arm as ior-into-pseudo + copy
//       (2 insns), so prev_active_insn(x=a) is not the condjump and the diamond survives to
//       reorg, which sinks the ori into the beq slot and inverts the branch (bne/ori/move vs the
//       target's beq/addu/ori). Result pseudo must stay UNPINNED for the target shape.
//   (2) With all three selects collapsed, every join is a 1-use label with no barrier, so cse's
//       skip_blocks (AROUND) path walks from the first `D_80184D2C[idx]` read through the ratan2
//       calls to the second and merges the two `(set reg, symbol_ref)` pseudos -> the address
//       lives across the calls in $s3 (+2 insns, frame 0x38). A real DIAMOND between the two uses
//       ends the cse block (TAKEN follow falls into the join label): the vol clamp spelled as
//       if/else (its else arm `v | 0x1000` is an IOR, so jump.c cannot collapse it).
//   (3) The diamond's arms would tie vol to v's dying $v1; pinning vol to $5 puts both arms in
//       $a1 (the arg register) and reorg fills the bgez slot from the mostly-true target thread.
//   The abs step must be `if ((s16)w < 0) w = -w; e = w;` (single sext after the join; reorg
//   copies the redundant-skipped `sra` into the slot). `e = w; if (e<0) e=-e;` cross-jumps here.

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_8017E6F4(s32 a0) {
    s32 s0 = a0;
    short d;
    s16 t;
    s32 p;
    s32 ang1, ang2;
    short e;
    s32 tmp;
    register s32 lo __asm__("$4");   /* pin: splits the CSE temp from the select result */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 vol __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 w;
    s32 v;
    s32 r;
    u16 *p96;

    *(s16 *)(s0 + 0x104) = *(u16 *)(s0 + 0x102);
    *(s16 *)(s0 + 0x102) = 0;
    *(s32 *)(s0 + 0x1C) = *(s32 *)(s0 + 0x1C) + 1;

    d = guess_g_PlayerPosY - *(u16 *)(s0 + 0xA);
    if (d < 0) {
        d = -d;
    }
    if (d >= 0x181) {
        return;
    }

    t = *(s16 *)(s0 + 0xFE);
    if (t != 0) {
        if ((guess_GetGameVarByte(0xCE) & 0xFF) < t) {
            *(s16 *)(s0 + 0x5C) = 0x800;
            if (*(s16 *)(s0 + 0xFE) != 0) {
                goto have_flag;
            }
        } else {
            *(s16 *)(s0 + 0x5C) = 0;
            return;
        }
    }
    if (*(s32 *)(s0 + 0x1C) & 0x20) {
        return;
    }
have_flag:

    if (*(s32 *)(s0 + 0x1C) & 1) {
        p = (s32)func_80132EF4(s0, 0x22);
        if (p != 0) {
            func_80129374(p, s0);
            ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0x20))->head.unk18.w.unk18.u = D_80184D1C[*(s16 *)(s0 + 0x100) * 2];
            ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0x20))->head.unk18.w.unk1A.u = D_80184D1E[*(s16 *)(s0 + 0x100) * 2];
        }
    }

    if (*(s16 *)(s0 + 0x100) == 2) {
        func_8017EBA0(s0, (s32)&D_80184CEC);
    }

    if (*(u16 *)&D_80184D2C[*(s16 *)(s0 + 0x70)] != 0) {
        tmp = ratan2(-*(s16 *)&guess_g_PlayerPosZ, *(s16 *)&guess_g_PlayerPosX) - 0x400;
        v = tmp & 0xFFF;
        if (tmp & 0x800) { ang1 = v | 0xF000; } else { ang1 = v; }
        tmp = ratan2(-*(s16 *)(s0 + 0xE), *(s16 *)(s0 + 6)) - 0x400;
        lo = tmp & 0xFFF;
        if (tmp & 0x800) { ang2 = lo | 0xF000; } else { ang2 = lo; }
        tmp = ang2 - ang1;
        lo = tmp & 0xFFF;
        if (tmp & 0x800) { w = lo | 0xF000; } else { w = lo; }
        if ((s16)w < 0) {
            w = -w;
        }
        e = w;
        if (e < 0x200) {
            v = ((0x200 - e) >> 2) - (d >> 2);
            if (v < 0) { vol = 0x1000; } else { vol = v | 0x1000; }
            func_8002D59C(*(u16 *)&D_80184D2C[*(s16 *)(s0 + 0x70)], vol, (u16)*(s16 *)(s0 + 0x70));
            *(s16 *)(s0 + 0x102) = 1;
        }
    }

    t = *(s16 *)(s0 + 0xFE);
    if (t == 0) {
        if ((*(s32 *)(s0 + 0x1C) & 0x1F) < 8) {
            return;
        }
    }
    if (t == 2) {
        r = func_8017EAB0(s0);
    } else {
        r = func_8017EA08((void *)s0);
    }
    if ((s16)r != 0) {
        p96 = &D_80126B96;
        D_80126B98 = 0xC;
        *p96 |= 0x4000;
    }
}

#define SHARED_FN func_8017E9CC
#define SHARED_SLOT D_80184D50
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

s32 func_8017EA08(void *a0) {
    s16 buf[8];
    u16 *tbl;
    s16 v0;
    s32 result;
    s32 ret;

    tbl = (u16 *)&D_80184CCC[((Unkstruct_801202A0 *)a0)->extD.kcls_9e975aed2dc2.unk100 * 16];

    v0 = tbl[6];
    buf[2] = v0;
    v0 = tbl[7];
    buf[5] = 0;
    buf[1] = 0;
    buf[6] = v0;
    v0 = tbl[2];
    buf[4] = v0;
    buf[0] = v0;

    result = func_8017EE28((s32)a0, (s32)&buf[0], (s32)&buf[4]);

    if (result != 0) {
        ret = 1;
    } else {
        v0 = tbl[3];
        buf[4] = v0;
        buf[0] = v0;
        result = func_8017EE28((s32)a0, (s32)&buf[0], (s32)&buf[4]);
        ret = (result != 0);
    }
    return ret;
}


#include "common.h"

s32 func_8017EAB0(s32 a0) {
    Vec4h_8017EAB0 p1;
    Vec4h_8017EAB0 p2;
    s32 result;
    u16 *tbl;

    tbl = (u16 *)&D_80184CCC[((Unkstruct_801202A0 *)a0)->extD.kcls_9e975aed2dc2.unk100 * 16];

    p1.vz = tbl[6];
    p2.vz = tbl[7];
    p1.vy = p2.vy = -0x20 + 0x40;
    p1.vx = p2.vx = tbl[2];
    if (func_8017EE28(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.vx = p2.vx = tbl[3];
    if (func_8017EE28(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.vy = p2.vy = -0x20;
    if (func_8017EE28(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.vx = p2.vx = tbl[2];
    result = func_8017EE28(a0, (s32)&p1, (s32)&p2) != 0;

save:
    return result;
}


void func_8017EBA0(s32 a0, s32 a1) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    u16 in[3];
    s16 out[3];
    s16 *dst = (s16 *)&guess_g_PlayerActor;
    in[0] = guess_g_PlayerPosX;
    in[1] = guess_g_PlayerPosY;
    in[2] = guess_g_PlayerPosZ;
    func_8012F2E8(a0, (s32)in, (s32)out);
    if (out[0] < ((Unkstruct_80135EB0 *)a1)->unk4.s || ((Unkstruct_80135EB0 *)a1)->unk6.s < out[0] ||
        out[1] < ((Unkstruct_80135EB0 *)a1)->unk8.s || ((Unkstruct_80135EB0 *)a1)->unkA.s < out[1] ||
        out[2] < ((Unkstruct_80135EB0 *)a1)->unkC.s || ((Unkstruct_80135EB0 *)a1)->unkE.s < out[2]) {
        return;
    }
    if (out[0] < 0) {
        out[0] = ((Unkstruct_80135EB0 *)a1)->unk4.s - 1;
    } else {
        out[0] = ((Unkstruct_80135EB0 *)a1)->unk6.s + 1;
    }
    guess_RotTransSVWithObjMatrix(a0, (s32)out, (s32)in);
    dst[3] = in[0];
    dst[5] = in[1];
    dst[7] = in[2];
}

void func_8017ECD0(s32 a0) {
    func_80139A68(D_80184E7C[((Unkstruct_801202A0 *)a0)->unk70], 0);
    func_80178B18(a0, D_80184E84[((Unkstruct_801202A0 *)a0)->unk70]);
    func_8012AD44((s32 *)a0, 2);
}

#define SHARED_FN func_8017ED40
#include "../shared/multi/cls_d46924f56257.h"
#undef SHARED_FN

#define SHARED_FN func_8017ED60
#define SHARED_SLOT D_80184E98
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

s32 func_8017ED9C(s32 a0) {
    s32 p1;
    s32 ta0;
    s16 v1[3];
    s16 v2[3];
    s16 out[3];
    s16 out2[3];

    ta0 = a0;
    p1 = (s32)out;
    v1[0] = -0x20;
    v2[1] = 0;
    v1[1] = 0;
    v2[2] = 0;
    v1[2] = 0;
    v2[0] = 0x20;
    guess_RotTransSVWithObjMatrix(ta0, (s32)v1, p1);
    guess_RotTransSVWithObjMatrix(ta0, (s32)v2, (s32)out2);
    return func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, p1, (s32)out2);
}

s32 func_8017EE28(s32 a0, s32 a1, s32 a2) {

    s32 sp10[2];
    s32 sp18[2];
    guess_RotTransSVWithObjMatrix(a0, a1, (s32)sp10);
    guess_RotTransSVWithObjMatrix(a0, a2, (s32)sp18);
    if (func_8017EEA4(a0, (s32)sp10, (s32)sp18) != 0) {
        D_80126B9A = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        return 1;
    }
    return 0;
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_8017EEA4(s32 a0, s32 a1, s32 a2)
{
    s32 t;
    s32 *base;

    t = a2;
    base = &guess_g_PlayerActor;
    if (a0 != 0 && ((Unkstruct_801202A0 *)a0)->unkAA != 0)
        return 0;

    if (func_80135888(base[8], base[14] | 0x10000000, a1, t) != 0)
    {
        guess_SetPlayerHit(1, 1, 0, 10, t, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_8017EF34(s32 a0) {
    func_8017E6F4(a0);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_013_8017E9CC.unk104 != 0 && ((Unkstruct_801202A0 *)a0)->extD.kSC03_013_8017E9CC.unk102 == 0) {
        func_8002D59C(4, D_80184D2C[((Unkstruct_801202A0 *)a0)->unk70], CAST_SIGN(u16, a0, 0x70));
    }
}

void func_8017EF9C(void *a0) {
    s32 loc[5];
    ((Unkstruct_801202A0 *)(s32)a0)->unk20.val = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_801202A0 *)(s32)a0)->unk20.val == 0) {
        guess_FreeActorDuringSpawn((s32 *)(s32)a0);
        return;
    }
    func_8001C2C4(((Unkstruct_801202A0 *)(s32)a0)->unk20.val);
    {
        s16 v1;
        s32 v1w;
        s32 v0;
        v1w = D_80184CA8[((Unkstruct_801202A0 *)(s32)a0)->unk70];
        ((Unkstruct_801202A0 *)(s32)a0)->unkFE.h = (v1w & 0xF000) >> 12;
        ((Unkstruct_801202A0 *)(s32)a0)->extD.kSC03_013_8017E9CC.unk100 = v1w & 0xF;
        v0 = ((Unkstruct_801202A0 *)(s32)a0)->unk20.val;
        ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u = v1w & 0xFF0;
        v1 = ((Unkstruct_801202A0 *)(s32)a0)->extD.kSC03_013_8017E9CC.unk100;
        if (v1 == 2) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0x400;
        }
    }
    guess_UpdateActorModelMatrix((s32)a0);
    loc[1] = 0;
    loc[0] = 0;
    loc[2] = D_80184D0C[((Unkstruct_801202A0 *)(s32)a0)->extD.kSC03_013_8017E9CC.unk100];
    guess_SetLocalVelocity((s32)a0, (s32)&loc[0]);
    {
        s32 v0, v1;
        s32 pa0;
        v1 = (((Unkstruct_801202A0 *)(s32)a0)->extD.kSC03_013_8017E9CC.unk100 << 4);
        pa0 = (s32)a0;
        v1 += (s32)&D_80184CCC[0];
        v0 = v1 | 0x40000000;
        ((Unkstruct_801202A0 *)pa0)->unk58 = v0;
        ((Unkstruct_801202A0 *)pa0)->unk1C = ((Unkstruct_801202A0 *)pa0)->unk70;
        func_8012AD50((void *)pa0);
    }
}


extern s32 guess_TestGameFlag(s32 arg);

void func_8017F0A0(void *a0)
{
    s32 s0;
    s32 v0;
    s32 v1;

    if ((guess_TestGameFlag(D_80184E90[((Unkstruct_801202A0 *)a0)->unk70]) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_8019DFB8);
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s16, v1, 0x14) = 0x400;
    v0 = func_80143970(a0);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    func_8012AD50((void *)a0);
}


void func_8017F140(void *a0) {

    if (((s32 (*)(void *))func_8017ED9C)(a0) != 0) {
        func_8017ECD0((s32)a0);
    } else {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u + 0x80;
    }
}


void func_8017F198(s32 a0) {
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

    if (func_80178970(a0) != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        if (((Unkstruct_801202A0 *)a0)->unk10A.h == 2) {
            guess_SetGameFlag(D_80184E90[((Unkstruct_801202A0 *)a0)->unk70], 1);
            guess_FreeActor(a0);
        } else {
            func_8017ED40(a0);
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk10A.h != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                guess_g_PlayerModelPtr->head.unk10.w.unk12.u + 0x400;
            if (((s32 (*)(void))func_80174774)() != 0) {
                *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
                if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
                    func_801439C0((u8 *)((Unkstruct_801202A0 *)a0)->unkCC.val);
                }
            }
        }
    }
}


void func_8017F288(void *a0) {

    if (((s32 (*)(void *))func_8017ED9C)(a0) == 0) {
        func_8012AD44((s32 *)a0, 1);
    } else {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u + 0x80;
    }
}

#define SHARED_FN func_8017F2E0
#define SHARED_SLOT D_80184EC0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017F31C
#include "../shared/ov/cls_9fdb6df26779.h"
#undef SHARED_FN

extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern void func_8001CE28(struct Unkstruct_800B5BD8 *, s32);

void func_8017F324(s32 arg0) {
    u16 *bc;
    s32 h;
    s16 q;

    func_8017F5A4();
    h = (s32)guess_AllocSpriteObjectHigh();
    if (h != 0) {
        *(s32 *)(arg0 + 0xE0) = h;
        guess_SjisToGlyphCodes((u8 *)&D_80184EA8, (u8 *)&D_801AD328);
        func_8001CE28((void *)h, (void *)&D_801AD328);
        bc = &guess_g_ScreenWidth;
        CAST_ALIAS(s16, h, 8) = -*bc / 2 + 0x10;
        ((Unkstruct_800B5BD8 *)h)->head.unk8.w.unkA.u = -guess_g_ScreenHeight / 2 + 0x18;
        CAST_ALIAS(s16, h, 0x2C) = 1;
        ((Unkstruct_800B5BD8 *)h)->head.unk24.b.unk27.u = 1;
        h = (s32)guess_AllocSpriteObjectHigh();
        if (h != 0) {
            q = (s16)((s16)*(u16 *)(arg0 + 0xFC) / 30);
            *(s32 *)(arg0 + 0xDC) = h;
            func_800242D0(q, (void *)&D_801AD350, 2);
            func_8001CE68((void *)h, (void *)&D_801AD350);
            CAST_ALIAS(s16, h, 8) = -*bc / 2 + 0x18;
            ((Unkstruct_800B5BD8 *)h)->head.unk8.w.unkA.u = -guess_g_ScreenHeight / 2 + 0x20;
            ((Unkstruct_800B5BD8 *)h)->head.unk2C.u = 1;
            *(u16 *)(arg0 + 2) += 1;
        }
    }
}

void func_8017F4B4(s32 arg0) {
    u16 w;
    s16 t;
    s32 x;

    if (func_8016F1C4() != 0) {
        return;
    }
    *(u16 *)(arg0 + 0xFC) = w = *(u16 *)(arg0 + 0xFC) - 1;
    t = (s16)w;
    if (t != -1) {
        x = t + 0x1D;
        func_800242D0((s16)(x / 30), D_801AD350, 2);
    } else {
        func_800291A0(0xCE, 1);
        func_8017F5FC();
        func_8017BEE8();
        func_8016F0AC();
        func_8017E1EC();
    }
}

void func_8017F574(void) {
    s32 v0 = func_8012E544(0x1ef);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)v0)->unk2 = 1;
    }
}

void func_8017F5A4() {
    s32 var = guess_GetGameVarByte(0xce);
    s32 ptr = func_8012E544(0x1ef);
    if (ptr != 0) {
        ((Unkstruct_801202A0 *)ptr)->unkFC.h = D_80184ECC[var & 0xFF];
    }
}

void func_8017F5FC() {
    s32 v0 = func_8012E544(0x1EF);
    if (v0 != 0) {
        if (((Unkstruct_801202A0 *)v0)->blkDC.f.unkDC.val != 0) {
            guess_ZeroMemory((void *)((Unkstruct_801202A0 *)v0)->blkDC.f.unkDC.val, 0x38);
        }
        if (((Unkstruct_801202A0 *)v0)->blkDC.f.extC.kSC03_013_8017F5FC.unkE0 != 0) {
            guess_ZeroMemory((void *)((Unkstruct_801202A0 *)v0)->blkDC.f.extC.kSC03_013_8017F5FC.unkE0, 0x38);
        }
        ((Unkstruct_801202A0 *)v0)->unk2 = 0;
    }
}

void func_8017F664(void *a0) {
    if (func_8017F7E8() != 0) {
        func_8012C098(a0);
    } else {
        D_80184F18[CAST_SIGN(u16, (s32)a0, 2)](a0);
    }
}

void func_8017F6C8(s32 param_1) {
    s32 s1 = param_1;
    s32 s0;

    s0 = (s32)guess_AllocSpriteObjectHigh();
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)s1)->unk20.p = s0;
        func_8001CEC0(s0, D_80184EE0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk2E.u = 0xA0;
        CAST_WIDTH(u16, s0, 0x30) = 0x70;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 1;
        guess_SetWaitTimer((s32 *)s1, 0x40);
        func_8012AD50((void *)s1);
    }
}

void func_8017F748(a0)
s32 a0;
{
    u32 v;

    v = rsin(((Unkstruct_801202A0 *)a0)->unk1C << 5);
    if ((s32)v < 0) {
        v = v + 0x1F;
    }
    D_80184EEC = v >> 5;
    if (func_8012BF10(a0, 0x40)) {
        func_8012AD50((void *)a0);
    }
}

#define SHARED_FN func_8017F7AC
#include "../shared/ov/cls_11b208d1a5aa.h"
#undef SHARED_FN

#define SHARED_FN func_8017F7E8
#include "../shared/ov/cls_670d998f4d15.h"
#undef SHARED_FN

#define SHARED_FN func_8017F820
#define SHARED_SLOT D_80184F30
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017F85C(void *a0)
{
    extern s32 guess_TestGameFlag(s32 a0);

    Unkstruct_800B5BD8 *s0;
    s32 s1;
    s32 v0;
    u16 v1;

    s1 = 0;
    s0 = guess_AllocSpriteObjectHigh();
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk20.s = s0;
        func_8001CB6C((u8 *)s0, (s32)D_80184F24, 0x2F0, 0x198);

        v0 = ((Unkstruct_801202A0 *)a0)->unk68;
        v1 = *(u16 *)(v0 + 0xC);
        s0->head.unk24.b.unk27.u = 0x3C;
        s0->head.unk10.w.unk12.u = v1;

        switch (((Unkstruct_801202A0 *)a0)->unkFC.h) {
        case 1:
            s1 = 0xC1;
            break;
        case 4:
            s1 = 0xC2;
            break;
        case 8:
            s1 = 0xC3;
            break;
        }

        if (s1 != 0) {
            if ((guess_TestGameFlag(s1) & 0xFF) == 0) {
                s0->head.unk4.s |= 0x80000000;
            }
        }

        func_8012AD50(a0);
    }
}


void func_8017F958(void *a0)
{
    extern s32 D_80127058; extern u8 aD80127058_b __asm__("D_80127058");
    s32 s1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    s32 arg = 0;

    switch (((Unkstruct_801202A0 *)a0)->unkFC.h) {
    case 1:
        arg = 0xC1;
        break;
    case 4:
        arg = 0xC2;
        break;
    case 8:
        arg = 0xC3;
        break;
    }

    if ((arg == 0) || ((guess_TestGameFlag(arg) & 0xFF) != 0)) {
        if (CAST_WIDTH(s32, s1, 4) < 0) {
            guess_RequestSound(0x854, 0);
            CAST_WIDTH(s32, s1, 4) &= 0x7FFFFFFF;
        }
        if (aD80127058_b == ((Unkstruct_801202A0 *)a0)->unkFC.h) {
            guess_SetWaitTimer((s32 *)a0, 0x10);
            func_8012AD50(a0);
        }
    }
}


extern s32 D_80127058;

#define SHARED_FN func_8017FA4C
#include "../shared/ov/cls_661cb7950ef8.h"
#undef SHARED_FN
