#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_017.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80178BF8(void);
extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */

#include "common.h"

extern short D_801B65AC;
extern short D_801B65B8;

void func_80182A74(void *a0)
{
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801858E0(4) == 0) {
            return;
        }
        func_80184BD4((s32)a0, (s32)&D_801B65AC, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    case 1:
        func_801858E0(4);
        if (func_80184CA4((s32)a0) == 0) {
            return;
        }
        func_80184BD4((s32)a0, (s32)&D_801B65B8, 1, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        return;
    case 2:
        ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80184CA4((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        return;
    case 3:
        if (func_801858E0(4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_80184BD4((s32)a0, (s32)&D_801B65AC, 1, 0x40);
        return;
    case 4:
        func_801858E0(4);
        if (func_80184CA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
        func_801849B8((s32 *)a0, (s32)&D_80191C44);
        return;
    }
}

void func_80182BB0(void *a0) {
    D_80191E84[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80182BEC
#include "../shared/ov/cls_c82037b61a55.h"
#undef SHARED_FN

#define SHARED_FN func_80182C2C
#include "../shared/ov/cls_c82037b61a55.h"
#undef SHARED_FN

#define SHARED_FN func_80182C6C
#include "../shared/ov/cls_c82037b61a55.h"
#undef SHARED_FN



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_80182CAC
#include "../shared/ov/cls_8aaa58990164.h"
#undef SHARED_FN

#define SHARED_FN func_80182CE8
#include "../shared/ov/cls_2116bfa712c3.h"
#undef SHARED_FN

    void func_80182D0C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_80191CF4);
    }

    void func_80182D3C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xe;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_80191D4C);
    }

    void func_80182D6C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_80191D6C);
    }

    void func_80182D9C(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0xb;
        *(short *)((char *)a0 + 0x34) = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_80191E04);
    }

void func_80182DCC(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_801848AC(7, 16) != 0) {
        return;
    }
    func_80182A28(a0);
}

void func_80182E18(arg0)
void * arg0;
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(short *)((char *)arg0 + 0x2) = 6;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191C44);
    }
}

void func_80182E68(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_801848AC(16, 20) != 0) {
        return;
    }
    ((void (*)(s32 *))func_80182874)(a0);
}

void func_80182EB4(arg0)
void * arg0;
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 12;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191C44);
    }
}

void func_80182F04(void *arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_801853D0.unkB0 = 2;
    if (func_801848AC(6, 0x14) != 0) {
        func_801828A0(arg0);
    }
}

    void func_80182F50(s32 *a0) {
        *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
        if (func_801848AC(0x6, 0x7) != 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((void (*)(s32 *, void *))func_801849B8)(a0, (void *)&(*(s32 *)&D_80191C44));
    }

void func_80182FA8(arg0)
void *arg0;
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801B9964);
        ((Unkstruct_801202A0 *)arg0)->unk34.s = 2;
    }
}

void func_80183004(arg0)
void *arg0;
{
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)arg0, (s32)&D_801B9964);
        ((Unkstruct_801202A0 *)arg0)->unk34.s = 2;
    }
}

void func_8018305C(void *arg0) {
    s32 v;
    void *v1;

    if (func_801844BC(arg0, &D_80191C54) != 0) {
        v = func_801848AC(6, 7);
        if (v == 0) {
            v = func_801848AC(7, 0x10);
            if (v == 0) {
                v = func_801848AC(0x10, 0x14);
                if (v == 0) {
                    v = 1;
                } else {
                    v = 0xC;
                }
            } else {
                v = 6;
            }
        } else {
            v = 5;
        }
        do { ((Unkstruct_801202A0 *)arg0)->unk2.s = v; } while (0);
        func_801849B8((s32 *)arg0, (s32)&D_80191C44);
        v1 = CAST_SIGN(void *, (char *)arg0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        func_801788B8((s32)arg0, (s32)&func_80183100);
    }
}


#include "common.h"

extern void func_80178BF8();

s32 func_80183100(void *a0)
{
    s32 ok;

    switch (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u) {
    case 6:
    case 0xC:
        ok = ((s32 (*)(void *))func_801845DC)(a0);
        break;
    case 2:
    case 9:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.u != 2) {
            return 0;
        }
        ok = func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) < 0x4001;
        break;
    default:
        return 0;
    }
    if (ok == 0) {
        return 0;
    }
    {
        s32 p2 = ((Unkstruct_801202A0 *)a0)->unk64;
        ((Unkstruct_801202A0 *)p2)->unk2.u = ((Unkstruct_801202A0 *)p2)->unk2.u + 1;
    }
    func_80178BF8();
    return (s32)func_80172710;
}


#include "common.h"

extern void func_80178BF8();

