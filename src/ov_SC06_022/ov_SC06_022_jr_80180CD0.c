#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_022.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_80180CD0(s32 s0)
{

    s32 a0;
    s32 a1;
    s32 v1;

    a0 = *(s32 *)(s0 + 0x20);
    a1 = (s32)D_801AD3DC[*(s16 *)(s0 + 0x70)];
    guess_InitModelObject(a0, a1);

    v1 = *(s32 *)(s0 + 0x20);
    *(u16 *)(v1 + 0x2C) = *(u16 *)(v1 + 0x2C) | 0x90;
    v1 = *(s32 *)(s0 + 0x20);
    *(s32 *)(v1 + 0x80) = (s32)D_801AD394;
    v1 = *(s32 *)(s0 + 0x20);
    *(u16 *)(v1 + 0x18) = 0x1040;

    switch (*(s16 *)(s0 + 0x70)) {
    case 0:
    case 1:
        *(s16 *)(s0 + 6) = -0x88;
        *(u16 *)(s0 + 10) = 0;
        if (*(s16 *)(s0 + 0x70) == 0) {
            *(s16 *)(s0 + 14) = 0x20;
        } else {
            *(s16 *)(s0 + 14) = -0x20;
        }
        a0 = *(s32 *)(s0 + 0x20);
        a1 = *(s32 *)(*(s32 *)(s0 + 0x64) + 0x20);
        func_8001C1E4((void *)a0, (void *)a1);
        a0 = s0;
        a1 = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_022_80180EA4.unk100 = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        break;
    case 2:
    case 3:
        *(u16 *)(*(s32 *)(s0 + 0x20) + 0x18) = 0x1300;
        *(u16 *)(*(s32 *)(s0 + 0x20) + 0x1A) = 0x1300;
        *(s32 *)(s0 + 0xCC) = *(s32 *)(s0 + 0x64);
        *(u16 *)(s0 + 0xE) = *(u16 *)(s0 + 0xE) - 0x20;
        if (*(s32 *)(s0 + 0x6C) != 0) {
            func_80180CD0(*(s32 *)(s0 + 0x6C));
        }
        *(u16 *)(s0 + 0x54) = 0x80;
        a0 = s0;
        a1 = 2;
        break;
    case 4:
    case 5:
        *(s32 *)(s0 + 0xCC) = *(s32 *)(*(s32 *)(s0 + 0x64) + 0xCC);
        a0 = *(s32 *)(s0 + 0x20);
        a1 = *(s32 *)(*(s32 *)(s0 + 0x64) + 0x20);
        func_8001C1E4((void *)a0, (void *)a1);
        *(u16 *)(s0 + 0xE) = 0;
        *(u16 *)(s0 + 0xA) = 0;
        *(u16 *)(s0 + 6) = 0;
        if (*(s32 *)(s0 + 0xD0) != 0) {
            func_80180CD0(*(s32 *)(s0 + 0xD0));
        }
        *(s32 *)(s0 + 0x1C) = 9;
        a0 = s0;
        a1 = 4;
        break;
    case 6:
        *(s32 *)(s0 + 0xCC) = *(s32 *)(*(s32 *)(s0 + 0x64) + 0xCC);
        *(u16 *)(s0 + 0xE) = 0;
        *(u16 *)(s0 + 0xA) = 0;
        *(u16 *)(s0 + 6) = 0;
        a0 = *(s32 *)(s0 + 0x20);
        a1 = *(s32 *)(*(s32 *)(s0 + 0x64) + 0x20);
        func_8001C1E4((void *)a0, (void *)a1);
        a0 = s0;
        a1 = 3;
        break;
    default:
        return;
    }

    ((void (*)(s32, s32))func_8012AD44)((void *)a0, a1);
}

