#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_118.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_801823F8(void *arg0);

    s32 func_80183178(void) {
        s32 ret;
        ret = guess_RequestResourceLoad(0, 0, &D_800AF058, 0, 0);
        return ret;
    }


/* §37/§124 asm-label alias: this TU's carried §8b decl layer already declares
 * `extern void func_801831D0(void);` (ov_SC03_118_o0d.c:2793), which conflicts on
 * §73's RETURN axis with the byte-true `s32` definition -- blocker class
 * `self_decl_tu` (T1), and normalize_self_decls cannot reach a return-type clash.
 * Defining under the alias identifier and binding the emitted symbol with a GNU
 * asm label is T0/draft-only: zero src/ blast radius, byte-identical output
 * (`nm` -> `T func_801831D0`).  In-TU-family precedent: aF8018CB18, aF801848DC.
 * Body is the ov_SC03_119:func_801831d0 twin + this TU's own neighbours
 * func_80183178 / func_80183228, retargeted to D_800AF068 per the target .s. */

s32 func_801831D0(void)
{
    s32 ret;

    ret = guess_RequestResourceLoad(0, 0, &D_800AF068, 0, 0);
    return ret;
}

s32 func_80183228(void) {
    s32 ret;

    ret = guess_RequestResourceLoad(0, 0, &D_800AF060, 0, 0);
    return ret;
}

void func_80183280(Unkstruct_801202A0 *arg) {
    D_8018E14C[arg->unk2](arg);
}

extern s32 guess_TestGameFlag(s32 arg0);

void func_801832E0(Unkstruct_801202A0 *work)
{

    extern s32 D_801B5D38;
    extern s32 D_801B86B4;
    func_8013C0F8((s32)&D_801B5D38);
    func_8013C0F8((s32)&D_801B86B4);
    work->blkDC.f.unkDC.i.lo = 0;
    work->blkDC.f.extC.kSC03_118_80183280.unkE0.val = 0;
    work->blkDC.f.extC.kSC03_118_80183280.unkE4.val = 0;
    work->blkDC.f.extC.kSC03_118_80183280.unkE8 = 0;
    if ((guess_TestGameFlag(0xB8) & 0xFF) == 0) {
        work->unk2++;
    } else {
        func_8013373C(0);
        work->blkDC.f.extC.kSC03_118_80183280.unkE0.i.hi = -0xF7;
        work->unk2 = 4;
    }
}



void func_801833C4(s32 arg0)
{
    extern u8 engData_801A5878[];
    extern u8 D_801B5D38[];
    extern u8 D_801B86B4[];

#define P ((Unkstruct_801202A0 *)arg0)

    func_80180A64(engData_801A5878, D_801B5D38, P->blkDC.f.unkDC.i.lo, P->blkDC.f.extC.kSC03_118_80183280.unkE0.i.hi);
    func_80180A64(engData_801A5878, D_801B86B4, P->blkDC.f.unkDC.i.lo, P->blkDC.f.extC.kSC03_118_80183280.unkE4.i.hi);
    P->blkDC.f.unkDC.i.lo = (u16)P->blkDC.f.unkDC.i.lo + 8;
    if (D_801270C8 != 0) {
        guess_RequestSound(0x77B, 0);
        P->blkDC.f.extC.kSC03_118_80183280.unkEC = 1;
        P->blkDC.f.extC.kSC03_118_80183280.unkEE = 0x3C;
        P->unk2++;
    }
}


void func_801834DC(s32 arg0)
{
    extern u8 engData_801A5878[];
    extern u8 D_801B5D38[];
    extern u8 D_801B86B4[];

#define P ((Unkstruct_801202A0 *)arg0)

    func_80180A64(engData_801A5878, D_801B5D38, P->blkDC.f.unkDC.i.lo, P->blkDC.f.extC.kSC03_118_80183280.unkE0.i.hi);
    func_80180A64(engData_801A5878, D_801B86B4, P->blkDC.f.unkDC.i.lo, P->blkDC.f.extC.kSC03_118_80183280.unkE4.i.hi);
    if (--P->blkDC.f.extC.kSC03_118_80183280.unkEC == 0) {
        func_8013C9C4(D_8018A0C4);
        P->blkDC.f.extC.kSC03_118_80183280.unkEC = (D_800B99DC & 7) + 3;
    }
    if (--P->blkDC.f.extC.kSC03_118_80183280.unkEE == 0) {
        P->unk2++;
    }
}



extern s32 engData_801A5878;
extern s32 D_801B5D38;
extern s32 D_801B86B4;

void func_80183634(Unkstruct_801202A0 *work)
{
    func_80180A64(&engData_801A5878, &D_801B5D38, work->blkDC.f.unkDC.i.lo, work->blkDC.f.extC.kSC03_118_80183280.unkE0.i.hi);
    func_80180A64(&engData_801A5878, &D_801B86B4, work->blkDC.f.unkDC.i.lo, work->blkDC.f.extC.kSC03_118_80183280.unkE4.i.hi);
    work->blkDC.f.extC.kSC03_118_80183280.unkE0.val = work->blkDC.f.extC.kSC03_118_80183280.unkE0.val + -0x252E5;
    work->blkDC.f.extC.kSC03_118_80183280.unkE4.val = work->blkDC.f.extC.kSC03_118_80183280.unkE4.val + 0x168D6;
    work->blkDC.f.unkDC.i.lo = work->blkDC.f.unkDC.i.lo + 0xC;
    if ((s16)(++work->blkDC.f.extC.kSC03_118_80183280.unkE8) >= 0x6A) {
        guess_RequestSound(4, 0x77B);
        D_801270C8 = 2;
        func_8013373C(0);
        ++work->unk2;
    }
}




void func_801837B0(s32 arg0)
{

    extern s32 engData_801A5878;
    extern s32 D_801B5D38;

    func_80180A64(&engData_801A5878, &D_801B5D38,
                  ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.lo,
                  ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_118_80183280.unkE0.i.hi);
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.lo += 7;
}



/* func_80183830 @ 0x80183830 — an -O0 function stranded at the _o0d region's END boundary: it is
 * the FIRST function of the -O2 ov_SC03_118_jr_80183830 object, but its target carries the -O0
 * prologue tell, so it can only bank in an -O0 object. _o0d is -O0-compiled and its .text ends
 * exactly here, so this def lands at its true address with NO splat change — the edit is ATOMIC
 * ACROSS TWO FILES (append here, drop the INCLUDE_ASM there) so the object sizes cancel and no
 * address moves. Mechanically remapped from the banked twin ov_SC03_014:0x801842E0 (2 per-overlay
 * symbols substituted). P31 S68; same shape as func_801457A4 at the whale's end boundary (§362). */

s32 func_80183830(void) {
    if (D_801270C8 == 0) {
        D_801270C8 = 1;
    } else if (D_801270C8 == 2) {
        return 1;
    }
    return 0;
}
