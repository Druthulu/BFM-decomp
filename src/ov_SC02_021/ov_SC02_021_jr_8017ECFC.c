#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_021.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);

extern int func_800D0F8C(int a0);

void func_8017ECFC(void *a0) {
    s32 t;
    s32 v;

    ((Unkstruct_801202A0 *)a0)->unk2 = 2;
    t = guess_GetStoryProgress();
    v = 0;
    if (t >= 0xF0) {
        if (t < 0xFA) {
            v = 1;
        } else if (t < 0x104) {
            v = 2;
        } else if (t < 0x10E) {
            v = 3;
        } else if (t < 0x118) {
            v = 4;
        } else {
            v = 5;
        }
    }
    switch (v) {
    case 0:
    case 5:
    default:
        return;
    case 1:
        func_80178B18(a0, D_801836A4);
        break;
    case 2:
        func_80178B18(a0, D_801836EC);
        break;
    case 3:
    case 4:
        if (func_800D0F8C(0x57) != 0) {
            func_80178B18(a0, D_8018385C);
        } else {
            func_80178B18(a0, D_8018371C);
        }
        break;
    }
}

#define SHARED_FN func_8017EDE8
#define SHARED_SLOT D_8018389C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017EE24(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        func_80178CBC(arg0, &D_80183884);
    }





#define SHARED_FN func_8017EE50
#define SHARED_SLOT engData_801A578C
#include "../shared/ov/return_is_1.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute

void func_8017EE68(void) {
    func_800291F0(0, D_80078EAC * 1440 + D_80078EB1 * 60 + guess_g_ClockMinute);
    func_80029514(0x104);
    func_80162714();
}

    void func_8017EED8(void) {
        func_80029514(0xFA);
    }

void func_8017EEF8(void) {
    func_80029514(0x118);
    guess_SetGameFlag(0xF9, 1);
    guess_SetGameFlag(0xFA, 0);
    guess_SetGameFlag(0x109, 1);
}

void func_8017EF3C(s32 arg0) {
    func_80029514(0x118);
    guess_SetGameFlag(0xF9, 0);
    guess_SetGameFlag(0xFA, 1);
    func_801788B8(arg0, (s32)func_8017F1B4);
}

#define SHARED_FN func_8017EF90
#include "../shared/ov/cls_ca28bbf00f4d.h"
#undef SHARED_FN

s32 func_8017EFB0(void) {
    s32 s0 = func_80029204(0);
    s32 v1;
    if (s0 == 0)
        return 1;
    func_80162760();
    v1 = *(s32 *)D_80193528;
    if (v1 < s0)
        v1 += 0x80520;
    return (v1 - s0) < 0x2D0;
}


void func_8017F014(void) {
    extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
    *(s32 *)D_80193528 = D_80078EAC * 1440 + D_80078EB1 * 60 + guess_g_ClockMinute;
}

void func_8017F064(arg0)
void *arg0;
{

    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801835A4);
        guess_StartActorSequence((s32)arg0, (s32)&D_8018DC00);
    }
}

void func_8017F0C4(s32 param) {
    s32 x;
    s32 v1;

    x = guess_GetStoryProgress();
    if (x < 0xF0) { v1 = 0; goto chk; }
    if (x < 0xFA) { v1 = 1; goto chk; }
    if (x < 0x104) { v1 = 2; goto chk; }
    if (x < 0x10E) { v1 = 3; goto chk; }
    if (x < 0x118) { v1 = 4; } else { v1 = 5; }
chk:
    if (v1 == 0 || v1 == 5) {
        guess_FreeActorDuringSpawn((void *)param);
        return;
    }
    ((Unkstruct_801202A0 *)param)->unk20.p = guess_AllocModelObject();
    if (((Unkstruct_801202A0 *)param)->unk20.p == 0) {
        guess_FreeActorDuringSpawn((void *)param);
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)param)->unk20.p, (s32)&D_801902A0);
    ((Unkstruct_801202A0 *)param)->unk2 = 1;
    guess_SetObjectPosAndYaw(param, (s32)&D_801835A4);
    guess_StartActorSequence(param, (void *)&D_8018DC00);
    ((Unkstruct_801202A0 *)param)->unk68->unkC.u = 0x7FFF;
}

extern void func_80178BF8(void);

s32 func_8017F1B4(s32 param_1) {
    s32 obj = param_1;
    s32 ptr;
    s32 ptr2;
    s32 result;

    ptr = ((Unkstruct_801202A0 *)obj)->unk64;
    if (*(u16 *)((char *)ptr + 0x2) != 1) {
        return 0;
    }
    do { result = func_8012BD14(ptr); } while (0);
    if (result < 0x4001) {
        ptr2 = ((Unkstruct_801202A0 *)obj)->unk64;
        *(u16 *)((char *)ptr2 + 0x2) = 3;
        func_80178BF8();
        return (s32)func_80172710;
    }
    return 0;
}


