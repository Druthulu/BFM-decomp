#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_092.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
static inline void bandsetup(SVECTOR2 *o, SVECTOR2 *out);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

#include "common.h"

void func_8017FE88(s32 a0)
{
    s32 v1;
    s32 idx;

    *(u16 *)(a0 + 0x2) = 3;
    D_801B2E70 = 0;
    v1 = guess_GetStoryProgress();
    if (v1 < 0x140) {
        idx = 0;
    } else if (v1 < 0x14A) {
        idx = 1;
    } else if (v1 < 0x172) {
        idx = 2;
    } else if (v1 < 0x17C) {
        idx = 3;
    } else {
        idx = 4;
    }

    switch (idx) {
    case 2:
        func_80178CBC(a0, (s32)&D_8018910C);
        break;
    case 0:
    case 1:
    case 3:
    case 4:
        break;
    }
}

    void func_8017FF34(void) {
        func_80029514(0x14A);
    }

void func_8017FF54(void) {
    D_801B2E70 = 1;
}

void func_8017FF68(void) {
    D_801B2E70 = 2;
}

void func_8017FF7C(void) {
    D_801B2E70 = 3;
}

void func_8017FF90(void) {
    D_801B2E70 = 0;
}

void func_8017FFA0(void) {
    D_801B2E70 = 4;
}

    void func_8017FFB4(void) {
        guess_SetGameFlag(0x100, 1);
    }


extern s32 guess_TestGameFlag(s32 a0);

void func_8017FFD8(s32 param_1)
{
    s32 count;
    s32 mask;

    mask = guess_TestGameFlag(0x101) & 0xFF;
    count = mask != 0;
    if ((guess_TestGameFlag(0x102) & 0xFF) != 0) {
        count++;
    }
    if ((guess_TestGameFlag(0x103) & 0xFF) != 0) {
        count++;
    }
    if ((guess_TestGameFlag(0x104) & 0xFF) != 0) {
        count++;
    }
    *(s32 *)(param_1 + 0xE4) = (s32)D_801890F8[count];
}

#define SHARED_FN func_80180074
#include "../shared/ov/cls_4af830585dfd.h"
#undef SHARED_FN

    void func_801800A8(void) {
        s32 r;
        s32 p;
        r = func_8012E57C(0x1af, 0x1);
        if (r != 0) {
            ((Unkstruct_801202A0 *)r)->unkFC.s = 1;
        }
    }

void func_801800DC(void *a0) {
    func_8012B200((u8 *)a0);
    CAST_WIDTH(s32, (u8 *)a0, 0x10) = 0x40000;
}

    void func_8018010C(void) {
        func_80029514(0x17C);
    }

    void func_8018012C(void) {
        guess_SetGameFlag(0x105, 1);
    }

extern void func_80178BF8();

s32 func_80180150(void *a0) {
    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u != 1) {
        return 0;
    }
    if (func_8017F87C() == 3) {
        return 0;
    }
    if (func_8017F87C() == 4) {
        return 0;
    }
    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x4000) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u = 2;
    func_80178BF8();
    return (s32)func_80172710;
}


void func_801801EC(int arg0) {
}

#define SHARED_FN func_801801F4
#include "../shared/ov/cls_d08de23b789f.h"
#undef SHARED_FN


void func_80180230(void *a0)
{
    u16 sp0[3];
    u16 t0, t1, t2;

    t0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp0[0] = t0;

    t1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp0[1] = t1;
    t2 = CAST_ALIAS(u16, (s32)a0, 0xE);
    D_801B2E7A = t1;
    D_801B2E78 = 0;
    D_801B2E80 = 0;
    D_801B2E82 = t1 - 0x180;

    D_801B2E7C = t2 + 0x20;
    sp0[2] = t2;
    D_801B2E84 = t2 - 0xF0;
}


#include "common.h"

void func_80180298(u8 *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk70.u & 1) {
        ((Cmd_80178D40 *)D_801B300C)->a.w = ((((Unkstruct_801202A0 *)a0)->unk4.i.hi.s - 0x40) & 0xFFFF) | (((Unkstruct_801202A0 *)a0)->unkC.i.hi.s << 16);
    } else {
        ((Cmd_80178D40 *)D_801B300C)->a.w = ((((Unkstruct_801202A0 *)a0)->unk4.i.hi.s + 0x40) & 0xFFFF) | (((Unkstruct_801202A0 *)a0)->unkC.i.hi.s << 16);
    }
}

