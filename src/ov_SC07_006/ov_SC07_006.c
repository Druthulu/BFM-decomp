#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

#include "../shared/ov/func_80128158.h"


#include "../shared/ov/func_80128178.h"


#include "../shared/ov/func_80128198.h"


#include "../shared/ov/func_801281B8.h"


#include "../shared/ov/func_801281D8.h"


#include "../shared/ov/func_801281F8.h"




#define SHARED_FN func_80128218
#define SHARED_SLOT engData_801A3234
#include "../shared/ov/return_word.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80128228.h"


#include "../shared/ov/func_80128248.h"


#include "../shared/ov/func_80128268.h"




#include "../shared/ov/func_80128288.h"


#include "../shared/ov/func_801282CC.h"


#include "../shared/ov/func_801282EC.h"


#include "../shared/ov/func_8012832C.h"


#include "../shared/ov/func_80128420.h"


#include "../shared/ov/func_801284B8.h"


#include "../shared/ov/func_801284F0.h"


#include "../shared/ov/func_8012853C.h"


#include "../shared/ov/func_80128564.h"


#include "../shared/ov/func_801285D4.h"

#define SHARED_FN func_801285E4
#define SHARED_SLOT D_801F4D5C
#include "../shared/ov/func_801285E4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80128678.h"

#define SHARED_FN func_80128714
#define SHARED_SLOT D_801F4D5C
#include "../shared/ov/func_80128714.h"
#undef SHARED_SLOT
#undef SHARED_FN




// @class: remat
// @unstuck(P36): none — MATCH (62 ins). D_801F6300 read needed the address REMATERIALIZED
//   (lui;addiu;lw 0(reg), not the folded lui;lw %lo) AND pinned to $a0. volatile forces the
//   remat; register __asm__("$4") forces the a0 allocation (gcc otherwise picks v0). Both levers
//   required — pin-alone folds, volatile-alone lands in v0.

void func_801287B8(void) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    guess_UpdateCamera();
    func_8017849C();
    ((void (*)(void *))func_8014FDF4)(&guess_g_PlayerActor);
    ((void (*)(void *))func_801505FC)(&guess_g_PlayerActor);
    func_801508B4(&guess_g_PlayerActor);
    func_80165E90();
    func_801627E8();
    func_80162B1C();
    func_80165CA0();
    func_80129010();
    func_8013CA14();
    func_800190AC();
    func_8012956C();
    func_8016E95C();
    func_801754A8();
    {
        s32 *p = &D_801F6300;

        if (*p == 0) {
            ((void (*)(void *))func_8013BC7C)(p);
        }
    }
    func_8013BCDC();
    func_801379FC();
    guess_g_FrameCounter++;
    if (D_800B9A64 != 0) {
        func_8001212C();
    }
}

s32 func_801288B0(void) {

    return guess_RequestResourceLoad(0, 0, &D_800AEFD0, engData_801A3234, 0);
}


extern int func_80128998(int arg0);

// @class: remat
// @unstuck(P36): none — MATCH. &guess_g_CdReadList CSE'd once via pointer local `p` so the same reg feeds the *p=0x60 store AND arg5; writing guess_g_CdReadList=0x60 directly would emit a 2nd address materialization (+1 ins). Mirrors matched sibling func_80128998.

int func_801288E8(int arg0)
{

    int *p = &guess_g_CdReadList;
    *p = 0x60;
    guess_g_CdReadListDest = &D_800A2E20;
    return ((int (*)(int, int, int *, int, int *))guess_RequestResourceLoad)(0, 0, &D_800AF558, engData_801A3234, p);
}


extern int func_80128998(int arg0);

// @class: remat
// @unstuck(P36): none — MATCH. &guess_g_CdReadList CSE'd once via pointer local `p` so the same reg feeds the *p=0x5e store AND arg5; writing guess_g_CdReadList=0x5e directly would emit a 2nd address materialization (+1 ins). Mirrors matched sibling func_80128998.

int func_80128940(int arg0)
{

    int *p = &guess_g_CdReadList;
    *p = 0x5e;
    guess_g_CdReadListDest = &D_800A2E20;
    return ((int (*)(int, int, int *, int, int *))guess_RequestResourceLoad)(0, 0, &D_800AF560, engData_801A3234, p);
}



// @class: remat
// @unstuck(P36): none — MATCH. &guess_g_CdReadList CSE'd once via pointer local `p` so the same reg feeds the *p=0xd store AND arg5; writing guess_g_CdReadList=0xd directly would emit a 2nd address materialization (+1 ins). Mirrors matched sibling func_80128998.

