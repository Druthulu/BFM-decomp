#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_029.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */
 /* 0x28 */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern u8 D_80126B5C;
extern void func_800D23D0(void *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 func_80013478(s32 a0, s32 a1);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

// @class: inlined-helper (cookbook §82.1)
// @unstuck(P36): none — MATCH (238/238 ins, match_one confirmed, symbol order verified)
// Key: region 1 re-materialises `addiu $aN,$sp,0x88` / `...,0x90` at call sites SEPARATED BY A
//   `jal`. Per §82.1 (`&X` for any non-first local always makes a pseudo and CSE always merges
//   two of them; expr.c:6260 ADDR_EXPR -> force_operand(...,NULL)), that duplication is only
//   reachable if those sites are NOT in the same function body => the setup block was a
//   `static inline` helper. Probed: at -O2 a flat body hoists &buf2/&vec into $s0/$s1 (+$s2 for
//   the param) — 241/242 ins, +3/+4 — and NO barrier reaches it (empty asm, "memory" clobber,
//   volatile array, real BB splits were all ablated and all still hoisted).
// Corollary that falls out of the same law: `mtx` is the caller's FIRST local (virtual-stack-vars
//   offset 0), so `&mtx` is a bare reg and re-materialises as `addiu $a1,$sp,0x10` in the loops;
//   it only lands in $s0 for region 1 because it crosses the inline boundary AS A POINTER PARAM.
#include "common.h"

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_800D23D0(void *a0);


            /* 0x58 */

static inline void setup_80188D90(s32 a0, void *mtx) {
    s16 buf2[4];
    s16 vec[4];
    s32 diff[3];

    guess_RotTransSVWithObjMatrix(a0, (s32)D_801922BC, (s32)buf2);
    func_800D20C0(buf2, vec, 8);
    func_80017E68(buf2, mtx);

    vec[0] = D_801922AC - D_801922B4;
    vec[1] = D_801922AE - D_801922B6;
    vec[2] = D_801922B0 - D_801922B8;
    ApplyMatrixSV((void *)(*(s32 *)(a0 + 0x20) + 0x34), vec, vec);
    func_800D23D0(vec);
    RotMatrixYXZ(vec, mtx);

    diff[0] = guess_g_MainCameraAppliedViewPointX - buf2[0];
    diff[1] = guess_g_MainCameraAppliedViewPointY - buf2[1];
    diff[2] = guess_g_MainCameraAppliedViewPointZ - buf2[2];
    ApplyTransposeMatrixLV(mtx, diff, diff);
    vec[2] = -ratan2(diff[0], diff[1]);
    RotMatrixYXZ(vec, mtx);
}


void func_801867D0(s32 param_1) {

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 1:
        guess_ShowObjectModel((u8 *)D_801DFF6C);
        guess_ShowObjectModel((u8 *)D_801DFF70);
        guess_ShowObjectModel((u8 *)D_801DFF74);
        guess_ShowObjectModel((u8 *)D_801DFF80);
        guess_ShowObjectModel((u8 *)D_801DFF84);
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x48;
        ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
        guess_RequestSound(0xBD2, 0);
        break;
    case 2:
        guess_ApplyAccelAndVelocity(D_801DFF6C);
        guess_ApplyAccelAndVelocity(D_801DFF70);
        guess_ApplyAccelAndVelocity(D_801DFF74);
        guess_ApplyAccelAndVelocity(D_801DFF80);
        guess_ApplyAccelAndVelocity(D_801DFF84);
        break;
    case 0:
    case 3:
    case 5:
    case 6:
        break;
    case 4:
        if (((Unkstruct_801202A0 *)D_801DFF6C)->unk98 == 0) {
            guess_ClearVelocityAndSetGravity(D_801DFF6C);
            ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
        }
        break;
    }

    if (func_801789AC(param_1) == 1) {
        func_80029514(0x636);
        ((void (*)(s32))func_80178D18)(param_1);
        guess_FreeActor((void *)param_1);
        func_800D1724((s32)&D_8018FFFC);
    }
}

void func_80186960(void) {
    KR_AS(s32, guess_TickWaitTimer)();
}

void func_80186980(s32 param_1) {
    guess_StartActorSequence(D_801DFF6C, *(void **)(param_1 + 0xF8));
    if (*(s32 *)(param_1 + 0xF8) == (s32)&D_801B956C) {
        if (((Unkstruct_801202A0 *)D_801DFF6C)->unk6C != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)D_801DFF6C)->unk6C, &D_801D4D0C);
        }
    }
}

void func_801869F8(s32 param_1) {
    guess_StartActorSequence(D_801DFF70, ((Unkstruct_801202A0 *)param_1)->unkF8.val);
}

void func_80186A28(s32 param_1) {
    guess_StartActorSequence(D_801DFF74, ((Unkstruct_801202A0 *)param_1)->unkF8.val);
}

void func_80186A58(s32 param_1) {
    guess_StartActorSequence(D_801DFF78, ((Unkstruct_801202A0 *)param_1)->unkF8.val);
}

void func_80186A88(s32 param_1) {
    guess_StartActorSequence(D_801DFF7C, ((Unkstruct_801202A0 *)param_1)->unkF8.val);
}

s32 func_80186AB8(void) {
    s32 v0;

    if (((Unkstruct_801202A0 *)D_801DFF6C)->unk94 == 0x16) {
        func_8001C924((void *)((Unkstruct_801202A0 *)D_801DFF6C)->unk20.p, D_801BC8A4);
        v0 = 1;
    } else {
        v0 = 0;
    }
    return v0;
}

void func_80186B00(void) {
    s32 off;
    for (off = 0; off < 0x2C; off += 4) {
        *(s32 *)((u8 *)&D_801DFF8C + off) = *(s32 *)((u8 *)&D_801BC8A4 + off);
    }
    *(s32 *)&D_801DFF9C = D_801BCF0C;
    func_8001C924((void *)((Unkstruct_801202A0 *)D_801DFF6C)->unk20.p, (s32 *)((u8 *)&D_801DFF9C - 0x10));
}


#include "common.h"

s32 func_80186B6C(void) {
    s32 v0;
    s32 v1;

    if ((((s32 (*)(s32))func_8012CBCC)(D_801DFF6C) & 0x2000) != 0) {
        func_8013C9C4(&D_8018CCE8);
        v0 = -0x180;
        v1 = D_801DFF6C;
        ((Unkstruct_801202A0 *)v1)->unk4.i.hi.u = v0;
        ((Unkstruct_801202A0 *)v1)->unkC.i.hi.u = v0;
        guess_RequestSound(0xB96, 0);
        return 1;
    }
    return 0;
}

