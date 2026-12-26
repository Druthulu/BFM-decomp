#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_001.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80178BF8(void);
extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */
extern void func_80178BF8();      /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2539) */

/* ov_SC04_018 :: func_801870B0  — actor state machine, jump-table switch on the
 * u16 state word at +0x34.  Jump table = jtbl_801E59F8 (6 entries, index 0..5).
 *
 * KEY IDIOM (the whole crack): the table is indexed from ZERO — the target does
 *     lhu $v1,0x34($s0) ; sltiu $v0,$v1,6 ; sll $v0,$v1,2
 * with NO `addiu $v1,$v1,-1`.  gcc-2.7.2 sets minval = the LOWEST case label, so
 * a switch whose cases are 1..5 emits the subtract and `sltiu ...,5` (78 ins,
 * every later index shifted by one).  Writing an explicit empty `case 0: break;`
 * pulls minval down to 0, kills the subtract, and gcc's jump optimizer threads
 * case 0's empty body straight onto the epilogue — which is exactly what the real
 * jtbl shows (entry[0] = 0x8018CD60 = the function end, entries[1..5] = the five
 * real case bodies).  77 ins, byte-exact.
 *
 * The callees are the loose/unprototyped engine helpers: func_80178970 and
 * func_80178D18 are defined `(void)` in this overlay, but every caller in this TU
 * passes the actor pointer in $a0 anyway (K&R decls in the original source), so
 * they are declared here with empty parameter lists and CALLED with a0.
 */

extern s32  func_800D0F8C(s32);

void func_801870B0(void *a0)
{
    s32 *p;
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        break;
    case 1:
        if (func_800D0F8C(0x59) == 0) {
            func_80178CBC(a0, D_801C057C);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        } else {
            func_80178CBC(a0, D_801C0594);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        }
        break;
    case 3:
        ((s32 (*)(s32))func_80178970)(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        break;
    case 4:
        ((s32 (*)(s32))func_80178970)(a0);
        p = CAST_SIGN(s32 *, (char *)a0, 0x20);
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u - 0x20;
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t >= 0x30) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
        }
        break;
    case 5:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            func_80186D7C(a0);
        }
        break;
    }
}

void func_801871E4(void *a0) {
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        return;
    }
    {
        u16 *p = (u16 *)((Unkstruct_801202A0 *)a0)->unk20.p;

        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + 0x20;
        if (((s32 (*)(void))guess_TickWaitTimer)()) {
            func_80186DAC(a0);
        }
    }
}


void func_8018724C(void) {
}

void func_80187254(s32 arg0) {
}

#define SHARED_FN func_8018725C
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN


#define SHARED_FN func_8018726C
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

