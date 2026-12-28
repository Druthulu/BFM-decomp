#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_012.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex


#include "../shared/ov/func_8017AE2C.h"

// @class: plumbing
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_8017B0E4.h"

#include "../shared/ov/func_8017B1D8.h"


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


#include "../shared/ov/func_8017B238.h"



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_012:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_012 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_012:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_012 objdump */
#include "../shared/ov/func_8017B490.h"


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




#include "../shared/ov/func_8017B614.h"




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX


#include "../shared/ov/func_8017B7A8.h"

#include "../shared/ov/func_8017B824.h"



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

#include "../shared/ov/func_8017B880.h"


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&engData_801A56EC), src[8..15] -> (*(S8_8017B8E8 *)&engData_801A56E4) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_012:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_012 objdump */
#include "../shared/ov/func_8017B8E8.h"




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX


#include "../shared/ov/func_8017B940.h"



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */


#include "../shared/ov/func_8017BA3C.h"


// @class: struct
// @unstuck(P36): none — MATCH (65 ins)
#include "common.h"




#include "../shared/ov/func_8017BB34.h"




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0


#include "../shared/ov/func_8017BC38.h"




// @class: plumbing
// @unstuck(P36): none — MATCH (expected); short-typed global increment + signed compare, store-2 on overflow

#include "../shared/ov/func_8017BCA0.h"




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

#include "../shared/ov/func_8017BCF4.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)


extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

#include "../shared/ov/func_8017BD50.h"

#define SHARED_FN func_8017BE60
#define SHARED_SLOT D_80181B28
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017BE9C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEA4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEAC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEB4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

#define MINB(a, b) ((a) > (b) ? (b) : (a))
#define MAXB(a, b) ((a) < (b) ? (b) : (a))

#define SHARED_FN func_8017BEBC
#define SHARED_SLOT func_8017C294
#define SHARED_SLOT_B func_8017C338
#define SHARED_SLOT_C func_8017C530
#include "../shared/ov/screen_rect_to_ground_rect.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017C294
#include "../shared/ov/cls_dc415768c81a.h"
#undef SHARED_FN


#define SHARED_FN func_8017C338
#include "../shared/ov/line_meets_y0_near.h"
#undef SHARED_FN


#define SHARED_FN func_8017C530
#include "../shared/ov/cls_da26f0d2c5cb.h"
#undef SHARED_FN

















#define SHARED_FN func_8017C59C
#define SHARED_SLOT engData_801A5780
#define SHARED_SLOT_B func_8017BEBC
#include "../shared/ov/draw_map_cells.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D468
#define SHARED_SLOT D_80181B84
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D4A4
#define SHARED_SLOT func_8017D664
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D4E8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D50C
#define SHARED_SLOT D_80181B8C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


s32 func_8017D548(s32 arg0) {
    s32 s0 = arg0;
    if (guess_GetStoryProgress() >= 0x3D4) {
        func_80029514(1000);
    } else {
        func_80029514(0x82);
        guess_SetGameFlag(0xEE, 1);
    }
    func_800291A0(0xCD, (u8)(guess_GetGameVarByte(0xCD) + 1));
    ((Dst *)s0)->unk28 = 10;
    ((Dst *)s0)->unk15 = ((Dst *)s0)->unk15 + 1;
    return 0;
}

#define SHARED_FN func_8017D5D0
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D644
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D664
#define SHARED_SLOT D_80181B98
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D68C
#define SHARED_SLOT D_80181BA4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN




void func_8017D6B4(void)
{
    Vec8_8017E0B4 a;
    Vec8_8017E0B4 b;

    a = D_80193C90;
    b = D_80193C98;

    D_80126950 = 0x190;
    guess_g_MainCameraViewPointX = a.vx;
    guess_g_MainCameraViewPointY = a.vy;
    guess_g_MainCameraViewPointZ = a.vz;
    guess_g_MainCameraRefPointX = b.vx;
    guess_g_MainCameraRefPointY = b.vy;
    guess_g_MainCameraRefPointZ = b.vz;

    guess_SetMainCameraHandler((s32)func_8017D84C, 0);
}




void func_8017D780(void)
{
    Vec8_8017E0B4 a;
    Vec8_8017E0B4 b;

    a = D_80193CA0;
    b = D_80193CA8;

    D_80126950 = 0x190;
    guess_g_MainCameraViewPointX = a.vx;
    guess_g_MainCameraViewPointY = a.vy;
    guess_g_MainCameraViewPointZ = a.vz;
    guess_g_MainCameraRefPointX = b.vx;
    guess_g_MainCameraRefPointY = b.vy;
    guess_g_MainCameraRefPointZ = b.vz;

    guess_SetMainCameraHandler((s32)func_8017D84C, 0);
}

