#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_010.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80127058;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "common.h"
#include "../shared/engine_types.h"

/* ===========================================================================
 * func_8017C730 -- 1,061 ins, ov_SC03_010 (behemoth #6).   *** MATCH ***
 *
 * STATUS (2026-07-25, session 21, gcc-2.7.2 pinned triple):
 *   python3 tools/match_one.py func_8017C730 --c <this file> \
 *     --asm-subdir asm/ov_SC03_010/nonmatchings/ov_SC03_010_jr_8017AE2C
 *   -> MATCH (1061 ins)
 *   Independent re-check (private pipeline scratch:giants/c730_cc.sh + b3_align.py):
 *     mine 1061 target 1061
 *     register-MASKED 1061/1061 = 100.0%   register-KEPT 1061/1061 = 100.0%
 *   Per-region (c730_reg.py), all register-KEPT 100%:
 *     pro 80  part 55  proj 47  bbox 165  prim 56  A:F3 127  B:FT3 131
 *     C:F4 180  D:FT4 187  tail 33
 *   Frame 0x270 exact; every sp offset agrees with the target.
 *   Undefined symbols: exactly the target's 11 externals, no more, no fewer.
 *   The compiler-emitted .rodata jump table is byte-correct too:
 *     offsets 0xA54 0xA54 0xD24 0xD24 0x64C 0x64C 0x848 0x848
 *     == target jtbl_8019EBA4 (asm/ov_SC03_010/data/tail21.data.s) relative to
 *     the function base.  {0,1}->C:F4 {2,3}->D:FT4 {4,5}->A:F3 {6,7}->B:FT3.
 *
 *   match_one is the CANDIDATE gate; the whole-binary SHA1 rebuild (G3/P9) is the
 *   arbiter and has NOT been run here (the task forbade touching src/, config/ or
 *   the build tree).  THIS IS A jr FUNCTION -- cookbook Sec.81's 3-step carve
 *   chain is REQUIRED before banking:
 *     1. tools/jr_isolate_all.py ov_SC03_010 --only func_8017C730   (gate)
 *     2. tools/jtbl_carve.py     ov_SC03_010 --func func_8017C730   (gate)
 *     3. tools/harvest_verify.py --binary ov_SC03_010 --drafts <dir> --chunk 1
 *   then a FULL R22 (config changed => T2).
 *
 * WHAT IT IS: the "camera height-band cull + distance-CLUT fade" variant of the
 *   TMD mesh-renderer family.  Skeleton = the MATCHED unlit base func_8017CA80
 *   (952 ins, src/ov_SC03_090/ov_SC03_090_jr_8017CA80.c): same 3-call prologue,
 *   same Part[] outer loop (stride 0x14) with the 8-corner AABB rtpt/rtps and
 *   the screen-bbox reject, same Prim[] inner loop (stride 0xC) with
 *   rtpt/stflg/nclip/stopz, same 4-arm switch, same OT insert, same
 *   `D_800A5E60 = pkt`.  +109 instructions in SEVEN places:
 *
 *   (1) PROLOGUE, +36 ins -- the func_8004974C feature (the one extra shared
 *       callee).  Computes the camera position in WORLD space and derives a
 *       height band from its Y:
 *           lim = func_800491EC();            -- NOT `+ *(s32*)(arg0+0x64)`
 *           org = {0,0,0};  bandsetup(&org, &hv);
 *           hmid = hv.vy + 0x100;  hhi = hv.vy + 0x280;  hv.vy -= 0x180;
 *       bandsetup() is a `static inline` helper -- see L1 below; that is what
 *       makes gcc re-materialise `addiu $a0,$sp,0xD0` at BOTH call sites
 *       instead of parking &rot in $s0.  Its body is the byte-identical twin of
 *       the MATCHED standalone func_8017C294
 *       (src/ov_SC02_004/ov_SC02_004_jr_8017AE2C.c:3285), which is presumably
 *       the same source helper compiled un-inlined in that overlay.
 *   (2) PART LOOP, +19 ins -- a per-part mid-height cull BEFORE the AABB is
 *       built:  mid = (mny + my) / 2;  if (mid < hv.vy) continue;
 *                                     if (hhi < mid) continue;
 *       (`mid` is s16, hence the sll/sra sign-extend at each use.)
 *   (3) THE PART-LEVEL `lim >= g.otz` CULL IS GONE, -11 ins.  There is no
 *       gte_stszotz in this variant at all, so the GTE result block loses its
 *       `otz` member: only flag, opz, sz0..sz3 exist.
 *   (4) The per-prim SCREEN-Y bounds tighten from +-0x78/0x79 to +-0x6E/0x6F
 *       (all 5 sites); the X bounds stay +-0xA0/0xA1.
 *   (5) A REDUNDANT re-test of the band after the bbox cull, +10 ins:
 *           t32 = mid;  if (!(hhi < t32)) mnc = hmid;
 *       `mnc` is dead afterwards and `hmid` has no other reader -- vestigial
 *       source.  See L4/L5.
 *   (6) A per-prim NEAR-PLANE cull in the FLAT arms only:
 *           A:F3  if (gsz0 < lim && gsz1 < lim && gsz2 < lim) break;      +15
 *           C:F4  if (gsz0 < lim && ... && gsz3 < lim) break;             +20
 *       (the textured arms B/FT3 and D/FT4 do NOT have it), and arm C gains the
 *       `if (code != 0) gopz = za + 0x200;` half-step the base lacks.
 *   (7) The TEXTURED arms gain a DISTANCE-DRIVEN CLUT, +10 ins each:
 *           uvw = tp[1] & 0x3FC0FFFF;          -- clear the CLUT-x field
 *           cd  = gopz - 0x174;
 *           if (cd < 0) cd = gopz - 0xF5;
 *           pkt->uvc0 = uvw | (((cd >> 7) + 0x30) << 16);
 *       plus a stray `gte_avsz3()` in arm B ONLY (its OTZ result is never read;
 *       it is in the target, so it ships -- ablation L11 = -3 ins).
 *       Arm B's half-step test is spelled `if (code != 6)` (a `beq`), NOT the
 *       base's `if (code == 7)` (a `bne`).
 *
 * FRAME (0x270, exact -- every offset agrees with the target):
 *   0x00 args | 0x10 tmpxy[4] | 0x20 box[8] | 0x60 sxy[8] | 0xA0 mtx |
 *   0xC0 org | 0xC8 hv | 0xD0 rot | 0xF0 inv | 0x110 dv |
 *   0x118 gflag 0x11C gopz 0x120 gsz0 0x124 gsz1 0x128 gsz2 0x12C gsz3 |
 *   0x130 hmid (HImode spill) | 0x138 nprim | 0x140 nparts |
 *   0x148 loop.c's hoisted (s16)hhi | 0x240 the part loop pseudo |
 *   0x248..0x26C saved regs (s0-s7, fp, ra).
 *   rot/inv/dv are the INLINED HELPER's locals -- they are stack TEMPS, which is
 *   why they sit after hv and before the GTE result words.
 *   Sec.79: the three DECLARED spilled scalars take slots 0/1/2, so
 *   `s16 hmid;` must precede `u32 nprim;` which must precede `s32 nparts;`
 *   (ablation L12 = 4 mismatched).  0x148 is not a declared variable.
 *
 * ---------------------------------------------------------------------------
 * THE LEVERS.  Every one below is proven NECESSARY by drop-one ablation against
 * this exact draft (scratch:giants/c730_abl.py); the number is that ablation's
 * `match_one` result.
 *
 * L1  bandsetup() IS A `static inline` HELPER, not straight-line code.
 *     ABLATION: inline it by hand -> 1063 ins, 973 mismatched.
 *     WHY (the reusable finding): `expand_expr`'s ADDR_EXPR case
 *     (expr.c:6260) ends in `force_operand (XEXP (op0, 0), target)` with
 *     target == NULL, and force_operand on `(plus virtual-stack-vars K)` always
 *     emits a NEW PSEUDO -- unless K == 0, i.e. the object is the FIRST local.
 *     Two `&rot` therefore become one pseudo (cse merges them; nothing in cse.c
 *     invalidates an expression built on a callee-saved base at a call), that
 *     pseudo is live across a call, so it costs `addiu $s0,$sp,0xD0` + two
 *     `move`s.  Inside an INLINED function, `&rot` (the helper's first local)
 *     is the bare virtual-stack-vars REG, so integrate.c substitutes
 *     `(plus fp K)` INDEPENDENTLY at each occurrence -> `addiu $a0,$sp,0xD0`
 *     twice, exactly like the target.  A 10-case bisect (scratch:c730/f*.c) pinned
 *     the "first local" rule; 17 non-inline spellings all failed.
 * L2  THE SIX GTE RESULT WORDS ARE SIX SEPARATE `long` SCALARS, not a struct.
 *     ABLATION: make them a struct -> 61 mismatched (every g offset wrong).
 *     WHY: `expand_decl` (stmt.c:3412) gives an aggregate a stack slot
 *     IMMEDIATELY (assign_stack_temp), which would put it at 0xD0, ahead of the
 *     inlined helper's temps.  A SCALAR gets a pseudo at declaration time and is
 *     only moved to the stack by `put_var_into_stack` when its address is first
 *     taken -- which happens INSIDE the loop, after the helper's temps, so the
 *     six land at 0x118..0x12F in first-`&` order (flag, opz, sz0, sz1, sz2,
 *     sz3) and the spill area starts at 0x130.
 * L3  ARMS A AND C STORE rgbc AS `*(u32 *)(pkt + 4)`, not `((PolyF3*)pkt)->rgbc`.
 *     ABLATION (arm C only) -> 1060 ins, 255 mismatched.
 *     WHY: gcc-2.7.2's `true_dependence` says a VARYING-address in-struct ref
 *     cannot conflict with a FIXED-address scalar ref.  With L2 in force `gopz`
 *     is a fixed-address SCALAR, so a `((PolyF3*)pkt)->rgbc` store (in-struct,
 *     varying) is assumed not to alias it and the scheduler hoists the `gopz`
 *     load into the rgbc load-delay slot -- killing the `nop` the target has
 *     there.  Spelling the store as a scalar deref restores the conflict.
 *     (Arms B and D do not need it: there the delay slot is filled by tp[1].)
 * L4  `t32 = mid;` BEFORE the redundant band re-test -- reuse of an EXISTING
 *     busy variable, not a fresh temp.   ABLATION -> 2 mismatched
 *     (`sra $v0` where the target has `sra $v1`).  A fresh `s32 _m2 = mid;`
 *     also measured 2 -- Sec.78: reuse an already-busy variable.  Laundering
 *     `mid` through t32 gives the sign-extension its own allocno so local-alloc
 *     cannot tie the sll->sra producer chain into $v0.
 * L5  ONE ZERO-BYTE `__asm__ volatile ("" : : "r" (mnc))` after `mnc = hmid`.
 *     ABLATION -> 1051 ins, 951 mismatched.  The assignment is DEAD, so
 *     gcc-2.7.2's flow.c deletes it and takes `hmid`, its 0x130 spill slot and
 *     10 instructions with it.  The dial emits `#APP/#NO_APP` only.  It is a
 *     documented STAND-IN for whatever real (later-removed) reader `mnc` had;
 *     twelve natural spellings were measured and all were DCE'd (report table).
 * L6  `wv = wz >> 16;` COMPUTED BEFORE the two band `continue`s, in a DEDICATED
 *     variable (the base reuses `wy`).  ABLATION (compute it after) -> 51
 *     mismatched.  It has to live in the same basic block as the culls so dbr
 *     can put it in the first cull's delay slot, which is what the target does;
 *     it also fixes the whole part-loop head's register assignment.
 * L7  Arm B's `otp = ...` hoisted above the uv stores.  ABLATION -> still MATCH
 *     on THIS base (it was worth -8 instructions at an earlier base -- Sec.80(i)
 *     in action).  Kept because it is the natural reading: one `lw 0x11C($sp)`
 *     then serves both the CLUT and the OT index.
 * L8  Arm D uses a SEPARATE temp (`uvm`) for the CLUT mask; `uvw` still carries
 *     tp[3] for uv2/uv3.   ABLATION (share one) -> 11 mismatched.  Sharing gives
 *     the variable 2 deaths, so local-alloc.c:472 refuses it a local allocno and
 *     `combine_regs` can no longer tie its producer chain (Sec.76).
 * L9  Arm B masks tp[1] into `uvw` as a SEPARATE STATEMENT before the `cd` if.
 *     ABLATION (inline it into the uvc0 expression) -> 17 mismatched.  It has to
 *     be in the same basic block as the branch so the lui/ori/lw/and fill three
 *     load-delay slots and dbr can put the `and` in the bgez slot.
 * L10 ZERO Sec.47 `__asm__ volatile ("")` sliders.  The matched 952-ins base
 *     ships ONE (to split the &g.sz1/&g.sz2 allocno tie); here the right count
 *     is NONE.   ABLATION (add one) -> 15 mismatched.  Same sign as func_8017C954.
 * L11 `gte_avsz3()` in arm B.   ABLATION -> 1058 ins, 457 mismatched.
 * L12 `u32 nprim;` declared BEFORE `s32 nparts;` (Sec.79 frame-slot oracle).
 *     ABLATION (swap) -> 4 mismatched.
 * =========================================================================== */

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
#define SHARED_SLOT D_80183A88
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
#define SHARED_SLOT D_80183A90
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
#define SHARED_SLOT D_80183A9C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017D9BC(s32 a0) {
    if (((s32 (*)(s32))func_8001AAA0)(0x2A) == 0) {
        return 0;
    }
    func_8017DF8C();
    ((Dst *)a0)->unk28 = 0x80;
    ((Dst *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017DA10
#include "../shared/ov/cls_6cd03b3b44a9.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA64
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA84
#define SHARED_SLOT D_80183AA8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DAAC
#define SHARED_SLOT D_80183AB4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DAD4
#define SHARED_SLOT D_80183B84
#include "../shared/ov/when_func_80171CC4_table_unk218.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DB20
#define SHARED_SLOT D_80183BC5
#include "../shared/ov/compare_var_CE_table_unk218.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DB84(s0)
s32 *s0;
{
    s32 v;
    u8 idx, hi, vv;

    v = guess_GetGameVarByte(0xCE);
    idx = ((Unkstruct_80126B58 *)s0)->unk218;
    hi = D_80183BC5[idx];
    vv = v & 0xFF;
    if (vv < hi && vv >= D_80183BC4[idx]) {
        func_800291A0(0xCE, hi);
        func_80171A04(s0);
    } else {
        func_800291A0(0xCE, 1);
        func_8017EE30();
        func_80171A10(s0);
    }
}

void func_8017DC20(void *param_1) {
    if ((u8)guess_GetGameVarByte(0xCE) == 9) {
        func_80171A04(param_1);
        func_8016216C();
    } else {
        func_80171A10(param_1);
    }
}

void func_8017DC7C(void *a0) {
    if ((u8)guess_GetGameVarByte(0xCE) == 2) {
        func_8017EDA8();
    } else {
        func_8017EDD8();
    }
    func_80171928(a0);
}

#define SHARED_FN func_8017DCD8
#define SHARED_SLOT D_80183BD0
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DD14(s32 *a0) {
    ((void (*)(s32 *))func_80171990)(a0);
    func_8017DD44((s32)a0);
}

/* $v0 at exit: result of func_80171928; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x2C, ov_SC03_010 objdump */
s32 func_8017DD44(s32 a0) {
    func_8017EE30();
    func_800D1724((s32)&D_80183A5C);
    func_80171928((void *)a0);
}

    void func_8017DD84(void) {
        func_8017DE84(0);
    }

    void func_8017DDA4(void) {
        func_8017DE84(0x1);
    }

    void func_8017DDC4(void) {
        func_8017DE84(0x2);
    }

    void func_8017DDE4(void) {
        func_8017DE84(0x3);
    }

    void func_8017DE04(void) {
        func_8017DE84(4);
    }

void func_8017DE24(void) {
    func_8017DE84(0x5);
}

void func_8017DE44(void) {
    func_8017DE84(0x6);
}

    void func_8017DE64(void) {
        ((s32 (*)(s32))func_8017DE84)(0x7);
    }

void func_8017DE84(s32 arg0)
{
    func_8016EDBC((s32)&D_80183B64, 0x1000000, (s32)arg0);
}

#define SHARED_FN func_8017DEB0
#define SHARED_SLOT D_80183BD8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DED8
#define SHARED_SLOT D_80183C00
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN




void func_8017DF14(u8 *a0)
{
    guess_RequestSound(0x540, 0);
    func_80171990(a0);
    func_8017DF54(a0);
}

void func_8017DF54(void) {
    if ((guess_g_FrameCounter & 7) == 0) {
        ((void (*)(s32))func_8013C9C4)((s32)&D_80183BEC);
    }
}

#define SHARED_FN func_8017DF8C
#define SHARED_SLOT D_80183BE4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017DFB4(void) {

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
    guess_SetMainCameraHandler((s32)func_8017E04C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E04C((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017E04C
#define SHARED_SLOT D_80183C08
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern SVECTOR_8016E7C8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern u16 D_80126942;

void func_8017E088(s32 arg0) {
    SVECTOR_8016E7C8 sp10;
    SVECTOR_8016E7C8 sp18;
    s32 angle;
    u16 finalAngle;
    s16 temp;

    sp18 = D_8019EBC4;
    angle = ratan2(*(s16 *) &guess_g_PlayerPosX, *(s16 *) &guess_g_PlayerPosZ) & 0xFFF;
    sp10 = guess_g_CameraFollowPos;
    sp18.vy = D_80126942;
    temp = func_80013294(&sp10, &sp18);
    finalAngle = angle + 0;
    if (temp >= 0x281) {
        sp10.vx = 0;
        sp10.vy = D_80126942;
        sp10.vz = 0x280;
        func_8017F1B0(angle, &sp10, &sp10);
        sp10.vx >>= 3;
        sp10.vy >>= 3;
        sp10.vz >>= 3;
    } else {
        if (temp < 0x1C0) {
            sp10.vx = 0;
            sp10.vy = D_80126942;
            sp10.vz = 0x1C0;
            func_8017F1B0(angle, &sp10, &sp10);
            sp10.vx >>= 3;
            sp10.vy >>= 3;
            sp10.vz >>= 3;
        }
    }
    func_8017E1EC(arg0, finalAngle, (s16 *) &sp10);
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017E1EC(s32 param_1, s32 param_2, s16 *param_3) {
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
    func_8017F374(rot, m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}


#include "common.h"

/* func_8017E3B8 -- ov_SC03_010 / ov_SC03_010_jr_8017C730  (170/170, match_one MATCH)
 *
 * TU-verbatim decls (src/ov_SC03_010/ov_SC03_010_jr_8017C730.c):
 *   extern u16 guess_g_PlayerPosX/guess_g_PlayerPosY/guess_g_PlayerPosZ;   (TU:1787-1789; `lh` sites cast via *(s16*)& per TU:4373)
 *   extern u16 D_80183C68[];                       (TU:3835)
 *   extern s32 ratan2(s32, s32);                   (TU:240/522)
 *   extern s32 guess_GetGameVarByte(s32);                 (TU:54)
 * func_8002D59C is declared NOWHERE in this TU (TU:3841 calls it un-prototyped);
 * left implicit here on purpose so func_8017E848's banked bytes are untouched.
 *
 * K&R definition on purpose: TU:3839 calls `func_8017E3B8();` with no argument.
 * An ANSI parameter list would make that a "too few arguments" hard error; a K&R
 * definition supplies no prototype, so the existing call site still compiles
 * (same pattern already used in ov_SC03_099_jr_8017BEBC.c:4548 etc.). Byte-identical.
 *
 * Levers that were load-bearing (all byte-measured against the .s):
 *  - the 12-bit sign-extends need a NAMED temp (`m1`/`m2`) that the arm re-uses:
 *    `v = m; if (x & 0x800) v = m | 0xF000;` keeps cse's copy insn that fills the
 *    branch delay slot. Writing `v = x & 0xFFF; if (...) v |= 0xF000;` folds the
 *    copy away (-1 ins + nop). Two temps, not one and not three: the second and
 *    third block share m2 (both live in $a0 in the target).
 *  - `m1` pinned to $v1: with its own pseudo local-alloc coalesces m1 into ang0's
 *    $s0 and deletes the copy; the pin restores it (memory: try register pins).
 *  - the sound call's `if (q<0)` MUST be a real if/ELSE, not `vol = q|0x1000;
 *    if (q<0) vol = 0x1000;`. The one-armed form leaves a barrier-free skippable
 *    block, -fcse-skip-blocks rides the D_80183C68[] equivalence past the join and
 *    the target's RELOAD of both the index and the element vanishes (-5 ins,
 *    cookbook 309 / 195-L; `-fno-cse-skip-blocks` is the ablation oracle that
 *    named the pass). jump2 collapses the diamond back to the target's skip shape.
 *  - the 0x5C store must sit in the `bnez` delay slot: the guard is spelled as an
 *    explicit `goto` past the &0x20 test so the 0xFC reload lands in its own
 *    register and reorg can steal the store.
 *  - `s32 pad[2]`: the target frame is 0x28 with saves at 0x18..0x24, i.e. 8 bytes
 *    of vars below a 16-byte arg area (cookbook 226 dead-local pad).
 *  - the tail materialises &D_80126B96 once (lui+addiu, then 0($v0) for the lhu and
 *    the sh) -- that needs the address NAMED as a local pointer (cookbook 229).
 */

void func_8017E3B8(a0)
s32 a0;
{
    s16 s2;
    s16 s0;
    s32 obj;
    s32 ang0;
    s32 x;
    s32 m1;
    s32 m2;
    s16 d;
    s32 q;
    u16 vol;
    u16 prev;
    s32 pad[2];

    prev = CAST_SIGN(u16, a0, 0x100);
    CAST_ALIAS(s16, a0, 0x100) = 0;
    CAST_ALIAS(s16, a0, 0x102) = prev;
    CAST_ALIAS(s32, a0, 0x1C) += 1;

    s2 = guess_g_PlayerPosY - ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    if (s2 < 0) {
        s2 = -s2;
    }
    if (s2 > 0x180) {
        return;
    }

    s0 = ((Unkstruct_801202A0 *)a0)->unkFC.h;
    if (s0 != 0) {
        if ((guess_GetGameVarByte(0xCE) & 0xFF) >= s0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
        if (((Unkstruct_801202A0 *)a0)->unkFC.h != 0) {
            goto L474;
        }
    }
    if ((((Unkstruct_801202A0 *)a0)->unk1C & 0x20) != 0) {
        return;
    }
L474:

    if (((Unkstruct_801202A0 *)a0)->unk1C & 1) {
        obj = (s32)func_80132EF4(a0, 0x22);
        if (obj != 0) {
            func_80129374(obj, a0);
            if (((Unkstruct_801202A0 *)a0)->unkFE.h == 0) {
                ((Unkstruct_800B5BD8 *)*(s32 *)(obj + 0x20))->head.unk18.w.unk18.u = 0x2C00;
                ((Unkstruct_800B5BD8 *)*(s32 *)(obj + 0x20))->head.unk18.w.unk1A.u = 0x2000;
            } else {
                ((Unkstruct_800B5BD8 *)*(s32 *)(obj + 0x20))->head.unk18.w.unk18.u = 0x4000;
                ((Unkstruct_800B5BD8 *)*(s32 *)(obj + 0x20))->head.unk18.w.unk1A.u = 0x4000;
            }
        }
    }

    x = ratan2(-*(s16 *)&guess_g_PlayerPosZ, *(s16 *)&guess_g_PlayerPosX) - 0x400;
    m1 = x & 0xFFF;
    ang0 = m1;
    if (x & 0x800) {
        ang0 = m1 | 0xF000;
    }
    x = ratan2(-CAST_SIGN(s16, a0, 0xE), CAST_SIGN(s16, a0, 6)) - 0x400;
    m2 = x & 0xFFF;
    m1 = m2;
    if (x & 0x800) {
        m1 = m2 | 0xF000;
    }
    x = m1 - ang0;
    m2 = x & 0xFFF;
    d = m2;
    if (x & 0x800) {
        d = m2 | 0xF000;
    }
    if (d < 0) {
        d = -d;
    }
    if (d < 0x200) {
        if (D_80183C68[((Unkstruct_801202A0 *)a0)->unk70] != 0) {
            q = ((0x200 - d) >> 2) - (s2 >> 2);
            if (q < 0) {
                vol = 0x1000;
            } else {
                vol = q | 0x1000;
            }
            func_8002D59C(D_80183C68[((Unkstruct_801202A0 *)a0)->unk70], vol,
                          ((Unkstruct_801202A0 *)a0)->unk70 & 0xFFFF);
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_010_8017E3B8.unk100 = 1;
        }
    }

    if ((((Unkstruct_801202A0 *)a0)->unkFC.h != 0 || (((Unkstruct_801202A0 *)a0)->unk1C & 0x1F) >= 8) &&
        func_8017E69C(a0) != 0) {
        u16 *p = &D_80126B96;
        D_80126B98 = 0xC;
        *p |= 0x4000;
    }
}

#define SHARED_FN func_8017E660
#define SHARED_SLOT D_80183C88
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

s32 func_8017E69C(s32 a0) {
    u8 *s0;
    SVECTOR_8016E7C8 sp10;
    SVECTOR_8016E7C8 sp18;

    s0 = D_80183C2C + (((Unkstruct_801202A0 *)a0)->unkFE.h << 4);
    sp10.vz = *(u16 *)(s0 + 0xC);
    sp18.vz = *(u16 *)(s0 + 0xE);
    sp18.vy = 0;
    sp10.vy = 0;
    sp10.vx = sp18.vx = *(u16 *)(s0 + 0x4);
    if (func_8012DEB8(a0, (s32)&sp10, (s32)&sp18) != 0) {
        return 1;
    }
    sp10.vx = sp18.vx = *(u16 *)(s0 + 0x6);
    if (func_8012DEB8(a0, (s32)&sp10, (s32)&sp18) != 0) {
        return 1;
    }
    return 0;
}

void func_8017E744(s32 a0)
{
    s32 v0;
    s32 v1;
    struct {
        u32 f0;
        u32 f1;
        u32 f2;
        u32 f3;
        u32 f4;
    } st;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    func_8001C2C4(v0);
    v1 = D_80183C0C[((Unkstruct_801202A0 *)a0)->unk70];
    ((Unkstruct_801202A0 *)a0)->unkFC.h = (v1 & 0xF000) >> 12;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = v1 & 0xF;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = v1 & 0xFF0;
    if (((Unkstruct_801202A0 *)a0)->unkFE.h == 2) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x100;
    }
    guess_UpdateActorModelMatrix(a0);
    st.f1 = 0;
    st.f0 = 0;
    st.f2 = *(u32 *)((s32)&D_80183C5C + (((Unkstruct_801202A0 *)a0)->unkFE.h << 2));
    guess_SetLocalVelocity(a0, (s32)&st);
    ((Unkstruct_801202A0 *)a0)->unk58 = ((((Unkstruct_801202A0 *)a0)->unkFE.h << 4) + (s32)&D_80183C2C) | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk70;
    func_8012AD50((void *)a0);
}

void func_8017E848(int param_1)
{
    func_8017E3B8();
    if (((Unkstruct_801202A0 *)param_1)->extD.kSC03_010_8017E660.unk102 != 0 && ((Unkstruct_801202A0 *)param_1)->extD.kSC03_010_8017E660.unk100 == 0) {
        func_8002D59C(4, D_80183C68[((Unkstruct_801202A0 *)param_1)->unk70], CAST_SIGN(u16, param_1, 0x70));
    }
}

void func_8017E8B0(void *a0) {
    if (*(u16 *)((s32)a0 + 2) == 0) {
        func_8017E934(a0);
    } else {
        u16 flags = D_800B99D8;
        s32 v;
        if (flags & 4) {
            v = ((flags & 3) * 3 << 4) + 0x3F;
        } else {
            v = ~((flags & 3) * 3 << 4);
        }
        D_8019FFA0 = v;
    }
}

void func_8017E934(s32 a0) {
    s32 s2 = a0;
    s32 i;
    u8 *p;
    u8 *hit;
    u16 cnt;
    u16 flg;

    guess_BuildCircle12Points((void *)((CVECTOR *)&D_8019FFA0), 0x20);
    ((CVECTOR *)&D_8019FFA0)[0] = D_8019EBCC[0];
    D_8019FFA4[0] = D_8019EBD0[0];

    guess_BuildCircle12Points((void *)((CVECTOR *)&D_8019FFE0), 0x20);
    ((CVECTOR *)&D_8019FFE0)[0] = D_8019EBD4[0];
    D_8019FFE4[0] = D_8019EBD0[0];

    for (i = 0, p = D_80183C90; i < 8; i++, p += 8) {
        hit = func_801290DC(0x20, p);
        if (hit != 0) {
            ((Unkstruct_8011DB30 *)hit)->unk34.i.lo.u = i + 2;
        }
    }

    cnt = *(u16 *)(s2 + 2) + 1;
    flg = *(u16 *)(s2 + 0x72) | 0x1000;
    *(u16 *)(s2 + 0x72) = flg;
    *(u16 *)(s2 + 2) = cnt;
}

void func_8017EA58(s32 param_1) {
    s32 var_s0;

    if (((Unkstruct_8011DB30 *)param_1)->unk2.u == 0) {
        guess_InitObjectKind6(((Unkstruct_8011DB30 *)param_1)->unk20.val, &D_8019FFA0);
        *(s32 *)((((Unkstruct_8011DB30 *)param_1)->unk20.val) + 4) |= 0x50000000;
        ((Unkstruct_8011DB30 *)param_1)->unk2.u += 1;
        return;
    }
    var_s0 = ((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.s;
    if ((guess_GetGameVarByte(0xCE) & 0xFF) >= var_s0) {
        *(s32 *)((((Unkstruct_8011DB30 *)param_1)->unk20.val) + 0x20) = (s32)&D_8019FFE0;
    } else {
        *(s32 *)((((Unkstruct_8011DB30 *)param_1)->unk20.val) + 0x20) = (s32)&D_8019FFA0;
    }
}

#define SHARED_FN func_8017EB14
#define SHARED_SLOT D_80183CE8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017EB50
#include "../shared/ov/cls_9fdb6df26779.h"
#undef SHARED_FN

extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern void func_8001CE28(struct Unkstruct_800B5BD8 *, s32);

void func_8017EB58(s32 arg0) {
    u16 *bc;
    s32 h;
    s16 q;

    func_8017EDD8();
    h = (s32)guess_AllocSpriteObjectHigh();
    if (h != 0) {
        *(s32 *)(arg0 + 0xE0) = h;
        guess_SjisToGlyphCodes((u8 *)&D_80183CD0, (u8 *)&D_801A0020);
        func_8001CE28((void *)h, (void *)&D_801A0020);
        bc = &guess_g_ScreenWidth;
        CAST_ALIAS(s16, h, 8) = -*bc / 2 + 0x10;
        ((Unkstruct_800B5BD8 *)h)->head.unk8.w.unkA.u = -guess_g_ScreenHeight / 2 + 0x18;
        CAST_ALIAS(s16, h, 0x2C) = 1;
        ((Unkstruct_800B5BD8 *)h)->head.unk24.b.unk27.u = 1;
        h = (s32)guess_AllocSpriteObjectHigh();
        if (h != 0) {
            q = (s16)((s16)*(u16 *)(arg0 + 0xFC) / 30);
            *(s32 *)(arg0 + 0xDC) = h;
            func_800242D0(q, (void *)&D_801A0048, 2);
            func_8001CE68((void *)h, (void *)&D_801A0048);
            CAST_ALIAS(s16, h, 8) = -*bc / 2 + 0x18;
            ((Unkstruct_800B5BD8 *)h)->head.unk8.w.unkA.u = -guess_g_ScreenHeight / 2 + 0x20;
            ((Unkstruct_800B5BD8 *)h)->head.unk2C.u = 1;
            *(u16 *)(arg0 + 2) += 1;
        }
    }
}

void func_8017ECE8(s32 param_1)
{
    u16 w;

    if (func_8016F1C4() == 0) {
        w = (u16)((Unkstruct_801202A0 *)param_1)->unkFC.h - 1;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = w;
        if ((s16)w != -1) {
            func_800242D0((s16)(((s16)w + 29) / 30), &D_801A0048, 2);
        } else {
            func_800291A0(0xCE, 1);
            func_8017EE30();
            func_8017BEE8();
            func_8016F0AC();
            func_8017DEB0();
        }
    }
}

void func_8017EDA8(void) {
    s32 v0 = func_8012E544(0xc7);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)v0)->unk2 = 1;
    }
}

void func_8017EDD8(void) {
    s32 var = guess_GetGameVarByte(0xce);
    s32 ptr = func_8012E544(0xc7);
    if (ptr != 0) {
        ((Unkstruct_801202A0 *)ptr)->unkFC.h = D_80183CF4[var & 0xFF];
    }
}

void func_8017EE30(void) {
    s32 v0 = func_8012E544(0xC7);
    if (v0 != 0) {
        if (((Unkstruct_801202A0 *)v0)->blkDC.f.unkDC.val != 0) {
            guess_ZeroMemory((void *)((Unkstruct_801202A0 *)v0)->blkDC.f.unkDC.val, 0x38);
        }
        if (((Unkstruct_801202A0 *)v0)->blkDC.f.extC.kSC03_010_8017EE30.unkE0 != 0) {
            guess_ZeroMemory((void *)((Unkstruct_801202A0 *)v0)->blkDC.f.extC.kSC03_010_8017EE30.unkE0, 0x38);
        }
        ((Unkstruct_801202A0 *)v0)->unk2 = 0;
    }
}


void func_8017EE98(s32 arg0) {

    if (KR_AS(s32, func_8017F01C)(arg0) != 0) {
        func_8012C098((void *)arg0);
        return;
    }
    D_80183D40[CAST_SIGN(u16, arg0, 2)](arg0);
}

void func_8017EEFC(s32 param_1) {
    s32 s1 = param_1;
    s32 s0;

    s0 = (s32)guess_AllocSpriteObjectHigh();
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)s1)->unk20.val = s0;
        func_8001CEC0(s0, D_80183D08);
        ((Unkstruct_800B5BD8 *)s0)->head.unk2E.u = 0xA0;
        CAST_WIDTH(u16, s0, 0x30) = 0x70;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 1;
        guess_SetWaitTimer((s32 *)s1, 0x40);
        func_8012AD50((void *)s1);
    }
}


void func_8017EF7C(s32 a0) {
    u32 v;

    v = rsin(((Unkstruct_801202A0 *)a0)->unk1C << 5);
    if ((s32)v < 0) {
        v = v + 0x1F;
    }
    D_80183D14 = v >> 5;
    if (func_8012BF10(a0, 0x40)) {
        func_8012AD50((void *)a0);
    }
}

#define SHARED_FN func_8017EFE0
#include "../shared/ov/cls_11b208d1a5aa.h"
#undef SHARED_FN

#define SHARED_FN func_8017F01C
#include "../shared/ov/cls_670d998f4d15.h"
#undef SHARED_FN

#define SHARED_FN func_8017F054
#define SHARED_SLOT D_80183D58
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F090(s32 param_1) {
    Unkstruct_800B5BD8 *v0;
    u16 v1;

    v0 = guess_AllocSpriteObjectHigh();
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk20.s = v0;
        func_8001CB6C((u8 *)v0, (s32)D_80183D4C, 0x2F0, 0x198);
        v1 = ((Unkstruct_801202A0 *)param_1)->unk68->unkC.u;
        v0->head.unk24.b.unk27.u = 0x3C;
        v0->head.unk10.w.unk12.u = v1;
        func_8012AD50((void *)param_1);
    }
}


extern s32 D_80127058; extern u8 aD80127058_b __asm__("D_80127058");

void func_8017F100(s32 a0) {
    if (aD80127058_b == ((Unkstruct_801202A0 *)a0)->unkFC.h) {
        guess_SetWaitTimer((s32 *)a0, 0x10);
        func_8012AD50((void *)a0);
    }
}


extern s32 D_80127058;

#define SHARED_FN func_8017F14C
#include "../shared/ov/cls_661cb7950ef8.h"
#undef SHARED_FN



s32 func_8017F1A8(void) {
    return 31;
}



/* func_8017F1B0 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_8017F214((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017F1B0(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_8017F214)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_8017F214(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_8017F614(s0);
    sin_val = func_8017F558(s0);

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



void func_8017F374(u16 *r, s16 *m)
{
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_8017F614(r[0] & 0xFFF);
    sx = func_8017F558(r[0] & 0xFFF);
    cy = func_8017F614(r[1] & 0xFFF);
    sy = func_8017F558(r[1] & 0xFFF);
    cz = func_8017F614(r[2] & 0xFFF);
    sz = func_8017F558(r[2] & 0xFFF);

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



/* func_8017F558 — quadrant-folded sine lookup over a 0x400-entry u16 table.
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
 * Q2's base is D_8019AFD0 == D_8019BFD0 - 0x1000: gcc folded the `- 0x800`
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


s16 func_8017F558(u32 a0)
{

    if (a0 < 0x400) {
        return D_8019BFD0[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_8019BFD0[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_8019BFD0[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_8019BFD0[0xFFF - a0];
    }
}



/* func_8017F614 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_8019BFD0); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_8019BFD0)[a - 0x400]  ->  base ((s16 *)D_8019BFD0)-0x800 = D_8019B7D0, index a*2
 *   ((s16 *)D_8019BFD0)[a - 0xC00]  ->  base ((s16 *)D_8019BFD0)-0x1800 = D_8019A7D0, index a*2
 * so no extra externs are needed for D_8019B7D0 / D_8019A7D0.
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


s32 func_8017F614(u32 a0v)
{

    if (a0v < 0x400) {
        return ((s16 *)D_8019BFD0)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_8019BFD0)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_8019BFD0)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_8019BFD0)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}