s32 func_801831C8(void *a0)
{
    void *p;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)p)->unk2.u;
    switch (st) {
    case 2:
        if (((s32 (*)(void *))func_801845DC)(a0) == 0) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (func_80185F5C(p) != 0) {
            return 0;
        }
        goto hit;
    case 5:
        if (((Unkstruct_801202A0 *)p)->unk34.u != 1) {
            goto ret0;
        }
        goto check;
    case 0xB:
        if (((Unkstruct_801202A0 *)p)->unk34.u != 0) {
            goto ret0;
        }
        goto check;
    case 8:
    check:
        if (func_8012BD14((s32)p) >= 0x4001) {
            goto ret0;
        }
        goto hit;
    default:
        goto ret0;
    }


hit:
    {
        void *p2 = ((Unkstruct_801202A0 *)a0)->unk64;
        u16 v = ((Unkstruct_801202A0 *)p2)->unk2.u;
        v = v + 1;
        ((Unkstruct_801202A0 *)p2)->unk2.u = v;
    }
    func_80178BF8();
    return (s32)func_80172710;

ret0:
    return 0;
}

void func_801832C4(arg0)
void *arg0;
{

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
    func_80184BD4((s32)arg0, (s32)D_801B6800, 0, 0x60);
}

void func_80183328(void *a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191EC8);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801B990C);
    func_80184990((s32)a0);
}

void func_80183380(void *a0) {
    D_80191F98[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_801833BC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        func_80178CBC((int)arg0, (int)&D_80191F38);
    }

    void func_801833E8(short *param) {
        param[1] = 0x7;
        func_80178CBC((int)param, (int)&D_80191F70);
    }

    void func_80183414(short *param) {
        param[1] = 0xD;
        func_80178CBC((int)param, (int)&D_80191F70);
    }

    void func_80183440(short *param) {
        param[1] = 0xA;
        func_80178CBC((int)param, (int)&D_80191F70);
    }

void func_8018346C(void) {

    extern s32 D_801ED90C;
    s32 idx = ((s32 (*)(void))func_80184B44)();
    CAST_WIDTH(s32, D_801ED90C, 4) = D_80191F24[idx];
}

    void func_801834A4(void *a0) {
        s32 v0;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        v0 = func_801848D0(0xB, 0, 0x17, 0);
        if (v0) {
            func_801832C4(a0);
        }
    }

    void func_801834F8(void *a0) {
        s32 *v1;
        s32 result;
        v1 = CAST_SIGN(s32 *, (s32)a0, 0xCC);
        ((Unkstruct_801202A0 *)v1)->extE.kSC05_017_801834F8.unkB0 = 0x2;
        result = func_801848D0(0xE, 0xF, 0x17, 0);
        if (result == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            func_801849B8((s32 *)a0, (s32)&D_80191EC0);
        }
    }

void func_80183558(void *a0)
{
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;

    if (v1 == 0) {
        goto case0;
    }

    if (v1 == 1) {
        goto case1;
    }

    return;

case0:
    if (func_801858E0(0x10) == 0) {
        return;
    }
    if (func_80184CA4((s32)a0) == 0) {
        return;
    }
    ((void (*)(void *, void *, s32, s32))func_80184BD4)(a0, D_801B680C, 0, 0x60);
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    return;

case1:
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80184CA4((s32)a0) != 0) {
        ((void (*)(s32))func_80183328)((s32)a0);
    }
}

void func_801835FC(void *a0) {
    s32 v0;
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
        case 0:
            v0 = ((s32 (*)(void *))func_80184CA4)(a0);
            if (v0 != 0) {
                ((void (*)(void *, void *, s32, s32))func_80184BD4)(a0, D_801B6800, 1, 0x60);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            }
            break;
        case 1:
            v0 = func_801858E0(0x10);
            if (v0 != 0) {
                v0 = ((s32 (*)(void *))func_80184CA4)(a0);
                if (v0 != 0) {
                    ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
                    ((void (*)(void *, void *))func_801849B8)(a0, ((u8 *)&D_80191EC0));
                }
            }
            break;
    }
}

void func_801836A4(void *arg0) {

    if (func_801848D0(0xB, 0, 0xE, 0xF) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xB;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
    func_80184BD4((s32)arg0, (s32)D_801B680C, 1, 0x60);
}

void func_80183724(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191EC0);
    }
}

    void func_80183774(s32 arg0) {
        s32 s0 = arg0;
        s32 result = func_801789AC(arg0);
        if (result != 0) {
            ((void (*)(s32))func_80178D18)((s32)s0);
            ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
            ((Unkstruct_801202A0 *)s0)->unk34.u = 1;
            guess_ShowObjectModel((s32)s0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)s0, (s32)&D_801B9964);
        }
    }

    void func_801837D4(void *arg0) {
        if (func_801789AC((s32)arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xB;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            guess_ShowObjectModel((s32)arg0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
        }
    }

void func_80183830(void *a0) {

    if (((int (*)(void))func_801789AC)() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191EC8);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801B990C);
        func_80184990((s32)a0);
    }
}

