#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_001.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern s32 func_800D0F4C(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80178BF8(void);
extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018631C(s32 a0) {
    s32 idx;
    u32 t;

    idx = func_801877C0(a0);
    switch (idx) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801862B4.unkE4 = (s32)&D_80195268[0];
        break;
    case 1:
        if ((guess_GetGameVarByte(0xDB) & 0xFF) == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801862B4.unkE4 = (s32)&D_80195114[0];
            func_800291A0(0xDB, 1);
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801862B4.unkE4 = (s32)&D_8019515C;
        }
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801862B4.unkE4 = (s32)&D_801951A8[0];
        break;
    case 3:
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801862B4.unkE4 = (s32)&D_801953B4;
        break;
    case 4:
        t = guess_GetStoryProgress();
        if (t < 0x87) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801862B4.unkE4 = (s32)&D_801953B4;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801862B4.unkE4 = (s32)&D_80195214[0];
        }
        break;
    }
}



/* func_8018640C — guarded dispatch: ask func_8018766C(8, 0x14); if it answers
 * NON-zero, run func_80186288 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_8018640C(void *arg0) {
    if (func_8018766C(8, 0x14) != 0) {
        ((void (*)(void *))func_80186288)(arg0);
    }
}

void func_8018644C(void *arg0)
{
    if (func_8018766C(8, 0x14) == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        func_80187778((s32 *)arg0, (s32)&D_80192970);
    }
}

void func_80186498(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_80192970);
    }
}

void func_801864E8(void *a0) {
    s32 v0;
    void *v1;

    if (func_8018727C(a0, &D_80192978) != 0) {
        v0 = func_8018766C(8, 0x14);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        func_80187778((s32 *)a0, (s32)&D_80192970);
        v1 = CAST_SIGN(void *, (char *)a0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_80186568);
    }
}

extern void func_80178BF8(void);

#define SHARED_FN func_80186568
#include "../shared/ov/cls_47bfdfab9e6d.h"
#undef SHARED_FN

    void func_801865E0(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        func_80187778((s32 *)a0, (s32)&D_801929E8);
    }

#define SHARED_FN func_8018660C
#include "../shared/ov/cls_4ed72ba0b45a.h"
#undef SHARED_FN

    void func_80186648(short *param) {
        param[1] = 0x4;
        ((void (*)(s32, s32))func_80178CBC)((int)param, (int)&D_80192A18);
    }

void func_80186674(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_801862B4.unkE4 = D_80192A04[idx];
}

void func_801866B4(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_8018766C(11, 23) != 0) {
        return;
    }
    ((void (*)(s32 *))func_801865E0)(a0);
}

void func_80186700(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_8018766C(0xB, 0x17) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32 *, void *))func_80187778)(a0, (void *)&(*(s32 *)&D_801929E8));
    }
}

void func_80186758(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_801929E8);
    }
}


void func_801867A8(void *a0) {
    if (func_8018727C(a0, &D_801929F0) != 0) {
        if (func_8018766C(11, 23) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        }
        func_80187778((s32 *)a0, (s32)&D_801929E8);
        ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)func_80186828);
    }
}

extern void func_80178BF8();


s32 func_80186828(void *a0)
{
    void *s0 = a0;
    void **v0p;
    u16 v1;

    v0p = (void **)(s0 + 0x64);
    v1 = *(u16 *)(*v0p + 0x2);
    if (v1 != 0x2) {
        return 0;
    }

    if (KR_AS(s32, func_8018739C)() != 0) {
        *(u16 *)(*v0p + 0x2) = 0x3;
        func_80178BF8();
        return (s32)func_80172710;
    }

    return 0;
}


#include "common.h"

void func_80186890(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    guess_SetObjectPosAndYaw(a0, (s32)&D_80192A64);
    func_80187750(a0);
    guess_StartActorSequence(a0, (s32)&D_801C3C90);
}

void func_801868E0(void *a0) {
    D_80192AE8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018691C(void *a0) {
    D_80192B10[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80186958(short *param) {
    param[1] = 0x3;
    ((void (*)(s32, s32))func_80178CBC)((int)param, (int)&D_80192AC8);
}


void func_80186984(void *a0) {
    *(u16 *)((char *)a0 + 2) = 5;
    if (func_80128C98(2)) {
        ((void (*)(void *))func_801EF558)(a0);
    }
}

    void func_801869C8(s32 arg0) {
        if ((u32)guess_GetStoryProgress() >= 0x1E) {
            func_80186890(arg0);
        }
    }

void func_80186A04(void *arg0) {
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80192A64);
        func_80187750((s32)arg0);
        guess_StartActorSequence((s32)arg0, (s32)&D_801C3C90);
    }
}


void func_80186A6C(void) {
}

void func_80186A74(void) {
}

void func_80186A7C(void) {
}

void func_80186A84(void) {
}

void func_80186A8C(void *arg0) {
    if (func_8018727C(arg0, &D_80192A6C) != 0) {
        s32 v0;
        s32 v1 = guess_GetStoryProgress();
        if (v1 < 0x1E) {
            v0 = 1;
        } else if (v1 < 0x46) {
            v0 = 4;
        } else {
            guess_FreeActorDuringSpawn(arg0);
            return;
        }
        do { ((Unkstruct_801202A0 *)arg0)->unk2.s = v0; } while (0);
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80192A64);
        func_80187750((s32)arg0);
        guess_StartActorSequence((s32)arg0, (s32)&D_801C3C90);
        func_8001C97C(&D_801EB318);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)func_80186C54);
    }
}

void func_80186B54(unsigned int ent, unsigned int arg1) {
    Blk8_80133CD4 *src;
    Blk8_80133CD4 *dst;
    int val;
    int next;
    next = ((Unkstruct_801202A0 *)ent)->unk64;
    dst = (Blk8_80133CD4 *)(((Unkstruct_801202A0 *)ent)->unk20.p + 0x10);
    src = (Blk8_80133CD4 *)(*(int *)(next + 0x20) + 0x10);
    *dst = *src;
    val = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)ent)->unk1C.s = val;
    if (val >= 0x5a) {
        guess_FreeActor((void *)ent);
    } else {
        if (val >= 0x3c) {
            *(unsigned int *)(((Unkstruct_801202A0 *)ent)->unk20.p + 4) ^= 0x80000000;
        }
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    void func_80186BEC(void *a0) {
        s32 v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
        } else {
            ((void (*)(s32, u8 *))guess_InitModelObject)(v0, D_801CDAD8);
            ((void (*)(void *, u8 *))guess_StartActorSequence)(a0, ((u8 *)&D_801C3CE8));
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    }

extern void func_80178BF8();

s32 func_80186C54(void *a0)
{
    s32 ptr;
    u16 st;

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)ptr)->unk2.u;
    if (st != 1 && st != 4) {
        return 0;
    }

    if (func_8012BD14(ptr) >= 0x4001) {
        return 0;
    }

    {
        s32 p;
        u16 st2;
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        st2 = ((Unkstruct_801202A0 *)p)->unk2.u;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk2.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}

s32 func_80186CD0(s32 arg0) {
    if ((u32)(arg0 - 900) < 110u) {
        return 0x65;
    }
    if ((u32)(arg0 - 100) < 30u) {
        return 0x28;
    }
    if (D_80078EAE == 1) {
        return 0xF;
    }
    return 0x10;
}




#define SHARED_FN func_80186D18
#include "../shared/ov/cls_c230e1f7e336.h"
#undef SHARED_FN

    void func_80186D7C(void *arg0) {
        s32 *p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        CAST_ALIAS(s16, (char *)p, 0x12) = -0x600;
        guess_UpdateActorModelMatrix((s32)arg0);
    }


void func_80186DAC(void *arg0) {
    u16 *p = CAST_SIGN(u16 *, (char *)arg0, 0x20);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = 0x600;
    guess_UpdateActorModelMatrix((s32)arg0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 arg);

void func_80186DDC(void *arg0) {

    s32 v0;
    s32 t;
    s32 *p;

    v0 = ((s32 (*)(void *))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
    } else {
        guess_InitModelObject(v0, ((Unkstruct_801202A0 *)arg0)->unk70.s == 0 ? (s32)&D_801C0404[0] : (s32)&D_801C04F4[0]);
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)arg0)->unk58.s =
            (s32)&D_801C050C[((Unkstruct_801202A0 *)arg0)->unk70.s * 0x10] | 0x40000000;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801C04FC[((Unkstruct_801202A0 *)arg0)->unk70.s * 8]);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        t = guess_GetStoryProgress();
        if ((guess_TestGameFlag(0xF6) & 0xFF) == 0 && t < 0xE6) {
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
                func_801788B8((s32)arg0, (s32)func_80186F88);
            } else {
                s32 *q = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
                ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = 0;
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x30;
            }
        } else {
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
                p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
                CAST_ALIAS(s16, (char *)p, 0x12) = -0x600;
                guess_UpdateActorModelMatrix((s32)arg0);
            } else {
                p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
                ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = 0x600;
                guess_UpdateActorModelMatrix((s32)arg0);
            }
        }
    }
}

void func_80186F4C(void *a0) {
    D_801C063C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_80186F88 — state-2 gate for the SC04_018 actor state machine.
 *
 * Reads the actor's linked object (a0->0x64), requires its state word (+0x2) == 1
 * and the actor's own +0x34 flag clear, then asks func_80186D18() for permission;
 * on success it stamps 1 into the linked object's +0x34, pokes func_80178BF8() and
 * returns the address of the next callback (func_80172710).
 *
 * DECL SURFACE (§73 / §37): the TU already carries a fleet-canonical forward decl
 *   `extern void func_80186F88(void);`   (ov_SC04_018_jr_8017AE2C.c L7759)
 * used only to take the function's ADDRESS at L7786.  The byte-true signature
 * disagrees on BOTH §73 axes (return void->s32 AND params void->void*), so neither
 * the fleet widen nor a cast-at-use fixes it.  Instead the definition is emitted
 * under the C identifier `aF8018CB18` with an __asm__("func_80186F88") label
 * (§37 asm-label alias, the proven function-definition form — cf.
 * src/ov_SC03_099/ov_SC03_099_after.c L533).  The C-level name never collides with
 * the canonical decl, the emitted symbol is unchanged, and codegen is byte-identical
 * (verified: match_one MATCH 31/31 with and without the alias).
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_80186F88 \
 *           --c scratch:s7/ov_SC04_018/func_80186F88.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C  -> MATCH (31 ins)
 */

extern void func_80178BF8();      /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2539) */

s32 aF8018CB18(void *a0) __asm__("func_80186F88");

s32 aF8018CB18(void *a0)
{
    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u != 1) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        return 0;
    }
    if (func_80186D18() == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.s = 1;
    func_80178BF8();
    return (s32)func_80172710;
}

extern s32 func_800D0F4C(s32 a0);

#define SHARED_FN func_80187004
#include "../shared/ov/cls_2f3c8c78b510.h"
#undef SHARED_FN





s32 func_80187074(void) {

    return !(D_801EF2E0 ^ 2);
}

#define SHARED_FN func_8018708C
#include "../shared/ov/cls_05626dd4e9c6.h"
#undef SHARED_FN


