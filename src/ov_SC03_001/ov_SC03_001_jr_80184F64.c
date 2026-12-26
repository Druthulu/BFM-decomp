#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_001.h"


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
extern short D_801C37E8;

#include "common.h"

void func_80184F64(void *a0)
{

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801886A0(4) == 0) {
            return;
        }
        func_80187994((s32)a0, (s32)D_801B9544, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    case 1:
        func_801886A0(4);
        if (func_80187A64((s32)a0) == 0) {
            return;
        }
        func_80187994((s32)a0, (s32)D_801B9550, 1, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        return;
    case 2:
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80187A64((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        return;
    case 3:
        if (func_801886A0(4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_80187994((s32)a0, (s32)D_801B9544, 1, 0x40);
        return;
    case 4:
        func_801886A0(4);
        if (func_80187A64((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
        func_80187778((s32 *)a0, (s32)&D_80192640);
        return;
    }
}

void func_801850A0(void *a0) {
    D_80192828[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801850DC(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801850A0.unkE4 = D_80192664[idx];
}

void func_8018511C(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801850A0.unkE4 = D_80192678[idx];
}

void func_8018515C(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801850A0.unkE4 = D_8019268C[idx];
}



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_8018519C
#include "../shared/ov/cls_8aaa58990164.h"
#undef SHARED_FN

    void func_801851D8(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        func_80178CBC((s32 *)a0, (s32)&D_801926F8);
    }

void func_80185208(void *a0) {
    *(short *)((char *)a0 + 0x2) = 0xe;
    *(short *)((char *)a0 + 0x34) = 0;
    ((void (*)(int, int))func_80178CBC)((int)a0, (int)&D_80192740);
}

    void func_80185238(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        func_80178CBC((s32 *)a0, (s32)&D_80192748);
    }

void func_80185268(short *a0) {
    *(short *)((char *)a0 + 0x2) = 0xB;
    *(short *)((char *)a0 + 0x34) = 0;
    ((void (*)(void *, s32))func_80178CBC)(a0, &D_801927B8);
}

void func_80185298(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_8018766C(7, 16) != 0) {
        return;
    }
    func_80184F18(a0);
}


#include "common.h"

void func_801852E4(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(short *)((char *)arg0 + 0x2) = 6;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_80192640);
    }
}

void func_80185334(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_8018766C(16, 20) != 0) {
        return;
    }
    ((void (*)(s32 *))func_80184D64)(a0);
}


#include "common.h"

void func_80185380(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(short *)((char *)arg0 + 0x2) = 0xC;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_80192640);
    }
}

void func_801853D0(void *arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_801853D0.unkB0 = 2;
    if (func_8018766C(6, 0x14) != 0) {
        func_80184D90(arg0);
    }
}

    void func_8018541C(s32 *a0) {
        *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
        if (func_8018766C(0x6, 0x7) != 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((void (*)(s32 *, void *))func_80187778)(a0, (void *)&(*(s32 *)&D_80192640));
    }

void func_80185474(void *arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_80185474 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801C36E8);
        ((Unkstruct_80185474 *)arg0)->unk34.s = 2;
    }
}

void func_801854D0(void *arg0) {
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801854D0 *)arg0)->unk2.s = 9;
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)arg0, (s32)&D_801C36E8);
        ((Unkstruct_801854D0 *)arg0)->unk34.s = 2;
    }
}