extern s32 guess_TestGameFlag(s32 arg);

void func_801802EC(s32 a0) {
    func_8018074C(a0, a0 + 0x24);
    if (((Unkstruct_801202A0 *)a0)->unk70.s < 2) {
        if ((guess_TestGameFlag(0x100) & 0xFF) == 0) {
            if ((D_80126B9C & 0x8000000) != 0) {
                if (func_8012BD14(a0) < 0x2401) {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                    func_80178B18(a0, (s32)&D_801893D4);
                }
            }
        }
    }
}


void func_80180380(s32 a0)
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        guess_SetGameFlag(0x100, 1);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ShowObjectModel((u8 *)a0);
        guess_SetObjectPosAndYaw(a0, (s32)&D_801893B4[(CAST_SIGN(u16, a0, 0x70) & 0xF) << 3]);
    }
}


void func_801803F4(void *a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p,
                  D_80189434[((Unkstruct_801202A0 *)a0)->unk70.s]);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_ShowObjectModel((s32)a0);
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801893B4[(CAST_SIGN(u16, (s32)a0, 0x70) & 0xF) << 3]);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = 0x400;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = D_80189444[((Unkstruct_801202A0 *)a0)->unk70.s];
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
}


void func_801804C0(s32 param)
{

    ((Unkstruct_801202A0 *)param)->unk2.s = 2;
    guess_SetObjectPosAndYaw(param, (s32)&D_80189458);
    if (((Unkstruct_801202A0 *)param)->unk70.s != 0) {
        guess_StartActorSequence(param, D_801AFBA0);
    }
    ((Unkstruct_801202A0 *)param)->unk1C.s = 0x20;
    guess_RequestSound(0x5BF, 0);
}


/* $v0 at exit: result of guess_StartActorSequence or lh $v0, 0x70($s0) at ov_SC03_092:0x80180550; no byte-neutral return: `return 0;` moved `beqz v0,<func_8018052C+0x48>` at +0x2C, ov_SC03_092 objdump */
s32 func_8018052C(void *param)
{

    ((Unkstruct_801202A0 *)param)->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)param, (s32)&D_80189458);
    if (((Unkstruct_801202A0 *)param)->unk70.s != 0) {
        guess_StartActorSequence((s32)param, D_801AFDB0);
    }
}

void func_80180584(void *a0) {
    D_80189488[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801805C0(s32 arg0) {

    func_8018074C(arg0, arg0 + 0x24);
    if ((((Unkstruct_801202A0 *)arg0)->unk70.s != 0) && (((Unkstruct_801202A0 *)arg0)->unkFC.s != 0)) {
        func_801804C0(arg0);
    }
}

void func_80180614(int param_1)
{
    if (((int (*)(void))guess_TickWaitTimer)() != 0) {
        ((void (*)(int))func_8018052C)(param_1);
    }
}

    void func_8018064C(s32 arg0) {
        func_8018074C(arg0, arg0 + 0x24);
    }


#include "common.h"


void func_8018066C(void *a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p,
                  D_80189480[((Unkstruct_801202A0 *)a0)->unk70.s]);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC00;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk58.s =
        (s32)&D_80189460[((Unkstruct_801202A0 *)a0)->unk70.s] | 0x40000000;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80189458);

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = 0x800;
    }
    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        guess_StartActorSequence((s32)a0, D_801AFB90);
    }
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.u = 0x7FFF;
}

void func_8018074C(s32 param_1, s32 param_2)
{
    s16 sp10[3];
    s32 dist;
    s32 t;

    if ((((Unkstruct_801202A0 *)param_1)->unk20.p != 0) && (((Unkstruct_801202A0 *)param_1)->unk0 != 0)) {
        sp10[0] = (s16)guess_g_MainCameraAppliedViewPointX;
        sp10[1] = (s16)guess_g_MainCameraAppliedViewPointY;
        sp10[2] = (s16)guess_g_MainCameraAppliedViewPointZ;
        dist = ((s32 (*)(s32, s32))func_80013450)(param_1 + 4, (s32)sp10);
        if (dist >= 0x8C0) {
            guess_HideObjectModel((u8 *)param_1);
        } else {
            if (dist < 0x3C1) {
                *(s16 *)(param_2 + 4) = 0xC0;
                *(s16 *)(param_2 + 2) = 0xC0;
                *(s16 *)(param_2 + 0) = 0xC0;
            } else {
                t = -((dist - 0x3C0) * 0x180);
                *(s16 *)(param_2 + 4) = t / 0x500 + 0xC0;
                *(s16 *)(param_2 + 2) = t / 0x500 + 0xC0;
                *(s16 *)(param_2 + 0) = t / 0x500 + 0xC0;
            }
            *(s16 *)(param_2 + 6) = -2;
            guess_ShowObjectModel((u8 *)param_1);
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = param_2;
        }
    }
}

