#include "common.h"
#include "md_SC05_026.h"

void func_800167B8(int);

void func_801F0748(Unkstruct_801202A0 *param_1) {

    switch (param_1->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)param_1);
        switch (v0) {
        case 1:
            param_1->unk34.u = 2;
            func_80186160(4);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801F1B88);
            param_1->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801F1BA0);
            param_1->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        if ((func_80186150() << 16) != 0) {
            func_801EDC04();
            param_1->unk34.u = 4;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801F1B1C);
            param_1->unk34.u = 0;
        }
        break;
    case 3:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            param_1->unk34.u = 1;
        }
        break;
    case 4:
        if ((func_801EDC2C() << 16) != 0) {
            param_1->unk34.u = 2;
            func_80186160(4);
        }
        break;
    }
}




void func_801F0894(Unkstruct_80126B58 *a0) {

    D_801F1BD0[a0->unk2.u]();
}


void func_801F08D0(void) {

    D_801F8328 = 0;
}




void func_801F08E0(void) {

    D_801F8328 = 1;
}




s32 func_801F08F4(void) {

    return D_801F8328;
}


void func_801F0904(void) {

    s32 r;
    s32 f;

    r = guess_GetStoryProgress();

    if ((u32)(r - 0xC8) < 0x64U) {
        f = 0;
    } else if (r < 0x12C || (guess_TestGameFlag(0xFA) & 0xFF) == 0) {
        f = 1;
    } else {
        f = 0;
    }

    if (f != 0) {
        CAST_WIDTH(s32, D_801ED90C, 4) = (s32)D_801F1BD8;
    } else {
        CAST_WIDTH(s32, D_801ED90C, 4) = (s32)D_801F1C18;
    }
}

void func_801F098C(void) {
    s32 r;
    s32 f;

    r = guess_GetStoryProgress();

    if ((u32)(r - 0xC8) < 0x64) {
        f = 0;
    } else if (r >= 0x12C) {
        if ((guess_TestGameFlag(0xFA) & 0xFF) != 0) {
            goto isCAC;
        }
        f = 1;
    } else {
        f = 1;
    }
    goto join;
isCAC:
    f = 0;
join:
    if (f != 0) {
        CAST_WIDTH(s32, D_801ED90C, 4) = (s32)D_801F1CAC;
    } else {
        CAST_WIDTH(s32, D_801ED90C, 4) = (s32)D_801F1CE0;
    }
}

#define SHARED_FN func_801F0A14
#include "../shared/multi/cls_546048ffa222.h"
#undef SHARED_FN

void func_801F0A98(Unkstruct_801202A0 *a0) {

    s32 v1 = guess_GetStoryProgress();
    if (v1 < 0x258) {
        s32 flag;
        v1 = guess_GetStoryProgress();
        if ((u32)(v1 - 0xC8) >= 0x64U) {
            if (v1 < 0x12C || (guess_TestGameFlag(0xFA) & 0xFF) == 0) {
                flag = 1;
            } else {
                flag = 0;
            }
        } else {
            flag = 0;
        }
        if (flag) {
            a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801F1B44[func_80184A00()];
        } else {
            if (guess_GetStoryProgress() < 0x12CU) {
                a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801F21E4;
            } else {
                a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = (s32)&D_801F2230;
            }
        }
    } else if (v1 < 0x384) {
        a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801F1B58[func_80184AD0()];
    } else {
        a0->blkDC.f.extC.kSC03_076_801F22D8.unkE4 = D_801F1B74[func_80184B44()];
        func_80184BA0();
    }
}

void func_801F0BB4(Unkstruct_801202A0 *a0) {
    s32 v0;
    struct S8012C658 *ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F7BE4);
        ptr = a0->unk68;
        ptr->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801B9A0C);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F1A8C);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801F1ABC);
    }
}

s32 func_801F0C4C(void) {
    u8 *p;
    s32 v;
    s32 t2;
    s32 flg;
    register s32 res __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:expand-void-return

    func_801F0E6C();
    p = &guess_g_PlayerRecord;
    v = guess_GetStoryProgress();

    if (v < 200) goto Lzero;
    if (v >= 600) goto Lzero;

    if (func_801F0E0C(D_80078EB1, 13, 24)) {
        t2 = (u32)(v - 310) < 70;
        if (t2) {
            func_801F0E24(10, (s32)D_801F2058, (s32)func_801F0EEC);
            guess_SetGameFlag(274, 1);
        } else {
            func_801F0E24(10, 0, 0);
        }
    } else {
        func_801F0E24(10, 0, 0);
    }

    if (func_801F0E0C(p[57], 13, 24)) {
        t2 = (u32)(v - 310) < 70;
        if (t2) {
            func_801F0E24(11, (s32)D_801F217C, (s32)func_801F0F2C);
            goto Lcont;
        }
    }
    goto Lshared;

Lzero:
    func_801F0E24(10, 0, 0);

Lshared:
    func_801F0E24(11, 0, 0);

Lcont:
    func_801F0E9C();

    res = 0;
    flg = D_801F84AC;
    if (flg != 0) {
        res = (s32)&D_801F832C;
    }
    return res;
}

s32 func_801F0D88(s32 a0) {
    s32 s0;
    s32 cnt;
    s32 off;
    s0 = a0;
    func_801F0C4C();
    cnt = D_801F84AC;
    if (cnt > 0) {
        off = 0;
        do {
            if (D_801F8334[off][0] == s0) {
                return D_801F8330[off][0];
            }
            off++;
        } while (off < cnt);
    }
    return 0;
}


#define SHARED_FN func_801F0E0C
#include "../shared/multi/cls_cc0ff9ac8bfb.h"
#undef SHARED_FN

void func_801F0E24(s32 arg0, s32 arg1, s32 arg2) {
    D_801F8334[D_801F84AC][0] = arg0;
    D_801F8330[D_801F84AC][0] = arg1;
    D_801F8338[D_801F84AC][0] = arg2;
    D_801F84AC++;
}

void func_801F0E6C(void) {
    guess_ZeroMemory(&D_801F832C, 0x180);
    D_801F84AC = 0;
}

void func_801F0E9C(void) {
    Node_801F0E9C *p;
    s32 i;

    p = (Node_801F0E9C *)&D_801F832C;
    for (i = 0; i < D_801F84AC - 1; ) {
        p->next = (s32)(p + 1);
        i++;
        p = p + 1;
    }
}

#define SHARED_FN func_801F0EEC
#include "../shared/multi/cls_8287928f61de.h"
#undef SHARED_FN

#define SHARED_FN func_801F0F2C
#include "../shared/multi/cls_bfe826a314ed.h"
#undef SHARED_FN