#define SHARED_FN func_8017D84C
#define SHARED_SLOT D_80181BB8
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D888
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017D890
#define SHARED_SLOT D_80181BBC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D8CC(void *a0) {
    s32 s1;
    s32 cnt;

    s1 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = s1;
    if (s1 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    switch (((Unkstruct_801202A0 *)a0)->unk70) {
    case 0:
    {
        s16 buf[12];

        guess_InitModelObject(s1, (s32)&D_8018CC44);
        func_8001D0E8(s1, 0x800, 0x800);
        buf[3] = 0xBF;
        buf[4] = 1;
        ((Unkstruct_801202A0 *)a0)->unk6C = func_8012C51C(buf, a0);
        buf[4] = 2;
        func_8012C51C(buf, a0);
        CAST_WIDTH(s16, (char *)a0, 0xE4) = 3;
        *(s16 *)((char *)a0 + 0xE6) = 4;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
        CAST_WIDTH(s16, (char *)a0, 0xE0) = 0;
        CAST_WIDTH(s16, (char *)a0, 0xE8) = 0x40;
        guess_RequestSound(0x556, 0);
        cnt = CAST_SIGN(u16, (char *)a0, 2);
        cnt = cnt + 1;
        goto store_count;
    }
    case 1:
        guess_InitModelObject(s1, (s32)&D_8018D3A0);
        func_8001D0E8(s1, 0x800, 0x800);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.u;
        {
            u16 t = ((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.u;
            ((Unkstruct_801202A0 *)a0)->unk2 = 5;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = t;
        }
        break;
    case 2:
        guess_InitModelObject(s1, (s32)&D_8018FB4C);
        func_8001D0E8(s1, 0x800, 0x800);
        cnt = -0x478;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = cnt;
        cnt = -0x171;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = cnt;
        cnt = 6;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    store_count:
        ((Unkstruct_801202A0 *)a0)->unk2 = cnt;
        break;
    }
    guess_StartActorSequence(a0, &engData_8017EF34);
}


void func_8017DA80(s32 a0) {
    s16 val16;
    u16 val;

    val = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE8;
    val--;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE8 = val;
    val16 = (s16)val;
    if (val16 == 0) {
        func_8017D780();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE0 = 1;
        guess_RequestSound(0x555, 0);
        ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
    }
    val = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE6;
    val--;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE6 = val;
    val16 = (s16)val;
    if (val16 == 0) {
        val = D_800B99DC;
        val = (val & 7) + 1;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE6 = val;
        func_8013C9C4(D_8017E8A4);
    }
}


void func_8017DB28(void *param_1) {
    s16 val16;
    u16 val;

    if ((s16)((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_012_8017D890.unkE0 == 2) {
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.val, (s32)D_8018E418);
        guess_InitModelObject(*(s32 *)((s32)((Unkstruct_801202A0 *)param_1)->unk6C + 0x20), (s32)D_8018F458);
        guess_RequestSound(0x557, 0);
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_012_8017D890.unkE2 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2 = ((Unkstruct_801202A0 *)param_1)->unk2 + 1;
    }
    val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_012_8017D890.unkE6;
    val--;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_012_8017D890.unkE6 = val;
    val16 = (s16)val;
    if (val16 == 0) {
        val = D_800B99DC;
        val = (val & 7) + 1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_012_8017D890.unkE6 = val;
        func_8013C9C4(D_8017E8A4);
    }
}

void func_8017DBE4(void *a0) {
    u16 val;
    s32 var;

    val = *(u16 *)((char *)a0 + 0xE6);
    val--;
    *(u16 *)((char *)a0 + 0xE6) = val;
    if ((val << 0x10) == 0) {
        *(u16 *)((char *)a0 + 0xE6) = (D_800B99DC & 7) + 1;
        func_8013C9C4(&D_8017E8A4);
    }
    *(s32 *)((char *)a0 + 0xDC) += 0x18000;
    if (*(s16 *)((char *)a0 + 0xDE) >= 0x101) {
        *(s32 *)((char *)a0 + 0xDC) = 0x1000000;
        (*(u16 *)((char *)a0 + 2))++;
    }
    *(s16 *)((char *)a0 + 6) = -*(u16 *)((char *)a0 + 0xDE);
    var = rsin(*(s16 *)((char *)a0 + 0xDE) << 1);
    if (var < 0) {
        var += 0x1F;
    }
    *(s16 *)((char *)a0 + 0xA) = (var >> 5) - 0x490;
    func_8017DCB4((s32)a0);
}

void func_8017DCB4(s32 a0) {
    s32 s1;
    s32 s0;
    s32 s2;
    s32 s4;
    s32 s5;
    s32 s6;
    s32 s7;
    s32 rnd;
    Unkstruct_8011DB30 *result;
    s32 ptr;
    s32 adj;
    s32 t28;
    s32 magw;
    u16 magv;
    s16 val2c;
    s16 counter;

    s1 = D_800B99DC;
    s5 = *(s16 *)(a0 + 0xDE);
    s6 = D_800B99D8;
    if (s5 < 0x10) {
        s5 = 0x10;
    }
    if (s5 > 0xB0) {
        s5 = 0xB0;
    }
    rnd = s5;
    if (s5 < 0) {
        rnd = s5 + 0xF;
    }
    s4 = -s5;
    s7 = rnd >> 4;
    while (s4 < s5) {
        s2 = -0xE0;
        do {
            t28 = s2 + 0x28;
            s0 = s1 & 0x1F;
            s2 = t28 + s0;
            counter = *(s16 *)(a0 + 0xE4) - 1;
            *(s16 *)(a0 + 0xE4) = counter;
            if (counter == 0) {
                *(s16 *)(a0 + 0xE4) = (s16)(s0 + 8);
                result = func_80132EF4(a0, 0x21);
                if (result == 0) {
                    return;
                }
                if (s0 < 0x11) {
                    goto full_calc;
                }
                magw = 0x8000;
                val2c = 7;
                goto store_vals;
            full_calc:
                magw = ((s1 & 3) + 5) << 12;
                adj = s1;
                if (s1 < 0) {
                    adj = s1 + 3;
                }
                val2c = (s16)((adj >> 2) + 3);
            store_vals:
                do { result->unk2C.i.lo.u = val2c; } while (0);
                ptr = result->unk20.val;
                magv = magw;
                CAST_WIDTH(u16, ptr, 0x1C) = magv;
                ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.u = magv;
                ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.u = magv;
                result->unk4.i.hi.u = (s16)s4;
                result->unkC.i.hi.u = (s16)s2;
            }
            s1 = s1 + s6;
            s6 = s6 + 1;
        } while (s2 < 0xE0);
        s4 = s4 + s7;
    }
}

void func_8017DE18(void *a0) {
    u16 val;

    val = *(u16 *)((char *)a0 + 0xE6);
    val--;
    *(u16 *)((char *)a0 + 0xE6) = val;
    if ((val << 0x10) == 0) {
        *(u16 *)((char *)a0 + 0xE6) = (D_800B99DC & 7) + 1;
        func_8013C9C4(&D_8017E8A4);
    }
    func_8017DCB4((s32)a0);
    func_800D1724((s32)&D_80181B58);
}


void func_8017DE90(s32 *a0) {
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = (u16)((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 100))->blkDC.f.unkDC.i.hi;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 100))->unk8.i.hi.u;
}


void func_8017DEB0(void *a0) {
    if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xE0) != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE0 = 0x2A;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE2 = 0x18;
        ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE4 = 0x26;
    }
}

