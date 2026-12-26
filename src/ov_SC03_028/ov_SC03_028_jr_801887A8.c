#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_028.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 D_801EC44C;
extern s32 D_801EC44C;

void func_801887A8(s32 param_1)
{
    s32 v0;

    switch (((Unkstruct_801202A0 *)param_1)->unkF8.val.s) {
    case 1:
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val ^= 1;
        break;
    case 2:
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_028_80184A40.unkE0.u ^= 1;
        break;
    case 3:
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_028_80184A40.unkE4.u ^= 1;
        break;
    case 4:
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_028_80184A40.unkE8.u ^= 1;
        break;
    case 5:
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk2.s = 1;
        break;
    case 6:
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk2.s = 2;
        break;
    case 7:
        v0 = 6;
        goto block4;
    case 8:
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk2.s = 0x28;
        break;
    case 9:
        func_800D0C48(1);
        ((Unkstruct_801202A0 *)param_1)->unkF8.val.s = 0;
        return;
    case 10:
        v0 = 7;
        goto block4;
    case 11:
        v0 = 8;
    block4:
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = v0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_028_80184A40.unkE0.u = v0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_028_80184A40.unkE4.u = v0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_028_80184A40.unkE8.u = v0;
    }
    ((Unkstruct_801202A0 *)param_1)->unkF8.val.s = 0;
}


#include "common.h"

void func_801888AC(s32 param_1)
{
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = param_1;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
    } else {
        guess_InitModelObjectKind3(v0, (s32)&D_80190484);
        guess_StartActorSequence((s32)s0, &D_80190490);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u |= 0x10;
    }
}

void func_80188950(s32 arg0) {
    s32 a0;

    func_8012D624(arg0, 0x30, 0xA);
    a0 = func_8012E544(0xCB);
    if (a0 != 0) {
        s32 dy = CAST_SIGN(s16, arg0, 6) - CAST_SIGN(s16, a0, 6);
        s32 dx = CAST_SIGN(s16, arg0, 0xE) - CAST_SIGN(s16, a0, 0xE);
        if (dy * dy + dx * dx < 0x4000) {
            u16 f = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u;
            if (f & 0x8000) {
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = f | 1;
                CAST_WIDTH(u16, a0, 0x5E) = 0x1D;
            }
        }
    }
    if (guess_TickWaitTimer(arg0) != 0) {
        guess_FreeActor((void *)arg0);
    }
}

void func_80188A0C(s32 param_1)
{
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = param_1;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
    } else {
        guess_InitModelObjectKind3(v0, (s32)&D_801904A8);
        guess_StartActorSequence((s32)s0, &D_801904B4);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity((s32)s0);

        CAST_WIDTH(s32, s0, 0x10) = ((rand() & 0xFF) - 0x80) << 12;
        CAST_WIDTH(s32, s0, 0x18) = ((rand() & 0xFF) - 0x80) << 12;

        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0x2000;

        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u |= 0x10;
    }
}


#include "common.h"

void func_80188AE4(s32 param_1) {
    s32 v1;
    s32 v0;
    s16 state;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
    state = *(s16 *)(((Unkstruct_801202A0 *)v1)->unk20.p + 0x1A);
    if (state < 0x1801) {
        ((Unkstruct_801202A0 *)v1)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = rand();
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = rand();
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0x100;
    } else {
        s16 t;

        CAST_ALIAS(s16, param_1, 6) = ((Unkstruct_801202A0 *)v1)->unk4.i.hi.u;
        t = guess_g_PlayerPosZ;
        if (t >= 0x3C1) {
            s16 arg;
            s32 r;

            arg = (t - 0x3C0) << 1;
            r = rcos(arg);
            v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.s = ((Unkstruct_801202A0 *)v1)->unk8.i.hi.u - (r >> 9);
            r = rsin(arg);
            v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s = ((Unkstruct_801202A0 *)v1)->unkC.i.hi.u - (r >> 9);
        } else {
            v0 = ((Unkstruct_801202A0 *)param_1)->unk64;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.s = ((Unkstruct_801202A0 *)v0)->unk8.i.hi.u - 8;
            v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s = ((Unkstruct_801202A0 *)v1)->unkC.i.hi.u;
        }
    }
}

void func_80188BEC(s32 a0) {
    s32 s0;
    s32 rnd;

    s0 = a0;
    rnd = rand();
    ((Unkstruct_801202A0 *)s0)->unkFC.u = (((Unkstruct_801202A0 *)s0)->unkFC.u + ((rnd & 0xFFF) >> 5)) & 0xFFF;
    rnd = rand();
    ((Unkstruct_801202A0 *)s0)->unkFC.u += (rnd & 0xFFF) >> 5;
    ((Unkstruct_801202A0 *)s0)->unkFE.u &= 0xFFF;
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u += rsin(CAST_SIGN(s16, s0, 0xFC)) >> 10;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u += rsin(CAST_SIGN(s16, s0, 0xFE)) >> 10;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u += 0xC;
    if (((((s32 (*)(s32))func_8012CBCC)(s0)) & 0x2000) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x78;
    }
}


#include "common.h"

void func_80188CAC(s32 a0) {
    s32 v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 < 0x1E) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) ^= 0x80000000;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            guess_FreeActor((void *)a0);
        }
    }
}