s32 func_80186BD4(void) {
    return ((Unkstruct_801202A0 *)D_801DFF6C)->unk98 == 0;
}

void func_80186BEC(void) {
    ((void (*)(s32))guess_ShowObjectModel)(*(s32 *)&D_801DFF78);
}

void func_80186C14(void) {
    ((void (*)(s32))guess_HideObjectModel)(D_801DFF78);
}

s32 func_80186C3C(s32 param_1)
{
    s16 v;
    guess_ApplyAccelAndVelocity(D_801DFF78);
    v = *(u16 *)(param_1 + 0x10A) - 1;
    *(u16 *)(param_1 + 0x10A) = v;
    return v == 0;
}

s32 func_80186C88(void) {
    if (((Unkstruct_801202A0 *)D_801DFF78)->unk98 == 0 || ((Unkstruct_801202A0 *)D_801DFF78)->unk72 & 0x4000) {
        return 1;
    }
    return 0;
}

void func_80186CC4(void) {
    s32 off;

    for (off = 0; off < 0x24; off += 4) {
        *(s32 *)((u8 *)&D_801DFFB8 + off) = *(s32 *)((u8 *)&D_801BF2BC + off);
    }
    *(s32 *)&D_801DFFD4 = D_801BF990[0];
    func_8001C924((void *)((Unkstruct_801202A0 *)D_801DFF70)->unk20.p, (s32 *)((u8 *)&D_801DFFD4 - 0x1C));
}

void func_80186D30(void) {
    func_8001C924((void *)((Unkstruct_801202A0 *)D_801DFF70)->unk20.p, &D_801BF2BC);
}

s32 func_80186D64(void) {
    if (((Unkstruct_801202A0 *)D_801DFF74)->unk98 == 0 || ((Unkstruct_801202A0 *)D_801DFF74)->unk72 & 0x4000) {
        return 1;
    }
    return 0;
}


#include "common.h"

void func_80186DA0(void) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF70 + 0x20))->head.unk10.w.unk12.u = guess_YawToPoint((void *)(D_801DFF70 + 4), &D_80191234);
    guess_UpdateActorModelMatrix(D_801DFF70);
    guess_SetForwardVelocity(D_801DFF70, -0x100000);
    ((Unkstruct_801202A0 *)D_801DFF70)->unk44.w.unk48 = 0xC000;
    ((Unkstruct_801202A0 *)D_801DFF70)->unk34 = 0;
    guess_StartActorSequence(D_801DFF70, &D_801C2AA4);
}


#include "common.h"

s32 func_80186E18(s32 a0) {
    s32 state;

    state = D_801DFF70;
    if (((Unkstruct_801202A0 *)state)->unk90 == (s32)&D_801C2AA4 && ((Unkstruct_801202A0 *)state)->unk98 == 0) {
        guess_StartActorSequence(state, &D_801C2AEC);
    }

    state = D_801DFF70;
    ((Unkstruct_8001C9D0 *)*(s32 *)(state + 0x20))->head.unk10.w.unk10.u += 0x20;

    if (((Unkstruct_801202A0 *)state)->unk34 != 0) {
        s32 v1;

        if ((((s32 (*)(void))func_8012CBCC)() & 0x2000) == 0) {
            return 0;
        }

        v1 = D_801DFF70;
        *(u16 *)(*(s32 *)(v1 + 0x20) + 0x10) = 0;
        *(u16 *)(*(s32 *)(v1 + 0x20) + 0x12) = 0xA00;
        *(u16 *)(v1 + 0x34) = 0;
        *(u16 *)(v1 + 0x6) = D_8019123C;
        *(u16 *)(v1 + 0xA) = D_8019123E;
        *(u16 *)(v1 + 0xE) = D_80191240;
        func_8013C9C4(&D_8018CCE8);
        guess_RequestSound(0xB97, 0);
        *(s32 *)(a0 + 0xD4) = D_801DFF70;
        return 1;
    } else {
        s32 v0;

        if ((((s32 (*)(void))func_8012CBCC)() & 0x2000) == 0) {
            return 0;
        }

        v0 = D_801DFF70;
        *(s32 *)(v0 + 0x14) = 0xFFF30000;
        *(u16 *)(v0 + 0x34) = *(u16 *)(v0 + 0x34) + 1;
        func_8013C9C4(&D_8018CCE8);
        guess_SpawnActorType1C(D_801DFF70, 1);
        guess_RequestSound(0xB97, 0);
        return 0;
    }
}

void func_80186F9C(void) {
    ((void (*)(s32))guess_ShowObjectModel)(D_801DFF7C);
}

s32 func_80186FC4(void) {
    u16 *obj = (u16 *)((Unkstruct_801202A0 *)D_801DFF7C)->unk20.p;

    obj[0xC] = obj[0xC] + 0xC0;
    obj[0xD] = obj[0xD] + 0xC0;
    obj[0xE] = obj[0xE] + 0xC0;

    if (*(s16 *)&obj[0xC] >= 0x3000) {
        obj[0xE] = 0x3000;
        obj[0xD] = 0x3000;
        obj[0xC] = 0x3000;
        return 1;
    }
    return 0;
}


void func_8018702C(s32 a0) {
    s32 prim;
    s32 tbl;
    s32 v0;

    prim = D_801DFF74;
    tbl = (s32)D_8019122C;
    v0 = *(s16 *)(a0 + 0x10A) << 3;
    ((Unkstruct_801202A0 *)prim)->unk4.i.hi.u = *(u16 *)(tbl + v0);
    ((Unkstruct_801202A0 *)prim)->unk8.i.hi.u = *(u16 *)(tbl + v0 + 2);
    ((Unkstruct_801202A0 *)prim)->unkC.i.hi.u = *(u16 *)(tbl + v0 + 4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(prim + 0x20))->head.unk10.w.unk12.u = *(u16 *)(tbl + v0 + 6);
    guess_UpdateActorModelMatrix(prim);
}

void func_80187094(void) {
    ((void (*)(int))func_8018B1E0)(0x6);
}

#define SHARED_FN func_801870B4
#include "../shared/ov/cls_6241eaa2198e.h"
#undef SHARED_FN

s32 func_801870D4(s32 arg0) {
    s32 temp;
    s32 ret;

    temp = func_8012B6D4((s16 *)(D_801DFF70 + 4), (s16 *)(D_801DFF6C + 4));
    ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)D_801DFF70)->unk20.p + 0x12), temp, 0x8);
    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF70 + 0x20))->head.unk10.w.unk12.u += ret;
    return ret == 0;
}