void func_801838A0(void *a0) {
    s32 v0;
    void *v1;

    if (func_801844BC(a0, &D_80191ED0) != 0) {
        v0 = func_801848D0(0xB, 0, 0xE, 0xF);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191EC8);
            guess_ShowObjectModel((s32)a0);
            guess_StartActorSequence((s32)a0, (s32)&D_801B990C);
            func_80184990((s32)a0);
        } else {
            v0 = func_801848D0(0xE, 0xF, 0x17, 0);
            if (v0 != 0) {
                v0 = 2;
            } else {
                v0 = 1;
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
            func_801849B8((s32 *)a0, (s32)&D_80191EC0);
        }
        v1 = CAST_SIGN(void *, (char *)a0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_801831C8);
    }
}

    void func_80183980(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191FD0);
    }

void func_801839AC(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191FD0);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
}

void func_80183A08(void *a0)
{
    if (((s32 (*)(void))func_80184B44)() == 1) {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
            if (func_801858E0(5) == 0) {
                return;
            }
            func_80184BD4((s32)a0, (s32)&D_801B6670, 0, 0x70);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            return;
        case 1:
            func_801858E0(5);
            if (func_80184CA4((s32)a0) == 0) {
                return;
            }
            D_801ECE88 = 0;
            func_80184BD4((s32)a0, (s32)&D_801B8158, 0, 0x70);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extD.kSC03_001_80187DAC.unk108 = 0;
            ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
            return;
        case 2:
            switch (D_801ECE88) {
            case 0:
                if (func_80184CA4((s32)a0) == 0) {
                    return;
                }
                D_801ECE88 = D_801ECE88 + 1;
                func_80184BD4((s32)a0, (s32)&D_801B8180, 0, 0x70);
                return;
            case 1:
                if (func_80184CA4((s32)a0) == 0) {
                    return;
                }
                if (func_801848AC(8, 0x14) != 0) {
                    func_80184BD4((s32)a0, (s32)&D_801B8180, 0, 0x70);
                    return;
                }
                func_80184BD4((s32)a0, (s32)&D_801B8158, 1, 0x70);
                D_801ECE88 = D_801ECE88 + 1;
                return;
            case 2:
                if (func_80184CA4((s32)a0) == 0) {
                    return;
                }
                ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
                D_801ECE88 = 0;
                return;
            }
            return;
        case 3:
            if (func_801858E0(5) == 0) {
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            func_80184BD4((s32)a0, (s32)&D_801B6670, 1, 0x70);
            return;
        case 4:
            func_801858E0(5);
            if (func_80184CA4((s32)a0) != 0) {
                func_80183980(a0);
            }
            return;
        }
    } else {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
            if (func_801858E0(5) == 0) {
                return;
            }
            func_80184BD4((s32)a0, (s32)&D_801B6670, 0, 0x70);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            return;
        case 1:
            func_801858E0(5);
            if (func_80184CA4((s32)a0) == 0) {
                return;
            }
            func_80184BD4((s32)a0, (s32)&D_801B667C, 1, 0x70);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extD.kSC03_001_80187DAC.unk108 = 0;
            ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
            return;
        case 2:
            if (func_80184CA4((s32)a0) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            }
            return;
        case 3:
            if (func_801858E0(5) == 0) {
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            func_80184BD4((s32)a0, (s32)&D_801B6670, 1, 0x70);
            return;
        case 4:
            func_801858E0(5);
            if (func_80184CA4((s32)a0) != 0) {
                func_80183980(a0);
            }
            return;
        }
    }
}

void func_80184BD4();
s32 func_80184CA4();
s32 func_801858E0();

void func_80183CC0(void *a0) {
    D_80192140[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_80183CFC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        func_80178CBC((int)arg0, (int)&D_801920BC);
    }

    void func_80183D28(short *a0) {
        *(short *)((char *)a0 + 2) = 0x7;
        func_80178CBC((s32 *)a0, (s32)&D_80192110);
    }

void func_80183D54(arg0)
void *arg0;
{
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        D_801ED7FC = 30;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
        guess_StartActorSequence((s32)arg0, (s32)&D_801B9964);
    }
}


#include "common.h"

s32 func_80183DB8(void) {
    guess_SetGameFlag(0x12D, 1);
    return D_801ED800 == 1;
}

    void func_80183DEC(void) {
        func_8014AD7C(0x3C);
    }