void func_80188D14(void *a0)
{
    void *s0;
    s32 v0;
    void *a02;
    a02 = a0;

    s0 = a02;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)s0 + 0x64))->unkFC.s = 0;
        guess_FreeActorDuringSpawn(s0);
    } else {

        guess_InitModelObjectKind3(v0, (s32)&D_801905A0);
        guess_StartActorSequence((s32)s0, &D_801905AC);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0x2000;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk2C.u |= 0x10;
    }
}


#include "common.h"

void func_80188DC0(s32 param_1) {
    s32 v1;
    s32 v0;
    s16 state;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
    state = *(s16 *)(((Unkstruct_801202A0 *)v1)->unk20.p + 0x1A);
    if (state < 0x1801) {
        guess_ClearVelocityAndSetGravity((s32)param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unkFC.s = 0;
    } else {
        s16 t;

        CAST_ALIAS(s16, param_1, 6) = ((Unkstruct_801202A0 *)v1)->unk4.i.hi.u;
        t = guess_g_PlayerPosZ;
        if (t >= 0x3C1) {
            s16 arg;
            s32 r;

            arg = (t - 0x3C0) << 1;
            r = rcos(arg);
            v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)v1)->unk8.i.hi.u - (r >> 9);
            r = rsin(arg);
            v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)v1)->unkC.i.hi.u - (r >> 9);
        } else {
            v0 = ((Unkstruct_801202A0 *)param_1)->unk64;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)v0)->unk8.i.hi.u - 8;
            v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)v1)->unkC.i.hi.u;
        }
    }
}


extern s32 D_801EC44C;

void func_80188EC0(void *arg0) {
    if (CAST_SIGN(u16, D_801EC44C, 2) == 0x1F) {
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u ^= 2;
    } else {
        s32 i;

        for (i = 0; i < 8; i++) {
            guess_SpawnActor(0xCC, i * 0x200, (s32)arg0);
        }
        guess_FreeActor(arg0);
        guess_RequestSound(0x62A, 0);
    }
}

void func_80188F4C(void *a0)
{
    void *s0;
    s32 v0;
    void *a02;
    a02 = a0;

    s0 = a02;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {

        guess_InitModelObjectKind3(v0, (s32)&D_801905E4);
        guess_StartActorSequence((s32)s0, &D_801905F0);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk18.u = 0x2800;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk1A.u = 0x2800;
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0x2800;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk2C.u |= 0x10;
    }
}


extern volatile s32 D_801EC44C;

void func_80188FF0(s32 a0)
{
    s16 *a2;

    if (D_801EC44C != 0) {
        a2 = (s16 *)D_801EC44C;
        if ((((Unkstruct_801202A0 *)a0)->unk8.i.hi.s > a2[5] - 0x10) &&
            (((Unkstruct_801202A0 *)a0)->unk8.i.hi.s < a2[5] + 0x10) &&
            (((Unkstruct_801202A0 *)a0)->unk4.i.hi.s < a2[3] + 0x80) &&
            (a2[3] - 0x80 < ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s) &&
            (((Unkstruct_801202A0 *)a0)->unkC.i.hi.s < a2[7] + 0x80) &&
            (a2[7] - 0x80 < ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s))
        {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0x1D;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 1;
        }
    }
}

void func_80189094(s32 param_1) {
    s32 v0;

    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) ^= 0x80000000;
    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0;
    if (v0 == 0) {
        guess_FreeActor((void *)param_1);
    }
}

    void func_801890E4(s32 param_1) {
        if (((int (*)(void))func_8012CBCC)() != 0) {
            ((void (*)(int))guess_FreeActor)(param_1);
        }
    }


#include "common.h"

void func_8018911C(void *a0)
{

    s32 v0;
    void *s0;
    s32 t;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_80190688);
        guess_StartActorSequence((s32)s0, (void *)D_801906A0);

        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity((s32)s0);

        t = rand();
        ((Unkstruct_801202A0 *)s0)->unk94.s = t & 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, (s32)s0, 0x70);
        guess_UpdateActorModelMatrix((s32)s0);

        {
            s32 *p = &D_801906C0;
            t = rand();
            *p = -(((t & 3) + 2) << 16);
            guess_SetLocalVelocity((s32)s0, (s32)p - 8);
        }

        t = rand();
        *(s16 *)((s32)s0 + 0x16) = -(t & 7) - 8;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk1A.u = 0x3000;
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0x3000;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk2C.u |= 0x10;
    }
}


void func_80189234(void) {
}

void func_8018923C(void *a0)
{
    void *s0;
    s32 v0;
    void *a02;
    a02 = a0;

    s0 = a02;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        s16 t;

        guess_InitModelObjectKind3(v0, (s32)&D_801906D0);
        guess_StartActorSequence((s32)s0, &D_801906F4);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;

        t = 0x1800;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk18.u = t;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk1A.u = t;
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = t;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk2C.u |= 0x10;
    }
}