s32 func_8018727C(void *a0, void *a1) {

    s32 v0;
    s16 val;

    if (a1 == 0) {
        a1 = (void *)&D_801C0988;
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

#define SHARED_FN func_80187318
#include "../shared/ov/cls_0960520aba0d.h"
#undef SHARED_FN

#define SHARED_FN func_80187344
#include "../shared/ov/cls_8d58b29c1fa1.h"
#undef SHARED_FN

#define SHARED_FN func_80187370
#include "../shared/ov/cls_06bf59fdb7af.h"
#undef SHARED_FN




/* func_8018739C — ov_SC04_018 (TU: src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c)
 *
 * DECL SURFACE (§37 / §124 asm-label alias):
 *   The TU already carries three fleet-canonical forward decls
 *     `extern s32 func_8018739C(void *a0);`   (L5361, L5592, L5904 — all ABOVE the
 *   splice point at L6839), each used by a banked caller that invokes it with
 *   NO arguments (`if (func_8018739C() == 0)`).  The byte-true signature takes
 *   a pointer in $a0 (`lw $a2, 0x64($a0)` at 0x801848E4), so the definition
 *   disagrees with the canonical decl on arity -> cc1 emits
 *     "conflicting types for `func_8018739C'".
 *   Neither a fleet widen nor a cast-at-use fixes an arity clash on the symbol
 *   being DEFINED, so the definition is emitted under the C identifier
 *   `aF801848DC` with an __asm__("func_8018739C") label.  The C-level name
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
 * ORACLE: .venv/bin/python tools/match_one.py func_8018739C \
 *           --c scratch:s7/ov_SC04_018/func_8018739C.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 */

s32 aF801848DC(Unkstruct_801202A0 *a0) __asm__("func_8018739C");

#define SHARED_FN aF801848DC
#include "../shared/ov/cls_cae222ea97b9.h"
#undef SHARED_FN



/* func_80187420 — 76 instructions */

s32 func_80187420(s32 a0) {
    extern s32 aD_801EF2D8[] __asm__("D_801EF2D8"); /* one-word view without a struct cast (T18.c20, was E4) */

    extern s32 D_801EF2D8;
    u8 *p;
    s32 s0;
    s32 t;
    s32 q;
    s32 r;
    s32 b;
    s32 c;
    s32 idx;

    p = &guess_g_PlayerRecord;
    s0 = D_801C0A9C[((Unkstruct_80180CCC_2 *)*(s32 *)(a0 + 0xD0))->unk10];
    if (s0 == -1) {
        D_801EF2D8 = 0;
        return 0;
    }

    t = func_801875C4(a0);
    q = t / 24;
    r = t % 24;
    b = D_80078EB1;
    c = D_80078EAC;

    if (t == 0) {
        idx = D_801C0AD0[b] - 1;
    } else if (c - q >= 5) {
        idx = 7;
    } else if (c == q && b - r >= 2) {
        idx = 6;
    } else {
        idx = p[0x39];
        idx = D_801C0AD0[idx] - 1;
    }

    aD_801EF2D8[0] = 1;
    return D_801C099C[idx][s0];
}

void func_80187550(void *a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80180A88.unkE0 = func_80187420((s32)a0);
    func_80187584(a0);
}





#define SHARED_FN func_80187584
#include "../shared/ov/cls_30a60e301291.h"
#undef SHARED_FN

#define SHARED_FN func_801875C4
#include "../shared/ov/cls_f64608ff4b63.h"
#undef SHARED_FN

void func_801875EC(void *a0) {
    D_801C0B00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80187628(void) {
}



void func_80187630(void *a0, s32 a1, s32 a2)
{

    if (D_80078EB1 >= a1 && D_80078EB1 < a2) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    } else {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 2;
    }
}





#define SHARED_FN func_8018766C
#include "../shared/ov/cls_b3bec0e2c144.h"
#undef SHARED_FN





#define SHARED_FN func_80187690
#include "../shared/ov/cls_f3257e25f19f.h"
#undef SHARED_FN

void func_801876E8(void *a0, s32 a1)
{
    Vec4s_801876E8 loc_10;
    Vec4s_801876E8 loc_18;
    Vec4s_801876E8 loc_20;

    loc_10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    loc_10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    loc_10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;

    loc_18.vx = 0;
    loc_18.vy = 0;
    loc_18.vz = (s16)(-a1);

    ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)((s32)a0, (s32)&loc_18, (s32)&loc_20);
    func_8012CEB0(&loc_10, &loc_20, 0);
}





void func_80187750(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801C0B08 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
}


#define SHARED_FN func_80187770
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN

#define SHARED_FN func_80187778
#include "../shared/ov/cls_e15e89635674.h"
#undef SHARED_FN

s32 func_801877C0(s32 arg0)
{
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

s32 func_8018781C(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2BC) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_80187890(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2B2) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_80187904(void) {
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

#define SHARED_FN func_80187960
#include "../shared/ov/cls_8cc11fc42065.h"
#undef SHARED_FN

void func_80187994(s32 a0, s32 a1, s32 a2, s32 a3) {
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
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((u16 *)a1)[3];
        vals[0] = ((u16 *)a1)[4];
        vals[2] = ((u16 *)a1)[5];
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




/* func_80187A64 @ 0x80184FA4 — ov_SC04_018_jr_8017AE2C
 * Decls copied verbatim from the TU (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c):
 *   line 350   extern s32  guess_GetPlayerControlScript(void);
 *   line 448   extern void func_8014B12C(void);      <- void! call through a cast (idiom 9)
 *   line 2616  extern s32  guess_GetAngleStepToward(s32, s32, s32);
 *   line 2617  extern void guess_SetForwardVelocity(s32, s32);
 *   line 2618  extern void guess_ApplyAccelAndVelocity(s32);
 *   line 2619  extern s32  guess_SnapActorToGround(u8 *);
 *   line 2620  extern s32  guess_YawToPoint(void *, void *);
 *   line 2621  extern s32  guess_DistSqXZToPoint(s32, u16 *);
 *   line 4926  extern s32  func_80187A64(s32 a0);
 */

s32 func_80187A64(s32 a0) {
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

s32 func_80187C2C(s32 a0) {
    if (func_8016F1C4() != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014B12C)() != 0) {
        return 2;
    }
    return 1;
}

void func_80187C74(void *a0) {
    D_801C0B20[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80187CB0(void) {
}

void func_80187CB8(void) {
}

void func_80187CC0(void) {
}

void func_80187CC8(void) {
}

void func_80187CD0(void) {
}

void func_80187CD8(void *a0) {

    guess_ZeroMemory(&D_801EF3C8, 0x14);
    D_801EF2DC = 0;
    guess_FreeActorDuringSpawn(a0);
}


void func_80187D1C(void) {
}


/* §37 lever (A): conform to the TU's existing decl verbatim (TU lines 6430 /
 * 6862 both say `void`); the s32 return is recovered by a cast at the call
 * site below. Decl-only change => zero bytes move. */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80187D24(s32 a0) {

    s32 v0;
    s32 result;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801CA118);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    result = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, result, 0x4) |= 0x40;
    guess_SetObjectPosAndYaw(a0, (s32)D_801C0B18);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}

void func_80187DAC(s32 a0) {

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
                    func_80188438(a0);
                } else {
                    func_801883C4(a0);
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
                    func_80188498(a0);
                } else {
                    func_8018835C(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 3:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_801883C4(a0);
        }
        break;
    case 4:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_8018835C(a0);
        }
        break;
    }

    D_801C0DF8[CAST_SIGN(u16, a0, 0x2)](a0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C97C(s32 a0);

void func_80187F84(s32 a0) {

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
    p = &D_801C0B68[idx];
    switch (idx) {
    case 7:
    case 9:
    case 10:
    case 12:
        func_8001C810(v0, D_801C0B28[*p][0]);
        *(s32 *)(v0 + 4) |= 0x8040;
        break;
    default:
        guess_InitModelObject(v0, D_801C0B28[*p][0]);
        break;
    }

    func_8001C97C(D_801C0B28[*p][1]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0xB4);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801C0B40 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801C0B5C;
    CAST_WIDTH(s16, a0, 0xE8) = 0;
    CAST_WIDTH(Blk12_801854C4_80187F84, a0, 0xEC) = D_801C0B50;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
    func_8018835C(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = (s32)func_8018872C;
}

void func_80188124(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x34)) {
    case 0:
        break;
    case 1:
        func_80188830(a0);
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

void func_801881A0(s32 a0) {
    s32 s0;
    u16 v0;
    u16 v1;

    if (func_80187C2C(a0) == 2) {
        func_801883C4(a0);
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
        func_801883C4(s0);
    }

    ((void (*)(s32))func_801889AC)(s0);
}

    void func_8018826C(void) {
        KR_AS(void, func_801889AC)();
    }

void func_8018828C(s32 a0) {
    if (func_80187C2C(a0) == 2) {
        func_8018835C(a0);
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
        func_8018835C(a0);
    } else {
        ((void (*)(s32))func_801889AC)(a0);
    }
}

void func_8018835C(a0)
s32 a0;
{

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) =
        D_801C0B2C[D_801C0B68[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801889AC)();
}

void func_801883C4(s32 a0) {

    s32 idx_val, ptr_val, data_val;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 0;
    idx_val = D_801C0B68[((Unkstruct_801202A0 *)a0)->unk70.s];
    ptr_val = ((Unkstruct_801202A0 *)a0)->unk20.p;
    data_val = D_801C0B28[idx_val][0];
    CAST_WIDTH(s32, ptr_val, 0x24) = data_val;
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801889AC)();
}


void func_80188438(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801C0B28[D_801C0B68[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
}

void func_80188498(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801C0B28[D_801C0B68[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_801889AC)();
}





void func_80188518(s32 a0, s32 a1)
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

void func_80188570(s32 a0) {
    s32 v0 = func_8012E57C(0x61, (s16)a0);
    if (v0 != 0) {
        if (CAST_SIGN(u16, (char *)v0, 0x2) == 2) {
            ((Unkstruct_801202A0 *)v0)->extE.kSC03_001_80188570.unkB0 = 1;
        }
        func_80188AEC(a0, 0x3C);
    }
}

#define SHARED_FN func_801885D0
#include "../shared/ov/cls_1ffadb9a164c.h"
#undef SHARED_FN

void func_80188618(s32 a0) {
    s32 v1;

    v1 = func_8012E57C(0x61, (s32)(s16)a0);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->extD.kSC03_001_80188618.unk108 = 1;
        func_80188AEC(a0, 0x3C);
    }
}

#define SHARED_FN func_80188668
#include "../shared/ov/cls_2bf2dadd09e0.h"
#undef SHARED_FN

s32 func_801886A0(s32 a0) {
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

void *func_8018872C(void *a0) {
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
    if (func_801887D0(a0) == 0) {
        return 0;
    }
    if (func_80188D68(a0) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    func_80178BF8();
    return (void *)func_80172710;
}

#define SHARED_FN func_801887D0
#include "../shared/ov/cls_501b28459c94.h"
#undef SHARED_FN