void func_80180874(void)
{
    s16 sp10[3];
    s32 dist;
    s32 t;
    s32 param_1;
    s32 param_2;
    s32 i;
    u16 type;

    param_1 = (s32)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, param_1 += 0x10C) {
        type = ((Unkstruct_801202A0 *)param_1)->unk0;
        if (type == 0x8E || type == 0x8F || type == 0x1E3) {
            param_2 = param_1 + 0x24;
            if ((((Unkstruct_801202A0 *)param_1)->unk20.p != 0) && (type != 0)) {
                sp10[0] = (s16)guess_g_MainCameraAppliedViewPointX;
                sp10[1] = (s16)guess_g_MainCameraAppliedViewPointY;
                sp10[2] = (s16)guess_g_MainCameraAppliedViewPointZ;
                dist = ((s32 (*)(s32, s32))func_80013450)(param_1 + 4, (s32)sp10);
                if (dist >= 0x8C0) {
                    guess_HideObjectModel((u8 *)param_1);
                } else {
                    if (dist < 0x3C1) {
                        *(s16 *)(param_2 + 4) = 0xC0;
                        *(s16 *)(param_2 + 2) = 0xC0;
                        *(s16 *)(param_2 + 0) = 0xC0;
                    } else {
                        t = -((dist - 0x3C0) * 0x180);
                        *(s16 *)(param_2 + 4) = t / 0x500 + 0xC0;
                        *(s16 *)(param_2 + 2) = t / 0x500 + 0xC0;
                        *(s16 *)(param_2 + 0) = t / 0x500 + 0xC0;
                    }
                    *(s16 *)(param_2 + 6) = -2;
                    guess_ShowObjectModel((u8 *)param_1);
                    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
                    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = param_2;
                }
            }
        }
    }
}

    void func_801809F0(void) {
        ((s32 (*)(void))func_80180A10)();
    }



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_80180A10(void)
{

    u32 i;
    u16 *p;
    u32 base;
    u16 *tbl;

    i = 0;
    tbl = D_80189498;
    base = D_801B2E88 >> 8;
    p = D_801B2E8C;
    do {
        *p = tbl[(base + i) & 0xF] | 0x8000;
        i = i + 1;
        p = p + 1;
    } while (i < 0x10);
    guess_AllocRenderWorkRecord((s32)&D_801894B8);
    D_801B2E88 = D_801B2E88 + 0x100;
}

s32 func_80180A9C(void) {
    return 0x36;
}

void func_80180AA4(void *a0) {
    D_80189518[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




s32 func_80180AE0(void *a0, s32 *p) {
    s32 cur = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;

    if (p[0] != cur) {
        p += 2;
        for (;;) {
            s32 t = p[0];
            if (t == 0) {
                return cur;
            }
            p += 2;
            if (t == cur) {
                break;
            }
        }
        p -= 2;
    }
    return p[1];
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180B28(void *a0) {
    s32 s1;
    s32 v0;

    s1 = guess_GetStoryProgress();
    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, 0);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80189508;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x80;

    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;

    if (s1 >= 0x384) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_80180AE0(a0, D_801894F8);
    } else if (s1 >= 0x258) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_80180AE0(a0, D_801894E8);
    } else if (s1 >= 0xC8) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_80180AE0(a0, D_801894D8);
    }
}


void func_80180BF4(void) {
}


/* Sibling shape in the SAME TU: func_80182244 (already banked, line ~3980)
 * uses the identical idiom for the same actor kind: void *a0, raw
 * (s32)a0+offset field access, guess_AllocModelObject cast-called as (s32(*)(void)),
 * guess_FreeActorDuringSpawn, guess_InitModelObject, and the 0x70-indexed table lookup + 0x1000000
 * OR-flag pattern at (*(s32*)(sub+4)) |= 0x1000000. Adopted as a structural
 * hint only (law 1) — none of its per-location symbols are reused here. */

