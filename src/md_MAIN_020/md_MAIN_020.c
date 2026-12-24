#include "common.h"

/* S80 #10: the block-scope `extern s32 func_800CB17C(struct S *)` below (in func_800CAFFC) used to
 * declare a BLOCK-LOCAL `struct S` tag, so no file-scope definition of func_800CB17C could ever be
 * compatible with it ("conflicting types"). A file-scope tag makes both spellings the same type. */


extern s32 guess_AllocRenderWorkRecord(s32 *a0);
void func_800CAE0C(void) {

    extern s32 D_800CB294;
    guess_AllocRenderWorkRecord(&D_800CB294);
}




void func_800CAE34(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB260[])(void);
    a0->unk44.u |= 8;
    D_800CB260[a0->unk197]();
}


extern void func_800CAEB0(Unkstruct_80126B58 *a0);
#include "../shared/slot_800CAE08/func_800CAE78__3873a7ac.h"


extern void func_801599A4(Unkstruct_80126B58 *a0);
extern s32 func_80165910(void);
extern void func_801655E4(void *a0);
extern void func_8016629C(void *a0);
void func_800CAEB0(Unkstruct_80126B58 *a0) {
    func_801599A4(a0);
    func_800CAF6C(a0);
    if (KR_AS(s32, func_80165910)(a0) == 0) {
        func_801655E4((s32)a0);
    }
    func_8016629C(a0);
    a0->unk197 += 1;
}


void func_800CAF10(void) {
}

extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);

#define SHARED_FN func_800CAF18
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN


extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_800CAFFC(void *a0);
void func_800CAF38(s32 *a0) {
    guess_SetState(a0, 31);
    ((void (*)(void *))func_800CAFFC)(a0);
}


extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_800CAFA0(Unkstruct_80126B58 *a0);
void func_800CAF6C(Unkstruct_80126B58 *a0) {
    guess_SetState(a0, 31);
    func_800CAFA0(a0);
}




void func_800CAFA0(Unkstruct_80126B58 *a0) {

    extern void (*D_800CB26C[])(void);
    D_800CB26C[a0->unk2.u]();
}


extern void func_800CAFFC(void *a0);
void func_800CAFDC(void) {
    KR_AS(void, func_800CAFFC)();
}


    extern void guess_ClearTiltVectors(void *a0);
    extern s32 func_800CB17C(Unkstruct_80126B58 *a0);
    extern void guess_NextStep(void *a0);
    void func_800CAFFC(void *a0) {
        guess_ClearTiltVectors(a0);
        func_800CB17C((Unkstruct_80126B58 *)a0);
        guess_NextStep(a0);
    }


void func_800CB034(Unkstruct_80126B58 *a0) {
    extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
    extern s32 func_80165A20(Unkstruct_80126B58 *a0);
    extern void func_801599A4(Unkstruct_80126B58 *a0);
    extern void func_80159B3C(void *a0);
    extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
    extern s32 func_80148AFC(void *a0);
    extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
    extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *a0);
    extern void guess_ApplyVelocity(s32 *a0);
    extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
    extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
    extern s32 func_8016151C(void *a0);
    extern s32 func_801615C4(Unkstruct_80126B58 *a0, s32 a1);
    extern s32 D_80078EC8;
    extern s32 D_800CB234[];

    Unkstruct_80126B58 *s0 = (s32)a0;

    if ((guess_GetPadPressed((s32 *)a0) & 0x20) || D_80078EC8 == 0) {
        func_80165A20(s0);
        func_801599A4((void *)s0);
        func_80159B3C((void *)s0);
        return;
    }
    if (s0->unkB8.u & 0x8000) {
        guess_SetAnimScript((s32 *)s0, (s32)&D_800CB234);
    }
    if (func_80148AFC((void *)s0) & 0xFF) {
        func_80146DE8((s32 *)s0, 0, 0, -0x80000);
    } else {
        func_80146DE8((s32 *)s0, 0, 0, 0);
    }
    guess_SetVelocityFromMoveVector(s0);
    guess_ApplyVelocity((s32 *)s0);
    guess_AddVertSpeed(s0, 0x30000);
    guess_ApplyVertSpeed(s0);
    if (((s32 (*)(void *))func_8016151C)((void *)s0) == 0) {
        return;
    }
    s0->unk8.i.hi.s = CAST_SIGN(u16, (s32)s0, 0xA) + 8;
    func_801615C4((void *)s0, 0);
    func_800CB17C((Unkstruct_80126B58 *)s0);
}


extern void func_8012A2F4(void);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void func_800CB148(s32 a0) {
    KR_AS(void, func_8012A2F4)(a0);
    guess_SetTexAnim(a0, 0x11);
}


#include "common.h"



/* func_800CB17C (md_MAIN_020, 30 ins) — S80 #10. The S79 #7 "raw splice" had banked this
 * function's ASSEMBLY as a verbatim __asm__ body (every stored draft was the asm); this is
 * the decompile. The TU declares it `s32 (struct S *)` and both callers discard the result;
 * the target sets no $v0 of its own (it falls off the end after the last jal), which is what
 * an s32 function with no `return` compiles to. 0xFFE80000 is the `lui $a1,65512` literal. */
/* $v0 at exit: result of guess_StartPadVibration; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x64, md_MAIN_020 objdump */
s32 func_800CB17C(Unkstruct_80126B58 *a0) {
    extern void func_8012A304(s32 a0, s32 a1);
    extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
    extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
    extern void guess_PlaySoundUnlessSkipped(s32 a0);
    extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
    extern void guess_SaveGroundedPos(Unkstruct_80126B58 *a0);
    extern void guess_StartPadVibration(void *a0);
    extern s32 D_800CB1F4[];
    extern u8 guess_g_RumblePatternShort[]; // Names ledger: config/names.tsv guess_g_RumblePatternShort
    Unkstruct_80126B58 *s0 = (s32)a0;

    func_8012A304(s0->unk8.i.hi.s, 0x80);
    guess_SetVertSpeed(s0, 0xFFE80000);
    guess_SetAnimScript((s32 *)s0, (s32)D_800CB1F4);
    guess_PlaySoundUnlessSkipped(0x47A);
    guess_SpawnSmallObjectType2(s0, 2);
    guess_SaveGroundedPos(s0);
    guess_StartPadVibration(guess_g_RumblePatternShort);
}