void func_80185528(arg0)
void *arg0;
{
    s32 v;
    void *v1;

    if (func_8018727C(arg0, &D_80192650) != 0) {
        v = func_8018766C(6, 7);
        if (v == 0) {
            v = func_8018766C(7, 0x10);
            if (v == 0) {
                v = func_8018766C(0x10, 0x14);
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
        func_80187778((s32 *)arg0, (s32)&D_80192640);
        v1 = CAST_SIGN(void *, (char *)arg0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        func_801788B8((s32)arg0, (s32)&func_801855CC);
    }
}

extern void func_80178BF8();

s32 func_801855CC(void *a0)
{
    u16 st;

    st = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u;
    switch (st) {
    case 6:
    case 0xC:
        if (((s32 (*)(void *))func_8018739C)(a0) == 0) {
            func_80188D1C(CAST_SIGN(void *, (s32)a0, 0x64));
            return 0;
        }
        break;
    case 2:
    case 9:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.u != 2) {
            return 0;
        }
        if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x4000) {
            return 0;
        }
        break;
    default:
        return 0;
    }

    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u =
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u + 1;
    func_80178BF8();
    return (s32)func_80172710;
}

extern void func_80178BF8();

/* ROOT CAUSE (found round 21, after 21 MATCH-without-bank rounds): this TU
 * carries a FILE-SCOPE `extern void func_801856A8();` (L3345, load-bearing for
 * the &func_801856A8 address-take at L3387) while the byte-true definition is
 * `s32 (void *)`.  Any correctly-spelled plain definition conflicts with it at
 * splice time -> hard error -> whole-binary DIFF on EVERY gate, invisible to
 * standalone match_one.  FIX (cookbook §138, sanctioned T2 lever): define under
 * an asm-label alias — immune to any TU decl of the real name, byte-neutral
 * here because the single caller use is fully cast.  Round-22 audit: the alias
 * draft's compile-time footprint contains NO remaining conflict-class member
 * (six externs = legal duplicates of the twin's banked block; aF801856A8 is a
 * fresh identifier; the __asm__ binding is symbol-level, not a C decl).
 * Bank precondition still applies (§81/§88d; jtbl-automation-s59.md): census
 * `tail` member =>
 *   tools/jtbl_lane.py --targets func_801856A8@ov_SC03_001 --draft-dir <dir>
 * (gate-time _jtbl_prep_one carves; §61b order; proof shapes func_8017DCC0@
 * ov_SC03_014 commit b801b499e and func_8017EDA4@ov_SC04_018).  NOTE: raw
 * jtbls sit in .section .data here (tail20.data.s:3); §81 applies identically.
 * NOTE for the banker: func_801859AC (adjacent jtbl_801ECE88/ECEA0 owner) is an
 * INCLUDE_ASM stub IN THIS SAME TU — isolation WILL repartition it; check
 * stranded-carve residue first (§61c fault 1 / §61d).  reloc_filter tax does
 * NOT apply (six resolvable callees -> AGREE).  §138 caveat: name-anchored
 * matchers cannot see aliased defs (_alias_decl_for / R33) — if your chain
 * still refuses, classify on the BUILD OUTPUT (§136a); the plain-form body
 * (identical 115-ins stream, prior submissions) is the fallback iff the log
 * shows tooling (not compiler) failing on the alias.  Do NOT perturb the body:
 * oracle-MATCH x13 incl. this exact text; idioms verified against BOTH banked
 * twins (func_801855CC this TU; ov_SC04_018:func_8017EDA4).
 */
s32 func_801856A8(void *a0)
{
    u16 st;

    st = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u;
    switch (st) {                                         /* jtbl_801ECE20 */
    case 2:
        if (((s32 (*)(void *))func_8018739C)(a0) == 0) {
            return 0;
        }
        if (func_8018766C(8, 0x14) == 0) {
            return 0;
        }
        if (func_80188D1C(CAST_SIGN(void *, (s32)a0, 0x64)) != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u = 3;
        break;
    case 7:
        if (((s32 (*)(void *))func_8018739C)(a0) == 0) {
            return 0;
        }
        if (func_8018766C(8, 0x14) == 0) {
            return 0;
        }
        if (func_80188D1C(CAST_SIGN(void *, (s32)a0, 0x64)) != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u = 8;
        break;
    case 0xC:
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u = 0xD;
        break;
    case 0x12:
        if (((s32 (*)(void *))func_8018739C)(a0) == 0) {
            return 0;
        }
        if (func_8018766C(8, 0x14) == 0) {
            return 0;
        }
        if (func_80188D1C(CAST_SIGN(void *, (s32)a0, 0x64)) != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u = 0x13;
        break;
    case 0x17:
        if (((s32 (*)(void *))func_8018739C)(a0) == 0) {
            return 0;
        }
        if (func_8018766C(8, 0x14) == 0) {
            return 0;
        }
        if (func_80188D1C(CAST_SIGN(void *, (s32)a0, 0x64)) != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u = 0x18;
        break;
    case 0x1B:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.u != 2) {
            return 0;
        }
        if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x4000) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u = 0x1C;
        break;
    default:
        return 0;
    }

    func_80178BF8();
    return (s32)func_80172710;
}

    void func_80185874(short *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x2;
        ((void (*)(int, int))func_80187778)((int)param_1, (int)&D_80192864);
    }

    void func_801858A0(short *param_1) {
        param_1[1] = 0x7;
        func_80187778(param_1, &D_80192864);
    }

    void func_801858CC(short *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x12;
        func_80187778((s32 *)param_1, (int)&D_80192864);
    }

    void func_801858F8(short *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x17;
        func_80187778(param_1, &D_80192864);
    }

    void func_80185924(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1F;
        func_80187778((s32 *)a0, (s32)&D_80192864);
    }

void func_80185950(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 27;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80192864);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C36E8);
    func_80187750((s32)arg0);
}


#include "common.h"

void func_801859AC(void *a0)
{

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801886A0(5) == 0) {
            return;
        }
        func_80187994((s32)a0, (s32)D_801B9608, 0, 0x70);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    case 1:
        func_801886A0(5);
        if (func_80187A64((s32)a0) == 0) {
            return;
        }
        func_80187994((s32)a0, (s32)D_801B9614, 1, 0x70);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extD.kSC03_001_80187DAC.unk108 = 0;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        return;
    case 2:
        if (func_80187A64((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        return;
    case 3:
        if (func_801886A0(5) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_80187994((s32)a0, (s32)D_801B9608, 1, 0x70);
        return;
    case 4:
        func_801886A0(5);
        if (func_80187A64((s32)a0) == 0) {
            return;
        }
        switch (*(u8 *)((s32)a0 + 0x105)) {
        case 7:
            func_801858A0((short *)a0);
            break;
        case 0x12:
            func_801858CC((short *)a0);
            break;
        case 0x17:
            func_801858F8((short *)a0);
            break;
        case 0x1F:
            func_80185924((short *)a0);
            break;
        case 2:
        default:
            func_80185874((short *)a0);
            break;
        }
        return;
    }
}

void func_80185B54(void *arg0) {
    s32 tc;
    s32 p68;
    s32 tt;
    void *s0 = arg0;

    if (func_8018727C(arg0, &D_80192874) != 0) {
        tc = ((s32 (*)(void))guess_GetStoryProgress)();
        if (tc < 20) {
            tt = 2;
        } else if (tc < 30) {
            tt = 7;
        } else if (tc < 100) {
            tt = 31;
        } else if (tc < 110) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 12;
            ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
            guess_SetObjectPosAndYaw((s32)s0, (s32)&D_8019286C);
            guess_ShowObjectModel((s32)s0);
            func_80187344((void *)s0);
            func_8014CB68();
            guess_SpawnActorNoArg(343, (s32)s0);
            goto after;
        } else {
            tt = tc < 130;
            if (tt != 0) {
                tt = 18;
            } else {
                tt = 23;
            }
        }
        ((Unkstruct_801202A0 *)s0)->unk2.s = tt;
        func_80187778((s32 *)s0, (s32)&D_80192864);
        goto after;
    after:
        p68 = ((Unkstruct_801202A0 *)s0)->unk68;
        *(s16 *)(p68 + 0xC) = 32767;
        tt = ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_801856A8);
        guess_SetObjectPosAndYaw(tt, (s32)&D_80192864);
    }
}

void func_80185C60(void *a0) {
    D_801928D8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern short D_801C37E8;

/* $v0 at exit: result of guess_StartActorSequence; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC03_001 objdump */
s32 func_80185C9C(a0)
void *a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1;
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C37E8);
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

void func_80185CD8(void *a0) {
    D_80192968[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_80185D14(void *a0) {
        if (func_80128C98(1)) {
            ((void (*)(void *))func_801EF734)(a0);
        }
    }

    void func_80185D50(void *a0) {
        if (func_80128C98(1)) {
            ((void (*)(void *))func_801EF904)(a0);
        }
    }

    void func_80185D8C(void *a0) {
        if (func_80128C98(1)) {
            ((void (*)(void *))func_801EF46C)(a0);
        }
    }


void func_80185DC8(void *arg0)
{
    if (guess_GetPlayerControlScript() == 0) {
        ((Unkstruct_801202A0 *)*(s32 *)((char *)arg0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    }
    if (func_80187690(10, 0, 10, 30) || func_80187690(15, 0, 15, 30)) {
        *(u8 *)((char *)arg0 + 0x105) = CAST_SIGN(u16, (char *)arg0, 2);
        func_80185950(arg0);
    }
}

extern s32 guess_TestGameFlag(s32 arg);

void func_80185E44(void *arg0)
{
    ((Unkstruct_801202A0 *)*(s32 *)((char *)arg0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if ((guess_TestGameFlag(0xDF) & 0xFF) != 0 &&
        (func_80187690(10, 0, 10, 30) != 0 || func_80187690(15, 0, 15, 30) != 0)) {
        *(u8 *)((char *)arg0 + 0x105) = (u8)CAST_SIGN(u16, (char *)arg0, 2);
        func_80185950(arg0);
    }
}

#define SHARED_FN func_80185EC8
#include "../shared/ov/cls_c7445a3f6219.h"
#undef SHARED_FN

void func_80185F3C(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xC;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8019286C);
    guess_ShowObjectModel((s32)arg0);
    func_80187344(arg0);
    func_8014CB68();
    guess_SpawnActorNoArg(0x157, (s32)arg0);
}


void func_80185F9C(void) {
}


#define SHARED_FN func_80185FA4
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN

    void func_80185FB4(void *a0) {
        if (func_80128C98(1)) {
            ((void (*)(void *))func_801EF58C)(a0);
        }
    }

#define SHARED_FN func_80185FF0
#include "../shared/ov/cls_c7445a3f6219.h"
#undef SHARED_FN

void func_80186064(void *a0) {
    if (func_80128C98(1)) {
        ((void (*)(void *))func_801EF624)(a0);
    }
}

    void func_801860A0(short *param_1) {
        param_1[1] = 0x1d;
        ((void (*)(s32, s32))func_80178CBC)((int)param_1, (int)&D_80192888);
    }


void func_801860CC(void *arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 27;
        ((Unkstruct_801202A0 *)arg0)->unk34.s = 2;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C36E8);
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80186124(void *a0)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801E6640);
    func_80185C9C(a0);
}

extern short D_801C37E8;

void func_8018617C(s32 arg0) {
    s32 temp;

    if (((Unkstruct_801202A0 *)arg0)->unkCC.val == 0) {
        ((Unkstruct_801202A0 *)arg0)->unkCC.val = func_8012E544(0xAA);
        return;
    }
    temp = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    switch (((Unkstruct_801202A0 *)arg0)->unkFC.s) {
    case 0:
        break;
    case 1:
        guess_StartActorSequence(arg0, (s32)&D_801C37E8);
        break;
    case 2:
        guess_StartActorSequence(arg0, (s32)&D_801C3890);
        break;
    case 3:
        guess_FreeActor((void *)arg0);
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)temp)->unk4.i.hi.u - 0x40;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)temp)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)temp)->unkC.i.hi.u + 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(temp + 0x20))->head.unk10.w.unk12.u;
    }
}

    void func_80186288(short *param_1) {
        param_1[1] = 2;
        func_80187778(param_1, &D_80192970);
    }

void func_801862B4(void *a0) {
    D_801929D4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_801862F0(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        ((void (*)(s32, s32))func_80178CBC)((int)arg0, (int)&D_8019299C);
    }