s32 func_80187148(s32 arg0) {
    s32 temp;
    s32 ret;

    temp = func_8012B6D4((s16 *)(D_801DFF70 + 4), (s16 *)(D_801DFF7C + 4));
    ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)D_801DFF70)->unk20.p + 0x12), temp, 0x8);
    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF70 + 0x20))->head.unk10.w.unk12.u += ret;
    if (ret == 0) {
        *(s32 *)(arg0 + 0xD4) = D_801DFF7C;
        return 1;
    }
    return 0;
}

s32 func_801871E8(void) {
    s32 ret;
    void *a1;

    ret = func_8012BA10(D_801DFF70, 8);
    a1 = CAST_SIGN(void *, D_801DFF70, 0x20);
    ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ret;
    return ret == 0;
}

s32 func_80187230(s32 arg0) {
    s32 ret;

    ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)D_801DFF70)->unk20.p + 0x12),
                        guess_YawToPoint((void *)(D_801DFF70 + 4), &D_8019126C), 4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF70 + 0x20))->head.unk10.w.unk12.u += ret;
    if (ret == 0) {
        *(s32 *)(arg0 + 0xD4) = D_801DFF70;
        return 1;
    }
    return 0;
}

#define SHARED_FN func_801872C4
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN

    s32 func_801872E4(void) {
        return func_8001AAA0(0x95) != 0;
    }

s32 func_80187304(void) {
    if (((Unkstruct_801202A0 *)D_801DFF7C)->unk98 == 0) {
        if (((Unkstruct_801202A0 *)D_801DFF7C)->unk90 == (s32)&D_801B25D0) {
            func_8013C9C4(&D_8018CCC4);
            func_80187D64(D_801DFF7C);
        }
        return 1;
    }
    return 0;
}

void func_8018736C(void) {
    ((void (*)(s32))guess_HideObjectModel)(D_801DFF74);
}


#include "common.h"

void func_80187394(void)
{
    s32 p;
    s32 v1;

    p = D_801DFF7C;
    v1 = ((Unkstruct_801202A0 *)p)->unk20.p;
    CAST_ALIAS(s16, (u8 *)p, 6) = -0x100;
    CAST_ALIAS(s16, (u8 *)p, 0xA) = -0x302;
    CAST_ALIAS(s16, (u8 *)p, 0xE) = -0x1C0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0x200;
    guess_StartActorSequence(p, &D_801B2B80);
    guess_UpdateActorModelMatrix(D_801DFF7C);
}

s32 func_801873F4(void) {
    s32 ret;
    void *a1;

    ret = func_8012BA10(D_801DFF74, 8);
    a1 = CAST_SIGN(void *, D_801DFF74, 0x20);
    ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ret;
    return ret == 0;
}


#include "common.h"