void func_80180EA4(void *a0) {
    D_801AD420[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80180EE0(Unkstruct_801202A0 *a0) {
    s16 t;
    s32 v1;

    t = a0->unk70.s;
    v1 = a0->unkCC.val;
    if (t >= 2) {
        if (*(s16 *)(v1 + 0x100) != 0) {
            *(s32 *)(a0->unk20.p + 0x80) = (s32)D_801AD39C;
        } else {
            *(s32 *)(a0->unk20.p + 0x80) = (s32)D_801AD394;
        }
    }
}



void func_80180F30(s32 target, u16 *cur, s32 step)
{
    s32 t;
    s32 diff;
    s32 mag;

    t = (target - *cur) & 0xFFF;
    if (t < 0x800) {
        diff = t;
    } else {
        diff = t | 0xF000;
    }
    if ((s16)diff >= 0) {
        mag = diff;
    } else {
        mag = -diff;
    }
    if ((s16)mag > (u16)step) {
        if ((s16)diff < 0) {
            *cur = *cur - step;
        } else {
            *cur = *cur + step;
        }
    } else {
        *cur = target;
    }
}

#define SHARED_FN func_80180FB4
#include "../shared/ov/cls_09ffd28b5c78.h"
#undef SHARED_FN


#define SHARED_FN func_801810C0
#include "../shared/ov/cls_9b9f6fec2556.h"
#undef SHARED_FN

void func_80181168(void *a0) {
    D_801AD44C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801811A4(s32 param_1) {
    /* The four u16 tables all share one 8-byte stride -- they are the four
       halfword members of a single 8-byte record based at 0x801AC5AC.
       Spelling each as an ARRAY OF AN 8-BYTE RECORD (wanted halfword at
       offset 0) keeps the exact symbol names the target relocates against
       AND stops gcc-2.7.2 force_reg'ing a second copy of the bare SYMBOL_REF
       for D_801AD46E (which is read twice).  That orphaned address pseudo is
       what reserves a dead 8-byte stack slot ("phantom frame", cookbook 5):
       it survives to alter_reg with reg_n_refs>0 and no hard reg, so
       assign_stack_local grows var_size by 8 with nothing ever stored there.
       Byte-checked: pointer-arith spelling -> frame 0x20, this -> frame 0x18. */

    /* the entry call's result doubles as guess_InitModelObject's first argument, so it
       owns $a0 for its whole live range (target: addu $a0,$v0,$zero at entry) */
    s32 v0;
    s32 v1;
    s32 mask;

    do { ((Unkstruct_801202A0 *)param_1)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }

    guess_InitModelObject(v0, D_801AD454[D_801AD46E[((Unkstruct_801202A0 *)param_1)->unk70.s].unk0 & 7]);

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(u16 *)(v1 + 0x2C) = *(u16 *)(v1 + 0x2C) | 0x10;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    mask = D_801AD46E[((Unkstruct_801202A0 *)param_1)->unk70.s].unk0 & 0xFFF0;
    *(u16 *)(v1 + 0x1A) = mask;
    *(u16 *)(v1 + 0x18) = mask;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(u16 *)(v1 + 0x1C) = 0x400;

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk4.i.hi.u +
        D_801AD468[((Unkstruct_801202A0 *)param_1)->unk70.s].vx;

    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk8.i.hi.u +
        D_801AD46A[((Unkstruct_801202A0 *)param_1)->unk70.s].unk0;

    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unkC.i.hi.u +
        D_801AD46C[((Unkstruct_801202A0 *)param_1)->unk70.s].unk0;

    CAST_WIDTH(s16, param_1, 0xE0) = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk8.i.hi.u + 0x140;
    func_801812F8(param_1);
}

#define SHARED_FN func_801812F8
#include "../shared/ov/cls_68d72a52b3dc.h"
#undef SHARED_FN

#define SHARED_FN func_80181394
#include "../shared/ov/cls_1051be3275dd.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_801813C8(int param_1)
{
    D_801AD508[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8012B414)(param_1);
    return;
}

#define SHARED_FN func_80181418
#include "../shared/ov/cls_9dd991207364.h"
#undef SHARED_FN

s32 func_80181468(a0, a1)
s32 a0;
s32 a1;
{
    Unkstruct_8011DB30 *s0;
    s32 rr;
    s32 x1;
    s32 x2;

    if (*(s16 *)(*(s32 *)(a0 + 0x20) + 0x18) >= 0x800) {
        if (*(s16 *)(a0 + 0xE4) == 0) {
            *(s16 *)(a0 + 0xE4) = *(u16 *)(a0 + 0xE6);
            s0 = func_80132EF4(a0, 0x22);
            if (s0 != 0) {
                rr = rand();
                x1 = s0->unk4.i.hi.u;
                x1 = x1 - 0x10;
                s0->unk4.i.hi.u = x1 + (rr & 0x1F);
                rr = rand();
                s0->unk14.val.s = -0x40000;
                x2 = s0->unkC.i.hi.u;
                x2 = x2 - 0x10;
                s0->unkC.i.hi.u = x2 + (rr & 0x1F);
                s0->unk34.i.lo.u = a1;
                ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk2C.u = 0xC010;
                *(u32 *)(s0->unk20.val + 0x4) |= 0x40000000;
            }
            return 1;
        }
        *(s16 *)(a0 + 0xE4) = *(s16 *)(a0 + 0xE4) - 1;
    }
    return 0;
}

void func_80181550(int param_1)
{
    if ((short)(((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - guess_g_PlayerPosZ) < 0x140) {
        void **fp = CAST_SIGN(void *, param_1, 0xDC);
        if (fp != 0 && *fp != 0)
            (*(void (*)(void))*fp)();
        func_8017FA1C(param_1);
    }
}

void func_801815CC(s32 param_1) {
    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 2;
        func_8001C924(
            ((Unkstruct_801202A0 *)param_1)->unk20.p,
            *(void **)(D_801AD304[((Unkstruct_801202A0 *)param_1)->unk70.s] + ((Unkstruct_801202A0 *)param_1)->unkFE.s * 4));
        CAST_SIGN(u16, param_1, 0xFE) += 1;
        if ((s16)CAST_SIGN(u16, param_1, 0xFE) >= 8) {
            func_8017FAFC(param_1);
        }
    }
}


#define SHARED_FN func_8018165C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80181664(s32 param_1)
{
    s32 v1;

    v1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v1;
    if (v1 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }

    *(u16 *)v1 = 1;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2.s = 9;

    switch (((Unkstruct_801202A0 *)param_1)->unk70.s) {
    case 0:
        ((Unkstruct_801202A0 *)param_1)->unk6C = (s32)guess_SpawnActor(0x2F9, 2, ((Unkstruct_801202A0 *)param_1)->unk64);
        break;

    case 1:
        ((Unkstruct_801202A0 *)param_1)->unk6C = (s32)guess_SpawnActor(0x2F9, 3, ((Unkstruct_801202A0 *)param_1)->unk64);
        break;

    case 2:
    case 3:
        ((Unkstruct_801202A0 *)param_1)->unk6C =
            (s32)guess_SpawnActor(0x2F9, ((Unkstruct_801202A0 *)param_1)->unk70.s + 2, param_1);
        break;

    case 4:
    case 5:
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = (s32)guess_SpawnActor(0x2F9, 6, param_1);
        break;

    case 6:
    default:
        break;
    }
    func_80180CB0(param_1);
}

void func_80181744(a0)
s32 a0;
{
    s16 v = *(s16 *)(a0 + 0x54);

    if (v != 0) {
        *(s16 *)(a0 + 0x54) = v - 0x10;
    } else {
        KR_AS(void, func_801809D4)(a0);
    }
}


void func_80181780(s32 param_1)
{
    if (*(s32 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0xCC))->unk20.val + 4) < 0) {
        guess_FreeActor((void *)param_1);
    } else {
        func_80180EE0(param_1);
    }
}


#define SHARED_FN func_801817D0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* MATRIX / VECTOR: match_one only has -Iinclude, so these local typedefs mirror
 * src/shared/engine_types.h's layouts (MATRIX 32B: short m[3][3] + s32 t[3];
 * VECTOR 12B: s32 vx,vy,vz) for standalone compile. NOTE FOR BANKING (step 6):
 * the destination TU (src/ov_SC06_024/ov_SC06_024_jr_8017BEBC.c) already
 * #includes "../shared/engine_core.h", which pulls in engine_types.h and
 * therefore already defines MATRIX/VECTOR — DROP these two typedefs when
 * copying this draft into the TU, or they collide with the real ones. */



/* Only guess_FreeActorDuringSpawn and ApplyMatrixLV are already declared elsewhere in the
 * destination TU (both verbatim-matching what's used here) — but func_801817D8's
 * INCLUDE_ASM site sits BEFORE either of those declarations in file order, so
 * none of them are in scope yet at this point; all externs below are declared
 * fresh, following this TU's per-function local-extern convention (e.g. the
 * DEFINE_func_80142DC4 idiom in engine_core.h, which this function's shape
 * mirrors closely for its opening branch). */

void func_801817D8(s32 a0) {
    s32 v0;
    s32 obj;
    s32 objData;
    s32 matSrc;
    MATRIX m;
    VECTOR vec;
    s16 tmp;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((void (*)(s32, s32))guess_InitModelObjectKind3)(v0, (s32)&D_801AD438);

        obj = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u32 *)(obj + 4) |= 0x50000000;

        /* facing-direction delta -> RotMatrixY angle: (angle-3)*7, then *32,
         * narrowed to s16 as ONE expression (matches the target's fused
         * sll21/sra16 shift pair — see the wave-P31V index_gap note). */
        tmp = ((((Unkstruct_801202A0 *)a0)->unk70.s - 3) * 7) << 5;
        objData = ((Unkstruct_801202A0 *)a0)->unk64;
        matSrc = ((Unkstruct_801202A0 *)objData)->unk20.val;
        m = *(MATRIX *)(matSrc + 0x54);
        RotMatrixY(tmp, &m);

        /* store order (vy, vx, vz) matches the target's schedule. */
        vec.vy = 0;
        vec.vx = 0;
        vec.vz = 0xFFF60000;
        ApplyMatrixLV((s32)&m, (s32)&vec, a0 + 0x10);

        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801818E4(s32 param_1) {
    s32 s0 = param_1;
    s32 r;
    Unkstruct_8011DB30 *v;

    r = ((s32 (*)(s32))func_8012CBCC)(s0);
    if (func_8012D5E4(s0, (s32)&D_801AD444, (s32)&D_800D3918, 0x40) == 0) {
        if (r != 0) {
            guess_SpawnSmallObject(6, (void *)s0, CAST_SIGN(s16, s0, 0x6), CAST_SIGN(s16, s0, 0xA),
                          CAST_SIGN(s16, s0, 0xE), 0, 0);
            v = func_80132EF4(s0, 0x22);
            if (v != 0) {
                v->unk34.i.lo.u = 0x2000;
            }
        } else {
            if (guess_TickWaitTimer(s0) == 0) {
                return;
            }
        }
    }
    guess_FreeActor((void *)s0);
}

void func_8018199C(s32 arg0) {
    s32 a0;
    s32 a1;
    u16 val;
    s16 h;

    a0 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ((Unkstruct_8001C9D0 *)a0)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)a0)->head.unk10.w.unk10.u + (CAST_SIGN(u16, arg0, 0x106));

    a1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    val = ((Unkstruct_801202A0 *)arg0)->extD.kSC06_022_801813C8.unk108;
    *(u16 *)(a1 + 0x14) = *(u16 *)(a1 + 0x14) + val;

    guess_ApplyAccelAndVelocity(arg0);

    h = CAST_WIDTH(s16, arg0, 0xE0);
    if (CAST_SIGN(s16, arg0, 0xA) >= h) {
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = h;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u = 0x400;
        if ((rand() & 1) != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
        }
        func_80181394((void *)arg0);
    }
    func_80181468(arg0, 0x4001);
}