int func_80128998(int arg0)
{

    int *p = &guess_g_CdReadList;
    *p = 0xd;
    guess_g_CdReadListDest = &D_800A2E20;
    return ((int (*)(int, int, int *, int, int *))guess_RequestResourceLoad)(0, 0, &D_800AECB0, engData_801A3234, p);
}

s32 func_801289F0(void) {

    return guess_RequestResourceLoad(0, 0, &D_800AECB8, engData_801A3234, 0);
}

#include "../shared/ov/func_80128A28.h"

#include "../shared/ov/func_80128AF4.h"


#include "../shared/ov/func_80128C14.h"

s32 func_80128C98(s32 arg0) {

    s16 idx = engData_8017EEB8[arg0];

    if (idx >= 0) {
        guess_RequestResourceLoad(0, 0, (u8 *)&cdFileLocTable[idx], engData_801A3234, 0);
    } else {
        return 1;
    }
}

s32 func_80128CFC(s32 arg0) {

    s16 idx = engData_8017EEC8[arg0];

    if (idx >= 0) {
        guess_RequestResourceLoad(0, 0, (u8 *)&cdFileLocTable[idx], engData_801A3234, 0);
    } else {
        return 1;
    }
}


#include "../shared/ov/func_80128D60.h"


#include "../shared/ov/func_80128DB4.h"


#include "../shared/ov/func_80128EA8.h"


#include "../shared/ov/func_80128ED8.h"



#include "../shared/ov/func_80128FAC.h"


#include "../shared/ov/func_80129010.h"


#include "../shared/ov/func_801290DC.h"


#include "../shared/ov/func_8012913C.h"


#include "../shared/ov/func_801291C0.h"


#include "../shared/ov/func_80129220.h"


#include "../shared/ov/func_80129248.h"


#include "../shared/ov/func_80129258.h"


#include "../shared/ov/func_8012927C.h"


#include "../shared/ov/func_801292C8.h"


#define SHARED_FN guess_AddVelocityToPos
#include "../shared/multi/cls_194bedddb279.h"
#undef SHARED_FN


#include "../shared/ov/func_80129350.h"


#include "../shared/ov/func_80129374.h"


#include "../shared/ov/func_80129398.h"


#include "../shared/ov/func_80129428.h"


#include "../shared/ov/func_8012943C.h"


#include "../shared/ov/func_8012944C.h"

void func_8012956C(void) {

    extern u8 D_801F62E0;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    GsBG *sp10;
    u8 *afbase;
    GsMAP *sp0;
    Ent_956C *base;
    s32 i;

    sp10 = (GsBG *)0x1F800010;
    sp0 = (GsMAP *)0x1F800000;
    afbase = (u8 *)&guess_g_RenderWork;
    if (D_80114EE0 == 0) {
        return;
    }
    base = (Ent_956C *)&guess_g_BackgroundLayers;
    i = 0;
    do {
        s32 idx = i * 8 + 4;
        switch (base->f34) {
        case 0x7FFF:
            break;
        case 0x7FFD:
            if (i == 0) {
                func_801299C8(D_801F62E0, 1, base);
            }
            func_80015B6C(-0xA0, -0x74, 0x140, 0x8C,
                          D_801F4D60[0], D_801F4D60[1], D_801F4D60[2],
                          D_801F4D60[4], D_801F4D60[5], D_801F4D60[6]);
            func_80015B6C(-0xA0, 0x18, 0x140, 0x3C,
                          D_801F4D60[4], D_801F4D60[5], D_801F4D60[6],
                          D_801F4D60[8], D_801F4D60[9], D_801F4D60[0xA]);
            func_80015B6C(-0xA0, 0x54, 0x140, 0x28,
                          D_801F4D60[8], D_801F4D60[9], D_801F4D60[0xA],
                          D_801F4D60[0xC], D_801F4D60[0xD], D_801F4D60[0xE]);
            break;
        case 0x7FFE:
            func_801299C8(D_801F62E0, (s16)(i * 2), base);
            func_80015B6C(-0xA0, *(s16 *)&base->f3A.u, 0x140, base->f3E,
                          ((u8 *)&D_801F4D5C)[idx], D_801F4D5D[idx], D_801F4D5E[idx],
                          D_801F4D60[idx], D_801F4D61[idx], D_801F4D62[idx]);
            break;
        default:
            base->bg.scrollx = base->f40 + base->f38;
            base->bg.scrolly = base->f42 + base->f3A.u;
            func_801299C8(D_801F62E0, (s16)(i + 3), base);
            *sp0 = base->map;
            {
                *sp10 = base->bg;
                sp10->map = sp0;








                if (base->f36 == 0) {
                    GsSortFastBg(sp10, &guess_g_OrderingTables[(((Unkstruct_8012956C *)afbase)->unkA3D2) * 0x14], base->f34);
                } else {
                    GsSortBg(sp10, &guess_g_OrderingTables[(((Unkstruct_8012956C *)afbase)->unkA3D2) * 0x14], base->f34);
                }
            }
            break;
        }
        base += 1;
        i += 1;
    } while (i < 2);
}