void func_80183E0C(void) {

    extern s32 D_801ED90C;
    s32 idx = ((s32 (*)(void))func_80184B44)();
    CAST_WIDTH(s32, D_801ED90C, 4) = D_80192090[idx];
}

extern s32 guess_TestGameFlag(s32 arg);
extern s32 D_801ED90C;

void func_80183E44(void) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 == 0x3AC) {
        ((s32 *)D_801ED90C)[1] = (s32)&D_8019200C;
    } else if (v1 - 1000U < 100 && (guess_TestGameFlag(0x12D) & 0xFF) == 0) {
        ((s32 *)D_801ED90C)[1] = (s32)&D_80192048;
    } else {
        ((s32 *)D_801ED90C)[1] = (s32)&D_801920A4;
    }
}

#define SHARED_FN func_80183ED4
#include "../shared/ov/cls_2116bfa712c3.h"
#undef SHARED_FN

void func_80183EF8(void *arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC04_018_8017E9C0.unkB0 = 2;
    if (func_801848AC(8, 0x14) != 0) {
        func_80183980(arg0);
    }
}

void func_80183F44(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_801848AC(8, 0x14) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32, s32))func_801849B8)((int)a0, (int)&D_80191FD0);
        return;
    }
    if (((s32 (*)(void))func_80184B44)() == 1) {
        func_801839AC(a0);
        return;
    }
    if ((func_801848D0(0xA, 0, 0xA, 0x1E) == 0) && (func_801848D0(0xF, 0, 0xF, 0x1E) == 0)) {
        return;
    }
    *(char *)((char *)a0 + 0x105) = (char)((Unkstruct_801202A0 *)a0)->unk2.s;
    func_801839AC(a0);
}

void func_80184004(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191FD0);
    }
}

void func_80184054(void *arg0) {
    s32 var;

    if (func_801844BC(arg0, &D_80191FD8) != 0) {
        D_801ECE88 = 0;
        var = func_801848AC(8, 0x14);
        if (var == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        }
        func_801849B8((s32 *)arg0, (s32)&D_80191FD0);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)&func_801840DC);
    }
}

extern void func_80178BF8();

s32 func_801840DC(void *a0)
{
    void *p;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)p)->unk2.u;
    switch (st) {
    case 2:
        if (((s32 (*)(void *))func_801845DC)(a0) == 0) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (func_80185F5C(p) != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0x64))->unk2.u = 3;
        break;
    case 5:
        if (D_801ED7FC != 0) {
            return 0;
        }
        if (((Unkstruct_801202A0 *)p)->unk34.u != 2) {
            return 0;
        }
        if (func_8012BD14((s32)p) >= 0x4001) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0x64))->unk2.u = 6;
        break;
    default:
        return 0;
    }
    func_80178BF8();
    return (s32)func_80172710;
}

    void func_801841B8(short *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        func_801849B8((s32 *)param_1, (s32)&D_80192160);
    }

#define SHARED_FN func_801841E4
#include "../shared/ov/cls_dc6dc336d6a7.h"
#undef SHARED_FN

    void func_80184220(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0x4;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_801921A0);
    }

void func_8018424C(void) {

    extern s32 D_801ED90C;
    s32 idx = ((s32 (*)(void))func_80184B44)();
    CAST_WIDTH(s32, D_801ED90C, 4) = D_8019218C[idx];
}



/* func_80184284 — guarded dispatch: ask func_801848AC(8, 0x14); if it answers
 * NON-zero, run func_801841B8 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80184284(void *arg0) {
    if (func_801848AC(8, 0x14) != 0) {
        ((void (*)(void *))func_801841B8)(arg0);
    }
}

void func_801842C4(s32 *a0) {
    if (func_801848AC(8, 0x14) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    func_801849B8(a0, (s32)&D_80192160);
}

void func_80184310(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80192160);
    }
}

void func_80184360(void *arg0) {
    s32 var;

    if (func_801844BC(arg0, &D_80192168) != 0) {
        var = func_801848AC(8, 0x14);
        if (var == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        }
        func_801849B8((s32 *)arg0, (s32)&D_80192160);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)&func_801843E0);
    }
}


#include "common.h"

extern void func_80178BF8();

/* NAME COLLISION (same shape as aF801840DC at L3970 of this TU):
 * an EARLIER decl block in ov_SC05_017_jr_80182A74.c already carries
 *     extern void func_801843E0(void *a0, s32 a1);        (L4097)
 * because func_80184360 takes `&func_801843E0`.  The byte-true signature is
 * `s32 (void *)`, so a plain definition here is "conflicting types".  Use the
 * TU's house fix: define under an alias with an __asm__ label so the emitted
 * symbol is still func_801843E0.  If the banking chain instead rewrites the
 * L4097 decl, the alias can be dropped for `s32 func_801843E0(void *a0)` —
 * both spellings are byte-identical (match_one MATCH, 47 ins).
 * T6.c3: that decl now reads `s32 (void *)`, so the alias is dropped. */