void func_8017DEF0(void *a0) {
    s16 val16;
    u16 val;

    val = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE4;
    val--;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE4 = val;
    val16 = (s16)val;
    if (val16 == 0) {
        func_8017D6B4();
    }
    val = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE0;
    val--;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE0 = val;
    val16 = (s16)val;
    if (val16 < 4) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE2 = 0x10;
    }
    if (CAST_SIGN(s16, (char *)a0, 0xE0) < 2) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE2 = 8;
    }
    ((RenderHead *)*(s32 *)((char *)a0 + 0x20))->unk10.w.unk10.u = ((RenderHead *)*(s32 *)((char *)a0 + 0x20))->unk10.w.unk10.u + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_012_8017D890.unkE2;
    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x10) >= 0x401) {
        ((Unkstruct_801202A0 *)a0)->unk2 += 1;
    }
}


void func_8017DFBC(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0x64) + 0xe0) = 2;
    }

#define SHARED_FN func_8017DFCC
#define SHARED_SLOT D_80181BE0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E008(s32 param_1)
{
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.u = (u32)&D_800D387C;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x9c;

    guess_StartPairSequence(((Unkstruct_8011DB30 *)param_1)->unk20.val, param_1 + 0x24, (s32)&D_800D3888);

    ((Unkstruct_8011DB30 *)param_1)->unk10.val.s = 0;
    ((Unkstruct_8011DB30 *)param_1)->unk14.val.s = 0xffa40000;
    ((Unkstruct_8011DB30 *)param_1)->unk18.val.s = 0;

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}

extern void guess_AddVelocityToPos(S800D22E4 *);

#define SHARED_FN func_8017E090
#include "../shared/multi/cls_9d74594f1906.h"
#undef SHARED_FN

#define SHARED_FN func_8017E0D4
#include "../shared/ov/cls_9dbe668f97c6.h"
#undef SHARED_FN

    s32 func_8017E0F4(void) {
        return 0x23;
    }