#include "../shared/ov/func_801298F4.h"



// @class: schedule
// @unstuck(P36): none — MATCH (158 ins, match_one relocation-masked)
//
// Levers that landed it (2 iterations, 56 mismatched -> MATCH):
//  1. §43 K&R s16-param definition: `void f(a0,a1,a2) s16 a0; s16 a1; u8 *a2;` reproduces the
//     in-place `sll $a0,$a0,16` zero-test on the arg reg + the raw-$a1 copy (`addu $a3,$a1,$zero`)
//     stashed in the jtbl branch delay slot and RE-extended per use in the case body.
//  2. §18 array-of-struct %lo-fold: three sibling extern arrays D_801F4D60/1/2[] (a 4-row x 3-comp
//     RGB gradient table, stride 4) give `lui $at,%hi(sym); addu $at,$at,idx4; sb $v0,%lo(sym)($at)`
//     for the indexed case and plain `lui/sb %lo(sym+k)` for the constant-index case.
//  3. Switch CASE-ORDER = source order: the jump table dispatches case 1 to the FIRST emitted block,
//     so `case 1:` must be written before `case 0/2:` and `case 3/4:`.
//  4. THE residual (56 -> 0): the case-1 body must be written ROW-MAJOR (BE0[0],BE1[0],BE2[0],
//     BE0[4],BE1[4],BE2[4],...), i.e. the natural table fill. gcc-2.7.2's sched pass then REORDERS
//     the stores itself (BE0,BE1,BE5,BE8,BE4,BEC,BE9,BED,BE2,BE6,BEA,BEE) because the three arrays
//     are distinct declarations => provably non-aliasing. Writing the source in the target's STORE
//     order is the trap: it pins the b*255 / r*143 CSEs at their late store sites instead of letting
//     them hoist into $a0/$v1 at rows 0/1, and mis-schedules the D_801F6200 load.
//  5. Shift signedness: `u32` component locals give `srl` for r*5>>3 and g*25>>1; an explicit
//     `(s32)(x * 255) >> 4` gives `sra` for the *255 / *143 / *45 terms (mixed within one block).

void func_801299C8(arg0, arg1, arg2)
s16 arg0;
s16 arg1;
u8 *arg2;
{
    u32 r;
    u32 g;
    u32 b;
    s32 i;

    if (arg0 != 0) {
        switch (arg1) {
        case 1:
            r = D_801F62FA;
            g = D_801F6222;
            b = D_801F6200;
            D_801F4D60[0] = r * 5 >> 3;
            D_801F4D61[0] = g << 3;
            D_801F4D62[0] = (s32)(b * 255) >> 4;
            D_801F4D60[4] = (s32)(r * 143) >> 4;
            D_801F4D61[4] = g * 25 >> 1;
            D_801F4D62[4] = (s32)(b * 255) >> 4;
            D_801F4D60[8] = (s32)(r * 255) >> 4;
            D_801F4D61[8] = (s32)(g * 255) >> 4;
            D_801F4D62[8] = (s32)(b * 255) >> 4;
            D_801F4D60[12] = (s32)(r * 143) >> 4;
            D_801F4D61[12] = (s32)(g * 255) >> 4;
            D_801F4D62[12] = (s32)(b * 45) >> 2;
            break;
        case 0:
        case 2:
            i = arg1 * 4;
            D_801F4D60[i] = arg2[0x44] * D_801F62FA >> 4;
            D_801F4D61[i] = arg2[0x45] * D_801F6222 >> 4;
            D_801F4D62[i] = arg2[0x46] * D_801F6200 >> 4;
            i = (arg1 + 1) * 4;
            D_801F4D60[i] = arg2[0x47] * D_801F62FA >> 4;
            D_801F4D61[i] = arg2[0x48] * D_801F6222 >> 4;
            D_801F4D62[i] = arg2[0x49] * D_801F6200 >> 4;
            break;
        case 3:
        case 4:
            arg2[0x20] = D_801F62FA << 3;
            arg2[0x21] = D_801F6222 << 3;
            arg2[0x22] = D_801F6200 << 3;
            break;
        }
    }
}