s32 func_8018743C(void) {
    s32 vec[4];              /* sp+0x10 */
    s32 mtx[8];              /* sp+0x20 */
    s16 sv[4];               /* sp+0x40 */
    Pair16 from;     /* sp+0x48 */
    Pair16 to;       /* sp+0x58 */
    s32 ang[2];              /* sp+0x68 */
    s32 w;
    s32 n;

    if (((Unkstruct_801202A0 *)D_801DFF88)->unk34 == 0) {
        func_8012EC04(D_801DFF74, 4, mtx);
        guess_RotTransSVWithMatrix((s32)mtx, (s32)D_80191254, (s32)sv);

        CAST_ALIAS(s16, D_801DFF88, 0x6) = guess_g_PlayerPosX;
        from.x.vy = guess_g_PlayerPosX;
        CAST_ALIAS(s16, D_801DFF88, 0xA) = guess_g_PlayerPosY - 0x30;
        from.x.pad = guess_g_PlayerPosY - 0x30;
        ((Unkstruct_801202A0 *)D_801DFF88)->unkC.i.hi.u = guess_g_PlayerPosZ;
        from.y.vy = guess_g_PlayerPosZ;
        to.x.vy = sv[0];
        to.x.pad = sv[1];
        to.y.vy = sv[2];
        func_8012B77C((s32)ang, (s32)&from, (s32)&to);

        w = ang[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk10.w.unk12.u = w >> 16;
        sv[0] = w;
        sv[1] = w >> 16;
        sv[2] = 0;
        vec[0] = 0;
        vec[1] = -0x100000;
        vec[2] = -0x180000;
        RotMatrixZYX((s32)sv, (s32)mtx);
        ApplyMatrixLV((s32)mtx, (s32)vec, D_801DFF88 + 0x10);
        guess_ShowObjectModel((u8 *)D_801DFF88);

        ((Unkstruct_801202A0 *)D_801DFF88)->unk1C = 0;
        ((Unkstruct_801202A0 *)D_801DFF88)->unk34 = ((Unkstruct_801202A0 *)D_801DFF88)->unk34 + 1;
        guess_RequestSound(0xBD7, 0);
        return 0;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk10.w.unk10.u + 0x100;
    n = ((Unkstruct_801202A0 *)D_801DFF88)->unk1C + 1;
    ((Unkstruct_801202A0 *)D_801DFF88)->unk1C = n;
    if ((n & 0xF) == 0) {
        guess_RequestSound(0xBD6, 0);
    }
    guess_ApplyAccelAndVelocity(D_801DFF88);
    if (func_80013350(D_801DFF88 + 4, D_801DFF74 + 4) >= 0x4001) {
        return 0;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk10.w.unk10.u = 0x800;
    ((Unkstruct_801202A0 *)D_801DFF88)->unk4.i.hi.u = 0x16F;
    CAST_ALIAS(s16, D_801DFF88, 0xA) = -0x264;
    ((Unkstruct_801202A0 *)D_801DFF88)->unk34 = 0;
    CAST_ALIAS(s16, D_801DFF88, 0xE) = -0x1DA;
    guess_UpdateActorModelMatrix(D_801DFF88);
    return 1;
}


#include "common.h"

void func_80187660(s32 arg0)
{
    s16 sp10[3];
    s32 i;
    u8 *p;
    s16 t;

    switch (((Unkstruct_801202A0 *)D_801DFF88)->unk34) {
    case 0:
        guess_RequestSound(0xBD7, 0);
        ((Unkstruct_801202A0 *)D_801DFF88)->unk10A.h = 1;
        ((Unkstruct_801202A0 *)D_801DFF88)->unk34 = ((Unkstruct_801202A0 *)D_801DFF88)->unk34 + 1;
        /* fallthrough */
    case 1:
        guess_ApplyAccelAndVelocity(D_801DFF88);
        if (((Unkstruct_801202A0 *)D_801DFF88)->unk14.val >= 0) {
            ((Unkstruct_801202A0 *)D_801DFF88)->unk34 = ((Unkstruct_801202A0 *)D_801DFF88)->unk34 + 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk2C.u |= 0x10;
            ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk18.w.unk1A.u =
                    *(s16 *)(((Unkstruct_801202A0 *)D_801DFF88)->unk20.p + 0x1C) = 0x4000;
            ((Unkstruct_801202A0 *)D_801DFF88)->unk4.i.hi.u = 0;
            ((Unkstruct_801202A0 *)D_801DFF88)->unkC.i.hi.u = 0;
            D_801912B0 = 0x80;
            D_801912AE = 0x80;
            D_801912AC = 0x80;
        }
        break;
    case 2:
        sp10[2] = 0;
        sp10[0] = 0;
        sp10[1] = 0x80;
        if (func_8012CC40(D_801DFF88, sp10) & 0x2000) {
            ((Unkstruct_801202A0 *)D_801DFF88)->unk34 = ((Unkstruct_801202A0 *)D_801DFF88)->unk34 + 1;
            func_8013C9C4(&D_8018CCC4);
            ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk2C.u |= 0xA0;
            *(s32 *)(((Unkstruct_801202A0 *)D_801DFF88)->unk20.p + 0x80) = (s32)&D_8019127C;
            *(u32 *)(((Unkstruct_801202A0 *)D_801DFF88)->unk20.p + 0x4) |= 0x50000000;
            for (i = 0; i < 4; i++) {
                guess_SpawnActor(0x3C7, i, arg0);
            }
            guess_RequestSound(0x81D, 0);
        }
        break;
    case 3:
        t = D_801912B0 + 8;
        D_801912B0 = t;
        D_801912AE = t;
        D_801912AC = t;
        if (t >= 0x101) {
            ((Unkstruct_801202A0 *)D_801DFF88)->unk34 = ((Unkstruct_801202A0 *)D_801DFF88)->unk34 + 1;
        }
        break;
    case 4:
        t = D_801912B0 - 8;
        D_801912B0 = t;
        D_801912AE = t;
        D_801912AC = t;
        if (t < -0x80) {
            ((Unkstruct_801202A0 *)D_801DFF88)->unk34 = ((Unkstruct_801202A0 *)D_801DFF88)->unk34 + 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk2C.u &= 0xFF4F;
            *(u32 *)(((Unkstruct_801202A0 *)D_801DFF88)->unk20.p + 0x4) &= 0xEFFFFFFF;
            CAST_ALIAS(s16, D_801DFF88, 0x6) = D_80191274;
            CAST_ALIAS(s16, D_801DFF88, 0xA) = D_80191276;
            ((Unkstruct_801202A0 *)D_801DFF88)->unkC.i.hi.u = D_80191278;
            CAST_ALIAS(s16, *(s32 *)(D_801DFF88 + 0x20), 0x10) = -0x200;
            CAST_ALIAS(s16, *(s32 *)(D_801DFF88 + 0x20), 0x12) = -0x80;
            *(s16 *)(((Unkstruct_801202A0 *)D_801DFF88)->unk20.p + 0x14) = 0x400;
            ((Unkstruct_801202A0 *)D_801DFF88)->unk10A.h = 0;
            guess_UpdateActorModelMatrix(arg0);
            guess_HideObjectModel((u8 *)D_801DFF88);
            i = 0;
            p = guess_g_ObjectTable;
            do {
                if (((Unkstruct_801202A0 *)p)->unk0 == 0x3C7) {
                    guess_FreeActor(p);
                }
                p += 0x10C;
                i++;
            } while (i < 0x60);
            D_801DFF68 = 1;
            guess_SpawnActorNoArg(0x3D3, arg0);
            guess_SpawnActor(0x3D3, 1, arg0);
        }
        break;
    }
}


#include "common.h"

/* Local struct shapes only for byte-match purposes (spelled fresh; not declared elsewhere
 * in this TU, so no canonical-name collision per rule 2). */

s32 func_80187A04(void)
{

    SVec_80187A04 sv;
    Mat_80187A04 m;
    Vec_80187A04 out;
    s32 angle;

    sv.vx = guess_g_PlayerPosX;
    sv.vz = guess_g_PlayerPosZ;

    m = D_800AE620;

    angle = guess_YawToPoint((void *)(D_801DFF88 + 4), &sv);

    RotMatrixY(angle, &m);

    ApplyMatrixLV((s32)&m, (s32)&D_8019217C, (s32)&out);

    CAST_WIDTH(s32, D_801DFF88, 4) += out.vx;
    CAST_WIDTH(s32, D_801DFF88, 8) += out.vy;
    CAST_WIDTH(s32, D_801DFF88, 0xC) += out.vz;

    if (((s32 (*)(s32))func_8012BE54)(D_801DFF88) < 0x191) {
        guess_HideObjectModel((u8 *)D_801DFF88);
        guess_RequestSound(4, 0x449);
        return 1;
    }

    return 0;
}

void func_80187B30(void) {
    ((void (*)(s32))guess_ShowObjectModel)(D_801DFF88);
}

void func_80187B58(void) {
    ((void (*)(s32))guess_HideObjectModel)(D_801DFF88);
}

void func_80187B80(void) {
    s32 mtx[8];  /* sp+0x10 */
    u16 sv[4];   /* sp+0x30 */

    func_8012EC04(D_801DFF74, 4, mtx);
    guess_RotTransSVWithMatrix((s32)mtx, (s32)D_80191254, (s32)sv);

    ((Unkstruct_801202A0 *)D_801DFF88)->unk4.i.hi.u = sv[0] - 0x17;
    ((Unkstruct_801202A0 *)D_801DFF88)->unk8.i.hi.u = sv[1] - 7;
    ((Unkstruct_801202A0 *)D_801DFF88)->unkC.i.hi.u = sv[2] - 3;
    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk10.w.unk10.u = 0x400;
    CAST_ALIAS(s16, *(s32 *)(D_801DFF88 + 0x20), 0x12) = -0x400;
    guess_UpdateActorModelMatrix(D_801DFF88);

    guess_FreeActor((void *)D_801DFF80);
    guess_FreeActor((void *)D_801DFF84);
}

void func_80187C2C(void) {
    s32 mtx[8];  /* sp+0x10 */
    u16 sv[4];   /* sp+0x30 */
    s32 ang[3];  /* sp+0x38 */

    func_8012EC04(D_801DFF74, 4, mtx);
    guess_RotTransSVWithMatrix((s32)mtx, (s32)D_80191254, (s32)sv);

    ((Unkstruct_801202A0 *)D_801DFF88)->unk4.i.hi.u = sv[0];
    ((Unkstruct_801202A0 *)D_801DFF88)->unk8.i.hi.u = sv[1];
    ((Unkstruct_801202A0 *)D_801DFF88)->unkC.i.hi.u = sv[2];
    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk10.w.unk10.u = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk10.w.unk12.u = 0;
    guess_UpdateActorModelMatrix(D_801DFF88);

    ang[2] = 0;
    ang[0] = 0;
    ang[1] = -0x300000;
    guess_SetLocalVelocity(D_801DFF88, (s32)ang);

    ((Unkstruct_801202A0 *)D_801DFF88)->unk44.w.unk48 = 0x18000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF88 + 0x20))->head.unk10.w.unk10.u = 0x800;
}

s32 func_80187CE4(void) {
    s32 a0 = D_801DFF7C;
    s16 v = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x14;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v;
    if (v >= -130) {
        CAST_ALIAS(s16, a0, 0xA) = -130;
        func_80187D64(a0);
        ((void (*)(s32))guess_HideObjectModel)(D_801DFF6C);
        func_8013C9C4(&D_8018CCC4);
        guess_RequestSound(0xB5F, 0);
        return 1;
    }
    return 0;
}


#include "common.h"
#include "../shared/engine_prelude.h"

void func_80187D64(s32 arg0) {
    s16 ang[3];   /* sp+0x10..0x15 */
    s16 vec[3];   /* sp+0x18..0x1D */
    s32 buf[8];   /* sp+0x20 .. sp+0x3F, filled by func_8012EC04 */
    s32 i;
    u8 *ent;

    ang[1] = 0x20;
    ang[0] = 0;
    ang[2] = -0xC;
    func_8012EC04(arg0, 0xE, (s32 *)buf);
    guess_RotTransSVWithMatrix((s32)buf, (s32)ang, (s32)vec);

    for (i = 0; i < 0x10; i++) {
        ent = func_8012913C(0x22);
        if (ent != 0) {
            s32 s0 = i << 9;
            ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = vec[0];
            ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = vec[1];
            ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = vec[2];
            CAST_WIDTH(s32, ent, 0x10) = rcos(s0) * 320;
            CAST_WIDTH(s32, ent, 0x18) = rsin(s0) * 320;
            ((Unkstruct_8011DB30 *)ent)->unk34.i.lo.u = (((rand() % 3) << 12) + 0x4000) | 1;
            ((Unkstruct_800B5BD8 *)*(s32 *)(ent + 0x20))->head.unk2C.u = 0xC004;
        }
    }
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

extern s32 func_80013478(s32 a0, s32 a1);

s32 func_80187E84(s32 arg) {
    Blk20 m;
    s32 vout[4];
    s32 *b58p = &guess_g_PlayerActor;

    if (*(s16 *)(arg + 0xFE) == 0) {
        s32 *ent = b58p + 1;
        u16 *rotA = &D_8019125C;

        m = D_800AE620;
        RotMatrixY(guess_YawToPoint((void *)ent, (void *)rotA), &m);
        ApplyMatrixLV((s32)&m, (s32)&D_8019218C, (s32)vout);
        b58p[1] += vout[0];
        D_80126B60 += vout[1];
        D_80126B64 += vout[2];
        { u16 *q = &guess_g_PlayerModelPtr->head.unk10.w.unk12.u; *q += 0x200; }
        if ((guess_g_FrameCounter & 1) == 0) {
            func_801885C0((s32)ent, (s32)vout);
        }
        if (func_80013478((s32)ent, (s32)rotA) < 0x401) {
            guess_g_PlayerPosX = *rotA;
            guess_g_PlayerPosY = D_8019125E;
            guess_g_PlayerPosZ = D_80191260;
            *(u16 *)(arg + 0xFE) += 1;
        }
    }

    if (*(s16 *)(arg + 0x100) == 0) {
        u16 *rotB = &D_80191264;

        m = D_800AE620;
        RotMatrixY(guess_YawToPoint((void *)(D_801DFF70 + 4), (void *)rotB), &m);
        ApplyMatrixLV((s32)&m, (s32)&D_8019218C, (s32)vout);
        CAST_WIDTH(s32, D_801DFF70, 4) += vout[0];
        CAST_WIDTH(s32, D_801DFF70, 8) += vout[1];
        CAST_WIDTH(s32, D_801DFF70, 0xC) += vout[2];
        CAST_ALIAS(u16, *(s32 *)(D_801DFF70 + 0x20), 0x12) += 0x200;
        if ((guess_g_FrameCounter & 1) == 0) {
            func_801885C0(D_801DFF70 + 4, (s32)vout);
        }
        if (func_80013478(D_801DFF70 + 4, (s32)rotB) < 0x401) {
            CAST_ALIAS(u16, D_801DFF70, 6) = *rotB;
            CAST_ALIAS(u16, D_801DFF70, 0xA) = D_80191266;
            ((Unkstruct_801202A0 *)D_801DFF70)->unkC.i.hi.u = D_80191268;
            *(u16 *)(arg + 0x100) += 1;
        }
    }

    if (*(s16 *)(arg + 0xFE) != 0) {
        if (*(s16 *)(arg + 0x100) == 0) {
            return 0;
        }
        *(s32 *)(arg + 0xD4) = D_801DFF6C;
        return 1;
    }

    return 0;
}

void func_801881D8(void) {
    if ((guess_g_FrameCounter % 60) == 0) {
        func_8013C9C4(&D_8018CCC4);
        guess_RequestSound(0xB5F, 0);
    }
}


#include "common.h"

extern s32 func_80013478(s32 a0, s32 a1);

void func_80188240(void)
{
    Blk20 localMat;
    VECTOR outVec;

    u16 *rotPtr = &D_8019126C;

    localMat = D_800AE620;

    RotMatrixY(guess_YawToPoint((void *)(D_801DFF70 + 4), rotPtr), &localMat);

    ApplyMatrixLV((s32)&localMat, (s32)D_8019219C, (s32)&outVec);

    CAST_WIDTH(s32, D_801DFF70, 4) += outVec.vx;
    CAST_WIDTH(s32, D_801DFF70, 8) += outVec.vy;
    CAST_WIDTH(s32, D_801DFF70, 0xC) += outVec.vz;

    if (func_80013478(D_801DFF70 + 4, (s32)rotPtr) < 0x401) {
        CAST_ALIAS(s16, D_801DFF70, 6) = *rotPtr;
        CAST_ALIAS(s16, D_801DFF70, 0xA) = D_8019126E;
        ((Unkstruct_801202A0 *)D_801DFF70)->unkC.i.hi.u = D_80191270;
    }

    if ((((Unkstruct_801202A0 *)D_801DFF70)->unk94 & 7) == 0) {
        guess_SpawnActorType1C(D_801DFF70, 0);
    }
}

void func_801883A0(void) {
    s16 vec[3];   /* sp+0x10..0x15 */
    s32 buf[8];   /* sp+0x18..0x37 */

    func_8012EA90(*(s32 *)&D_801DFF78, 4, (s32 *)buf);
    guess_RotTransSVWithMatrix((s32)buf, (s32)D_801921AC, (s32)vec);
    func_8018BFC8(*(s32 *)&D_801DFF78, (s32)vec);
}

void func_801883FC(void)
{
    s32 base;

    base = D_801DFF7C;
    if ((((Unkstruct_801202A0 *)base)->unk94 == 7 && ((Unkstruct_801202A0 *)base)->unk90 == (s32)&D_801B23E8) ||
        ((((Unkstruct_801202A0 *)base)->unk94 == 0xA || ((Unkstruct_801202A0 *)base)->unk94 == 0x42) &&
         ((Unkstruct_801202A0 *)base)->unk90 == (s32)&D_801B27B8))
    {
        guess_RequestSound(0xBD4, 0);
    }
}

    s32 func_80188470(void) {
        return KR_AS(s32, func_8017C8E4)() != 0;
    }

void func_80188490(void) {
    s32 buf[8];
    s16 out[4];
    s32 q;

    if (((Unkstruct_801202A0 *)D_801DFF7C)->unk94 >= 0x23) {
        func_8012EC04(D_801DFF7C, 0xE, buf);
        guess_RotTransSVWithMatrix((s32)buf, (s32)D_801921B4, (s32)out);
        if (out[1] + 0x102 >= 0) {
            q = ((out[1] + 0x102) << 12) / 103;
        } else {
            q = ((-0x102 - out[1]) << 12) / 103;
        }
        if ((u32)(q - 1) < 0xFFF) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(D_801DFF74 + 0x20))->head.unk18.w.unk1A.u = q;
        }
    }
}

    void func_80188548(void) {
        D_801DFFDC += 1;
    }


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_80126B5C;

