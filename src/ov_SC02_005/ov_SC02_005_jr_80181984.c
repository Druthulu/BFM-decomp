#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_005.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 func_80185D84(void *);

void func_80181984(s32 arg0) {
    s32 s1;
    s32 s2;
    u16 chk;

    s2 = (s32)&guess_g_PlayerActor;
    s1 = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
    if (CAST_SIGN(u32, arg0, 0xE8) & 0x60000) {
        func_80182998((void *)arg0);
        return;
    }
    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if (CAST_WIDTH(s16, arg0, 0xE0) >= 0) {
            func_80185D84((void *)arg0);
        }
        if (((Unkstruct_801202A0 *)arg0)->unk94.s == 4 && ((Unkstruct_801202A0 *)arg0)->unk98.s == 1) {
            guess_RequestSound(0x4F8, 0);
        }
        if (guess_TickWaitTimer(arg0) != 0) {
            (((Unkstruct_801202A0 *)arg0)->unk34.u)++;
            func_80186304((u8 *)arg0, 8, 2);
            CAST_SIGN(u32, arg0, 0xE8) &= ~1;
            func_80186F58((void *)arg0);
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)arg0)->unk94.s == 3 && ((Unkstruct_801202A0 *)arg0)->unk98.s == 1) {
            (((Unkstruct_801202A0 *)arg0)->unk34.u)++;
            func_801846CC((void *)s1);
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
            func_80186F9C(arg0, 0x1C);
            guess_RequestSound(0x4F0, 0);
            (((Unkstruct_801202A0 *)arg0)->unk34.u)++;
        }
        /* fallthrough */
    case 3:
        if (CAST_SIGN(u16, s1, 2) == 4) {
            if (CAST_SIGN(u32, arg0, 0xE8) & 0x2000) {
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
            } else {
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
            }
            chk = D_801E4BBC;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 4;
            if (chk == 0 && (CAST_SIGN(u32, arg0, 0xE8) & 0x80) == 0 &&
                (u16)(CAST_SIGN(u16, s2, 6) + 0xBF) < 0x8F) {
                guess_SpawnActorNoArg(0x5E, 0);
                CAST_SIGN(u32, arg0, 0xE8) |= 0x80;
            }
        }
        break;
    case 4:
        if (guess_TickWaitTimer(arg0) != 0) {
            (((Unkstruct_801202A0 *)arg0)->unk34.u)++;
            func_80186304((u8 *)arg0, 9, 2);
            func_80184A34(s1);
        }
        break;
    case 5:
        if (((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
            func_801838A8((u8 *)arg0);
        }
        break;
    }
}


void func_80181BE8(void *a0) {
    void *s0 = a0;
    u16 state;
    s16 v0;
    s32 v1;

    if ((((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u & 0x60000) != 0) {
        func_80182998(a0);
    } else {
        state = ((Unkstruct_801202A0 *)s0)->unk34.u;
        switch (state) {
        case 0:
            v0 = ((Unkstruct_801202A0 *)s0)->unk98.s;
            if (v0 == 0) {
                {
                    u16 ns = state + 1;
                    ((Unkstruct_801202A0 *)s0)->unk34.u = ns;
                }
                func_80187070(s0);
                {
                    u32 e8 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u;
                    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_005_801831A4.unkE8.u = e8 & ~1;
                    if (e8 & 0x2000) {
                        ((Unkstruct_801202A0 *)s0)->unk1C.u = 0x80;
                    } else {
                        ((Unkstruct_801202A0 *)s0)->unk1C.u = 0x90;
                    }
                }
            } else if (((Unkstruct_801202A0 *)s0)->unk94.s == 8 && v0 == 1) {
                guess_RequestSound(0x4FD, 0);
            }
            break;
        case 1:
            if (guess_TickWaitTimer(s0) != 0) {
                s32 a0r;
                a0r = (s32)s0;
                ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
                func_80186304((u8 *)s0, 0xF, 2);
            }
            break;
        case 2:
            if (((Unkstruct_801202A0 *)s0)->unk98.s == 0) {
                func_801838A8(s0);
            }
            break;
        }
    }
}