extern s32 guess_TestGameFlag(s32 a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* idx = *(s16*)(a0+0x70): lhu direct load, 2-byte stride -> u16 table */

/* address-of only in the target (lui/addiu, no load/store through it here) */

void func_80180BFC(s32 a0)
{
    s32 s0;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if ((guess_TestGameFlag((s32)D_801AC610[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
        s0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (s0 != 0) {
            s32 a1 = *(s32 *)(s0 + 0x4);
            if (a1 != 0) {
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, a1);
                if (*(s32 *)(s0 + 0xC) != 0) {
                    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
                }
            }
        }
        func_8012AD50((void *)a0);
    } else {
        s0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (s0 != 0) {
            s32 a1 = *(s32 *)s0;
            if (a1 != 0) {
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, a1);
                if (*(s32 *)(s0 + 0xC) != 0) {
                    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
                }
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801AC600;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801AC5F0 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_026_8017DC3C.unkAE = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
    }
    func_8012AD50((void *)a0);
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_80180D80(int param_1)
{
    D_801AC620[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_80180EC8)(param_1);
    return;
}

void func_80180DD0(s32 a0)
{
    s32 temp;

    ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    guess_SetGameFlag(D_801AC610[((Unkstruct_801202A0 *)a0)->unk70.s], 1);
    temp = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    if (temp != 0) {
        temp = *(s32 *)(temp + 4);
        if (temp != 0) {
            func_8001C924((void *)((Unkstruct_801202A0 *)a0)->unk20.val, (s32 *)temp);
        }
    }
    ((s32 (*)(s32))func_80180E50)(a0);
}

void func_80180E50(s32 arg0) {
    s32 ptr;
    s32 old;
    s32 i;

    ptr = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    old = ((Unkstruct_8001C9D0 *)ptr)->head.unk20.s;
    ((Unkstruct_8001C9D0 *)ptr)->head.unk20.s = D_801AC5D8;
    for (i = 0; i < 5; i++) {
        guess_SpawnActor(0x150, i, arg0);
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk20.s = old;
}




/* $v0 at exit: result of an indirect call or lw $v0, 0xDC($a0) at ov_SC02_026:0x8017DD8C or lw $v0, 0xC($v0) at ov_SC02_026:0x8017DD9C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x34, ov_SC03_092 objdump */
s32 func_80180EC8(u8 *a0)
{
    s32 *p;
    void (*fp)(u8 *, u8 *);

    p = *(s32 **)(a0 + 0xDC);
    if (p != 0) {
        fp = (void (*)(u8 *, u8 *))p[3];
        if (fp != 0) {
            fp(a0, a0 + 0x24);
        }
    }
}



/* 8-byte, align-4 pair record: the per-index slot pair at D_801B2EB0/D_801B2EB4 */

/* 8-byte, align-2 record: forces move_by_pieces onto the lwl/lwr + swl/swr
 * unaligned block-move path (cookbook §48-C2) for the 0x10..0x18 copy. */

/* 16-byte stride table indexed by *(s16*)(obj+0x70) */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180F08(void *a0)
{

    Unkstruct_8011DB30 *v0;
    s32 s1;
    s32 t;

    /* §162: fold the store AND the test into ONE expression so cc1 keeps both
     * on the call's native $v0 instead of coalescing them into a fresh copy. */
    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    s1 = ((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.unkDC.val;
    if (s1 != 0) {
        t = *(s32 *)(s1 + 0x8);
        if (t != 0) {
            D_801B2EB0[((Unkstruct_801202A0 *)a0)->unk70.s].unk0 =
                ((s32 *)t)[((Unkstruct_801202A0 *)a0)->unk70.s];
        }
    }
    D_801B2EB0[((Unkstruct_801202A0 *)a0)->unk70.s].unk4 = 0;
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p,
                  (s32)&D_801B2EB0[((Unkstruct_801202A0 *)a0)->unk70.s]);

    if (*(s32 *)(s1 + 0xC) != 0) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
    }

    /* source order is DESCENDING here (0xE, 0xA, 0x6) — the emitted stores keep
     * source order, and the target's are 0xE/0xA/0x6 with 0x6 in the delay slot. */
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unk64, CAST_SIGN(u16, (s32)a0, 0x70));

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk48;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk4C;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk50;

    *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) =
        *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x10);

    guess_ClearVelocityAndSetGravity(a0);

    ApplyMatrixLV((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34,
                  (s32)&D_801AC62C[((Unkstruct_801202A0 *)a0)->unk70.s],
                  (s32)a0 + 0x10);

    ((Unkstruct_801202A0 *)a0)->unkFC.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_092_80181124.unk100 = rand() & 0x30;

    v0 = func_80132EF4((s32)a0, 0x22);
    if (v0 != 0) {
        v0->unk34.i.lo.u = 0x4001;
        v0->unk10.val.s = CAST_WIDTH(s32, (s32)a0, 0x10) >> 2;
        v0->unk14.val.s = ((Unkstruct_801202A0 *)a0)->unk14.val >> 2;
        v0->unk18.val.s = CAST_WIDTH(s32, (s32)a0, 0x18) >> 2;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    func_8012AD50(a0);
}

void func_80181124(void *a0) {
    D_801AC67C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80181160(void) {
}

void func_80181168(void *arg0) {
}

void func_80181170(s32 arg0)
{
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, arg0, 0xFC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, arg0, 0xFE);
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) + CAST_SIGN(u16, arg0, 0x100);

    s1 = ((s32 (*)(s32))func_8012CBF4)(arg0);

    if (CAST_SIGN(s16, arg0, 0xA) >= 0x101) {
        guess_FreeActor((void *)arg0);
    }

    if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
        if ((s1 & 0x6000) != 0) {
            guess_FreeActor((void *)arg0);
        }
    } else if ((s1 & 0x6000) != 0) {
        u16 newcount;

        ((Unkstruct_801202A0 *)arg0)->unk14.val = 0xFFF80000;
        newcount = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = (s16)CAST_SIGN(u16, arg0, 0xFC) >> 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = (s16)CAST_SIGN(u16, arg0, 0xFE) >> 1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = newcount;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_026_8017DFE0.unk100 = (s16)CAST_SIGN(u16, arg0, 0x100) >> 1;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_801AD330 / D_801AD358 / D_801AD380 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_801AD3A8 is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_80181274(s32 a0) {

    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
 /* 8 bytes */

    V4_8017FAC0_80181274 p1;
    V4_8017FAC0_80181274 p2;
    s32 i;
    s32 t;
    s32 y;
    s32 ret;

    t = CAST_SIGN(s16, a0, 0xA) + 0x20;
    y = *(s16 *)&guess_g_PlayerPosY - t;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    p1.vy = y;
    p2.vy = y;

    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801AD330[i];
        p1.vz = D_801AD330[i + 1];
        p2.vx = D_801AD330[i + 2];
        p2.vz = D_801AD330[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801AD358[i];
        p1.vz = D_801AD358[i + 1];
        p2.vx = D_801AD358[i + 2];
        p2.vz = D_801AD358[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801AD380[i];
        p1.vz = D_801AD380[i + 1];
        p2.vx = D_801AD380[i + 2];
        p2.vz = D_801AD380[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_801AD3A8[CAST_SIGN(u16, a0, 0x2)](a0);

    ret = func_8012BD14(a0);
    if (ret > 0x3FFFF) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        func_8002D59C(4, 0x609, CAST_SIGN(u16, a0, 0x70));
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
            func_8002D59C(0x609, ((0x40000 - ret) * 127) / 0x40000 | 0x1000,
                          CAST_SIGN(u16, a0, 0x70));
        }
    }
}



/* func_8018150C -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801AD3F4 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_8018150C(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_8018150C unused[2];
    V4_8017FD58_8018150C pos;
    V4_8017FD58_8018150C tmp;
    V4_8017FD58_8018150C dst;
    Ent_8017FD58_8018150C *p;
    Ent_8017FD58_8018150C *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_8018150C *)arg0;
    D_801AD3F4[p->unk2.u](p);
    e = (Ent_8017FD58_8018150C *)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x12C) {
            pos.vx = e->unk4.i.hi.u;
            pos.vy = e->unk8.i.hi.u;
            pos.vz = e->unkC.i.hi.u;
            ang = func_8012B6D4((s16 *)&p->unk4.i.lo, (s16 *)&e->unk4.i.lo);
            if (p->unk64->unkFC.s < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            pos.vx -= rsin(ang) >> 8;
            pos.vz -= rcos(ang) >> 8;
            tmp.vx = e->unk4.i.hi.u;
            tmp.vy = e->unk8.i.hi.u;
            tmp.vz = e->unkC.i.hi.u;
            dst = tmp;
            if (func_80135888(p->unk20.val, p->unk58.s, (s32)&pos, (s32)&dst) != 0) {
                e->unk4.i.hi.u = pos.vx;
                e->unkC.i.hi.u = pos.vz;
            }
        }
    }
}

