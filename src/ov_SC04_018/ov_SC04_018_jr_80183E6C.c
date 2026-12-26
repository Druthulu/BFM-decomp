#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_018.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80178BF8(void);
extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */
void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
void func_80184C90(Unkstruct_801202A0 *a0);
void func_80184ED4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);

void func_80183E6C(void *a0)
{

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_80185BE0(4) == 0) {
            return;
        }
        func_80184ED4((s32)a0, (s32)D_801B6810, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    case 1:
        func_80185BE0(4);
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        func_80184ED4((s32)a0, (s32)D_801B681C, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        return;
    case 2:
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80184FA4((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        return;
    case 3:
        if (func_80185BE0(4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_80184ED4((s32)a0, (s32)D_801B6810, 1, 0x40);
        return;
    case 4:
        func_80185BE0(4);
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        func_80184CB8((s32 *)a0, (s32)&D_8019224C);
        return;
    }
}

void func_80183FA8(arg0)
s32 *arg0;
{

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)arg0, (s32)&D_801B99A8);
    func_80184C90((s32)arg0);
}

void func_80183FF4(void *a0)
{

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_80185BE0(4) == 0) {
            return;
        }
        func_80184ED4((s32)a0, (s32)D_801B6810, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    case 1:
        func_80185BE0(4);
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        func_80184ED4((s32)a0, (s32)D_801B681C, 1, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        return;
    case 2:
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80184FA4((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        return;
    case 3:
        if (func_80185BE0(4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_80184ED4((s32)a0, (s32)D_801B6810, 1, 0x40);
        return;
    case 4:
        func_80185BE0(4);
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
        func_80184CB8((s32 *)a0, (s32)&D_8019224C);
        return;
    }
}

void func_80184130(void *a0) {
    D_80192414[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8018416C
#include "../shared/ov/cls_2df26e78b29e.h"
#undef SHARED_FN

#define SHARED_FN func_801841AC
#include "../shared/ov/cls_2df26e78b29e.h"
#undef SHARED_FN

#define SHARED_FN func_801841EC
#include "../shared/ov/cls_2df26e78b29e.h"
#undef SHARED_FN



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_8018422C
#include "../shared/ov/cls_8aaa58990164.h"
#undef SHARED_FN

    void func_80184268(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        func_80178CBC((s32 *)a0, (s32)&D_801922E4);
    }

    void func_80184298(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((void (*)(void *, s32))func_80178CBC)(a0, &D_8019232C);
    }

    void func_801842C8(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        func_80178CBC((s32 *)a0, (s32)&D_80192334);
    }

    void func_801842F8(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0xb;
        *(short *)((char *)a0 + 0x34) = 0;
        func_80178CBC((s32 *)a0, (s32)&D_801923A4);
    }

void func_80184328(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_80184BAC(7, 16) != 0) {
        return;
    }
    func_80183FA8(a0);
}


#include "../shared/ov/func_80184374__f6605f79.h"

void func_801843C4(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_80184BAC(16, 20) != 0) {
        return;
    }
    ((void (*)(s32 *))func_80183DF4)(a0);
}

void func_80184410(arg0)
void * arg0;
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 12;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_8019224C);
    }
}

#include "../shared/ov/func_80184460__8a34c855.h"

    void func_801844AC(s32 *a0) {
        *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
        if (func_80184BAC(0x6, 0x7) != 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((void (*)(s32 *, void *))func_80184CB8)(a0, (void *)&(*(s32 *)&D_8019224C));
    }

void func_80184504(arg0)
void *arg0;
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801B99A8);
        ((Unkstruct_801202A0 *)arg0)->unk34.s = 2;
    }
}

void func_80184560(arg0)
void *arg0;
{
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)arg0, (s32)&D_801B99A8);
        ((Unkstruct_801202A0 *)arg0)->unk34.s = 2;
    }
}