void func_80181A4C(s32 arg0)
{
    if (((s32 (*)(s32, s32))func_80181468)(arg0, 0x2001) != 0) {
        *(s16 *)(arg0 + 0xE6) = (rand() & 0x7F) + 0x10;
    }
}

void func_80181A94(void *a0) {
    D_801BD214[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_801852E4(a0);
        func_801853B4(a0);
        func_8012C0EC(a0);
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (135/135 ins, match_one confirmed)

void func_80181B04(s32 param_1) {

    s32 iVar1;
    u16 uVar2;

    iVar1 = guess_InitActorModel(param_1, &D_801BCFEC[CAST_SIGN(u16, param_1, 0x70) & 0xf]);
    if (iVar1 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        CAST_SIGN(u8 *, param_1, 0xbc) = D_801BD184;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = -0x8ad;
        CAST_SIGN(u32, param_1, 0xc4) |= 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
        *(u8 **)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = D_801BD10C;
        func_80143994(param_1, 0x4000);
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x18000;
        uVar2 = CAST_SIGN(u16, param_1, 0x70) & 0xf;
        switch (uVar2) {
        case 0: {
            s32 t;
            CAST_SIGN(u32, param_1, 0xe0) |= 1;
            t = (s32)*(u16 *)(((Unkstruct_801202A0 *)param_1)->unk78) << 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = (s16)((t >> 0x10) / 2);
            if (((s32)((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) == 0) {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
                guess_StartActorSequence(param_1, &D_801D40D8);
            }
            break;
        }
        case 1:
            CAST_ALIAS(s16, param_1, 2) = 0x13;
            D_801D45CC = 0x28;
            if (((s32)CAST_ALIAS(s16, param_1, 0x70) & 0x8000) != 0) {
                CAST_SIGN(u32, param_1, 0xe0) |= 0x400;
            }
            break;
        case 2:
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x18;
            D_801D4424 = 0x28;
            break;
        case 3:
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x1f;
            if (guess_SpawnActor(0x27f, 5, param_1) == 0) {
                ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
                return;
            }
            break;
        }
        guess_SnapActorToGround(param_1);
        CAST_WIDTH(s32, param_1, 0x38) = CAST_WIDTH(s32, param_1, 4);
        *(s32 *)(param_1 + 0x3c) = CAST_WIDTH(s32, param_1, 8);
        *(s32 *)(param_1 + 0x40) = CAST_WIDTH(s32, param_1, 0xc);
        guess_UpdateActorModelMatrix(param_1);
    }
}

#define SHARED_FN func_80181D20
#include "../shared/ov/cls_3a6db20a6c4a.h"
#undef SHARED_FN



/* func_80181D70 — a randomised state entry: seed the timer at 0x1C with
 * rand()%64 + 0x80, park 18000 at 0x48, then nudge the value at 0xE8 by a
 * random 0..1023 in a random direction, push the command list D_801D4BF8,
 * set the state word at 0x02 to 3 and clear bit 6 of the flags at 0xE0.
 *
 * §71 sibling-first: func_8018598C (same TU, MATCHed) is the same
 * `if ((rand() & 1) == 0) v = base - off; else v = base + off;` idiom.
 */

void func_80181D70(s32 param_1) {

    s32 r;
    s32 off;
    s32 base;
    s32 nv;

    r = rand();
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = r % 0x40 + 0x80;
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 18000;

    r = rand();
    off = r % 0x400;
    base = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8;
    if ((rand() & 1) != 0) {
        nv = base + off;
    } else {
        nv = base - off;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = nv;

    guess_StartActorSequence(param_1, D_801D4BF8);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
    CAST_SIGN(u32, param_1, 0xE0) &= 0xFFFFFFBF;
}

void func_80181E38(s32 param_1)
{
    s32 p = param_1;
    s32 r;
    s32 s0;
    s32 s2;

    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    guess_SetForwardVelocity(p, 0xFFFB0000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_801856F0(p) == 0) {
        func_80185878(p);
    }

    r = func_8012BDBC(p, 0x300);
    if (r != 0) {
        r = guess_DistSqToPlayer(p);
        if (r < 0x100000) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 4;
            return;
        }
    } else {
        r = guess_DistSqToPlayer(p);
        if (r < 0x4000) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 0xF;
            return;
        }
    }

    if ((CAST_SIGN(u32, p, 0xE0) & 0x40) != 0) {
        return;
    }
    if (guess_TickWaitTimer(p) == 0) {
        return;
    }

    s0 = rand() % 1024;
    s2 = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8;
    if ((rand() & 1) == 0) {
        r = s2 - s0;
    } else {
        r = s2 + s0;
    }
    ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = r;
    ((Unkstruct_801202A0 *)p)->unk1C.s = (rand() % 64) + 0x80;
}

void func_80181FA4(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801D4140);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x5;
}

void func_80181FE4(s32 p)
{

    s32 s1;
    Unkstruct_801202A0 *e;

    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(p, 8);
    guess_SetForwardVelocity(p, 0xFFF90000);

    if ((u32)guess_g_FrameCounter % 10 == 0) {
        e = guess_SpawnActorType1C(p, 0);
        if (e != 0) {
            *(s16 *)(e->unkCC.val + 0x18) = 0x5000;
            *(s16 *)(e->unkCC.val + 0x1A) = 0x5000;
        }
    }

    func_801856F0(p);

    if (func_8012BDBC(p, 0x300) == 0) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 6;
        return;
    }
    s1 = guess_DistSqToPlayer(p);
    if (s1 >= 0x100000) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 6;
        return;
    }
    if (s1 < 0x6400) {
        e = func_801858D8(p, 0);
        if (e == 0) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 8;
            return;
        }
        if (s1 < D_801E1FB0) {
            s32 rv = 8;
            ((Unkstruct_801202A0 *)p)->unk2.s = rv;
        }
        return;
    }
    if (0x13FFE < s1 - 0x10001U) {
        return;
    }
    e = func_8012BDBC(p, 0x100);
    if (e == 0) {
        return;
    }
    e = func_801858D8(p, 0);
    if (e == 0) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 0xA;
        return;
    }
    if (D_801E1FB0 <= s1) {
        return;
    }
    ((Unkstruct_801202A0 *)p)->unk2.s = 8;
}