void func_801892E0(s32 arg0) {
    s16 var;
    s16 t;
    s16 idx;
    s32 s0;

    s0 = arg0;
    var = ((Unkstruct_801202A0 *)s0)->unkFC.u;
    t = var >> 1;
    idx = t % 6;
    guess_AllocRenderWorkRecord(D_80190748[idx]);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u -= 8;
    if (--((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.u = 2;
    }
}

void func_80189380(s32 arg0)
{
    u16 var;
    s16 cmp;
    Unkstruct_801202A0 *a0;

    var = CAST_SIGN(u16, arg0, 0xFC);
    if ((s16)var < 13) {
        guess_AllocRenderWorkRecord(D_80190780[(s16)var >> 1]);
        cmp = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
        if (cmp == 5) {
            if (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s == 0) {
                a0 = guess_SpawnActorNoArg(((Unkstruct_801202A0 *)arg0)->unkFE.s, arg0);
                if (a0 != 0) {
                    *(s32 *)((u8 *)a0 + 0x64) = ((Unkstruct_801202A0 *)arg0)->unk64;
                    a0->unk4.val = ((Unkstruct_801202A0 *)arg0)->unk64->unk4.val;
                    a0->unk8.val = ((Unkstruct_801202A0 *)arg0)->unk64->unk8.val - 0x40000;
                    a0->unkC.val = ((Unkstruct_801202A0 *)arg0)->unk64->unkC.val;
                    ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s = 8;
                }
            }
        }
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    }
}


void func_8018947C(s32 arg0) {
    u16 var;
    s16 cmp;

    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        cmp = CAST_SIGN(s16, arg0, 0xFC);
        if (cmp == 5) {
            ((Unkstruct_801202A0 *)arg0)->unkFC.u = cmp - 1;
        }
    }
    var = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    if ((s16)var < 9) {
        guess_AllocRenderWorkRecord(*(s32 *)((s32)D_8019079C + (((s16)var >> 1) * 4)));
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    }
}


void func_80189518(s32 arg0)
{
    u8 *base;
    s32 a;
    s32 b;
    s32 cond;

    base = &guess_g_PlayerRecord;
    if (((Unkstruct_801202A0 *)arg0)->unkFC.u & 0xF) {
        guess_AllocRenderWorkRecord(D_801CFB1C);
    } else {
        guess_AllocRenderWorkRecord(D_801CFAFC);
    }

    a = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.hi.s;
    if (a >= 0x564 && (b = *(s16 *)(base + 0x1A)) < 0x3D) {
        cond = b + 0x5A0 < a;
    } else {
        cond = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.hi.s > *(s16 *)(base + 0x1A);
    }
    if (cond == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x8000;
    }
}

void func_801895CC(arg0)
s32 arg0;
{
    s16 var;
    s32 s0;

    s0 = arg0;
    var = CAST_SIGN(u16, s0, 0xFC);
    guess_AllocRenderWorkRecord(D_80190748[(var >> 1) % 6]);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u += 8;
    if (--((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
        guess_FreeActor((void *)s0);
    }
}


void func_8018966C(void *a0)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        s32 t;

        guess_InitModelObjectKind3(v0, (s32)&D_8019072C);
        guess_StartActorSequence((s32)a0, &D_80190738);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801907D4;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        do { t = ((Unkstruct_801202A0 *)a0)->unkC4; } while (0);  // !FAKE: do-while
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801907C4;
        do { } while (0);  // !FAKE: do-while
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk1A.u = 0x4000;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x4000;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk2C.u |= 0x10;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) = 0x01000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x5;
    }
}


