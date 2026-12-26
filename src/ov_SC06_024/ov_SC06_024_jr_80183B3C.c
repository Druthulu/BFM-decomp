#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_024.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_8017D34C(void *a0);

#include "common.h"

void func_80183B3C(void *a0) {
    s32 v0;

    if ((v0 = ((Unkstruct_80126B58 *)a0)->unk20.val = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn((s32)a0);
        return;
    }

    ((Unkstruct_80126B58 *)v0)->unk0 = 1;
    ((Unkstruct_80126B58 *)*(s32 *)((s32)a0 + 0x20))->unk2.u = 9;

    switch (((Unkstruct_80126B58 *)a0)->unk70) {
    case 0:
        CAST_WIDTH(s32, (s32)a0, 0x6C) = (s32)guess_SpawnActor(0x2F9, 2, CAST_WIDTH(s32, (s32)a0, 0x64));
        break;
    case 1:
        CAST_WIDTH(s32, (s32)a0, 0x6C) = (s32)guess_SpawnActor(0x2F9, 3, CAST_WIDTH(s32, (s32)a0, 0x64));
        break;
    case 2:
    case 3:
        CAST_WIDTH(s32, (s32)a0, 0x6C) = (s32)guess_SpawnActor(0x2F9, ((Unkstruct_80126B58 *)a0)->unk70 + 2, (s32)a0);
        break;
    case 4:
    case 5:
        ((Unkstruct_80126B58 *)a0)->unkD0.val = (s32)guess_SpawnActor(0x2F9, 6, (s32)a0);
        break;
    case 6:
        break;
    }

    func_80183188((s32)a0);
}


void func_80183C1C(s32 a0) {
    s16 v = ((Unkstruct_801202A0 *)a0)->unk50.w.unk54.s;

    if (v != 0) {
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk54.s = v - 0x10;
    } else {
        func_80182EAC(a0);
    }
}


void func_80183C58(s32 *a0) {
    s32 v;
    v = *(s32 *)(((Unkstruct_80126B58 *)*(s32 *)((s32)a0 + 0xCC))->unk20.val + 4);
    if (v < 0) {
        guess_FreeActor((s32)a0);
    } else {
        func_801833B8((s32)a0);
    }
}


#define SHARED_FN func_80183CA8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

/* MATRIX / VECTOR: match_one only has -Iinclude, so these local typedefs mirror
 * src/shared/engine_types.h's layouts (MATRIX 32B: short m[3][3] + s32 t[3];
 * VECTOR 12B: s32 vx,vy,vz) for standalone compile. NOTE FOR BANKING (step 6):
 * the destination TU (src/ov_SC06_024/ov_SC06_024_jr_8017BEBC.c) already
 * #includes "../shared/engine_core.h", which pulls in engine_types.h and
 * therefore already defines MATRIX/VECTOR — DROP these two typedefs when
 * copying this draft into the TU, or they collide with the real ones. */



/* Only guess_FreeActorDuringSpawn and ApplyMatrixLV are already declared elsewhere in the
 * destination TU (both verbatim-matching what's used here) — but func_80183CB0's
 * INCLUDE_ASM site sits BEFORE either of those declarations in file order, so
 * none of them are in scope yet at this point; all externs below are declared
 * fresh, following this TU's per-function local-extern convention (e.g. the
 * DEFINE_func_80142DC4 idiom in engine_core.h, which this function's shape
 * mirrors closely for its opening branch). */

void func_80183CB0(s32 a0) {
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
        ((void (*)(s32, s32))guess_InitModelObjectKind3)(v0, (s32)&D_801AC57C);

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

void func_80183DBC(s32 param_1) {
    s32 s0 = param_1;
    s32 r;
    Unkstruct_8011DB30 *v;

    r = func_8012CBCC(s0);
    if (func_8012D5E4(s0, (s32)&D_801AC588, (s32)&D_800D3918, 0x40) == 0) {
        if (r != 0) {
            guess_SpawnSmallObject(6, (void *)s0, ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s, ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s,
                          ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s, 0, 0);
            v = func_80132EF4(s0, 0x22);
            if (v != 0) {
                v->unk34.i.lo.s = 0x2000;
            }
        } else {
            if (guess_TickWaitTimer(s0) == 0) {
                return;
            }
        }
    }
    guess_FreeActor((s32)s0);
}


void func_80183E74(void *arg0) {
    s32 s0 = (s32)arg0;
    s32 a0;
    s32 a1;
    s32 v1;
    s32 v0;
    u16 val;

    a0 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    *(u16 *)(a0 + 0x10) = *(u16 *)(a0 + 0x10) + (*(u16 *)(s0 + 0x106));

    a1 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    val = ((Unkstruct_80126B58 *)s0)->unk108.u;
    *(u16 *)(a1 + 0x14) = *(u16 *)(a1 + 0x14) + val;
    guess_ApplyAccelAndVelocity(s0);

    if (((Unkstruct_80126B58 *)s0)->unk8.i.hi.s >= ((Unkstruct_80126B58 *)s0)->unkE0) {
        ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s = ((Unkstruct_80126B58 *)s0)->unkE0;
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u = 0x400;

        if (rand() & 1) {
            ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u = 0xC00;
        }
        func_8018386C(s0);
    }
    func_80183940(s0, 0x4001);
}

void func_80183F24(s32 a0) {
    if (func_80183940(a0, 0x2001)) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_022_801813C8.unkE6.u = (rand() & 0x7F) + 0x10;
    }
}

void func_80183F6C(void *a0) {
    D_801BC358[((Unkstruct_80126B58 *)a0)->unk2.u]();
    if (((Unkstruct_80126B58 *)a0)->unk0 != 0) {
        func_801877BC(a0);
        func_8018788C(a0);
        func_8012C0EC(a0);
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (135/135 ins, match_one confirmed)

void func_80183FDC(s32 param_1) {

    s32 iVar1;
    u16 uVar2;

    iVar1 = guess_InitActorModel(param_1, &D_801BC130[CAST_SIGN(u16, param_1, 0x70) & 0xf]);
    if (iVar1 != 0) {
        CAST_WIDTH(u8, param_1, 0xc0) = 1;
        CAST_WIDTH(u8 *, param_1, 0xbc) = D_801BC2C8;
        ((Unkstruct_80126B58 *)param_1)->unkB4.val = -0x8ad;
        CAST_SIGN(u32, param_1, 0xc4) |= 2;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk2C.u |= 0x80;
        *(u8 **)(((Unkstruct_80126B58 *)param_1)->unk20.val + 0x80) = D_801BC250;
        func_80143994(param_1, 0x4000);
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x18000;
        uVar2 = CAST_SIGN(u16, param_1, 0x70) & 0xf;
        switch (uVar2) {
        case 0: {
            s32 t;
            CAST_WIDTH(u32, param_1, 0xe0) |= 1;
            t = (s32)*(u16 *)(((Unkstruct_801202A0 *)param_1)->unk78) << 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = (s16)((t >> 0x10) / 2);
            if (((s32)((Unkstruct_80126B58 *)param_1)->unk70 & 0x8000) == 0) {
                ((Unkstruct_80126B58 *)param_1)->unk2.u = 2;
            } else {
                ((Unkstruct_80126B58 *)param_1)->unk2.u = 1;
                ((Unkstruct_80126B58 *)param_1)->unk1C = 0x1e;
                guess_StartActorSequence(param_1, &D_801D321C);
            }
            break;
        }
        case 1:
            CAST_ALIAS(s16, param_1, 2) = 0x13;
            D_801D3710 = 0x28;
            if (((s32)CAST_ALIAS(s16, param_1, 0x70) & 0x8000) != 0) {
                CAST_WIDTH(u32, param_1, 0xe0) |= 0x400;
            }
            break;
        case 2:
            ((Unkstruct_80126B58 *)param_1)->unk2.u = 0x18;
            D_801D3568 = 0x28;
            break;
        case 3:
            ((Unkstruct_80126B58 *)param_1)->unk2.u = 0x1f;
            if (guess_SpawnActor(0x27f, 5, param_1) == 0) {
                guess_FreeActorDuringSpawn(param_1);
                return;
            }
            break;
        }
        guess_SnapActorToGround(param_1);
        ((Unkstruct_80126B58 *)param_1)->unk38 = CAST_WIDTH(s32, param_1, 4);
        CAST_WIDTH(s32, param_1, 0x3c) = CAST_WIDTH(s32, param_1, 8);
        CAST_WIDTH(s32, param_1, 0x40) = CAST_WIDTH(s32, param_1, 0xc);
        guess_UpdateActorModelMatrix(param_1);
    }
}

#define SHARED_FN func_801841F8
#include "../shared/ov/cls_3a6db20a6c4a.h"
#undef SHARED_FN



/* func_80184248 — a randomised state entry: seed the timer at 0x1C with
 * rand()%64 + 0x80, park 18000 at 0x48, then nudge the value at 0xE8 by a
 * random 0..1023 in a random direction, push the command list D_801D3D3C,
 * set the state word at 0x02 to 3 and clear bit 6 of the flags at 0xE0.
 *
 * §71 sibling-first: func_8018598C (same TU, MATCHed) is the same
 * `if ((rand() & 1) == 0) v = base - off; else v = base + off;` idiom.
 */

void func_80184248(s32 param_1) {

    s32 r;
    s32 off;
    s32 base;
    s32 nv;

    r = rand();
    ((Unkstruct_80126B58 *)param_1)->unk1C = r % 0x40 + 0x80;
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

    guess_StartActorSequence(param_1, D_801D3D3C);
    ((Unkstruct_80126B58 *)param_1)->unk2.u = 3;
    CAST_WIDTH(u32, param_1, 0xE0) &= 0xFFFFFFBF;
}

void func_80184310(s32 param_1)
{
    s32 p = param_1;
    s32 r;
    s32 s0;
    s32 s2;

    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    guess_SetForwardVelocity(p, 0xFFFB0000);

    CAST_SIGN(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_80187BC8(p) == 0) {
        func_80187D50(p);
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

void func_8018447C(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801D3284);
    *(s32 *)(param_1 + 0x48) = 0x4650;
    ((Unkstruct_80126B58 *)param_1)->unk2.u = 0x5;
}

void func_801844BC(s32 p)
{

    s32 s1;
    Unkstruct_801202A0 *e;

    ((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk12.u += guess_TurnStepToTarget(p, 8);
    guess_SetForwardVelocity(p, 0xFFF90000);

    if ((u32)guess_g_FrameCounter % 10 == 0) {
        e = guess_SpawnActorType1C(p, 0);
        if (e != 0) {
            *(s16 *)(e->unkCC.val + 0x18) = 0x5000;
            *(s16 *)(e->unkCC.val + 0x1A) = 0x5000;
        }
    }

    func_80187BC8(p);

    if (func_8012BDBC(p, 0x300) == 0) {
        ((Unkstruct_80126B58 *)p)->unk2.u = 6;
        return;
    }
    s1 = guess_DistSqToPlayer(p);
    if (s1 >= 0x100000) {
        ((Unkstruct_80126B58 *)p)->unk2.u = 6;
        return;
    }
    if (s1 < 0x6400) {
        e = func_80187DB0(p, 0);
        if (e == 0) {
            ((Unkstruct_80126B58 *)p)->unk2.u = 8;
            return;
        }
        if (s1 < D_801E16A8) {
            s32 rv = 8;
            ((Unkstruct_80126B58 *)p)->unk2.u = rv;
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
    e = func_80187DB0(p, 0);
    if (e == 0) {
        ((Unkstruct_80126B58 *)p)->unk2.u = 0xA;
        return;
    }
    if (D_801E16A8 <= s1) {
        return;
    }
    ((Unkstruct_80126B58 *)p)->unk2.u = 8;
}

void func_80184644(s32 param_1) {
    ((Unkstruct_80126B58 *)param_1)->unk1C = 0x20;
    ((Unkstruct_80126B58 *)param_1)->unk2.u = 7;
    guess_StartActorSequence(param_1, D_801D321C);
}

void func_80184678(s32 p) {
    s32 r;

    if (func_8012BDBC(p, 0x300) != 0) {
        r = guess_DistSqToPlayer(p);
        if (r < 0x100000) {
            if (r < 0x6400) {
                ((Unkstruct_80126B58 *)p)->unk2.u = 8;
            } else {
                ((Unkstruct_80126B58 *)p)->unk2.u = 4;
            }
            return;
        }
    } else {
        r = guess_DistSqToPlayer(p);
        if (r < 0x4000) {
            ((Unkstruct_80126B58 *)p)->unk2.u = 0xF;
            return;
        }
    }

    if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_80126B58 *)p)->unk2.u = 2;
    }
}

void func_80184700(void *arg0) {
    s32 *s0 = (s32 *)arg0;

    guess_StartActorSequence((s32)arg0, D_801D332C);
    ((Unkstruct_80126B58 *)s0)->unk2.u = 9;
    CAST_WIDTH(s32, (u8 *)s0, 0xE0) = (CAST_WIDTH(s32, (u8 *)s0, 0xE0) | 2) & ~0x10;
}

void func_8018474C(s32 p)
{

    s32 v0;
    s32 s1;

    if (func_8018769C(p, 0x64) == 1) {
        CAST_WIDTH(u32, p, 0xE0) |= 0x10;
    }

    if (((Unkstruct_801202A0 *)p)->unk90 == (s32) D_801D332C) {
        if (((Unkstruct_801202A0 *)p)->unk94.s == 0xB) {
            ((s32 (*)())func_8018A3CC)(p, 0x8C0);
        }
    } else {
        if (((Unkstruct_801202A0 *)p)->unk94.s == 8) {
            ((s32 (*)())func_8018A3CC)(p, 0x8C0);
        }
    }

    if (CAST_SIGN(u16, p, 0x72) & 0x4000) {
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
            guess_StartActorSequence(p, D_801D3C44);
            CAST_WIDTH(u32, p, 0xE0) &= ~0x10;
            return;
        } else if (s1 < 0x6400) {
            if ((CAST_WIDTH(s32, p, 0xE0) & 0x10) == 0) {
                guess_StartActorSequence(p, D_801D3C44);
                return;
            }
            guess_StartActorSequence(p, D_801D332C);
            CAST_WIDTH(u32, p, 0xE0) &= ~0x10;
            return;
        } else {
            v0 = 4;
            goto set_and_return;
        }
    }
    return;

set_and_return:
    ((Unkstruct_80126B58 *)p)->unk2.u = v0;
}

void func_80184888(s32 p)
{

    guess_StartActorSequence(p, D_801D3C44);
    ((Unkstruct_80126B58 *)p)->unk2.u = 0xB;
    ((Unkstruct_80126B58 *)p)->unk10.val = ((Unkstruct_80126B58 *)p)->unk10.val * 2;
    ((Unkstruct_80126B58 *)p)->unk18.val = ((Unkstruct_80126B58 *)p)->unk18.val * 2;
    CAST_WIDTH(s16, p, 0x34) = 0;
}

void func_801848DC(s32 p)
{

    Unkstruct_801202A0 *e;

    if (func_8018769C(p, 0x64) == 1) {
        D_80126B96 = 4;
    }

    ((Unkstruct_80126B58 *)p)->unk10.val = ((Unkstruct_80126B58 *)p)->unk10.val * 31 / 32;
    ((Unkstruct_80126B58 *)p)->unk18.val = ((Unkstruct_80126B58 *)p)->unk18.val * 31 / 32;
    func_80187BC8(p);

    if ((u32)guess_g_FrameCounter % 6 == 0) {
        e = guess_SpawnActorType1C(p, 0);
        if (e != 0) {
            e->unkCC.m->head.unk18.w.unk18.s = 0x5000;
            e->unkCC.m->head.unk18.w.unk1A.s = 0x5000;
        }
    }

    if (((Unkstruct_801202A0 *)p)->unk94.s == 8) {
        ((s32 (*)())func_8018A3CC)(p, 0x8C0);
    }

    if (CAST_WIDTH(u16, p, 0x34) == 0) {
        if (((Unkstruct_801202A0 *)p)->unk94.s == 0xE) {
            ((Unkstruct_801202A0 *)p)->unk98.s = 0;
            ((Unkstruct_80126B58 *)p)->unk1C = 0x1E;
            CAST_WIDTH(u16, p, 0x34) += 1;
        }
    } else {
        if (guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_80126B58 *)p)->unk2.u = 6;
        }
    }
}


void func_80184A2C(s32 param_1) {

    guess_StartActorSequence(param_1, &D_801D3574);
    ((Unkstruct_80126B58 *)param_1)->unk2.u = 0xD;
    ((Unkstruct_80126B58 *)param_1)->unk1C = 0x28;
}

void func_80184A6C(s32 a0) {
    s32 buf[2];
    s32 v0;
    guess_RotTransSVWithObjMatrix(a0, (s32)D_801BC200, (s32)buf);
    if (guess_TickWaitTimer(a0) != 0 && (D_80126B9C & 2) == 0) {
        ((Unkstruct_80126B58 *)a0)->unk2.u = 4;
        return;
    }
    v0 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    v0 = func_801897F0(buf, *(s16 *)(v0 + 0x12), 0x400);
    if (v0 == 0) {
        ((Unkstruct_80126B58 *)a0)->unk2.u = 4;
    }
}

void func_80184AE8(s32 p)
{

    u16 uVar1;
    s32 s1;
    s32 r;

    uVar1 = CAST_WIDTH(u16, p, 0x34);
    switch (uVar1) {
    case 0:
        s1 = CAST_SIGN(s32, p, 0xCC);
        if (s1 == 0 || CAST_SIGN(s16, s1, 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEC ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_80126B58 *)p)->unk2.u = 0x23;
            CAST_WIDTH(u32, p, 0xE0) |= 0x800;
            return;
        }
        goto call_b6d4;
    case 1:
        if (((Unkstruct_801202A0 *)p)->unk98.s != 0) {
            return;
        }
        ((void (*)(void *))guess_FreeActor)((void *)CAST_SIGN(s32, p, 0xCC));
        ((Unkstruct_80126B58 *)p)->unkCC.u = 0;
        func_8001C924(((Unkstruct_80126B58 *)p)->unk20.val, &D_801C2718);
        guess_StartActorSequence(p, D_801D3284);
        {
            u16 ns;
            ns = CAST_WIDTH(u16, p, 0x34);
            ((Unkstruct_80126B58 *)p)->unk1C = 0x200;
            ns = ns + 1;
            CAST_WIDTH(u32, p, 0xE0) &= 0xFFFFFFFB;
            CAST_WIDTH(u16, p, 0x34) = ns;
        }
        return;
    case 2:
        s1 = ((Unkstruct_80126B58 *)p)->unkD0.val;
        if (s1 == 0 || CAST_SIGN(s16, s1, 0x36) != ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkEE ||
            guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_80126B58 *)p)->unk2.u = 4;
            CAST_WIDTH(u32, p, 0xE0) &= 0xFFFFFFFE;
            return;
        }
    call_b6d4:
        r = func_8012B6D4((s16 *)(p + 4), (s16 *)(s1 + 4));
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = r;
        goto LAB_80184738;
    case 3:
        ((void (*)(void *))guess_FreeActor)((void *)((Unkstruct_80126B58 *)p)->unkD0.val);
        ((Unkstruct_80126B58 *)p)->unkD0.val = 0;
        func_8001C924(((Unkstruct_80126B58 *)p)->unk20.val, &D_801BEF54);
        guess_StartActorSequence(p, D_801D3284);
        ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = 0x4650;
        ((Unkstruct_80126B58 *)p)->unk2.u = 5;
        CAST_WIDTH(u32, p, 0xE0) |= 1;
        return;
    default:
        goto LAB_80184738;
    }