void func_8018216C(s32 param_1)
{

    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 7;
    guess_StartActorSequence(param_1, D_801D40D8);
}

void func_801821A0(s32 p)
{
    s32 r;

    if (func_8012BDBC(p, 0x300) != 0) {
        r = guess_DistSqToPlayer(p);
        if (r < 0x100000) {
            if (r < 0x6400)
                ((Unkstruct_801202A0 *)p)->unk2.s = 8;
            else
                ((Unkstruct_801202A0 *)p)->unk2.s = 4;
            return;
        }
    } else {
        if (guess_DistSqToPlayer(p) < 0x4000) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 0xF;
            return;
        }
    }

    if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 2;
    }
}


void func_80182228(s32 p)
{
    s32 v0;

    guess_StartActorSequence(p, D_801D41E8);
    v0 = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s;
    ((Unkstruct_801202A0 *)p)->unk2.s = 9;
    ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s = (v0 | 2) & ~0x10;
}

void func_80182274(s32 p)
{

    s32 v0;
    s32 s1;

    if (func_801851C4(p, 0x64) == 1) {
        CAST_SIGN(u32, p, 0xE0) |= 0x10;
    }

    if (((Unkstruct_801202A0 *)p)->unk90 == (s32) D_801D41E8) {
        if (((Unkstruct_801202A0 *)p)->unk94.s == 0xB) {
            ((s32 (*)())func_80187EF4)(p, 0x8C0);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk94.s == 8) {
            ((s32 (*)())func_80187EF4)(p, 0x8C0);
        }
    }

    if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
        if (func_8012BDBC(p, 0x300) == 0) {
            v0 = 6;
            goto set_and_return;
        }
        s1 = guess_DistSqToPlayer(p);
        if (s1 >= 0x100000) {
            v0 = 2;
            goto set_and_return;
        }
        if (s1 < 0x4000) {
            guess_StartActorSequence(p, D_801D4B00);
            CAST_SIGN(u32, p, 0xE0) &= ~0x10;
            return;
        } else if (s1 < 0x6400) {
            if ((((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE0.s & 0x10) == 0) {
                guess_StartActorSequence(p, D_801D4B00);
                return;
            }
            guess_StartActorSequence(p, D_801D41E8);
            CAST_SIGN(u32, p, 0xE0) &= ~0x10;
            return;
        } else {
            v0 = 4;
            goto set_and_return;
        }
    }
    return;

set_and_return:
    ((Unkstruct_801202A0 *)p)->unk2.s = v0;
}


void func_801823B0(s32 p)
{
    guess_StartActorSequence(p, D_801D4B00);
    ((Unkstruct_801202A0 *)p)->unk2.s = 0xB;
    CAST_WIDTH(s32, p, 0x10) *= 2;
    CAST_WIDTH(s32, p, 0x18) *= 2;
    ((Unkstruct_801202A0 *)p)->unk34.u = 0;
}

void func_80182404(s32 p)
{

    Unkstruct_801202A0 *e;

    if (func_801851C4(p, 0x64) == 1) {
        D_80126B96 = 4;
    }

    CAST_WIDTH(s32, p, 0x10) = CAST_WIDTH(s32, p, 0x10) * 31 / 32;
    CAST_WIDTH(s32, p, 0x18) = CAST_WIDTH(s32, p, 0x18) * 31 / 32;
    func_801856F0(p);

    if ((u32)guess_g_FrameCounter % 6 == 0) {
        e = guess_SpawnActorType1C(p, 0);
        if (e != 0) {
            e->unkCC.s->head.unk18.w.unk18.u = 0x5000;
            e->unkCC.s->head.unk18.w.unk1A.u = 0x5000;
        }
    }

    if (((Unkstruct_801202A0 *)p)->unk94.s == 8) {
        ((s32 (*)())func_80187EF4)(p, 0x8C0);
    }

    if (((Unkstruct_801202A0 *)p)->unk34.u == 0) {
        if (((Unkstruct_801202A0 *)p)->unk94.s == 0xE) {
            ((Unkstruct_801202A0 *)p)->unk98.s = 0;
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)p)->unk34.u += 1;
        }
    } else {
        if (guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 6;
        }
    }
}

