#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

typedef void (*Handler)(Entry_tag *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
void guess_RequestSound(s32 a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);

#include "../shared/ov/func_801789AC.h"

// @class: struct
// @unstuck(P36): none — MATCH (pointer var forces &engData_80182544 into $s0, reused for store + arg-0xC)



/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x40, ov_MAIN_012 objdump */
#include "../shared/ov/func_80178B18.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH (pending verify)

/* $v0 at exit: result of func_80178CBC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_MAIN_012 objdump */
#include "../shared/ov/func_80178B70.h"


#include "../shared/ov/func_80178BB8.h"

// @class: other
// @unstuck(P36): none — MATCH (49 ins). Key: init loop pointers via &D_SYMBOL (not (T*)0x801da788 raw int, which emits lui+ori instead of lui%hi+addiu%lo).



#include "../shared/ov/func_80178BF8.h"

#include "../shared/ov/func_80178CBC.h"

#include "../shared/ov/func_80178D18.h"






#include "../shared/ov/func_80178D40.h"

#define SHARED_FN guess_CloseTextWindowIfOpen
#include "../shared/ov/cls_72ad176429c2.h"
#undef SHARED_FN



#include "../shared/ov/func_80179B74.h"

#include "../shared/ov/func_80179D30.h"


#include "../shared/ov/func_80179D78.h"


#include "../shared/ov/func_80179DCC.h"


#include "../shared/ov/func_80179DF8.h"


#include "../shared/ov/func_80179E1C.h"


#include "../shared/ov/func_80179E48.h"


#include "../shared/ov/func_80179E74.h"


#include "../shared/ov/func_80179EA0.h"


#include "../shared/ov/func_80179EE8.h"


#include "../shared/ov/func_80179F14.h"


#include "../shared/ov/func_80179F44.h"


#include "../shared/ov/func_80179F6C.h"


#include "../shared/ov/func_80179F98.h"


#include "../shared/ov/func_80179FEC.h"


#include "../shared/ov/func_8017A040.h"

#include "../shared/ov/func_8017A094.h"

#include "../shared/ov/func_8017A0C4.h"


#include "../shared/ov/func_8017A0F4.h"


#include "../shared/ov/func_8017A11C.h"

#include "../shared/ov/func_8017A144.h"


#include "../shared/ov/func_8017A180.h"


#include "../shared/ov/func_8017A1A8.h"


#include "../shared/ov/func_8017A1D0.h"


#include "../shared/ov/func_8017A1F8.h"


#include "../shared/ov/func_8017A220.h"


#include "../shared/ov/func_8017A248.h"


#include "../shared/ov/func_8017A270.h"


#include "../shared/ov/func_8017A298.h"


#include "../shared/ov/func_8017A2C0.h"


#include "../shared/ov/func_8017A2E8.h"


#include "../shared/ov/func_8017A310.h"


#include "../shared/ov/func_8017A338.h"


#include "../shared/ov/func_8017A360.h"


#include "../shared/ov/func_8017A388.h"




#include "../shared/ov/func_8017A3B0.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_8017A3D8.h"



#include "../shared/ov/func_8017A4AC.h"

#include "../shared/ov/func_8017AD0C.h"


#include "../shared/ov/func_8017ADE8.h"


#define SHARED_FN func_8017AE08
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN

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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_MAIN_012:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_MAIN_012 objdump */
#include "../shared/ov/func_8017B368.h"




/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_MAIN_012:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_MAIN_012 objdump */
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



#include "../shared/ov/func_8017B7A8.h"




#include "../shared/ov/func_8017B824.h"



// @class: schedule
// @unstuck(P36): none — MATCH



#include "../shared/ov/func_8017B880.h"





/* $v0 at exit: lwr $v0, 0x8($a0) at ov_MAIN_012:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_MAIN_012 objdump */
#include "../shared/ov/func_8017B8E8.h"




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)




#include "../shared/ov/func_8017B940.h"




// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_c2: 3x3 short rotation + pad + 3 long translation (offset 0x14) */


#include "../shared/ov/func_8017BA3C.h"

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

#include "../shared/ov/func_8017BD50.h"




#define SHARED_FN func_8017BE60
#define SHARED_SLOT D_80181D60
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

void func_8017BEBC(void) {
    extern u16 D_801853F0;

    guess_ZeroMemory(&D_801853F0, 8);
}


s32 func_8017BEE4(void) {
    extern s16 D_801853F0;

    D_80181D6C[D_801853F0]();
    if (D_801853F2 != 0) {
        return D_801853F2;
    }
    return 0;
}


void func_8017BF38(void) {
    extern void func_8017C008(s32 a0, s32 a1);
    extern u16 D_801853F0;
    u16 *p = &D_801853F0;

    func_8017C008(0, 0);
    *p = *p + 1;
}


void func_8017BF70(void) {
    s32 a0;

    if ((D_801853F2 = func_8017BFF8()) < 0) {
        guess_RequestSound(0x21, RET_AS(s32, func_80028FBC, (void))() & 0xFFFF);
        guess_RequestSound(0x22, RET_AS(s32, func_80029000, (void))() & 0xFFFF);
        if (RET_AS(s32, func_80028D9C, (void))() == 0) {
            a0 = 0xC;
        } else {
            a0 = 0xB;
        }
        guess_RequestSound(a0, 0);
        func_80145934();
        func_800D1D24();
    }
}


s16 func_8017BFF8(void) {

    return D_801857E8;
}