s32 func_801843E0(void *a0)
{
    void *p;
    void *arg;
    s32 ok;

    if (*(u16 *)(CAST_NONSTRUCT(s32, (s32)a0, 0x64) + 2) != 2) {
        return 0;
    }

    arg = (void *)func_8012E544(0x37D);
    if (arg == 0) {
        ok = 1;
    } else {
        ok = 1;
        if (CAST_SIGN(u16, (s32)arg, 2) == 5) {
            ok = (((Unkstruct_801202A0 *)arg)->unk34.u == 2);
        }
    }
    if (ok == 0) {
        return 0;
    }

    if (((s32 (*)(void *))func_801845DC)(a0) == 0) {
        return 0;
    }
    p = CAST_NONSTRUCT(void *, (s32)a0, 0x64);
    if (func_80185F5C(p) != 0) {
        return 0;
    }

    *(u16 *)(CAST_NONSTRUCT(s32, (char *)a0, 0x64) + 2) = 3;
    func_80178BF8();
    return (s32)func_80172710;
}



#define SHARED_FN func_8018449C
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN



#define SHARED_FN func_801844AC
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

s32 func_801844BC(void *a0, void *a1) {

    s32 v0;
    s16 val;

    if (a1 == 0) {
        a1 = (void *)&D_801B8564;
    }
    CAST_SIGN(void *, (char *)a0, 0xD0) = a1;
    if (*(s32 *)a1 != 0) {
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return 0;
        }
        guess_InitModelObject(v0, *(s32 *)a1);
    }
    val = *(s16 *)((char *)a1 + 0x12);
    if (val == -1) {
        return 1;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012E57C(0x61, val);
    return 1;
}

#define SHARED_FN func_80184558
#include "../shared/ov/cls_0960520aba0d.h"
#undef SHARED_FN

#define SHARED_FN func_80184584
#include "../shared/ov/cls_8d58b29c1fa1.h"
#undef SHARED_FN

#define SHARED_FN func_801845B0
#include "../shared/ov/cls_06bf59fdb7af.h"
#undef SHARED_FN




/* func_801845DC — ov_SC04_018 (TU: src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c)
 *
 * DECL SURFACE (§37 / §124 asm-label alias):
 *   The TU already carries three fleet-canonical forward decls
 *     `extern s32 func_801845DC(void);`   (L5361, L5592, L5904 — all ABOVE the
 *   splice point at L6839), each used by a banked caller that invokes it with
 *   NO arguments (`if (func_801845DC() == 0)`).  The byte-true signature takes
 *   a pointer in $a0 (`lw $a2, 0x64($a0)` at 0x801848E4), so the definition
 *   disagrees with the canonical decl on arity -> cc1 emits
 *     "conflicting types for `func_801845DC'".
 *   Neither a fleet widen nor a cast-at-use fixes an arity clash on the symbol
 *   being DEFINED, so the definition is emitted under the C identifier
 *   `aF801848DC` with an __asm__("func_801845DC") label.  The C-level name
 *   never collides with the canonical decls, the emitted symbol is unchanged,
 *   and codegen is byte-identical (verified: match_one MATCH 33/33 with and
 *   without the alias).  Precedent in this very TU: aF8018CB18 @ L8872.
 *
 *   func_8012F2E8 / func_8012CB64 / guess_g_PlayerPosX / guess_g_PlayerPosY / guess_g_PlayerPosZ are
 *   reproduced VERBATIM from the TU's own decls (L7717-L7722, L7964-L7965,
 *   L8727-L8729) — identical types, so no second conflict hides behind the
 *   first.  No shared header is touched.
 *
 * BODY: the original draft discarded the func_8012CB64 result and returned a
 *   literal 0, which forced `move $v0,$zero` into the epilogue and displaced
 *   `addiu $sp,$sp,0x30` into the jr delay slot (DIFF 3/33 @ idx 9/30/32).
 *   The target sets $v0=0 in the *branch* delay slot and falls through to a
 *   bare epilogue after `jal func_8012CB64`, i.e. it RETURNS the callee's
 *   value on the taken path — the exact shape of the banked sibling
 *   func_80185D10 (TU L7724-L7733).  Early-return + tail-return reproduces it.
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_801845DC \
 *           --c scratch:s7/ov_SC04_018/func_801845DC.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 */

s32 aF801848DC(Unkstruct_801202A0 *a0) __asm__("func_801845DC");