void func_80182554(void *arg0) {

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801D4430);
    ((Unkstruct_80182554 *)arg0)->unk2.s = 0xD;
    ((Unkstruct_80182554 *)arg0)->unk1C.s = 0x28;
}

void func_80182594(s32 p) {
    s32 buf10[2];

    guess_RotTransSVWithObjMatrix(p, D_801BD0BC, buf10);
    if (guess_TickWaitTimer(p) != 0 && !(D_80126B9C & 2)) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 4;
    } else if (func_80187318(buf10, *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), 0x400) == 0) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 4;
    }
}

void func_80182610(s32 p)
{

    u16 uVar1;
    s32 s1;
    s32 r;

    uVar1 = ((Unkstruct_801202A0 *)p)->unk34.u;
    switch (uVar1) {
    case 0:
        s1 = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (s1 == 0 || *(s16 *)(s1 + 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEC ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 0x23;
            CAST_SIGN(u32, p, 0xE0) |= 0x800;
            return;
        }
        goto call_b6d4;
    case 1:
        if (((Unkstruct_801202A0 *)p)->unk98.s != 0) {
            return;
        }
        guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkCC.val);
        ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801C35D4);
        guess_StartActorSequence(p, D_801D4140);
        {
            u16 ns;
            ns = ((Unkstruct_801202A0 *)p)->unk34.u;
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0x200;
            ns = ns + 1;
            CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFFB;
            ((Unkstruct_801202A0 *)p)->unk34.u = ns;
        }
        return;
    case 2:
        s1 = ((Unkstruct_801202A0 *)p)->unkD0.val;
        if (s1 == 0 || *(s16 *)(s1 + 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEE ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 4;
            CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFFE;
            return;
        }
    call_b6d4:
        r = func_8012B6D4((s16 *)(p + 4), (s16 *)(s1 + 4));
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = r;
        goto LAB_80184738;
    case 3:
        guess_FreeActor((void *)((Unkstruct_801202A0 *)p)->unkD0.val);
        ((Unkstruct_801202A0 *)p)->unkD0.val = 0;
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801BFE10);
        guess_StartActorSequence(p, D_801D4140);
        ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
        ((Unkstruct_801202A0 *)p)->unk2.s = 5;
        CAST_SIGN(u32, p, 0xE0) |= 1;
        return;
    default:
        goto LAB_80184738;
    }