s32 func_80188568(s32 arg0) {
    s32 r;
    r = func_8012BB3C((s32)&D_80126B5C, *(s32 *)(arg0 + 0xD4) + 4,
                      guess_g_PlayerModelPtr->head.unk10.w.unk12.s, 8);
    guess_g_PlayerModelPtr->head.unk10.w.unk12.s += r;
    return (s16)r == 0;
}


void func_801885C0(s32 *a0, s32 *a1)
{
    u8 *ent;

    ent = func_8012913C(0x22);
    if (ent != 0) {
        CAST_WIDTH(s32, ent, 0x4) = a0[0];
        CAST_WIDTH(s32, ent, 0x8) = a0[1];
        CAST_WIDTH(s32, ent, 0xC) = a0[2];
        CAST_WIDTH(s32, ent, 0x10) = -(a1[0] >> 1);
        CAST_WIDTH(s32, ent, 0x18) = -(a1[2] >> 1);
        ((Unkstruct_8011DB30 *)ent)->unk34.i.lo.u = 0x3000;
        ((Unkstruct_800B5BD8 *)*(s32 *)(ent + 0x20))->head.unk2C.u = 0xC004;
    }
}


#include "common.h"

void func_8018865C(void)
{
    /* function-local type/decl layer (byte-neutral): keeps the file-scope
     * environment of ov_SC06_029_jr_8017C954.c untouched. */
              /* == shared Blk20  */
   /* == shared Vec32  */

    V32 vec;   /* sp+0x10 */
    B20 mtx;   /* sp+0x20 */
    s32 i;
    s32 ang;
    s32 zz;
    s32 p;
    s32 r0, r1;

    if ((*(u16 *)&D_801DFFDC) < 3) {
        if ((guess_g_FrameCounter & 1) != 0) {
            return;
        }
    } else {
        if ((guess_g_FrameCounter & 3) == 0) {
            return;
        }
    }

    ang = -0xC0;
    zz = -0x40;
    i = 0;
    vec.a = 0;
    vec.c = 0;
    do {
        mtx = D_800AE620;
        RotMatrixZ(ang, &mtx);
        vec.b = ((rand() % 9) << 16) - 0x300000;
        p = ((s32 (*)(s32))func_8012913C)(0x22);
        if (p != 0) {
            ((Unkstruct_8011DB30 *)p)->unk4.i.hi.s = zz;
            ((Unkstruct_8011DB30 *)p)->unk8.i.hi.s = -0x102;
            ((Unkstruct_8011DB30 *)p)->unkC.i.hi.s = (rand() % 128) - 0x40;
            r0 = rand();
            r1 = rand();
            ((Unkstruct_8011DB30 *)p)->unk34.i.lo.s = (((r0 % 4) << 12) + 0x4000) | (r1 & 1);
            *(s32 *)(((Unkstruct_8011DB30 *)p)->unk20.val + 4) |= 0x60000000;
            ApplyMatrixLV((s32)&mtx, (s32)&vec, p + 0x10);
        }
        i++;
        ang += 0x80;
        zz += 0x20;
    } while (i < 4);
}