void func_80189768(s32 arg0) {
    s16 var;
    s16 t;
    s16 idx;
    s32 s0;

    s0 = arg0;
    var = ((Unkstruct_801202A0 *)s0)->unkFC.u;
    t = var >> 1;
    idx = t % 6;
    guess_AllocRenderWorkRecord(D_8019081C[idx]);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u -= 8;
    if (--((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.u = 2;
    }
}

void func_80189808(s32 arg0)
{
    u16 var;
    s16 cmp;
    Unkstruct_801202A0 *a0;

    var = CAST_SIGN(u16, arg0, 0xFC);
    if ((s16)var < 13) {
        guess_AllocRenderWorkRecord((s32)D_80190854[(s16)var >> 1]);
        cmp = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
        if (cmp == 5) {
            if (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s == 0) {
                a0 = guess_SpawnActorNoArg(((Unkstruct_801202A0 *)arg0)->unkFE.s, arg0);
                if (a0 != 0) {
                    *(s32 *)((u8 *)a0 + 0x64) = ((Unkstruct_801202A0 *)arg0)->unk64;
                    a0->unk4.val = ((Unkstruct_801202A0 *)arg0)->unk64->unk4.val;
                    a0->unk8.val = ((Unkstruct_801202A0 *)arg0)->unk64->unk8.val - 0x40000;
                    a0->unkC.val = ((Unkstruct_801202A0 *)arg0)->unk64->unkC.val;
                    ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s = 8;
                }
            }
        }
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    }
}

void func_80189904(arg0)
s32 arg0;
{
    u16 var;
    s16 cmp;

    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        cmp = CAST_SIGN(s16, arg0, 0xFC);
        if (cmp == 5) {
            ((Unkstruct_80189904 *)arg0)->unkFC.u = cmp - 1;
        }
    }
    var = ((Unkstruct_80189904 *)arg0)->unkFC.u;
    if ((s16)var < 9) {
        guess_AllocRenderWorkRecord(*(s32 *)((s32)D_80190870 + (((s16)var >> 1) * 4)));
    } else {
        ((Unkstruct_80189904 *)arg0)->unk2.s = 2;
    }
}


void func_801899A0(s32 arg0)
{
    u8 *base;
    s32 a;
    s32 b;
    s32 cond;

    base = &guess_g_PlayerRecord;
    if (((Unkstruct_801202A0 *)arg0)->unkFC.u & 0xF) {
        guess_AllocRenderWorkRecord(D_801D55DC);
    } else {
        guess_AllocRenderWorkRecord(D_801D55BC);
    }

    a = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.hi.s;
    if (a >= 0x564 && (b = *(s16 *)(base + 0x1A)) < 0x3D) {
        cond = b + 0x5A0 < a;
    } else {
        cond = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.hi.s > *(s16 *)(base + 0x1A);
    }
    if (cond == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x8000;
    }
}


void func_80189A54(s32 arg0) {
    s16 var;
    s32 s0;

    s0 = arg0;
    var = CAST_SIGN(u16, s0, 0xFC);
    guess_AllocRenderWorkRecord(D_8019081C[(var >> 1) % 6]);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u += 8;
    if (--((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
        guess_FreeActor((void *)s0);
    }
}


void func_80189AF4(void *a0)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        s32 t;

        guess_InitModelObjectKind3(v0, (s32)&D_80190800);
        guess_StartActorSequence((s32)a0, (void *)&D_8019080C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_80190898;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801907C4;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk1A.u = 0x4000;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x4000;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk2C.u |= 0x10;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) = 0x01000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x5;
    }
}


void func_80189BF0(s32 arg0) {
    s16 var;
    s32 s0;

    s0 = arg0;
    var = ((Unkstruct_801202A0 *)s0)->unkFC.u;
    guess_AllocRenderWorkRecord(D_801908E0[(var >> 1) % 6]);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u += 8;
    if (--((Unkstruct_801202A0 *)s0)->unk1C.s != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.u = 2;
}

void func_80189C90(s32 arg0)
{
    u16 var;
    s16 cmp;
    Unkstruct_801202A0 *a0;

    var = CAST_SIGN(u16, arg0, 0xFC);
    if ((s16)var < 13) {
        guess_AllocRenderWorkRecord((s32)D_80190918[(s16)var >> 1]);
        cmp = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
        if (cmp == 5) {
            if (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s == 0) {
                a0 = guess_SpawnActorNoArg(((Unkstruct_801202A0 *)arg0)->unkFE.s, arg0);
                if (a0 != 0) {
                    *(s32 *)((u8 *)a0 + 0x64) = ((Unkstruct_801202A0 *)arg0)->unk64;
                    a0->unk4.val = ((Unkstruct_801202A0 *)arg0)->unk64->unk4.val;
                    a0->unk8.val = ((Unkstruct_801202A0 *)arg0)->unk64->unk8.val - 0x40000;
                    a0->unkC.val = ((Unkstruct_801202A0 *)arg0)->unk64->unkC.val;
                    ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s = 8;
                }
            }
        }
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    }
}

void func_80189D8C(s32 arg0)
{
    u16 var;
    s16 cmp;

    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        cmp = CAST_SIGN(s16, arg0, 0xFC);
        if (cmp == 5) {
            ((Unkstruct_801202A0 *)arg0)->unkFC.u = cmp - 1;
        }
    }
    var = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    if ((s16)var < 9) {
        guess_AllocRenderWorkRecord(D_80190934[(s16)var >> 1]);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    }
}


void func_80189E28(s32 arg0)
{
    u8 *base;
    s32 a;
    s32 b;
    s32 cond;

    base = &guess_g_PlayerRecord;
    if (((Unkstruct_801202A0 *)arg0)->unkFC.u & 0xF) {
        guess_AllocRenderWorkRecord(D_801E0B5C);
    } else {
        guess_AllocRenderWorkRecord(D_801E0B3C);
    }

    a = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.hi.s;
    if (a >= 0x564 && (b = *(s16 *)(base + 0x1A)) < 0x3D) {
        cond = b + 0x5A0 < a;
    } else {
        cond = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.hi.s > *(s16 *)(base + 0x1A);
    }
    if (cond == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x8000;
    }
}


void func_80189EDC(s32 arg0) {
    s16 var;
    s32 s0;

    s0 = arg0;
    var = CAST_SIGN(u16, s0, 0xFC);
    guess_AllocRenderWorkRecord(D_801908E0[(var >> 1) % 6]);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u -= 8;
    if (--((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
        guess_FreeActor((void *)s0);
    }
}


void func_80189F7C(void *a0)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        s32 t;
        s32 v1;

        guess_InitModelObjectKind3(v0, (s32)&D_801908C4);
        guess_StartActorSequence((s32)a0, (void *)&D_801908D0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_8019095C;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        do { t = ((Unkstruct_801202A0 *)a0)->unkC4; } while (0);  // !FAKE: do-while
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801907C4;
        do { } while (0);  // !FAKE: do-while
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;
        v1 = 0x4000;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk18.u = v1;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk1A.u = v1;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = v1;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk2C.u |= 0x10;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) = 0x01000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x5;
    }
}

void func_8018A078(Unkstruct_801202A0 *arg0)
{
    guess_AllocRenderWorkRecord(D_801909A4[((s16)arg0->unkFC.u >> 1) % 6]);
    arg0->unk4.i.hi.s = arg0->unk4.i.hi.s + 8;
    if (--arg0->unk1C.s == 0) {
        arg0->unk2.s = 2;
    }
}

void func_8018A118(s32 arg0) {
    u16 var;
    s16 cmp;
    Unkstruct_801202A0 *a0;

    var = CAST_SIGN(u16, arg0, 0xFC);
    if ((s16)var < 13) {
        guess_AllocRenderWorkRecord((s32)D_801909DC[(s16)var >> 1]);
        cmp = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
        if (cmp == 5) {
            if (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s == 0) {
                a0 = guess_SpawnActorNoArg(((Unkstruct_801202A0 *)arg0)->unkFE.s, arg0);
                if (a0 != 0) {
                    *(s32 *)((u8 *)a0 + 0x64) = ((Unkstruct_801202A0 *)arg0)->unk64;
                    a0->unk4.val = ((Unkstruct_801202A0 *)arg0)->unk64->unk4.val;
                    a0->unk8.val = ((Unkstruct_801202A0 *)arg0)->unk64->unk8.val - 0x40000;
                    a0->unkC.val = ((Unkstruct_801202A0 *)arg0)->unk64->unkC.val;
                    ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkFC.s = 8;
                }
            }
        }
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    }
}


void func_8018A214(s32 arg0) {
    s16 var;
    s16 cmp;

    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        cmp = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
        if (cmp == 5) {
            ((Unkstruct_801202A0 *)arg0)->unkFC.s = cmp - 1;
        }
    }
    var = CAST_SIGN(u16, arg0, 0xFC);
    if ((s16)var < 9) {
        guess_AllocRenderWorkRecord(*(s32 *)((s32)D_801909F8 + (((s16)var >> 1) * 4)));
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    }
}