#include "../shared/ov/func_80129C40.h"


#include "../shared/ov/func_80129CF8.h"


#include "../shared/ov/func_80129FF4.h"


#include "../shared/ov/func_8012A018.h"


#include "../shared/ov/func_8012A048.h"


#include "../shared/ov/func_8012A094.h"


#define SHARED_FN func_8012A0E0
#include "../shared/ov/cls_9f500f2060d7.h"
#undef SHARED_FN


#include "../shared/ov/func_8012A100.h"


#include "../shared/ov/func_8012A110.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (78 ins, relocation-masked). Register pins ($2-$5 reused for
//   the D_x200-x20C words then the D_x220-x226 halfwords; $6-$10 held across for the
//   D_x228/x22A/x294/x298/x29A tail) force the frameless 9-deep allocation the default
//   -O2 pre-reload scheduler otherwise blows to a 3-reg spill (all 720 stmt orders spill
//   without the pins). A single zero-byte scheduling/memory barrier after the 4 word
//   stores stops gcc hoisting the first 8-byte block copy above them.


#include "../shared/ov/func_8012A1BC.h"


#include "../shared/ov/func_8012A2F4.h"


#include "../shared/ov/func_8012A304.h"










#include "../shared/ov/func_8012A328.h"


#include "../shared/ov/func_8012A418.h"





#include "../shared/ov/func_8012A464.h"


#include "../shared/ov/func_8012A4BC.h"

#include "../shared/ov/func_8012A568.h"


#include "../shared/ov/func_8012A598.h"

#include "../shared/ov/func_8012A5F8.h"


#include "../shared/ov/func_8012A62C.h"


#include "../shared/ov/func_8012A68C.h"


#include "../shared/ov/func_8012A6D0.h"


#include "../shared/ov/func_8012A758.h"


#include "../shared/ov/func_8012A79C.h"


#include "../shared/ov/func_8012A7D4.h"


#include "../shared/ov/func_8012A828.h"


#include "../shared/ov/func_8012A860.h"

#include "../shared/ov/func_8012A8B0.h"


#include "../shared/ov/func_8012A8E8.h"


#include "../shared/ov/func_8012A908.h"


#include "../shared/ov/func_8012A988.h"

#include "../shared/ov/func_8012AAAC.h"

void func_8012ACA0(void *arg0) {

    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &D_8018A738;
    ((Unkstruct_8012ACA0_2 *)arg0)->unk94 = 0;
    ((Unkstruct_8012ACA0_2 *)arg0)->unk9C = 0;
    ((Unkstruct_8012ACA0_2 *)arg0)->unk9A = 0;
    ((Unkstruct_8012ACA0_2 *)arg0)->unk72 = (u16) (((Unkstruct_8012ACA0_2 *)arg0)->unk72 & 0xF9FF);
    ((void (*)(void))func_8012AAAC)();
}




// @class: iv-combine
// @unstuck(P36): none — MATCH (25 ins). Array-subscript induction o->list[i] fixes preheader hoist order + loop-top load-delay nop; scattered case labels force the jump table (gcc merges contiguous same-target cases, so 6+ non-contiguous nodes needed for the density heuristic).
      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */

#include "../shared/ov/func_8012ACE0.h"

#include "../shared/ov/func_8012AD44.h"


#include "../shared/ov/func_8012AD50.h"




#include "../shared/ov/func_8012AD64.h"


#include "../shared/ov/func_8012AD6C.h"


#include "../shared/ov/func_8012AD80.h"


#include "../shared/ov/func_8012ADE4.h"


#include "../shared/ov/func_8012AE00.h"


#include "../shared/ov/func_8012AF0C.h"

#include "../shared/ov/func_8012B030.h"


#include "../shared/ov/func_8012B0B4.h"


#include "../shared/ov/func_8012B14C.h"


#include "../shared/ov/func_8012B178.h"


#include "../shared/ov/func_8012B1B4.h"


#include "../shared/ov/func_8012B200.h"


#include "../shared/ov/func_8012B21C.h"


#include "../shared/ov/func_8012B23C.h"


#include "../shared/ov/func_8012B260.h"


#include "../shared/ov/func_8012B2CC.h"


#include "../shared/ov/func_8012B370.h"