LAB_80184738:
    r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk12.s, ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
    ((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk12.u =
        ((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk12.u + r;

    if (CAST_WIDTH(u16, p, 0x34) == 0) {
        guess_SetForwardVelocity(p, 0xFFF8D000);
    } else {
        guess_SetForwardVelocity(p, 0xFFF90000);
    }

    func_80187BC8(p);

    r = ((s32(*)(s32, s32))func_80013350)(p + 4, s1 + 4);
    if (r < 0x900) {
        if (CAST_WIDTH(u16, p, 0x34) == 0) {
            guess_StartActorSequence(p, D_801D4184);
        }
        CAST_WIDTH(u16, p, 0x34) = CAST_WIDTH(u16, p, 0x34) + 1;
    }
}

void func_80184D68(s32 a0) {
    guess_StartActorSequence(a0, D_801D321C);
    ((Unkstruct_80126B58 *)a0)->unk2.u = 0x10;
    CAST_WIDTH(u16, a0, 0x34) = 0;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = func_8012B864(a0);
}

void func_80184DB0(s32 p) {
    s32 r;

    if (CAST_WIDTH(u16, p, 0x34) == 0) {
        r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk12.s, ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 4);
        ((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk12.u += r;
        if (func_8012BDBC(p, 0x200) != 0) {
            ((Unkstruct_80126B58 *)p)->unk1C = 0xF;
            CAST_WIDTH(u16, p, 0x34) += 1;
            func_80142414(p, -0x90);
        } else if (r == 0) {
            ((Unkstruct_80126B58 *)p)->unk2.u = 2;
        }
    } else if (guess_TickWaitTimer(p) != 0) {
        ((Unkstruct_80126B58 *)p)->unk2.u = 4;
    }
}

void func_80184E70(s32 param_1)
{

    guess_StartActorSequence(param_1, D_801D3904);
    *(s32 *)(param_1 + 0x48) = 0x4650;
    ((Unkstruct_80126B58 *)param_1)->unk2.u = 0x12;
}

void func_80184EB0(s32 p)
{
    s32 v;
    s32 r;
    s32 t;

    v = guess_DistSqToPlayer(p);
    if (v > 0x144000) {
        ((Unkstruct_80126B58 *)p)->unk2.u = 0x13;
        return;
    }

    if (v > 0xC4000) {
        if ((CAST_WIDTH(u32, p, 0xE0) & 0x40) == 0) {
            r = guess_TurnStepToTarget(p, 8);
            ((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk12.u += r;
        }
    } else {
        if ((u32)(v - 0x24000) <= 0xA0000) {
            ((Unkstruct_80126B58 *)p)->unk2.u = 0x15;
            return;
        }

        if ((CAST_WIDTH(u32, p, 0xE0) & 0x40) == 0) {
            if (guess_TickWaitTimer(p) != 0) {
                t = func_8012B8A4((s16 *)p);
                ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8 = (t + 0x800) & 0xFFF;
                r = rand();
                ((Unkstruct_80126B58 *)p)->unk1C = r % 0x40 + 0x40;
            }
        }

        r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk12.s, ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_80183A00.unkE8, 8);
        ((Unkstruct_80126B58 *)p)->unk20.m->head.unk10.w.unk12.u += r;
    }

    guess_SetForwardVelocity(p, 0xFFF9C000);
    CAST_WIDTH(u32, p, 0xE0) &= 0xFFFFFFBF;
    if (func_80187BC8(p) == 0) {
        func_80187D50(p);
    }
}


void func_80185014(s32 p)
{

    ((Unkstruct_80126B58 *)p)->unk2.u = 0x14;
    if ((CAST_WIDTH(u32, p, 0xE0) & 0x400) == 0) {
        CAST_WIDTH(s16, p, 0x34) = 1;
        guess_StartActorSequence(p, D_801D35CC);
    } else {
        CAST_WIDTH(s16, p, 0x34) = 0;
        guess_StartActorSequence(p, D_801BBFF8);
    }
}

void func_80185068(s32 p)
{

    s32 v;

    switch (CAST_WIDTH(u16, p, 0x34)) {
    case 0:
        if (CAST_SIGN(u16, p, 0x72) & 0x4000) {
            guess_StartActorSequence(p, D_801D35CC);
            CAST_WIDTH(u16, p, 0x34) += 1;
        }
        break;
    case 1:
        v = guess_DistSqToPlayer(p);
        if (v > 0x24000) {
            break;
        }

        if ((CAST_WIDTH(u32, p, 0xE0) & 0x400) == 0) {
            ((Unkstruct_80126B58 *)p)->unk2.u = 0x15;
        } else {
            guess_StartActorSequence(p, D_801D39BC);
            CAST_WIDTH(u16, p, 0x34) += 1;
        }
        break;
    case 2:
        if (CAST_SIGN(u16, p, 0x72) & 0x4000) {
            guess_StartActorSequence(p, D_801D3904);
            *(s32 *)(p + 0x48) = 0x4650;
            ((Unkstruct_80126B58 *)p)->unk2.u = 0x12;
        }
        break;
    }
}


void func_80185178(s32 a0)
{

    ((Unkstruct_80126B58 *)a0)->unk2.u = 0x16;
    if ((CAST_WIDTH(u32, a0, 0xE0) & 0x400) == 0) {
        guess_StartActorSequence(a0, D_801D35CC);
        CAST_WIDTH(s16, a0, 0x34) = 4;
        ((Unkstruct_80126B58 *)a0)->unk1C = 0xF;
    } else {
        ((Unkstruct_80126B58 *)a0)->unk1C = 0x1E;
        CAST_WIDTH(s16, a0, 0x34) = 0;
    }
}



