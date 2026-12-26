#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_014.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "common.h"

void func_80183CF0(Ent_80183CF0 *arg) {
    D_8018FB30[arg->unk2.u](arg);
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);

void func_80183D50(Unkstruct_801202A0 *arg) {
    Gs_80078E78 *p = (Gs_80078E78 *)&guess_g_PlayerRecord;

    func_8013C0F8(D_801B5864);
    func_8013C0F8(D_801B5E30);
    func_8013C0F8(D_801B75CC);
    arg->blkDC.f.unkDC.i.lo.s = 0;
    arg->blkDC.f.extC.kSC03_014_80183CF0.unkE4 = 0;
    arg->blkDC.f.extC.kSC03_014_80183CF0.unkE8 = 1;
    arg->blkDC.f.extC.kSC03_014_80183CF0.unkEA = 0x3C;
    arg->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi = -0x3C0;
    func_80184440();
    arg->unk2.u++;
    if (guess_TestGameFlag(0xB9) & 0xFF) {
        func_8013373C(1);
        arg->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi = -0x68;
        arg->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi = 0;
        arg->blkDC.f.extC.kSC03_014_80183CF0.unkE4 = 0;
        arg->unk2.u = 3;
    } else if (p->unk37 == 0 || p->unk37 == 3 || p->unk37 == 4) {
        arg->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi = -0x3C0;
        arg->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi = 0;
        arg->blkDC.f.extC.kSC03_014_80183CF0.unkE4 = 2;
    } else {
        func_8013373C(0);
        arg->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi = -0x2C9;
        arg->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi = 0;
        arg->blkDC.f.extC.kSC03_014_80183CF0.unkE4 = 1;
    }
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 a0);

void func_80183F28(Unkstruct_801202A0 *arg0) {
    func_8017DF84(&D_801EAFD0, D_8018F858[arg0->blkDC.f.extC.kSC03_014_80183CF0.unkE4], arg0->blkDC.f.unkDC.i.lo.s, arg0->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi);
    arg0->blkDC.f.unkDC.i.lo.s += 8;
    if ((guess_TestGameFlag(0xB9) & 0xFF) == 0) {
        if (D_801270C8 != 0) {
            ++arg0->unk2.s;
        }
        arg0->blkDC.f.extC.kSC03_014_80183CF0.unkEA = 0x3C;
        func_80184354();
    }
}

s32 func_80184028(void) {
    return D_801EAC68;
}


#include "common.h"

/* 16.16 fixed-point view: unkE0 is a 32-bit accumulator whose HIGH half is the s16
 * unkE2 the rest of the function reads (little-endian overlay). */

void func_80184058(Unkstruct_801202A0 *p) {
    func_8017DF84(&D_801EAFD0, D_8018F858[p->blkDC.f.extC.kSC03_014_80183CF0.unkE4], p->blkDC.f.unkDC.i.lo.s, p->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi);
    func_80184354();
    if (p->blkDC.f.extC.kSC03_014_80183CF0.unkEA == 0) {
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC03_014_80183CF0.unkE0.val += 0x5CCCC;
    } else {
        if (--p->blkDC.f.extC.kSC03_014_80183CF0.unkEA == 0) {
            guess_RequestSound(0x81E, 0);
        }
    }
    if (--p->blkDC.f.extC.kSC03_014_80183CF0.unkE8 == 0) {
        func_8013C9C4(&D_8018BCC8);
        p->blkDC.f.extC.kSC03_014_80183CF0.unkE8 = (D_800B99DC & 7) + 3;
    }
    if (p->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi >= 0x259) {
        p->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi = 0;
        D_801270C8 = 2;
        p->blkDC.f.extC.kSC03_014_80183CF0.unkE4 = 0;
        func_8013373C(1);
        guess_RequestSound(4, 0x81E);
        ++p->unk2.s;
    }
    p->blkDC.f.unkDC.i.lo.s += 8;
}


#include "common.h"

void func_80184264(Unkstruct_801202A0 *param_1) {
    func_8017FA5C((s32)&D_801EAFD0, D_8018F858[param_1->blkDC.f.extC.kSC03_014_80183CF0.unkE4], param_1->blkDC.f.extC.kSC03_014_80183CF0.unkE0.i.hi);
    func_80184474();
}

s32 func_801842E0(void) {
    if (D_801270C8 == 0) {
        D_801270C8 = 1;
    } else if (D_801270C8 == 2) {
        return 1;
    }
    return 0;
}


#include "common.h"

void func_80184354(void) {
    u32 i;

    for (i = 0; i < 16; i++) {
        D_801EAC44[i] = D_8018F864[((D_801EAC40 >> 8) + i) & 0xF];
    }
    guess_AllocRenderWorkRecord((s32)&D_8018F884);
    D_801EAC40 += 0x40;
}