#include "../shared/ov/func_8012B414.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (84 ins)
//
// §52b wall cracked (func_8012B4B8, "symbol-base wins-low-needs-high" + the
// movstrsi `(plus $fp const)` local-alloc theft). Recipe:
//  1. self->$s1, pre-call obj->$s0 pins; tail-reload is a SEPARATE unpinned var
//     (o2) so it lands in $a0 like the target (a pinned iVar2 would force $s0).
//  2. The copy-in from D_800AE620 must NOT be a struct-assign/movstrsi: that
//     leaves a `&m`=(plus $fp 0x10) dest pseudo that CSE shares with the 3 call
//     args -> it goes call-crossing -> stolen into a callee-saved reg ($s2)
//     (update_equiv_regs can't rematerialize a non-CONSTANT_P source). Instead:
//     load through a LAUNDERED source pointer with EXPLICIT 3-3-2 grouped temps.
//     sp-direct stores => no dest pseudo => each call rematerializes
//     `addiu $a1,$sp,0x10` in its own delay slot (matches target, 84 ins).
//  3. The laundered src is a real var, so pin it to $a1 ($5) to win the
//     symbol-base's "needs-HIGH" slot (else it first-fits $v0, the §52b wall).


#include "../shared/ov/func_8012B4B8.h"


#include "../shared/ov/func_8012B608.h"


#include "../shared/ov/func_8012B6D4.h"


#include "../shared/ov/func_8012B70C.h"


#include "../shared/ov/func_8012B744.h"


// @class: struct
// @unstuck(P36): none — MATCH (58 ins)
#include "common.h"

#include "../shared/ov/func_8012B77C.h"


#include "../shared/ov/func_8012B864.h"


#include "../shared/ov/func_8012B8A4.h"


#include "../shared/ov/func_8012B8E4.h"


#include "../shared/ov/func_8012BA10.h"


#include "../shared/ov/func_8012BB3C.h"


#include "../shared/ov/func_8012BC60.h"


#include "../shared/ov/func_8012BCCC.h"


#include "../shared/ov/func_8012BD14.h"


#include "../shared/ov/func_8012BD3C.h"


#include "../shared/ov/func_8012BDBC.h"


#include "../shared/ov/func_8012BE54.h"


#include "../shared/ov/func_8012BE98.h"


#include "../shared/ov/func_8012BEE8.h"


#include "../shared/ov/func_8012BF10.h"



#define SHARED_FN guess_SetWaitTimer
#include "../shared/ov/cls_b039ed440779.h"
#undef SHARED_FN


#include "../shared/ov/func_8012BF54.h"


#include "../shared/ov/func_8012BF68.h"


#include "../shared/ov/func_8012BF7C.h"


#include "../shared/ov/func_8012BFA8.h"


#include "../shared/ov/func_8012C044.h"


#include "../shared/ov/func_8012C098.h"


#include "../shared/ov/func_8012C0EC.h"


#include "../shared/ov/func_8012C194.h"


#include "../shared/ov/func_8012C1B8.h"


#include "../shared/ov/func_8012C1DC.h"


#include "../shared/ov/func_8012C218.h"


#include "../shared/ov/func_8012C284.h"


#include "../shared/ov/func_8012C2D0.h"


#include "../shared/ov/func_8012C31C.h"


#include "../shared/ov/func_8012C354.h"


#include "../shared/ov/func_8012C438.h"


#include "../shared/ov/func_8012C51C.h"


#include "../shared/ov/func_8012C588.h"


#include "../shared/ov/func_8012C658.h"

#include "../shared/ov/func_8012C724.h"


#include "../shared/ov/func_8012C750.h"


#include "../shared/ov/func_8012C820.h"



// @class: schedule
// @unstuck(P36): none — MATCH (149 ins). Counter (*(u16 *)&D_801270C4): gcc CSE's the two reads (store to
//   dst+0x36 assumed non-aliasing the global) AND folds %lo per-access — target instead RELOADS
//   and keeps &(*(u16 *)&D_801270C4) in one reg. Fix = pin a `u16*` to $v1 (register asm "$3"), read via
//   `*(volatile u16*)pc` (defeats CSE -> 2 loads) but STORE via plain `*pc` (non-volatile store
//   schedules store-before-sll, no extra `move`). count is s16 so `count==0` -> `sll 16;bnez`.
//   else-block obj must be a BLOCK-LOCAL (gcc then picks $a1, not the shared if-branch $a0).

#include "../shared/ov/func_8012C890.h"


#include "../shared/ov/func_8012CAE4.h"


#include "../shared/ov/func_8012CB64.h"