void func_8018A2B0(s32 arg0)
{
    u8 *base;
    s32 a;
    s32 b;
    s32 cond;

    base = &guess_g_PlayerRecord;
    if (((Unkstruct_801202A0 *)arg0)->unkFC.u & 0xF) {
        guess_AllocRenderWorkRecord(D_801DB07C);
    } else {
        guess_AllocRenderWorkRecord(D_801DB05C);
    }

    a = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.hi.s;
    if (a >= 0x564 && (b = *(s16 *)(base + 0x1A)) < 0x3D) {
        cond = b + 0x5A0 < a;
    } else {
        cond = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.i.hi.s > *(s16 *)(base + 0x1A);
    }
    if (cond == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x8000;
    }
}


void func_8018A364(s32 arg0) {
    s16 var;
    s32 s0;

    s0 = arg0;
    var = CAST_SIGN(u16, s0, 0xFC);
    guess_AllocRenderWorkRecord(D_801909A4[(var >> 1) % 6]);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u -= 8;
    if (--((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
        guess_FreeActor((void *)s0);
    }
}


void func_8018A404(void *a0)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        s32 t;

        guess_InitModelObjectKind3(v0, (s32)&D_80190988);
        guess_StartActorSequence((s32)a0, (void *)&D_80190994);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_80190A20;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801907C4;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk1A.u = 0x4000;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x4000;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk2C.u |= 0x10;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) = 0x01000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0x5;
    }
}


#include "common.h"

void func_8018A500(void *a0)
{
    void *s0;
    s32 v0;
    void *a02;
    a02 = a0;

    s0 = a02;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        s32 t;
        u16 v1;

        guess_InitModelObjectKind3(v0, (s32)&D_80190B58);
        guess_StartActorSequence((s32)s0, &D_80190BA0);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity((s32)s0);

        t = (rand() & 0x3FF) + 0x600;
        v1 = (CAST_SIGN(u16, (s32)s0, 0x70) + t) & 0xFFF;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk10.w.unk12.u = v1;
        guess_UpdateActorModelMatrix((s32)s0);

        guess_SetVelocityXZFromLocal((s32)s0, (s32)&D_80190BD8);

        *(s16 *)((s32)s0 + 0x16) = -((rand() & 3) + 5);

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk1A.u = 0x3000;
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0x3000;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x4) |= 0x50000000;
    }
}

void func_8018A618(s32 arg0) {
    if ((((s32 (*)(s32))func_8012CBCC)(arg0) != 0) || (CAST_SIGN(s16, (s32)arg0, 0xA) >= 0x200)) {
        guess_FreeActor((void *)arg0);
    }
}

#define SHARED_FN func_8018A664
#include "../shared/ov/cls_d596d36c3d83.h"
#undef SHARED_FN

extern void guess_AddVelocityToPos(void *);

#define SHARED_FN func_8018A6E0
#include "../shared/multi/cls_9d74594f1906.h"
#undef SHARED_FN



/* ---- externs ------------------------------------------------------------ */

/* align-1 4-byte block: lowers via emit_block_move (unaligned lwl/lwr + swl/swr)
 * with ZERO memcpy-symbol reference, so the TU's `extern memcpy` cannot turn
 * this into a CALL.  (house idiom, cf. func_8017B238 / func_8017B614) */

void func_8018A724(s32 param_1)
{

    func_8001CD50(((Unkstruct_8018A724 *)param_1)->unk20.val, (s32)&D_801EC458);

    ((Unkstruct_8018A724 *)param_1)->unk8.i.hi.u -= 0x100;
    ((Unkstruct_8018A724_2 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;
    ((Unkstruct_8018A724_2 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_8018A724 *)param_1)->unk2C.i.lo.s = 0x10;

    guess_BuildCircle12Points(&D_801EC458, 0x10);

    *(CVECTOR *)&D_801EC458 = *(CVECTOR *)&D_801EA170;
    *(CVECTOR *)&D_801EC45C = *(CVECTOR *)&D_801EA174;

    ((Unkstruct_8018A724_2 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1E.s = 0xC00;
    ((Unkstruct_8018A724 *)param_1)->unk2.u += 1;
}


void func_8018A800(void *a0)
{
    s16 val;

    val = CAST_SIGN(s16, (s32)a0, 0x2C);
    if (val < 0x700) {
        ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u = val + 0x30;
        func_801860F8(&D_801EC45C, -4);
        guess_BuildCircle12Points(&D_801EC45C - 4, ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u);
    } else {
        func_801292C8(a0);
    }
}

void func_8018A878(s32 param_1)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }

    ((void (*)(s32, s32))func_8001C810)(v0, (s32)&D_801E2B98);

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s16 *)v0 = 0;
        return;
    }

    ((void (*)(s32, s32))func_8001C810)(v0, (s32)&D_801E3348);

    ((Unkstruct_801202A0 *)param_1)->unkC0.u = 0;
    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0xCC))->head.unk2C.u |= 0x10;

    func_801861DC((s32 *)param_1);
}