#define SHARED_FN func_8017F220
#include "../shared/ov/cls_83b2f00a35c5.h"
#undef SHARED_FN

#define SHARED_FN func_8017F228
#define SHARED_SLOT D_8018393C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F264(s32 a0)
{
    s32 idx;
    s32 s2;
    s32 s0;

    idx = ((Unkstruct_801202A0 *)a0)->unk70;
    s2 = D_80183938[idx];
    s0 = (s32)guess_AllocSpriteObjectHigh();
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
        func_8001CEC0(s0, s2);
        ((Unkstruct_800B5BD8 *)s0)->head.unk2E.u = 0;
        CAST_WIDTH(s16, s0, 0x30) = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 1;
        guess_CopyVec3HighHalves(a0 + 4, (s32 *)(a0 + 0xFC));
        func_8017F2FC(a0);
        func_8012AD50((void *)a0);
    }
}

extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017F2FC(s32 a0) {
    Unkstruct_80185680_2 sp10;
    Col4_8017F2FC col;
    s32 *owner;
    s32 t;

    owner = CAST_SIGN(s32 *, a0, 0x20);

    if (((s32 (*)(s32, s32))guess_WorldToScreenFlag)(a0 + 0xFC, (s32)&sp10) & ~0x1000) {
        owner[1] |= 0x80000000;
    } else {
        owner[1] &= 0x7FFFFFFF;
    }

    func_80015954((s32)&sp10, a0 + 4);

    t = (guess_g_FrameCounter & 1) << 2;
    col.r = t + 0x40;
    col.g = t + 0x40;
    col.b = t + 0x60;

    D_801838BC = col;
    D_801838D8 = col;
    D_801838F4 = col;
    D_80183910 = col;
}

#define SHARED_FN func_8017F40C
#define SHARED_SLOT D_80183944
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F448
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN

#define SHARED_FN func_8017F468
#include "../shared/ov/cls_129ffc19bd73.h"
#undef SHARED_FN

#define SHARED_FN func_8017F590
#define SHARED_SLOT D_80183950
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017F5CC
#include "../shared/ov/cls_7fb34a62d78c.h"
#undef SHARED_FN


                     /* 0x08 */
                     /* 0x08 */

void func_8017F5E4(void *a0) {
    s8 *s0;
    s32 t;
    u8 *p;
    s32 x;
    void *a02;
    a02 = a0;

    s0 = (s8 *)a02;
    ((void (*)(void))func_8017F6A8)();
    CAST_WIDTH(s32, s0, 0x10) = *(volatile s32 *)(s0 + 0x10);
    t = *(volatile s32 *)(s0 + 0x18);
    CAST_WIDTH(s32, s0, 0x18) = t;
    ((Unkstruct_8011DB30 *)s0)->unk14.val.s = ((Unkstruct_8011DB30 *)s0)->unk14.val.s + 0xC000;
    KR_AS(void, guess_AddVelocityToPos)(s0, t);
    if (CAST_SIGN(s16, s0, 0x2E) < CAST_SIGN(s16, s0, 0xA)) {
        ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u = CAST_SIGN(s16, s0, 0x2E);
        guess_CopyVec3HighHalves((s32)s0 + 4, &x);
        p = func_801290DC(0x28, (u8 *)&x);
        if (p != 0) {
            CAST_WIDTH(u32, p, 0x2C) = D_8018394C++ & 7;
        }
        guess_RequestSound(0x572, 0);
        func_801292C8((u8 *)s0);
    }
}

                     /* 0x08 */

                    /* 0x28 */

                     /* 0x06 -> 8-byte frame stride */

                     /* 0x08 */

                     /* 0x20 */