/* de-macroized: per-overlay-local decl for func_8012CC88 (byte-true sig); do NOT re-macroize */
#include "../shared/ov/func_8012CBA4.h"


/* de-macroized: per-overlay-local decl for func_8012CC88 (byte-true sig); do NOT re-macroize */
#include "../shared/ov/func_8012CBCC.h"


/* de-macroized: per-overlay-local decl for func_8012CC88 (byte-true sig); do NOT re-macroize */
#include "../shared/ov/func_8012CBF4.h"


/* de-macroized: per-overlay-local decl for func_8012CC88 (byte-true sig); do NOT re-macroize */
#include "../shared/ov/func_8012CC1C.h"


/* de-macroized: per-overlay-local decl for func_8012CC88 (byte-true sig); do NOT re-macroize */
#include "../shared/ov/func_8012CC40.h"


/* de-macroized: per-overlay-local decl for func_8012CC88 (byte-true sig); do NOT re-macroize */
#include "../shared/ov/func_8012CC64.h"


// @class: other
// @unstuck(P36): none — MATCH (105 ins). BANK NOTE: engine_core.h declares `extern s32 func_8012CC88(s32,s32,s32)` at 5 sites; the return value is REAL (void-return probe = 102 ins / 13 mismatch, LENGTH-DRIFT -3), so the HEADER decl must be lifted void->s32 (§63 fix_header_decl.py), not the draft.
#include "common.h"

#include "../shared/ov/func_8012CC88.h"

#include "../shared/ov/func_8012CE2C.h"


#include "../shared/ov/func_8012CEB0.h"


#include "../shared/ov/func_8012CFA8.h"


#include "../shared/ov/func_8012D098.h"


#include "../shared/ov/func_8012D38C.h"


#define SHARED_FN func_8012D3AC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

/* de-macroized: per-overlay-local decl for guess_WorldToScreen (byte-true sig); do NOT re-macroize */
    extern s32 RotTransPers(s32, s32, s32 *, s32 *);
    extern OtPair_800A651C D_800A651C[];
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
#include "../shared/ov/func_8012D3B4.h"


/* de-macroized: per-overlay-local decl for guess_WorldToScreen (byte-true sig); do NOT re-macroize */
    extern s32 RotTransPers(s32, s32, s32 *, s32 *);
    extern OtPair_800A651C D_800A651C[];
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
#include "../shared/ov/func_8012D4B4.h"


#define SHARED_FN func_8012D5DC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8012D5E4.h"


#include "../shared/ov/func_8012D624.h"




#include "../shared/ov/func_8012D664.h"


#include "../shared/ov/func_8012D714.h"

/* $v0 at exit: result of guess_SetPlayerHit; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_SC07_006 objdump */
#include "../shared/ov/func_8012DB84.h"


#include "../shared/ov/func_8012DBD0.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH




#include "../shared/ov/func_8012DDA4.h"




// @class: plumbing
// @unstuck(P36): none — MATCH (35/35 ins, relocation-masked)


#include "../shared/ov/func_8012DE2C.h"


#include "../shared/ov/func_8012DEB8.h"


#include "../shared/ov/func_8012DF34.h"


#include "../shared/ov/func_8012DFBC.h"


#define SHARED_FN func_8012DFCC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8012DFD4.h"


#include "../shared/ov/func_8012E014.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (81/81). Key lever: post-80049CAC (RotMatrixZYX) pointer reload uses a SEPARATE local (mm) from the pre-call/branch pointer (m) -> gcc allocates $a0 for mm not $a1; decl order cam,bufB,bufA -> slots 0x10/0x18/0x20; u16 field reads for lhu; short s -> (int)s sign-extend = sll/sra.
#include "common.h"


#include "../shared/ov/func_8012E138.h"



#define SHARED_FN func_8012E27C
#include "../shared/ov/cls_98ab17e54d84.h"
#undef SHARED_FN


#define SHARED_FN func_8012E284
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8012E28C.h"


#include "../shared/ov/func_8012E32C.h"



#include "../shared/ov/func_8012E364.h"


#include "../shared/ov/func_8012E470.h"


#include "../shared/ov/func_8012E4C8.h"


#include "../shared/ov/func_8012E504.h"


#include "../shared/ov/func_8012E544.h"


#include "../shared/ov/func_8012E57C.h"


/* de-macroized: per-overlay-local decl for guess_WorldToScreen (byte-true sig); do NOT re-macroize */
    extern s32 RotTransPers(s32, s32, s32 *, s32 *);
#include "../shared/ov/func_8012E5CC.h"