#define SHARED_FN aF801848DC
#include "../shared/ov/cls_cae222ea97b9.h"
#undef SHARED_FN



/* func_80184660 — 76 instructions */

s32 func_80184660(s32 a0) {
    extern s32 aD_801ED7F8[] __asm__("D_801ED7F8"); /* one-word view without a struct cast (T18.c20, was E4) */

    extern s32 D_801ED7F8;
    u8 *p;
    s32 s0;
    s32 t;
    s32 q;
    s32 r;
    s32 b;
    s32 c;
    s32 idx;

    p = &guess_g_PlayerRecord;
    s0 = D_801B8678[((Unkstruct_80180CCC_2 *)*(s32 *)(a0 + 0xD0))->unk10];
    if (s0 == -1) {
        D_801ED7F8 = 0;
        return 0;
    }

    t = func_80184804(a0);
    q = t / 24;
    r = t % 24;
    b = D_80078EB1;
    c = D_80078EAC;

    if (t == 0) {
        idx = D_801B86AC[b] - 1;
    } else if (c - q >= 5) {
        idx = 7;
    } else if (c == q && b - r >= 2) {
        idx = 6;
    } else {
        idx = p[0x39];
        idx = D_801B86AC[idx] - 1;
    }

    aD_801ED7F8[0] = 1;
    return D_801B8578[idx][s0];
}

    void func_80184790(void *a0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_8018BB38.unkE0 = func_80184660((s32)a0);
        func_801847C4(a0);
    }





#define SHARED_FN func_801847C4
#include "../shared/ov/cls_30a60e301291.h"
#undef SHARED_FN

#define SHARED_FN func_80184804
#include "../shared/ov/cls_f64608ff4b63.h"
#undef SHARED_FN

void func_8018482C(void *a0) {
    D_801B86DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184868(void) {
}



void func_80184870(void *a0, s32 a1, s32 a2)
{

    if (D_80078EB1 >= a1 && D_80078EB1 < a2) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    } else {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 2;
    }
}





#define SHARED_FN func_801848AC
#include "../shared/ov/cls_b3bec0e2c144.h"
#undef SHARED_FN





#define SHARED_FN func_801848D0
#include "../shared/ov/cls_f3257e25f19f.h"
#undef SHARED_FN

void func_80184928(void *a0, s32 a1)
{
    Vec4s_80184928 loc_10;
    Vec4s_80184928 loc_18;
    Vec4s_80184928 loc_20;

    loc_10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    loc_10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    loc_10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;

    loc_18.vx = 0;
    loc_18.vy = 0;
    loc_18.vz = (s16)(-a1);

    ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)((s32)a0, (s32)&loc_18, (s32)&loc_20);
    func_8012CEB0(&loc_10, &loc_20, 0);
}





void func_80184990(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801B86E4 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
}


#define SHARED_FN func_801849B0
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN

#define SHARED_FN func_801849B8
#include "../shared/ov/cls_e15e89635674.h"
#undef SHARED_FN

s32 func_80184A00(s32 arg0) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x14) {
        return 0;
    }
    if (v1 < 0x46) {
        return 1;
    }
    if (v1 < 0x64) {
        return 2;
    }
    if (v1 < 0x82) {
        return 3;
    }
    return 4;
}

s32 func_80184A5C(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2BC) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_80184AD0(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2B2) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_80184B44(void)
{
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x3b6) {
        return 0;
    }
    if (v1 < 0x3e8) {
        return 1;
    }
    if (v1 < 0x44c) {
        return 2;
    }
    if (v1 < 0x4b0) {
        return 3;
    }
    return 4;
}

#define SHARED_FN func_80184BA0
#include "../shared/ov/cls_8cc11fc42065.h"
#undef SHARED_FN

void func_80184BD4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 idx;
    s32 base;
    u16 vals[3];
    s32 result;
    s32 *v1;

    CAST_WIDTH(u8, a0, 0x108) = a2;
    a2 = a2 & 0xFF;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187994.unkE8 = a1;
    *(u8*)(a0 + 0x109) = a3;

    idx = *(s16*)a1;

    if (a2 == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = 2;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(u16, a1, 4);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((DVECTOR *)a1)[1].vy;
        vals[0] = ((DVECTOR *)a1)[2].vx;
        vals[2] = ((DVECTOR *)a1)[2].vy;
    } else {
        base = idx;
        base = base * 4 + a1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = (u16)(idx - 1);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16*)(base);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16*)(base + 2);
        vals[0] = *(u16*)(base - 4);
        vals[2] = *(u16*)(base - 2);
    }

    result = guess_YawToPoint((void*)(a0 + 4), vals);

    v1 = (s32*)(a0 + 0x20);
    CAST_NONSTRUCT(u16, *v1, 0x12) = (u16)result;
    func_8012B200((u8*)a0);
}