LAB_80184738:
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + r;

    if (((Unkstruct_801202A0 *)p)->unk34.u == 0) {
        guess_SetForwardVelocity(p, 0xFFF8D000);
    } else {
        guess_SetForwardVelocity(p, 0xFFF90000);
    }

    func_801856F0(p);

    r = ((s32(*)(s32, s32))func_80013350)(p + 4, s1 + 4);
    if (r < 0x900) {
        if (((Unkstruct_801202A0 *)p)->unk34.u == 0) {
            guess_StartActorSequence(p, D_801D5040);
        }
        ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
    }
}

void func_80182890(s32 a0) {
    guess_StartActorSequence(a0, D_801D40D8);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = func_8012B864(a0);
}

void func_801828D8(s32 p) {
    s32 r;

    if (((Unkstruct_801202A0 *)p)->unk34.u == 0) {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += r;
        if (func_8012BDBC(p, 0x200) != 0) {
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0xF;
            ((Unkstruct_801202A0 *)p)->unk34.u += 1;
            func_80142414(p, -0x90);
        } else if (r == 0) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 2;
        }
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 4;
    }
}

void func_80182998(s32 param_1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    guess_StartActorSequence(param_1, D_801D47C0);
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4650;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x12;
}

void func_801829D8(s32 p)
{
    s32 v;
    s32 r;
    s32 t;

    v = guess_DistSqToPlayer(p);
    if (v > 0x144000) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 0x13;
        return;
    }

    if (v > 0xC4000) {
        if ((CAST_SIGN(u32, p, 0xE0) & 0x40) == 0) {
            r = guess_TurnStepToTarget(p, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += r;
        }
    } else {
        if ((u32)(v - 0x24000) <= 0xA0000) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 0x15;
            return;
        }

        if ((CAST_SIGN(u32, p, 0xE0) & 0x40) == 0) {
            if (guess_TickWaitTimer(p) != 0) {
                t = func_8012B8A4((s16 *)p);
                ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = (t + 0x800) & 0xFFF;
                r = rand();
                ((Unkstruct_801202A0 *)p)->unk1C.s = r % 0x40 + 0x40;
            }
        }

        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += r;
    }

    guess_SetForwardVelocity(p, 0xFFF9C000);
    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_801856F0(p) == 0) {
        func_80185878(p);
    }
}


