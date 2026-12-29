#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_005.h"


typedef void (*Handler)(struct Entry_8016E95C *);

extern s32 func_80185D84(Unkstruct_801202A0 *);

void func_80181984(Unkstruct_801202A0 *arg0) {
    Unkstruct_801202A0 *s1;
    s32 s2;
    u16 chk;

    s2 = (s32)&guess_g_PlayerActor;
    s1 = (Unkstruct_801202A0 *)arg0->unkD0.val;
    if (CAST_SIGN(u32, (u8 *)arg0, 0xE8) & 0x60000) {
        func_80182998(arg0);
        return;
    }
    switch (arg0->unk34) {
    case 0:
        if (arg0->unkE0.i.lo >= 0) {
            func_80185D84(arg0);
        }
        if (arg0->unk94 == 4 && arg0->unk98 == 1) {
            guess_RequestSound(0x4F8, 0);
        }
        if (guess_TickWaitTimer(arg0) != 0) {
            (arg0->unk34)++;
            func_80186304((u8 *)arg0, 8, 2);
            CAST_SIGN(u32, (u8 *)arg0, 0xE8) &= ~1;
            func_80186F58((void *)arg0);
        }
        break;
    case 1:
        if (arg0->unk94 == 3 && arg0->unk98 == 1) {
            (arg0->unk34)++;
            func_801846CC(s1);
        }
        break;
    case 2:
        if (arg0->unk98 == 0) {
            func_80186F9C(arg0, 0x1C);
            guess_RequestSound(0x4F0, 0);
            (arg0->unk34)++;
        }
        /* fallthrough */
    case 3:
        if (CAST_SIGN(u16, (u8 *)s1, 2) == 4) {
            if (CAST_SIGN(u32, (u8 *)arg0, 0xE8) & 0x2000) {
                arg0->unk1C = 0x20;
            } else {
                arg0->unk1C = 0x40;
            }
            chk = D_801E4BBC;
            arg0->unk34 = 4;
            if (chk == 0 && (CAST_SIGN(u32, (u8 *)arg0, 0xE8) & 0x80) == 0 &&
                (u16)(CAST_SIGN(u16, s2, 6) + 0xBF) < 0x8F) {
                guess_SpawnActorNoArg(0x5E, 0);
                CAST_SIGN(u32, (u8 *)arg0, 0xE8) |= 0x80;
            }
        }
        break;
    case 4:
        if (guess_TickWaitTimer(arg0) != 0) {
            (arg0->unk34)++;
            func_80186304((u8 *)arg0, 9, 2);
            func_80184A34(s1);
        }
        break;
    case 5:
        if (arg0->unk98 == 0) {
            func_801838A8(arg0);
        }
        break;
    }
}


void func_80181BE8(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *s0 = a0;
    u16 state;
    s16 v0;
    s32 v1;

    if ((s0->extC.kSC02_005_801831A4.unkE8 & 0x60000) != 0) {
        func_80182998(a0);
    } else {
        state = s0->unk34;
        switch (state) {
        case 0:
            v0 = s0->unk98;
            if (v0 == 0) {
                {
                    u16 ns = state + 1;
                    s0->unk34 = ns;
                }
                func_80187070(s0);
                {
                    u32 e8 = s0->extC.kSC02_005_801831A4.unkE8;
                    s0->extC.kSC02_005_801831A4.unkE8 = e8 & ~1;
                    if (e8 & 0x2000) {
                        s0->unk1C = 0x80;
                    } else {
                        s0->unk1C = 0x90;
                    }
                }
            } else if (s0->unk94 == 8 && v0 == 1) {
                guess_RequestSound(0x4FD, 0);
            }
            break;
        case 1:
            if (guess_TickWaitTimer(s0) != 0) {
                s32 a0r;
                a0r = (s32)s0;
                s0->unk34 += 1;
                func_80186304((u8 *)s0, 0xF, 2);
            }
            break;
        case 2:
            if (s0->unk98 == 0) {
                func_801838A8(s0);
            }
            break;
        }
    }
}