/* func_80184CA4 @ 0x80184FA4 — ov_SC04_018_jr_8017AE2C
 * Decls copied verbatim from the TU (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c):
 *   line 350   extern s32  guess_GetPlayerControlScript(void);
 *   line 448   extern void func_8014B12C(void);      <- void! call through a cast (idiom 9)
 *   line 2616  extern s32  guess_GetAngleStepToward(s32, s32, s32);
 *   line 2617  extern void guess_SetForwardVelocity(s32, s32);
 *   line 2618  extern void guess_ApplyAccelAndVelocity(s32);
 *   line 2619  extern s32  guess_SnapActorToGround(u8 *);
 *   line 2620  extern s32  guess_YawToPoint(void *, void *);
 *   line 2621  extern s32  guess_DistSqXZToPoint(s32, u16 *);
 *   line 4926  extern s32  func_80184CA4(s32 a0);
 */

s32 func_80184CA4(s32 a0) {
    u16 vals[3];
    s32 sh;

    if (guess_GetPlayerControlScript() != 0) {
        return 0;
    }

    if (CAST_WIDTH(u8, a0, 0x108) == 0) {
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8) < ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106) {
            return 1;
        }
    } else if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 <= 0) {
        return 1;
    }

    vals[0] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8);
    vals[2] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8 + 2);

    sh = *(u8 *)(a0 + 0x109);
    sh = sh << 12;

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            guess_YawToPoint((void *)(a0 + 4), vals);
        sh = sh << 3;
    } else {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), vals), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    }

    guess_SetForwardVelocity(a0, -sh);
    guess_ApplyAccelAndVelocity(a0);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x10;
    guess_SnapActorToGround((u8 *)a0);

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        if (guess_DistSqXZToPoint(a0, vals) < 0x1001) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    } else {
        if (guess_DistSqXZToPoint(a0, vals) < 0x101) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    }
    return 0;
}

s32 func_80184E6C(s32 a0) {
    if (func_8016F1C4() != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014B12C)() != 0) {
        return 2;
    }
    return 1;
}

void func_80184EB4(void *a0) {
    D_801B86FC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184EF0(void) {
}

void func_80184EF8(void) {
}

void func_80184F00(void) {
}

void func_80184F08(s32 arg0) {
}

void func_80184F10(s32 arg0) {
}

void func_80184F18(void *a0) {

    guess_ZeroMemory(&D_801ED8E8, 0x14);
    D_801ED7FC = 0;
    guess_FreeActorDuringSpawn(a0);
}


void func_80184F5C(s32 arg0) {
}


/* §37 lever (A): conform to the TU's existing decl verbatim (TU lines 6430 /
 * 6862 both say `void`); the s32 return is recovered by a cast at the call
 * site below. Decl-only change => zero bytes move. */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80184F64(s32 a0) {

    s32 v0;
    s32 result;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C0394);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    result = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(result + 0x4) |= 0x40;
    guess_SetObjectPosAndYaw(a0, (s32)D_801B86F4);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}

void func_80184FEC(s32 a0) {

    u32 st;

    if (((Unkstruct_801202A0 *)a0)->unk10A.s > 0) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = ((Unkstruct_801202A0 *)a0)->unk10A.s - 1;
    }
    if (CAST_SIGN(s16, a0, 0x108) != 0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = CAST_SIGN(s16, a0, 0x108);
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk108 = 0;
    }

    st = CAST_SIGN(u32, a0, 0xB0);
    switch (st) {
    case 1:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_80185678(a0);
                } else {
                    func_80185604(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 2:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_801856D8(a0);
                } else {
                    func_8018559C(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 3:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_80185604(a0);
        }
        break;
    case 4:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_8018559C(a0);
        }
        break;
    }

    D_801B89D4[CAST_SIGN(u16, a0, 0x2)](a0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801851C4(s32 a0) {

    s32 v0;
    s16 idx;
    s16 *p;

    v0 = ((s32 (*)(s32))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    p = &D_801B8744[idx];
    switch (idx) {
    case 7:
    case 9:
    case 10:
    case 12:
        func_8001C810(v0, D_801B8704[*p][0]);
        CAST_WIDTH(s32, v0, 4) |= 0x8040;
        break;
    default:
        guess_InitModelObject(v0, D_801B8704[*p][0]);
        break;
    }

    func_8001C97C(D_801B8704[*p][1]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0xB4);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801B871C | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801B8738;
    CAST_WIDTH(s16, a0, 0xE8) = 0;
    CAST_WIDTH(Blk12_801854C4_801851C4, a0, 0xEC) = D_801B872C;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
    func_8018559C(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = (s32)func_8018596C;
}

void func_80185364(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x34)) {
    case 0:
        break;
    case 1:
        func_80185A70(a0);
        ((Unkstruct_801202A0 *)a0)->unk34.s = 2;
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        }
        break;
    }
}