/* de-macroized: per-overlay-local decl for guess_WorldToScreen (byte-true sig); do NOT re-macroize */
    extern s32 RotTransPers(s32, s32, s32 *, s32 *);
#include "../shared/ov/func_8012E688.h"





#include "../shared/ov/func_8012E778.h"


#include "../shared/ov/func_8012E88C.h"


#include "../shared/ov/func_8012E8A8.h"


#include "../shared/ov/func_8012E8C4.h"


#include "../shared/ov/func_8012E8E0.h"




// @class: other
// @unstuck(P36): none — MATCH (branch-polarity invert: `0x78 != 0` puts compute block as fall-through)

#include "../shared/ov/func_8012E9C0.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH (93 ins)

/* Blk16 lifted to src/shared/engine_types.h (Phase 22). */

#include "../shared/ov/func_8012EA90.h"


#include "../shared/ov/func_8012EC04.h"


#include "../shared/ov/func_8012EECC.h"


#include "../shared/ov/func_8012EF34.h"


#include "../shared/ov/func_8012EF70.h"



/* §37/§124 asm-label alias: the fleet canon declares this `extern void
 * guess_WorldToScreenFlag(s32 a0);` inside the DEFINE_func_* macros in
 * src/shared/engine_core.h (the one at src/ov_SC01_077/ov_SC01_077_jr_8012ACE0.c:1169
 * comes from DEFINE_func_8012EF70()).  The byte-true body returns s32 and takes
 * TWO pointers, so it conflicts on BOTH the return axis and the arity axis.
 * Aliasing the C name sidesteps both with no header edit and no codegen change.
 * This declaration MUST travel with the body. */

#include "../shared/ov/func_8012EFB8.h"


#include "../shared/ov/func_8012F038.h"


#include "../shared/ov/func_8012F0BC.h"


#include "../shared/ov/func_8012F14C.h"


#include "../shared/ov/func_8012F1A4.h"


#include "../shared/ov/func_8012F214.h"


#include "../shared/ov/func_8012F274.h"

#include "../shared/ov/func_8012F2E8.h"


#include "../shared/ov/func_8012F374.h"


// @class: remat
// @unstuck(P36): none — MATCH

extern s32 RotTransPers(s32, s32, s32 *, s32 *);

/* guess_WorldToScreen: projects world point param_2 to screen coordinates with the saved world-screen matrix; writes sxy (0 on a GTE error) to *param_1
 * Confidence medium, xref chain: loads guess_g_CameraWsMatrix with SetRotMatrix/SetTransMatrix, calls RotTransPers on param_2, stores sxy (0 when flag < 0) at *param_1
 * Names ledger: config/names.tsv guess_WorldToScreen */
#include "../shared/ov/func_8012F40C.h"

extern s32 RotTransPers(s32, s32, s32 *, s32 *);
#include "../shared/ov/func_8012F49C.h"


#include "../shared/ov/func_8012F568.h"


#include "../shared/ov/func_8012F5F4.h"


#include "../shared/ov/func_8012F68C.h"


#include "../shared/ov/func_8012F75C.h"


#include "../shared/ov/func_8012F7B4.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

#include "../shared/ov/func_8012F828.h"


#include "../shared/ov/func_8012F87C.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

#include "../shared/ov/func_8012F8C8.h"


#include "../shared/ov/func_8012F91C.h"


#include "../shared/ov/func_8012F968.h"


#include "../shared/ov/func_8012FB54.h"


#include "../shared/ov/func_8012FC30.h"


#include "../shared/ov/func_8012FCA4.h"



// @class: schedule
// @unstuck(P36): none — MATCH (57 ins), byte-exact via rtu_match on the real TU.
// ROOT CAUSE of the prior 3-off "irreducible schedule-steal": the wave-2 draft had the WRONG ARITY for
//   func_80131B14. It cast the call to (int,int) and passed (param_1, 0x1C), which forced `li a1,0x1C` to be
//   func_80131B14's OWN arg. That premise made the beqz-delay `li a1,0x1C` / jal-delay `move a0,s0` look like an
//   un-reorderable {li,move} schedule-steal (calls.c emits a0 first; sched2 keeps LUID; reorg swaps them).
//   THE FIX: func_80131B14 takes ONE arg — ((void(*)(int))func_80131B14)(param_1). Then:
//     - func_80131B14's own delay slot = `move a0,s0` (its a0 arg), and a1 is NOT live across it.
//     - the `li a1,0x1C` in the beqz(0x100) delay slot is the TERMINAL guess_CallActorEventHandler(param_1,0x1C)'s arg, which
//       reorg fill_slots_from_thread shares into the delay slot for the beqz-taken (else) edge FOR FREE, because
//       a1 is dead on the fall-through (1-arg func_80131B14 never reads a1) so there is no resource conflict.
//   No barrier, no register pin, no schedule mutation — the correct arity makes the target schedule fall out
//   of stock gcc-2.7.2 reorg. (Lesson for the cookbook: before conceding a delay-slot "steal" as irreducible,
//   re-derive the CALLEE ARITY from the asm — a spurious extra register arg that is live across the call is what
//   blocks reorg from sharing a downstream constant into a branch delay slot.)