void func_8017F6A8(s32 arg0)
{
    Prim_8017F6A8 prim;             /* sp+0x10 */
    Pos_8017F6A8 wpos;              /* sp+0x38 */
    Pos_8017F6A8 spos;              /* sp+0x40 */
    Sxy_8017F6A8 sxy[4];            /* sp+0x48 */
    Mtx_8017F6A8 mtx;               /* sp+0x68 */
    s32 otz;                        /* sp+0x88 */
    s32 flag;                       /* sp+0x8C */
    s32 t;

    guess_CopyVec3HighHalves(arg0 + 4, (s32 *)&wpos);
    if ((func_8012EF34((s32)&wpos, (s32)&spos) & ~0x1000) == 0) {
        gte_stszotz(&otz);
        D_8018395C = spos.z;
        D_80183964 = spos.z;
        D_8018396C = spos.z;
        func_80017D98(&mtx);
        mtx.t[2] = 0;
        mtx.t[1] = 0;
        mtx.t[0] = 0;
        gte_SetRotMatrix(&mtx);
        gte_SetTransMatrix(&mtx);
        gte_ldv3(&D_80183958, &D_80183960, &D_80183968);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_stflg(&flag);
        if (flag >= 0) {
            prim.unk18.v1.unk2 = 0xC0;
            prim.unk18.v1.unk1 = 0xC0;
            prim.unk18.v1.unk0 = 0xC0;
            prim.unk1C.v1.unk2 = 0x40;
            prim.unk1C.v1.unk1 = 0x20;
            prim.unk1C.v1.unk0 = 0x20;
            prim.unk20.v1.unk2 = 0x40;
            prim.unk20.v1.unk1 = 0x20;
            prim.unk20.v1.unk0 = 0x20;
            prim.attr = 0x50000000;
            prim.unk0.v1.unk0[0].vx = sxy[0].unk0.v1.unk0 + spos.x;
            prim.unk0.v1.unk0[0].vy = sxy[0].unk0.v1.unk2 + spos.y;
            prim.unk0.v1.unk0[1].vx = sxy[1].unk0.v1.unk0 + spos.x;
            prim.unk0.v1.unk0[1].vy = sxy[1].unk0.v1.unk2 + spos.y;
            prim.unk0.v1.unk0[2].vx = sxy[2].unk0.v1.unk0 + spos.x;
            prim.unk0.v1.unk0[2].vy = sxy[2].unk0.v1.unk2 + spos.y;
            prim.unk0.v1.unk0[0].vz = otz;
            func_8001739C(&prim);
            t = sxy[1].unk0.v1.unk2;
            prim.unk0.v1.unk0[1].vy = spos.y - t;
            func_8001739C(&prim);
            t = sxy[2].unk0.v1.unk0;
            prim.unk0.v1.unk0[2].vx = spos.x - t;
            func_8001739C(&prim);
            prim.unk0.v1.unk0[1].vy = sxy[1].unk0.v1.unk2 + spos.y;
            func_8001739C(&prim);
        }
    }
}

#define SHARED_FN func_8017F8C8
#define SHARED_SLOT D_80183970
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F904(void *a0)
{

    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_80193530 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x80);
    p[2] = 0xFF;
    p[1] = 0xFF;
    p[0] = 0xFF;
    p[5] = 0x40;
    p[4] = 0x40;
    p[6] = 0x80;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}




/* Declaration reconciliation with src/ov_SC03_118/ov_SC03_118_jr_8017FB84.c:
 *  - D_80193530: the TU already declares it at line 4526 as `extern u8 D_80193530[];`
 *    (used by the banked func_801885D0 just above the splice point). The draft had
 *    `extern s32 D_80193530[]` -> "conflicting types". Lever (A): conform the decl
 *    VERBATIM and keep the disagreement at the use site, which already casts the
 *    decayed pointer to s32. Zero bytes change.
 *  - func_801292C8: not declared anywhere in this TU, but src/shared/engine_core.h
 *    declares it as `extern void func_801292C8(u8 *a0);` inside four DEFINE_ macros
 *    (6304/8491/13623/13794). None of those macros is expanded in this TU today, but
 *    conforming to that shape now makes the splice conflict-proof if one ever is.
 *    $a0 already holds the incoming pointer, so passing it costs no instruction
 *    (jal + nop delay slot, exactly as in the target).
 */

void func_8017F9C8(void *a0) {

    s32 v0;
    s32 v1;
    s32 a1;
    s32 a2;
    u8 *v1ptr;

    v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
    do { v1 = CAST_WIDTH(s32, (s32)a0, 0x2C); } while (0);
    a1 = v0 - 1;
    /* §21 zero-byte re-tie barrier: without it gcc's scheduler hoists the 0x2C load
     * (and its sll) ahead of the 0x1C load + addiu pair -- the 4-slot SCHEDULE-REORDER
     * residual. Folding the shift into the address expression fixes the order but then
     * swaps $v0/$v1 across the sll/lui pair (REGALLOC-PERM). The re-tie keeps the
     * in-place `v1 <<= 6` form (so the shift stays in $v1) AND anchors it after the
     * two loads. Emits no code. */
    v1 = v1 << 6;
    a2 = (s32)D_80193530 + v1;
    v1ptr = CAST_SIGN(u8 *, (s32)a0, 0x20);

    ((Unkstruct_8011DB30 *)a0)->unk1C.s = a1;

    if (!(a1 == -1)) {
        v0 = 0x10 - a1;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk1A.u = v0 << 8;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk18.u = v0 << 8;

        v1 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
        v0 = (v1 << 8) - v1;
        if (v0 < 0) {
            v0 = v0 + 0xF;
        }
        v0 = (u32)v0 >> 4;

        *(u8 *)(a2 + 0x2) = v0;
        *(u8 *)(a2 + 0x1) = v0;
        *(u8 *)(a2 + 0x0) = v0;

        v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 2;
        *(u8 *)(a2 + 0x5) = v0;
        *(u8 *)(a2 + 0x4) = v0;

        *(u8 *)(a2 + 0x6) = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 3;
    } else {
        func_801292C8((u8 *)a0);
    }
}