void func_801853E0(s32 a0) {
    s32 s0;
    u16 v0;
    u16 v1;

    if (func_80184E6C(a0) == 2) {
        func_80185604(a0);
    }
    s0 = a0;

    v0 = CAST_SIGN(u16, s0, 0x84);
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk84.s = v0;

    if ((s16)v0 == 8) {
        func_8012E688(s0, 0x514, 0);
    }

    v0 = CAST_SIGN(u16, s0, 0x100);
    v1 = CAST_SIGN(u16, s0, 0x102);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = v0;

    if ((s16)v0 >= 0x50) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }

    v0 = CAST_SIGN(u16, s0, 0xFE);
    v1 = CAST_SIGN(u16, s0, 0x100);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->unkFE.s = v0;

    if ((s16)v0 >= 0x600) {
        func_80185604(s0);
    }

    ((void (*)(s32))func_80185BEC)(s0);
}

    void func_801854AC(void) {
        KR_AS(void, func_80185BEC)();
    }

void func_801854CC(s32 a0) {
    if (func_80184E6C(a0) == 2) {
        func_8018559C(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = CAST_SIGN(u16, a0, 0x100) + CAST_SIGN(u16, a0, 0x102);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 >= 0x50) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - CAST_SIGN(u16, a0, 0x100);
    if (((Unkstruct_801202A0 *)a0)->unkFE.s <= 0) {
        func_8012E688(a0, 0x515, 0);
        func_8018559C(a0);
    } else {
        ((void (*)(s32))func_80185BEC)(a0);
    }
}

void func_8018559C(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) =
        D_801B8708[D_801B8744[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    ((void (*)(s32))func_80185BEC)(a0);
}

void func_80185604(s32 a0) {

    s32 idx_val, ptr_val, data_val;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 0;
    idx_val = D_801B8744[((Unkstruct_801202A0 *)a0)->unk70.s];
    ptr_val = ((Unkstruct_801202A0 *)a0)->unk20.p;
    data_val = D_801B8704[idx_val][0];
    CAST_WIDTH(s32, ptr_val, 0x24) = data_val;
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_80185BEC)();
}


void func_80185678(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801B8704[D_801B8744[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
}

void func_801856D8(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801B8704[D_801B8744[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_80185BEC)();
}





void func_80185758(s32 a0, s32 a1)
{

    u8 *p = guess_g_ObjectTable;
    u8 *end = p + 0x6480;

    if (p != end) {
        do {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x61 && ((Unkstruct_801202A0 *)p)->unk70.s == a0) {
                ((Unkstruct_801202A0 *)p)->extE.kSC03_001_80188518.unkB0 = a1;
                return;
            }
            p += 0x10C;
        } while (p != end);
    }
}

void func_801857B0(s32 a0) {
    s32 v0 = func_8012E57C(0x61, (s16)a0);
    if (v0 != 0) {
        if (CAST_SIGN(u16, (char *)v0, 0x2) == 2) {
            ((Unkstruct_801202A0 *)v0)->extE.kSC03_001_80188570.unkB0 = 1;
        }
        func_80185D2C(a0, 0x3C);
    }
}

#define SHARED_FN func_80185810
#include "../shared/ov/cls_1ffadb9a164c.h"
#undef SHARED_FN

void func_80185858(s32 a0) {
    s32 v1;

    v1 = func_8012E57C(0x61, (s32)(s16)a0);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->extD.kSC03_001_80188618.unk108 = 1;
        func_80185D2C(a0, 0x3C);
    }
}

#define SHARED_FN func_801858A8
#include "../shared/ov/cls_2bf2dadd09e0.h"
#undef SHARED_FN

s32 func_801858E0(s32 a0) {
    void *p;

    p = (void *)func_8012E57C(0x61, (s16)a0);
    if (p == 0) {
        return 1;
    }
    switch (CAST_SIGN(u16, (char *)p, 2)) {
    case 1:
    case 2:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 3:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 4:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 1;
    }
}

extern void func_80178BF8();

void *func_8018596C(void *a0) {
    if (currentLocationId == 0x3069) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk2.u != 2) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        return 0;
    }
    if (func_80185A10(a0) == 0) {
        return 0;
    }
    if (func_80185FA8(a0) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    func_80178BF8();
    return (void *)func_80172710;
}

#define SHARED_FN func_80185A10
#include "../shared/ov/cls_501b28459c94.h"
#undef SHARED_FN