void func_8018884C(void) {

    s32 base = (s32)&D_801912F4;
    D_801DFFE4 = base + 8;
    D_801DFFE0 = base;
    D_801DFFE8 = base - 0x10;
    D_801DFFEC = base - 8;
    guess_SetMainCameraHandler((s32)func_80188BB0, 0);
}

void func_801888A8(void) {
    s32 base = (s32)&D_801913F4;
    D_801DFFE4 = base + 8;
    D_801DFFE0 = base;
    D_801DFFE8 = base - 0x10;
    D_801DFFEC = base - 8;
    guess_SetMainCameraHandler((s32)func_80188BB0, 1);
}


void func_80188904(void) {

    D_801DFFE0 = (s32)&D_80191424;
    D_801DFFE4 = (s32)&D_80191424 + 8;
    D_801DFFE8 = (s32)&D_80191424 - 0x20;
    D_801DFFEC = (s32)&D_80191424 - 0x18;
    guess_SetMainCameraHandler((s32)func_80188BB0, 1);
}

    void func_80188960(void) {
        ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_80188BB0, 0x2);
    }


void func_80188988(int param_1) {
    s16 *psVar1;
    s16 *psVar2;
    s16 *psVar3;
    s16 *psVar5;
    s16 sVar4;

    psVar1 = (s16 *)D_801DFFE0;
    psVar2 = (s16 *)D_801DFFE4;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk4C = psVar1[1];
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = psVar1[2];
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 = psVar2[1];
    psVar3 = (s16 *)D_801DFFE8;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44 = psVar2[2];
    sVar4 = func_80012CB8(*psVar3, *psVar1, 0x80);
    ((Unkstruct_80188988 *)(param_1 + 0x48))->f0 += sVar4;
    sVar4 = func_80012CB8(*(s16 *)D_801DFFEC, ((DVECTOR *)D_801DFFE4)->vx, 0x80);
    psVar5 = (s16 *)D_801DFFE0;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C += sVar4;
    if (psVar5[0] < ((Unkstruct_80126948 *)param_1)->unk3C.w.unk48) {
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk48 = psVar5[0];
    }
    if (((DVECTOR *)D_801DFFE4)->vx < ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C) {
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C = ((DVECTOR *)D_801DFFE4)->vx;
    }
}