void func_8018A960(s32 param_1)
{
    s32 a1;
    u16 v0;
    u16 v1;

    a1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    v1 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
    if (v1 < 0x3000) {
        s32 p20;

        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = v1 + 0x100;

        p20 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
        v1 = ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk1C.u = v1;
        ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk1A.u = v1;

        v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = v0 + 0x100;

        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u - 0x100;

        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk50.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk52.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk54.u;

        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1C.u;
    } else {
        func_8018620C((u8 *)param_1);
    }
}

void func_8018AA58(s32 param_1)
{
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
    {
        u8 v0 = CAST_WIDTH(u8, param_1, 0xFC) + 0x10;
        CAST_WIDTH(u8, param_1, 0xFC) = v0;
        if (v0 >= 0xF1) {
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) |= 0x80000000;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        }
        break;
    }
    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            func_80186234(param_1);
        }
        break;
    }

    func_80016450(CAST_WIDTH(u8, param_1, 0xFC), 0);
}

void func_8018AB28(s32 param_1)
{
    u8 b;

    b = CAST_WIDTH(u8, param_1, 0xFC) - 3;
    CAST_WIDTH(u8, param_1, 0xFC) = b;
    if (b >= 9) {
        func_80016450(b, 0);
    } else {
        guess_FreeActor((void *)param_1);
    }
}


void func_8018AB7C(void *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    if (temp_v0 != 0) {
        temp_v0_2 = temp_v0 - 1;
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = temp_v0_2;
        if ((temp_v0_2 << 0x10) == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
            ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u -= 0x80;
            ((Unkstruct_801202A0 *)arg0)->unk98.s = 1;
        }
    }
}


#include "common.h"

void func_8018ABC4(void *a0)
{
    void *s0;
    s32 t;

    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    guess_ClearVelocityAndSetGravity((s32)s0);

    t = rand();
    ((Unkstruct_801202A0 *)s0)->unkFC.s = (t & 0xFF) - 0x80;
    t = rand();
    ((Unkstruct_801202A0 *)s0)->unkFE.s = (t & 0xFF) - 0x80;
    t = rand();
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_028_80186754.unk100 = (t & 0xFF) - 0x80;
    t = rand();
    ((Unkstruct_801202A0 *)s0)->unk10.i.hi.u = (t & 0xF) - 8;
    t = rand();
    ((Unkstruct_801202A0 *)s0)->unk18.i.hi.u = (t & 0xF) - 8;

    *(s16 *)((s32)s0 + 0x16) = -0x38;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 4;
}


#include "common.h"

void func_8018AC5C(s32 a0) {
    s32 s0 = a0;
    s32 v0 = ((s32 (*)(s32))func_8012CBCC)(a0);
    s32 cnt;

    if (v0 != 0) {
        ((Unkstruct_801202A0 *)s0)->unkFC.s = -CAST_SIGN(u16, s0, 0xFC);
        ((Unkstruct_801202A0 *)s0)->unkFE.s = -CAST_SIGN(u16, s0, 0xFE);
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_028_80186754.unk100 = -CAST_SIGN(u16, s0, 0x100);

        if (v0 & 0x8000) {
            CAST_WIDTH(s32, s0, 0x10) = -CAST_WIDTH(s32, s0, 0x10);
            CAST_WIDTH(s32, s0, 0x18) = -CAST_WIDTH(s32, s0, 0x18);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk14.val = -((Unkstruct_801202A0 *)s0)->unk14.val;
        }
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, s0, 0xFC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, s0, 0xFE);
    *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) += CAST_SIGN(u16, s0, 0x100);

    cnt = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = cnt;

    if (cnt < 0x10) {
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 4) ^= 0x80000000;

        if (((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
            guess_FreeActor((void *)s0);
        }
    }
}

#define SHARED_FN func_8018AD80
#include "../shared/ov/cls_9dbe668f97c6.h"
#undef SHARED_FN

    void func_8018ADA0(void) {
        func_8013C414(&D_80191734, &D_801E461C);
    }

void func_8018ADD0(void) {

    func_8013C360(&D_801E461C);
}


int func_8018ADF8(int param_1)

{
  int uVar1;
  
  uVar1 = 0x18;
  if (param_1 - 0x96U < 0x32) {
    uVar1 = 0x21;
  }
  return uVar1;
}