void func_8017C008(s32 a0, s32 a1) {
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    void *func_ptr;

    D_800B9A15 = 1;
    guess_g_ActiveMenu = 5;
    guess_g_OpenMenuId = 4;
    func_ptr = func_8017C080;
    D_80115126 = a0;
    D_801857F0 = a1;
    D_801857EC = a1;
    guess_g_MenuStep = 0;
    D_8011DB24 = func_ptr;
    guess_RequestSound(0x1E, 0);
}


void func_8017C080(void) {

    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    u16 i;
    i = guess_g_MenuStep;
    D_801827C0[i]();
    func_80141C04();
    guess_g_MenuFrameCounter++;
}

extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

void func_8017C0DC(void) {
    u16 *p = &guess_g_MenuStep;
    ((void (*)(u32))func_800D24A0)(0x5);
    func_8017C120();
    func_8002AF18();
    *p = *p + 1;
}


void func_8017C120(void) {

    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    s16 i;
    s32 *p;

    D_80185AD4 = 0;
    for (i = 0; i < 8; i++) {
        D_80185AE4[i] = 0xFF;
    }
    D_801857E8 = 0;
    D_801857F4 = 0;
    guess_g_MenuTransitionTimer = 0;
    if (D_801857EC == 0) {
        D_8011512C = 0;
        D_80182638 = D_801825A0;
    } else {
        D_8011512C = 9;
        D_80182638 = 0x1A;
    }
    p = &guess_g_MenuHelpText;
    *p = 0;
    D_80115134 = D_801826E4[D_80115126];
    for (i = 0; i < 6; i++) {
        s16 *q = (s16 *)p + 20;

        D_80115138[i] = D_80115134[i].unk0;
        q[i] = D_80115134[i].unk2;
    }
}


/* func_8017C24C @ 0x8017C24C -- ov_MAIN_012 (7 ins).
 *
 * NOTE ON TARGET IDENTITY (tier-2): the dispatched entry ("483 ins, ov_SC06_032") does not
 * exist. ov_SC06_032's func_8017C24C is a 952-ins renderer, already MATCHED/closed in
 * src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c -- and "ov_SC06_032_jr_8017C24C" is a CARVE-REGION
 * name, not a member function (that region holds only func_801902EC/func_80191070).
 * The only genuinely unmatched func_8017C24C in the tree is this ov_MAIN_012 one -- a
 * distinct 7-ins function that merely shares the VRAM address (overlay collision).
 *
 * Codegen note (§31 cse_expr): the target materialises the symbol address ONCE
 * (lui+addiu -> $v1) and does both the lhu and the sh off that base. Writing the global
 * directly (guess_g_MenuStep = guess_g_MenuStep + 1) instead emits TWO luis (%hi for the load, %hi for
 * the store) -> 8 ins, LENGTH-DRIFT. Taking the address into a pointer local forces the
 * single-base form. The nop at idx3 is the lhu load-delay slot (maspsx).
 *
 * guess_g_MenuStep: u16 frame/state counter (same symbol used in ov_SC03_099_jr_80140608).
 */


#define SHARED_FN func_8017C24C
#include "../shared/multi/cls_a05128332cc0.h"
#undef SHARED_FN


void func_8017C268(void)
{
    extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    s32 r;
    u32 pad[2];

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[aD800B9A02];
    if (D_801857EC == 0) {
        D_80185AEC = func_8002B0B4(D_80185AD4, D_80185AD8, D_80185ADC);
        if (D_80115126 == 0) {
            func_8017CF3C();
        } else {
            func_8017D2A4();
        }
    }
    r = func_8017C3BC();
    func_8017CA18();
    if ((s16)r != 0) {
        u16 *p = &guess_g_MenuStep;
        D_801857E8 = r;
        D_800B9A15 = 0;
        *p = *p + 1;
    }
}



/* func_8017C348 @ 0x8017C24C -- ov_MAIN_012 (7 ins).
 *
 * NOTE ON TARGET IDENTITY (tier-2): the dispatched entry ("483 ins, ov_SC06_032") does not
 * exist. ov_SC06_032's func_8017C348 is a 952-ins renderer, already MATCHED/closed in
 * src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c -- and "ov_SC06_032_jr_8017C24C" is a CARVE-REGION
 * name, not a member function (that region holds only func_801902EC/func_80191070).
 * The only genuinely unmatched func_8017C348 in the tree is this ov_MAIN_012 one -- a
 * distinct 7-ins function that merely shares the VRAM address (overlay collision).
 *
 * Codegen note (§31 cse_expr): the target materialises the symbol address ONCE
 * (lui+addiu -> $v1) and does both the lhu and the sh off that base. Writing the global
 * directly (guess_g_MenuStep = guess_g_MenuStep + 1) instead emits TWO luis (%hi for the load, %hi for
 * the store) -> 8 ins, LENGTH-DRIFT. Taking the address into a pointer local forces the
 * single-base form. The nop at idx3 is the lhu load-delay slot (maspsx).
 *
 * guess_g_MenuStep: u16 frame/state counter (same symbol used in ov_SC03_099_jr_80140608).
 */


#define SHARED_FN func_8017C348
#include "../shared/multi/cls_a05128332cc0.h"
#undef SHARED_FN

void func_8017C364(void) {

    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    u16 v0 = (aD800B9A02);
    u16 v1 = D_80115114;

    v0 ^= 0x1;

    if (v1 == v0) {
        func_800D2624();
    } else {
        guess_g_MenuStep++;
    }
}