void func_80188A90(int param_1) {
    s16 *psVar1;
    s16 *psVar2;
    s16 *psVar5;
    s16 sVar4;

    psVar2 = (s16 *)D_801DFFE4;
    psVar1 = (s16 *)D_801DFFE0;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk48 = psVar1[0];
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = psVar1[2];
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C = psVar2[0];
    D_801DFFE8 = (s32)&D_801913E4;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44 = psVar2[2];
    D_801DFFEC = (s32)&D_801913E4 + 8;
    sVar4 = func_80012CB8((s16)D_801913E4[1], psVar1[1], 0x80);
    ((Unkstruct_80188A90 *)(param_1 + 0x4C))->f0 += sVar4;
    sVar4 = func_80012CB8(*(s16 *)(D_801DFFEC + 2), ((DVECTOR *)D_801DFFE4)->vy, 0x80);
    psVar5 = (s16 *)D_801DFFE0;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 += sVar4;
    if (((Unkstruct_80126948 *)param_1)->unk3C.w.unk4C < psVar5[1])
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk4C = psVar5[1];
    if (((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 < ((DVECTOR *)D_801DFFE4)->vy)
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 = ((DVECTOR *)D_801DFFE4)->vy;
}

#define SHARED_FN func_80188BB0
#define SHARED_SLOT D_801921BC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80188BEC
#define SHARED_SLOT D_801921C8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80188C28
#define SHARED_SLOT D_801921D0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80188C64
#define SHARED_SLOT D_801921D8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80188CA0
#define SHARED_SLOT D_801921E0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80188CDC
#define SHARED_SLOT D_80192210
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80188D18
#define SHARED_SLOT D_80192298
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80188D54
#define SHARED_SLOT D_801922A4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80188D90(s32 a0) {
    u8 mtx[0x20];
    Src_80016C28 p;
    s32 tail[1]; /* T21.c18: frame tail of the 0x58 request (never touched); split 1+8: a 0x24 array is 8-aligned (frame +8) */
    s32 tail2[8];
    signed char *q;
    s32 i;

    setup_80188D90(a0, mtx);

    p.unk0.v0.v[0].vz = p.unk0.v0.v[2].vz = p.unk0.v0.v[3].vz = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = p.unk0.v0.v[1].vz = 0;
    if (guess_g_FrameCounter & 1) {
        p.unk20.v1.unk0[1].r = 0xA0;
    } else if (guess_g_FrameCounter & 2) {
        p.unk20.v1.unk0[1].r = 0xC0;
    } else {
        p.unk20.v1.unk0[1].r = 0x80;
    }
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = 0;
    p.unk20.v1.unk0[2].r = p.unk20.v1.unk0[2].g = p.unk20.v1.unk0[2].b = 0;
    p.unk20.v1.unk0[3].r = p.unk20.v1.unk0[3].g = p.unk20.v1.unk0[3].b = 0;
    p.flags.u = 0x50000000;
    p.unk20.v1.unk0[1].g = p.unk20.v1.unk0[1].b = p.unk20.v1.unk0[1].r >> 2;

    q = engData_80181CF0;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = *q++;
        p.unk0.v0.v[0].vy = *q++;
        p.unk0.v0.v[2].vx = *q++;
        p.unk0.v0.v[2].vy = *q++;
        p.unk0.v0.v[3].vx = *q++;
        p.unk0.v0.v[3].vy = *q--;
        guess_AddPolyG4(&p, mtx);
    }

    q = engData_80181D04;
    p.unk0.v0.v[0].vy = p.unk0.v0.v[2].vy = p.unk0.v0.v[3].vy = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = 0;
    p.unk0.v0.v[1].vz = -0x20;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = *q++;
        p.unk0.v0.v[0].vz = *q++;
        p.unk0.v0.v[2].vx = *q++;
        p.unk0.v0.v[2].vz = *q++;
        p.unk0.v0.v[3].vx = *q++;
        p.unk0.v0.v[3].vz = *q--;
        guess_AddPolyG4(&p, mtx);
        if (i == 1) {
            p.unk0.v0.v[1].vz = 0x20;
            q += 2;
        }
    }
    q += 2;

    p.unk0.v0.v[0].vx = 0;
    p.unk0.v0.v[0].vz = -0x20;
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[1].r;
    p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = p.unk20.v1.unk0[1].g;
    for (i = 0; i < 2; i++) {
        p.unk0.v0.v[2].vx = *q++;
        p.unk0.v0.v[2].vz = *q++;
        p.unk0.v0.v[3].vx = *q++;
        p.unk0.v0.v[3].vz = *q++;
        guess_AddPolyG4(&p, mtx);
    }
}

void func_80189148(void *arg0) {
    D_801922C4[((Unkstruct_801202A0 *)arg0)->unk2]();
    if ((*(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 4) >= 0) &&
        (((Unkstruct_801202A0 *)arg0)->unk10A.h == 0) &&
        (((Unkstruct_801202A0 *)arg0)->unk0 != 0)) {
        func_80188D90(arg0);
    }
}


#include "common.h"