void func_80182B3C(s32 p)
{

    ((Unkstruct_801202A0 *)p)->unk2.s = 0x14;
    if (!(CAST_SIGN(u32, p, 0xE0) & 0x400)) {
        ((Unkstruct_801202A0 *)p)->unk34.u = 1;
        guess_StartActorSequence(p, D_801D4488);
    } else {
        ((Unkstruct_801202A0 *)p)->unk34.u = 0;
        guess_StartActorSequence(p, D_801BCEB4);
    }
}

void func_80182B90(s32 p)
{

    s32 v;

    switch (((Unkstruct_801202A0 *)p)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801D4488);
            ((Unkstruct_801202A0 *)p)->unk34.u += 1;
        }
        break;
    case 1:
        v = guess_DistSqToPlayer(p);
        if (v > 0x24000) {
            break;
        }

        if ((CAST_SIGN(u32, p, 0xE0) & 0x400) == 0) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 0x15;
        } else {
            guess_StartActorSequence(p, D_801D4878);
            ((Unkstruct_801202A0 *)p)->unk34.u += 1;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
            guess_StartActorSequence(p, D_801D47C0);
            ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
            ((Unkstruct_801202A0 *)p)->unk2.s = 0x12;
        }
        break;
    }
}

void func_80182CA0(s32 p)
{

    ((Unkstruct_801202A0 *)p)->unk2.s = 0x16;
    if ((CAST_SIGN(u32, p, 0xE0) & 0x400) == 0) {
        guess_StartActorSequence(p, D_801D4488);
        ((Unkstruct_801202A0 *)p)->unk34.u = 4;
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0xF;
    } else {
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)p)->unk34.u = 0;
    }
}