#include "../shared/ov/func_8012FCC4.h"


#include "../shared/ov/func_8012FDA8.h"


#include "../shared/ov/func_8012FE70.h"

#include "../shared/ov/func_8012FF00.h"


#include "../shared/ov/func_8012FF4C.h"

#include "../shared/ov/func_8012FF98.h"


#include "../shared/ov/func_8013001C.h"


#include "../shared/ov/func_80130088.h"


#include "../shared/ov/func_801300F4.h"


#include "../shared/ov/func_801301E8.h"

#include "../shared/ov/func_80130278.h"


#include "../shared/ov/func_80130314.h"


#include "../shared/ov/func_80130360.h"


#include "../shared/ov/func_801303A0.h"


#include "../shared/ov/func_801303EC.h"


#include "../shared/ov/func_80130438.h"


#include "../shared/ov/func_80130514.h"


#include "../shared/ov/func_801305CC.h"


#include "../shared/ov/func_80130650.h"


#include "../shared/ov/func_80130740.h"

#include "../shared/ov/func_801307B0.h"


#include "../shared/ov/func_80130858.h"


#include "../shared/ov/func_80130898.h"


#include "../shared/ov/func_801308DC.h"


#include "../shared/ov/func_80130974.h"


#include "../shared/ov/func_80130A18.h"


#include "../shared/ov/func_80130AC4.h"


#include "../shared/ov/func_80130AF0.h"


// @class: schedule
// @unstuck(P36): none — MATCH (65 ins). Two levers: (1) ((s32 (*)(s32))func_8012CBCC)(arg0) WITH arg — it's the
//   first call so a0 still holds arg0 (no move emitted), and keeping a0 live blocks the
//   move-a0-hoist into the b4&1 delay slot (nop there, matches). (2) tail: 5-call textually
//   BEFORE the goto'd 0x38-call → recheck is beqz (5-arm fall-through, placed first with `j`),
//   giving the double-a0 shared-CDC layout. bnez/beqz polarity = arm order.

#include "../shared/ov/func_80130C08.h"




#include "../shared/ov/func_80130D0C.h"





// @class: regalloc-order
// @unstuck(P36): none — MATCH (266/266). Levers: pin pa=$s2 p=$s3, tbl=$s0 (NOT s1v — leave natural so switch-mask lands in $v1); tight-block pins for the table-addr temps `register s32 v1 __asm__("$3"); register s8 *bp __asm__("$2")` force offset=$v1/base=$v0 (else compute-into-dest $s0); inline offset `TABLE + s1v*2` (late) keeps the 2-sll delay-slot dup; 0x60000 reuses `tbl` (not a fresh `e`) so it stays $s0 and materializes after rand().
extern u16 g_PlayerHp;

#include "../shared/ov/func_80130D48.h"

// @class: loop-guard
// @unstuck(P36): none — MATCH (88 ins). Keys: duplicate the c!=0/c==0 bodies verbatim (gcc cross-jumps
//   the shared "|=4;goto tail" into L240 on its own); tail dispatch as `if (((s32(*)(s32))guess_DistSqToPlayer)(p) <= 0x8FFF)`
//   (the <= polarity makes the >0x8FFF/0x33-first block the bnez'd else=L298, fall-through = 0x32-first);
//   both AC8 tails cross-jump-merge into the shared L2AC final call. Externs aligned to the file's
//   existing decls for gate-safety: func_80131B14(void) [file line 1486], guess_SetLocalVelocity/guess_DistSqToPlayer
//   canonical (s32) [DEFINE macros], ((s32(*)())guess_PlayActorSound)() no-proto (compatible w/ later 1-arg DEFINE, 2-arg call).


#include "../shared/ov/func_80131170.h"




// @class: struct
// @unstuck(P36): none — MATCH (8-byte alignment-1 struct copy → lwl/lwr/swl/swr)

   /* size 8, alignment 1 -> unaligned copy */


#include "../shared/ov/func_801312D0.h"