void func_801891D0(void *a0) {
    D_801922EC[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk12.u = ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk12.u + *(u16 *)(((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val + 0x6);
    }
}


#include "common.h"

void func_80189244(Obj_80189244 *p) {
    s32 i;
    s32 angle;
    s32 t1;
    s32 t2;
    s32 t3;

    angle = 0;
    for (i = 0; i < 0x34; i++) {
        p->unk00[i].vx = 0;
        p->unk00[i].vz = 0;
    }

    for (i = 51; i > 0; i -= 2) {
        p->unk00[i].vy = angle;
        p->unk00[i - 1].vy = angle;
        /* NOTE (§178): written as `angle + (-8 - r)` on purpose. The natural
         * `angle - 8 - (rand() % 8)` is reassociated by fold into
         * `angle - (r + 8)`, which costs one extra insn and loses the
         * `addiu $a0,$s1,-8` branch-delay fill. */
        angle = angle + (-8 - (rand() % 8));
    }

    p->unk1A2 = rand() % 4096;
    p->unk1A0 = (rand() % 48) + 48;

    t1 = rand() % 16;
    p->unk1A4 = (rand() & 1) ? t1 : -t1;

    t2 = rand() % 64;
    p->unk1A6 = (rand() & 1) ? t2 : -t2;

    t3 = rand() % 384;
    p->unk1A8 = (rand() & 1) ? t3 : -t3;

    p->unk1AA = 2;
    p->unk1AC = (rand() % 64) + 64;
}


#include "common.h"

/* func_80189440 - ov_SC06_029 - "25-quad ribbon/trail emitter".
 *
 * Shifts the x coordinate of a 52-entry SVECTOR strip down by one pair, feeds a
 * new head pair from a sine table (rcos), builds a local MATRIX from
 * D_800AE620 + RotMatrixZ, composes it with the camera matrix guess_g_CameraWsMatrix by
 * hand (three rtir column rotations + one rt on the translation vector), then
 * emits 25 gouraud quads (POLY_G4, code 0x3A) into the double-buffered OT
 * D_800A6610[guess_g_DoubleBufferIndex << 14], each followed by an 8-byte DR_MODE packet
 * (0xE100004A), exactly like this TU's func_80184C68.
 */

void func_80189440(s32 arg0, SV_189440 *v)
{
    /* block-scope copies so the draft compiles standalone under match_one; the
     * TU's ../shared/engine_core.h already provides both -- delete when banking. */

    extern u8 *D_800A5E60;

    MTX m;
    s32 flag, flag2, otz;
    SV_189440 *p;
    u32 *ot;
    u32 *otp;
    u8 *pkt;
    u8 *q;
    s32 col;
    u32 dr;
    s32 i, j, x, z;

    for (i = 0x32, p = &v[0x32]; i >= 2; i -= 2) {
        *(u16 *)&p[0].vx = *(u16 *)&p[-2].vx;
        *(u16 *)&p[1].vx = *(u16 *)&p[-1].vx;
        p -= 2;
    }

    j = rcos(v[0x34].vy);
    x = (v[0x34].vx * j) >> 12;
    *(u16 *)&v[0x34].vy = *(u16 *)&v[0x34].vy + *(s32 *)&v[0x35].vz;
    v[0].vx = x - *(u16 *)&v[0x35].vy;
    v[1].vx = *(u16 *)&v[0x35].vy + x;

    col = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_80189B38.unkE0;
    m = D_800AE620;
    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    RotMatrixZ(v[0x35].vx, &m);
    m.t[0] = v[0x34].vz;
    m.t[1] = -0xF2;
    m.t[2] = v[0x34].pad;

    gte_SetRotMatrix(&guess_g_CameraWsMatrix);
    gte_ldclmv(&m.m[0][0]);
    gte_rtir();
    gte_stclmv(&m.m[0][0]);
    gte_ldclmv(&m.m[0][1]);
    gte_rtir();
    gte_stclmv(&m.m[0][1]);
    gte_ldclmv(&m.m[0][2]);
    gte_rtir();
    gte_stclmv(&m.m[0][2]);
    gte_SetTransMatrix(&guess_g_CameraWsMatrix);
    gte_ldlv0(&m.t[0]);
    gte_rtv0tr();
    gte_stlvnl(&m.t[0]);
    gte_SetRotMatrix(&m);
    gte_SetTransMatrix(&m);

    for (i = 0, p = v; i < 0x19; ) {
        pkt = D_800A5E60;
        D_800A5E60 = pkt + 0x24;
        pkt[3] = 8;
        *(u32 *)(pkt + 4) = col;
        pkt[7] = 0x3A;
        *(u32 *)(pkt + 0xC) = col;
        *(u32 *)(pkt + 0x14) = col;
        *(u32 *)(pkt + 0x1C) = col;

        gte_ldv3(p, p + 1, p + 2);
        gte_rtpt();
        gte_stflg(&flag);
        gte_stsxy3(pkt + 8, pkt + 0x10, pkt + 0x18);
        gte_ldv0(p + 3);
        gte_rtps();
        gte_stflg(&flag2);
        flag |= flag2;
        gte_stsxy(pkt + 0x20);
        gte_avsz4();
        gte_stotz(&otz);

        if ((flag & ~0x1000) == 0) {
            z = otz + 1;
            if (z >= 0x1000) {
                z = 0xFFF;
            }
            otp = (u32 *)(z * 4 + (u32)ot);
            q = D_800A5E60;
            ((P_TAG *)pkt)->addr = ((P_TAG *)otp)->addr;
            /* LEVER 1 (cookbook §193-F / §148-A2, the loop.c hoist arithmetic).
             * The target hoists ALL THREE loop constants into the preheader
             * ($t0=0xFFFFFF, $t2=0xFF000000, $t3=0xE100004A).  Written inline at
             * its store, 0xE100004A is a movable of `life 1, savings 1`, and
             * `-dL` reads `Loop from 202 to 420: 85 real insns` with the
             * threshold already decayed to 52 by the two mask hoists:
             * 52*1*1 = 52 < 85  ->  "not desirable", so it stayed in the body and
             * the whole $a3/$t0../$t3 file shifted down one register.
             * Materialising it HERE and consuming it at the store below widens
             * `lifetime` to >=2 (52*1*2 = 104 >= 85) and loop.c moves it -- and
             * because loop.c emits its hoists immediately before loop_start, in
             * movable order, it lands AFTER the two masks, exactly as in the
             * target.  A source-level `dr = 0xE100004A;` in the PREHEADER does
             * not work: it would emit BEFORE the i/p inits and the hoists. */
            dr = 0xE100004A;
            D_800A5E60 = q + 8;
            ((P_TAG *)otp)->addr = (u32)pkt;
            q[3] = 1;
            *(u32 *)(q + 4) = dr;
            ((P_TAG *)q)->addr = ((P_TAG *)otp)->addr;
            ((P_TAG *)otp)->addr = (u32)q;
        }
        /* LEVER 2: `i++` must be written HERE, ahead of the colour step, not
         * left to the `for` increment.  The tail block ties on priority --
         * lw->addu and addiu->slti->bnez are both chains of 3 -- so
         * `rank_for_schedule` falls through to INSN_LUID (source order).  With
         * the increment last, sched1 issues the `lw` first and fills the load
         * delay with it; the target issues `addiu $t1,$t1,1` first and leaves a
         * real `nop` in the load-delay slot (the -1 instruction). */
        i++;
        col += ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_80189B38.unkE0;
        p += 2;
    }
}