void func_8018AE14(void *a0) {
    D_80190CAC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




s32 func_8018AE50(void *a0, s32 *p) {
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



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018AE98(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (int)&D_80190C9C;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}

extern s32 guess_TestGameFlag(s32);

void func_8018AF04(void *a0) {
    if (guess_GetStoryProgress() == 0xC8) {
        if ((guess_TestGameFlag(0x118) & 0xFF) == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_8018AE50(a0, &D_80190C8C);
        }
    }
}

void func_8018AF60(void *a0) {
    D_80190E28[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018AF9C(void *a0) {

    void *s0;
    Unkstruct_800B5BD8 *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        ((Unkstruct_8011D030 *)a0)->unk20.s = (s32)s1;
        idx = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
        func_8001CBDC((s32)s1, (s32)D_80190D18, D_80190CB4[idx][0], D_80190CB4[idx][1]);
        uVar1 = D_80190CE0[((Unkstruct_8011D030 *)a0)->unk2C.val.s];
        s1->head.unk2C.s = 3;
        s1->head.unk24.b.unk27.u = uVar1;
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk8.i.hi.s = 0x50;

        /* The shift chain below needs a BASIC-BLOCK BOUNDARY before every copy
           except the first: gcc-2.7.2 CSE is per-extended-BB, and inside one BB
           it reuses the previous copy's DESTINATION address register as the next
           copy's SOURCE address (costing the lui/addiu pair the target emits).
           `if (c) X else X` supplies the boundary and is cross-jumped away by
           jump2 AFTER regalloc, so it costs 0 instructions (128/128).

           The FIRST copy must stay in block 1 with the `lw 0x2C` / `li 0x50`
           pair, or the index pseudo crosses a block and becomes a GLOBAL allocno
           (regalloc map K8) -- local-alloc then hands $v0 to the 0x50 constant
           and global-alloc is left with $v1 (the REGALLOC-PERM $v0<->$v1 swap).
           Both must be LOCAL qtys in the same block for the target's assignment.
           Its destination is therefore spelled as an INTERIOR ADDRESS of the
           neighbouring symbol (idiom 7): `&D_80190E14 + 4 == &D_80190E18`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (((Unkstruct_8011D030 *)a0)->unk2C.val.s > 0)
        *(CVECTOR *)((s32)&D_80190E14 + 4) = D_80190CEC[((Unkstruct_8011D030 *)a0)->unk2C.val.s];
        if (COND) { D_80190E14 = D_80190E18; } else { D_80190E14 = D_80190E18; }
        if (COND) { D_80190DE4 = D_80190E14; } else { D_80190DE4 = D_80190E14; }
        if (COND) { D_80190DE0 = D_80190DE4; } else { D_80190DE0 = D_80190DE4; }
        if (COND) { D_80190DB0 = D_80190DE0; } else { D_80190DB0 = D_80190DE0; }
        if (COND) { D_80190DAC = D_80190DB0; } else { D_80190DAC = D_80190DB0; }
        if (COND) { D_80190D7C = D_80190DAC; } else { D_80190D7C = D_80190DAC; }
#undef COND
        D_80190D78 = D_80190D7C;
        D_80190D50 = D_80190D78;

        ((Unkstruct_8011D030 *)a0)->unk2.s = ((Unkstruct_8011D030 *)a0)->unk2.s + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}

    s32 func_8018B19C(void) {
        return RET_AS(s32, func_8018B1DC, (void))();
    }

#define SHARED_FN func_8018B1BC
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

void aF8018B1DC(void) __asm__("func_8018B1DC");
void aF8018B1DC(void)
{

    u8 *p;
    s32 i;

    func_80017254(D_80190D30);
    i = 0;
    p = D_80190D58;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}

void func_8018B234(s32 a0)
{
    ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x28, 0, a0, 0);
}

#define SHARED_FN func_8018B260
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN

void func_8018B2A4(void *a0) {
    D_80190E8C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018B2E0(s32 *a0) {
    func_8018B310(a0);
    ((s32 (*)(s32))guess_NextStep)((s32)a0);
}


#include "common.h"

void func_8018B310(s32 *a0) {
    guess_StartPadVibration(&D_80062C14);
    func_801511E0((s32)a0);
    guess_SetAnimScript(a0, (s32)&D_80190E34);
    ((Unkstruct_80126B58 *)a0)->unk234.val = 0;
    guess_SetVertSpeed(a0, -0x400000);
    func_80149020(a0);
    guess_PlaySoundUnlessSkipped(0x451);
    guess_SetWaitTimer_2(a0, 0x12C);
    guess_NextStep((void *)a0);
}


#include "common.h"

/* Local layout for the sub-struct at *(a0+0x20). Only the two BAM-style
 * fields this function touches are named; sizes come from the load/store
 * widths seen in the target .s (lhu/lh/sh at +0x10 and +0x12). */

/* Local layout for the a0 struct. Only the offsets this function touches
 * are named (0x20 ptr, 0x34 s32, 0xB8/0xBA u16 pair, 0x234 s32). */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8018B390(void *a0) {
    Unkstruct_80126B58 *s0 = a0;
    s32 v1;
    s32 pad[8];

    func_80149020((s32 *)a0);

    s0->unk20.m->head.unk10.w.unk12.s = (s0->unk20.m->head.unk10.w.unk12.s + 0x5B) & 0xFFF;
    s0->unk20.m->head.unk10.w.unk10.s = (s0->unk20.m->head.unk10.w.unk10.u - 0x16) & 0xFFF;
    if (s0->unk20.m->head.unk10.w.unk10.s < 0xC00) {
        s0->unk20.m->head.unk10.w.unk10.s = -0x400;
    }

    guess_AddVertSpeed((s32)s0, 0x10000);
    guess_ApplyVertSpeed((s32)s0);

    if (s0->unk234.val == 0 && s0->unk34 >= 0 && (s0->unkB8.u & 0x8000)) {
        s0->unkB8.u = s0->unkBA;
    }

    v1 = func_801535F4(s0);
    switch (v1) {
    case 1:
        func_8018B540(s0);
        func_80159B3C(s0);
        guess_SpawnSmallObject(2, s0, 0, 0, 0, 1, 0);
        break;
    case 2:
        func_8018B540(s0);
        func_8015BF48((s32 *)s0);
        guess_SpawnSmallObject(2, s0, 0, 0, 0, 1, 0);
        break;
    case 0:
    default:
        if (guess_TickWaitTimer_2((s32)s0) == 0) {
            return;
        }
        func_8018B540(s0);
        func_80159B3C(s0);
        guess_SpawnSmallObject(2, s0, 0, 0, 0, 1, 0);
        break;
    }

    func_80165718((s32)s0);
}

void func_8018B540(s32 a0)
{
    s32 s0 = a0;

    func_8014BC44(s0, ((Unkstruct_80126B58 *)s0)->unkF2.s);
    ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u = 0;
    ((Unkstruct_80126B58 *)s0)->unkA8.u = 0x20;
    ((void (*)(s32))func_80151664)(s0);
}

void func_8018B588(void *a0) {
    D_80190EB4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_8018B5C4(s32 arg0) {
        func_8018B5F4(arg0);
        ((s32 (*)(s32))guess_NextStep)(arg0);
    }

void func_8018B5F4(s32 arg0) {
    s32 *s0 = (s32 *)arg0;
    s32 t;

    guess_StartPadVibration(&D_80062C14);
    func_801511E0((int)s0);
    t = (((Unkstruct_80126B58 *)s0)->unk42.u + 0x800) & 0xFFF;
    ((RenderHead *)*(s32 *)((s32)s0 + 0x20))->unk10.w.unk12.u = (u16)t;
    guess_SetAnimScript(s0, (s32)&D_80190E34);
    guess_SetWaitTimer_2(s0, 0x20);
    func_80146DE8(s0, 0, 0xffff0000, 0xffe80000);
    guess_SetVertSpeed(s0, 0xfff00000);
    func_80149020(s0);
    guess_PlaySoundUnlessSkipped(0x451);
    guess_NextStep(s0);
}

void func_8018B698(s32 *s0) {
    s32 pad[8]; /* dead: forces target's 0x38 frame */

    func_80149020(s0);
    guess_SetVelocityFromMoveVector((s32)s0);
    guess_ApplyVelocity(s0);
    guess_AddVertSpeed((s32)s0, 0x18000);
    guess_ApplyVertSpeed((s32)s0);

    if ((guess_g_FrameCounter & 1) == 0) {
        guess_SpawnSmallObjectType2((s32)s0, 2);
    }

    if (func_801535F4(s0) == 4) {
        func_8013C9C4(&D_80190E98);
    } else if (guess_TickWaitTimer_2((s32)s0) == 0) {
        goto clamp;
    }
    guess_SetVertSpeed(s0, 0x40000);
    guess_NextStep(s0);
    return;
clamp:
    if (((Unkstruct_80126B58 *)s0)->unkC.i.hi.s >= 0x240) {
        return;
    }
    ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s = 0x240;
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8018B774(s32 param_1)
{
    s32 v1;
    s32 one;
    s32 pad[8]; /* dead: forces target's 0x50 frame */

    func_80149020((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x18000);
    guess_ApplyVertSpeed(param_1);

    if (((Unkstruct_80126B58 *)param_1)->unk234.val == 0) {
        if (((Unkstruct_80126B58 *)param_1)->unk34 >= 0) {
            if (((Unkstruct_80126B58 *)param_1)->unkB8.u & 0x8000) {
                ((Unkstruct_80126B58 *)param_1)->unkB8.u = ((Unkstruct_80126B58 *)param_1)->unkBA;
            }
        }
    }

    v1 = func_801535F4((void *)param_1);
    one = 1;
    if (v1 == one) goto case1;
    if (v1 < 2) return;
    if (v1 == 2) goto case2;
    return;
case1:
    func_8018B87C(param_1);
    func_80159B3C((void *)param_1);
    goto join;
case2:
    func_8018B87C(param_1);
    func_8015BF48((s32 *)param_1);
join:
    (s32)guess_SpawnSmallObject(2, (void *)param_1, 0, 0, 0, one, 0);
    func_80165718(param_1);
}

void func_8018B87C(s32 a0)
{
    s32 s0 = a0;
    func_8014BC44(s0, ((Unkstruct_80126B58 *)s0)->unkF2.s);
    ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u = 0;
    ((Unkstruct_80126B58 *)s0)->unkA8.u = 0x20;
    ((void (*)(s32))func_80151664)(s0);
}

void func_8018B8C4(void *a0) {
    D_80190EC4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_8018B900(s32 param_1) {
    func_8017EE64((void *)param_1);
    guess_StartPadVibration(&D_80062C14);
    func_801511E0(param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)D_80190E34);
    ((Unkstruct_80126B58 *)param_1)->unk234.val = 0;
    guess_SetVertSpeed((s32 *)param_1, -0x400000);
    func_80149020((s32 *)param_1);
    guess_PlaySoundUnlessSkipped(0x451);
    guess_SetWaitTimer_2((s32 *)param_1, 0x12C);
    guess_NextStep((void *)param_1);
    guess_NextStep((void *)param_1);
}