void func_801845B8(void *a0) {
    s32 v1;

    if (func_801847BC(a0, &D_8019225C) != 0) {
        if (func_80184BAC(6, 7) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        } else if (func_80184BAC(7, 0x10) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        } else if (func_80184BAC(0x10, 0x14) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        func_80184CB8((s32 *)a0, (s32)&D_8019224C);
        v1 = ((Unkstruct_801202A0 *)a0)->unk68;
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        func_801788B8((s32)a0, (s32)&func_8018465C);
    }
}

s32 func_8018465C(void *a0)
{
    void *p;
    void *r;
    u16 w;

    switch (*(u16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x2)) {
    case 6:
    case 12:
        if (((s32 (*)(void *))func_801848DC)(a0) == 0) {
            func_8018625C(((Unkstruct_801202A0 *)a0)->unk64);
            return 0;
        }
        goto hit;
    case 2:
    case 9:
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (((Unkstruct_801202A0 *)p)->unk34.u != 2) {
            goto out0;
        }
        if (func_8012BD14((s32)p) >= 0x4001) {
            goto out0;
        }
        goto hit;
    default:
        goto out0;
    }

hit:
    r = ((Unkstruct_801202A0 *)a0)->unk64;
    w = ((Unkstruct_801202A0 *)r)->unk2.u;
    ((Unkstruct_801202A0 *)r)->unk2.u = w + 1;
    func_80178BF8();
    return (s32)func_80172710;

out0:
    return 0;
}

s32 func_80184738() {
    s32 v1 = guess_GetStoryProgress();

    if ((u32)(v1 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(v1 - 0x64) < 0x1E) {
        return 0x28;
    }
    if (D_80078EAE == 1) {
        return 0xF;
    }
    return 0x10;
}



#define SHARED_FN func_8018479C
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN



#define SHARED_FN func_801847AC
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

s32 func_801847BC(void *a0, void *a1) {
    s32 v0;
    s16 val;

    if (a1 == 0) {
        a1 = (void *)&D_801B85A8;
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

#define SHARED_FN func_80184858
#include "../shared/ov/cls_0960520aba0d.h"
#undef SHARED_FN

#define SHARED_FN func_80184884
#include "../shared/ov/cls_8d58b29c1fa1.h"
#undef SHARED_FN

#define SHARED_FN func_801848B0
#include "../shared/ov/cls_06bf59fdb7af.h"
#undef SHARED_FN


/* func_801848DC — ov_SC04_018 (TU: src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c)
 *
 * DECL SURFACE (§37 / §124 asm-label alias):
 *   The TU already carries three fleet-canonical forward decls
 *     `extern s32 func_801848DC(void *a0);`   (L5361, L5592, L5904 — all ABOVE the
 *   splice point at L6839), each used by a banked caller that invokes it with
 *   NO arguments (`if (func_801848DC() == 0)`).  The byte-true signature takes
 *   a pointer in $a0 (`lw $a2, 0x64($a0)` at 0x801848E4), so the definition
 *   disagrees with the canonical decl on arity -> cc1 emits
 *     "conflicting types for `func_801848DC'".
 *   Neither a fleet widen nor a cast-at-use fixes an arity clash on the symbol
 *   being DEFINED, so the definition is emitted under the C identifier
 *   `aF801848DC` with an __asm__("func_801848DC") label.  The C-level name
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
 * ORACLE: .venv/bin/python tools/match_one.py func_801848DC \
 *           --c scratch:s7/ov_SC04_018/func_801848DC.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 */

extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

s32 aF801848DC(Unkstruct_801202A0 *a0) __asm__("func_801848DC");

#define SHARED_FN aF801848DC
#include "../shared/ov/cls_cae222ea97b9.h"
#undef SHARED_FN


/* func_80184960 — 76 instructions */

extern s32 D_801E7998;

s32 func_80184960(s32 a0) {
    extern s32 aD_801E7998[] __asm__("D_801E7998"); /* one-word view without a struct cast (T18.c20, was E4) */
    u8 *p;
    s32 s0;
    s32 t;
    s32 q;
    s32 r;
    s32 b;
    s32 c;
    s32 idx;

    p = &guess_g_PlayerRecord;
    s0 = D_801B86BC[((Unkstruct_80180CCC_2 *)*(s32 *)(a0 + 0xD0))->unk10];
    if (s0 == -1) {
        D_801E7998 = 0;
        return 0;
    }

    t = func_80184B04(a0);
    q = t / 24;
    r = t % 24;
    b = D_80078EB1;
    c = D_80078EAC;

    if (t == 0) {
        idx = D_801B86F0[b] - 1;
    } else if (c - q >= 5) {
        idx = 7;
    } else if (c == q && b - r >= 2) {
        idx = 6;
    } else {
        idx = p[0x39];
        idx = D_801B86F0[idx] - 1;
    }

    aD_801E7998[0] = 1;
    return D_801B85BC[idx][s0];
}

void func_80184A90(void *a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80181924.unkE0 = func_80184960((s32)a0);
    func_80184AC4(a0);
}

#define SHARED_FN func_80184AC4
#include "../shared/ov/cls_30a60e301291.h"
#undef SHARED_FN

#define SHARED_FN func_80184B04
#include "../shared/ov/cls_f64608ff4b63.h"
#undef SHARED_FN

void func_80184B2C(void *a0) {
    D_801B8720[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80184B68__76785405.h"

void func_80184B70(void *a0, s32 a1, s32 a2)
{
    s32 v0;
    register s32 v1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-copy-pref

    v0 = D_80078EB1;
    if (!(v0 < a1)) {
        if (v0 < a2) {
            v0 = 1;
            v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        } else {
            v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            v0 = 2;
        }
    } else {
        v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        v0 = 2;
    }
    *(s32 *)(v1 + 0xB0) = v0;
}


#define SHARED_FN func_80184BAC
#include "../shared/ov/cls_b3bec0e2c144.h"
#undef SHARED_FN


extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute

#define SHARED_FN func_80184BD0
#include "../shared/ov/cls_f3257e25f19f.h"
#undef SHARED_FN

void func_80184C28(void *a0, s32 a1)
{
    Vec4s loc_10;
    Vec4s loc_18;
    Vec4s loc_20;

    loc_10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    loc_10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    loc_10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;

    loc_18.vx = 0;
    loc_18.vy = 0;
    loc_18.vz = (s16)(-a1);

    ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)((s32)a0, (s32)&loc_18, (s32)&loc_20);
    func_8012CEB0(&loc_10, &loc_20, 0);
}

void func_80184C90(Unkstruct_801202A0 *a0)
{
    a0->unk58.s = (u32)&D_801B8728 | 0x40000000;
    a0->unk5C.h.unk5C.u = 0x800;
}


#define SHARED_FN func_80184CB0
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN

#define SHARED_FN func_80184CB8
#include "../shared/ov/cls_e15e89635674.h"
#undef SHARED_FN


s32 func_80184D00(s32 arg0) {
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

s32 func_80184D5C(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2BC) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_80184DD0(void)
{
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2B2) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_80184E44(void) {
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

#define SHARED_FN func_80184EA0
#include "../shared/ov/cls_8cc11fc42065.h"
#undef SHARED_FN

void func_80184ED4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3) {
    s32 idx;
    s32 base;
    u16 vals[3];
    s32 result;
    s32 *v1;

    a0->extD.kSC03_001_80187994.unk108 = a2;
    a2 = a2 & 0xFF;
    a0->blkDC.f.extC.kSC03_001_80187994.unkE8 = a1;
    a0->extD.kSC03_001_80187994.unk109 = a3;

    idx = *(s16*)a1;

    if (a2 == 0) {
        a0->extD.kSC03_001_80187994.unk106 = 2;
        a0->unk4.i.hi.u = CAST_SIGN(u16, a1, 4);
        a0->unkC.i.hi.u = ((u16 *)a1)[3];
        vals[0] = ((u16 *)a1)[4];
        vals[2] = ((u16 *)a1)[5];
    } else {
        base = idx;
        base = base * 4 + a1;
        a0->extD.kSC03_001_80187994.unk106 = (u16)(idx - 1);
        a0->unk4.i.hi.u = *(u16*)(base);
        a0->unkC.i.hi.u = *(u16*)(base + 2);
        vals[0] = *(u16*)(base - 4);
        vals[2] = *(u16*)(base - 2);
    }

    result = guess_YawToPoint((void*)((u8 *)a0 + 4), vals);

    v1 = (s32*)((u8 *)a0 + 0x20);
    CAST_NONSTRUCT(u16, *v1, 0x12) = (u16)result;
    func_8012B200((u8*)a0);
}


/* func_80184FA4 @ 0x80184FA4 — ov_SC04_018_jr_8017AE2C
 * Decls copied verbatim from the TU (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c):
 *   line 350   extern s32  guess_GetPlayerControlScript(void);
 *   line 448   extern void func_8014B12C(void);      <- void! call through a cast (idiom 9)
 *   line 2616  extern s32  guess_GetAngleStepToward(s32, s32, s32);
 *   line 2617  extern void guess_SetForwardVelocity(s32, s32);
 *   line 2618  extern void guess_ApplyAccelAndVelocity(s32);
 *   line 2619  extern s32  guess_SnapActorToGround(u8 *);
 *   line 2620  extern s32  guess_YawToPoint(void *, void *);
 *   line 2621  extern s32  guess_DistSqXZToPoint(s32, u16 *);
 *   line 4926  extern s32  func_80184FA4(s32 a0);
 */

s32 func_80184FA4(s32 a0) {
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

s32 func_8018516C(s32 a0) {
    if (func_8016F1C4() != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014B12C)() != 0) {
        return 2;
    }
    return 1;
}

void func_801851B4(void *a0) {
    D_801B8740[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_801851F0.h"

#include "../shared/ov/func_801851F8.h"

#include "../shared/ov/func_80185200__76785405.h"

#include "../shared/ov/func_80185208__76785405.h"

#include "../shared/ov/func_80185210.h"

void func_80185218(void *a0) {
    guess_ZeroMemory(&D_801E7A88, 0x14);
    D_801E799C = 0;
    guess_FreeActorDuringSpawn(a0);
}


#include "../shared/ov/func_8018525C__76785405.h"

#include "common.h"

/* §37 lever (A): conform to the TU's existing decl verbatim (TU lines 6430 /
 * 6862 both say `void`); the s32 return is recovered by a cast at the call
 * site below. Decl-only change => zero bytes move. */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80185264(s32 a0) {
    s32 v0;
    s32 result;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C03D8);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    result = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, result, 0x4) |= 0x40;
    guess_SetObjectPosAndYaw(a0, (s32)D_801B8738);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}

void func_801852EC(s32 a0) {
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
                    func_80185978(a0);
                } else {
                    func_80185904(a0);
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
                    func_801859D8(a0);
                } else {
                    func_8018589C(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 3:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_80185904(a0);
        }
        break;
    case 4:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_8018589C(a0);
        }
        break;
    }

    D_801B8A18[CAST_SIGN(u16, a0, 0x2)](a0);
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C97C(s32 a0);

void func_801854C4(s32 a0) {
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
    p = &D_801B8788[idx];
    switch (idx) {
    case 7:
    case 9:
    case 10:
    case 12:
        func_8001C810(v0, D_801B8748[*p][0]);
        *(s32 *)(v0 + 4) |= 0x8040;
        break;
    default:
        guess_InitModelObject(v0, D_801B8748[*p][0]);
        break;
    }

    func_8001C97C(D_801B8748[*p][1]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0xB4);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801B8760 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801B877C;
    CAST_WIDTH(s16, a0, 0xE8) = 0;
    CAST_WIDTH(struct Vec, a0, 0xEC) = D_801B8770;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
    func_8018589C(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = (s32)func_80185C6C;
}

void func_80185664(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x34)) {
    case 0:
        break;
    case 1:
        func_80185D70(a0);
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

void func_801856E0(s32 a0) {
    s32 s0;
    u16 v0;
    u16 v1;

    if (func_8018516C(a0) == 2) {
        func_80185904(a0);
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
        func_80185904(s0);
    }

    ((void (*)(s32))func_80185EEC)(s0);
}

    void func_801857AC(void) {
        KR_AS(void, func_80185EEC)();
    }


#include "common.h"

void func_801857CC(s32 a0) {
    if (func_8018516C(a0) == 2) {
        func_8018589C(a0);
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
        func_8018589C(a0);
    } else {
        ((void (*)(s32))func_80185EEC)(a0);
    }
}


#include "common.h"

void func_8018589C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) =
        D_801B8748[D_801B8788[((Unkstruct_801202A0 *)a0)->unk70.s]][1];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    ((void (*)(s32))func_80185EEC)(a0);
}

void func_80185904(s32 a0) {
    s32 idx_val, ptr_val, data_val;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 0;
    idx_val = D_801B8788[((Unkstruct_801202A0 *)a0)->unk70.s];
    ptr_val = ((Unkstruct_801202A0 *)a0)->unk20.p;
    data_val = D_801B8748[idx_val][0];
    CAST_WIDTH(s32, ptr_val, 0x24) = data_val;
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_80185EEC)();
}


#include "common.h"

#include "../shared/ov/func_80185978__f66a4435.h"


#include "common.h"

void func_801859D8(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801B8748[D_801B8788[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_80185EEC)();
}

void func_80185A58(s32 a0, s32 a1)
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


#include "common.h"

void func_80185AB0(s32 a0) {
    s32 v0 = func_8012E57C(0x61, (s16)a0);
    if (v0 != 0) {
        if (CAST_SIGN(u16, (char *)v0, 0x2) == 2) {
            ((Unkstruct_801202A0 *)v0)->extE.kSC03_001_80188570.unkB0 = 1;
        }
        func_8018602C(a0, 0x3C);
    }
}

#define SHARED_FN func_80185B10
#include "../shared/ov/cls_1ffadb9a164c.h"
#undef SHARED_FN

void func_80185B58(s32 a0) {
    s32 v1;

    v1 = func_8012E57C(0x61, (s32)(s16)a0);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->extD.kSC03_001_80188618.unk108 = 1;
        func_8018602C(a0, 0x3C);
    }
}

#define SHARED_FN func_80185BA8
#include "../shared/ov/cls_2bf2dadd09e0.h"
#undef SHARED_FN


#include "common.h"

/* NOTE: the default path of the switch deliberately falls off the end of the
   function -- the original C has NO return there. The retail code returns
   whatever is left in $v0, which is the `li $v0,4` materialised as the
   `case 4:` comparison constant. Adding an explicit `return 4;` (or any
   `default:` arm) emits a real default block and breaks the match. */
s32 func_80185BE0(s32 a0) {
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


#include "common.h"

extern void func_80178BF8();

void *func_80185C6C(void *a0) {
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
    if (func_80185D10(a0) == 0) {
        return 0;
    }
    if (func_801862A8(a0) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    func_80178BF8();
    return (void *)func_80172710;
}


#define SHARED_FN func_80185D10
#include "../shared/ov/cls_501b28459c94.h"
#undef SHARED_FN

