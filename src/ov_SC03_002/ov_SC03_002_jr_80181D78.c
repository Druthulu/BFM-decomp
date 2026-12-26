#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_002.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();

void func_80181D78(s32 a0) {
    s32 r;
    s32 r2;
    s32 *self, *self2, *self3;
    u16 arr[6];

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (D_80189CD8[0] >= ((Unkstruct_801202A0 *)a0)->unk1C.s) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        break;
    case 1:
        *(s32 *)&arr[0] = ((Unkstruct_801202A0 *)a0)->unk64->unk4.val;
        arr[1] += D_80189CDA;
        *(s32 *)&arr[2] = ((Unkstruct_801202A0 *)a0)->unk64->unk8.val;
        *(s32 *)&arr[4] = CAST_WIDTH(s32, *(s32 *)(a0 + 0x64), 0xC);
        arr[5] += D_80189CDC;
        r = guess_YawToPoint((void *)(a0 + 4), D_80189CEC);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = r;
        guess_UpdateActorModelMatrix((s32)a0);
        guess_SetForwardVelocity((s32)a0, (s32)D_80189CE4);
        guess_ApplyAccelAndVelocity((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < D_80189CDE[0]) {
            return;
        }
        guess_SetForwardVelocity((s32)a0, (s32)D_80189CE0);
        guess_StartActorSequence((s32)a0, (s32)D_801C855C);
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        break;
    case 2:
        guess_SetForwardVelocity((s32)a0, (s32)D_80189CE0);
        guess_ApplyAccelAndVelocity((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)a0);
        CAST_ALIAS(s32, a0, 0x1C) += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < *(s16 *)D_80189CE8) {
            return;
        }
        guess_StartActorSequence((s32)a0, (s32)D_80189CA8);
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 5;
        break;
    case 3:
        if (guess_TickWaitTimer((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        break;
    case 4:
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x1F) + 0xB4;
            guess_StartActorSequence((s32)a0, (s32)((rand() & 1) ? D_801C8634 : D_801C868C));
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8018225C.unk102 != 1) {
            return;
        }
        guess_StartActorSequence((s32)a0, (s32)D_80189C00);
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 5:
        guess_TickWaitTimer((s32)a0);
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 1) {
            guess_StartActorSequence((s32)a0, (s32)D_801C855C);
        }
        self = (s32 *)(a0 + 4);
        r = func_8012B6D4((s16 *)self, (s16 *)&((Unkstruct_801202A0 *)a0)->unk64->unk4);
        r2 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), r, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += r2;
        if (func_8012BC60((void *)self, (void *)&((Unkstruct_801202A0 *)a0)->unk64->unk4) < 0x7900) {
            return;
        }
        guess_StartActorSequence((s32)a0, (s32)D_801C887C);
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        func_801821B4((s32)a0);
        return;
    case 6:
        self2 = (s32 *)(a0 + 4);
        r = func_8012B6D4((s16 *)self2, (s16 *)&((Unkstruct_801202A0 *)a0)->unk64->unk4);
        r2 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), r, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += r2;
        guess_SetForwardVelocity((s32)a0, (s32)0xFFFA0000);
        guess_ApplyAccelAndVelocity((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)a0);
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8018225C.unk102 != 2) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        break;
    case 7:
        self3 = (s32 *)(a0 + 4);
        r = func_8012B6D4((s16 *)self3, (s16 *)&((Unkstruct_801202A0 *)a0)->unk64->unk4);
        r2 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), r, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += r2;
        guess_SetForwardVelocity((s32)a0, (s32)0xFFFA0000);
        guess_ApplyAccelAndVelocity((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)a0);
        if (guess_TickWaitTimer((s32)a0) == 0) {
            return;
        }
        guess_HideObjectModel((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        break;
    case 8:
        break;
    }
}

void func_801821B4(s32 arg0)
{
    s32 *prim;
    s32 ang;
    s32 packed;

    prim = (s32 *)func_80132EF4(arg0, 0x22);
    if (prim != NULL) {
        ((Unkstruct_8011DB30 *)prim)->unk34.i.lo.u = 0x1000;
        ang = *(s16 *)(*(s32 *)(arg0 + 0x20) + 0x12);
        func_8012B0B4((unsigned int *)&packed, ang, 0x10);
        ang = (ang - 0x400) & 0xFFF;
        ((Unkstruct_8011DB30 *)prim)->unk4.i.hi.u += packed;
        ((Unkstruct_8011DB30 *)prim)->unkC.i.hi.u += packed >> 16;
        CAST_WIDTH(s32, (s32)prim, 0x10) = rcos(ang) << 8;
        CAST_WIDTH(s32, (s32)prim, 0x18) = -(rsin(ang) << 8);
    }
}

void func_8018225C(void *a0) {
    D_80189CF4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182298(void) {
    s32 v0 = func_8012E544(0x266);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)v0)->extD.kSC03_002_80182298.unk102 = 1;
    }
}

void func_801822C8(void) {
    s32 v0 = func_8012E544(0x266);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)v0)->extD.kSC03_002_801822C8.unk102 = 2;
    }
}

    void func_801822F8(void) {
        guess_RequestSound(0x525, 0);
    }


void func_8018231C(void) {
}

void func_80182324(void) {
}

    void func_8018232C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x3;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_80189A6C);
    }

void func_8018235C(void *arg0) {
    s32 v1;

    if (func_80182D68(arg0, &D_80189A48) == 0) {
        return;
    }

    if ((u32)(guess_GetStoryProgress() - 0x85) >= 2) {
        guess_FreeActor(arg0);
        return;
    }

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)D_80189A40);
    guess_ShowObjectModel((s32)arg0);
    func_80182E30(arg0);
    func_8014CB68();

    v1 = ((Unkstruct_801202A0 *)arg0)->unk68;
    *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)func_80182498);
    guess_SpawnActorNoArg(0x266, (s32)arg0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182418(void *a0)
{
    s32 v0;

    v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801C51E0);
    guess_StartActorSequence((s32)a0, (s32)&D_801C887C);

    CAST_SIGN(u16, (char *)a0, 0x2) += 1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
}


extern void func_80178BF8();

void *func_80182498(void *a0) {
    a0 = (void *)((Unkstruct_801202A0 *)a0)->unk64;
    if (((Unkstruct_801202A0 *)a0)->unk2.u != 1) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
    func_80178BF8();
    return (void *)func_80172710;
}

void func_801824DC(s32 a0) {
    s32 state;
    s32 fv;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    if (state == 1) {
        goto case1;
    }
    if (state < 2) {
        if (state == 0) {
            goto case0;
        }
        goto tail;
    }
    if (state == 2) {
        goto case2;
    }
    if (state == 3) {
        goto case3;
    }
    goto tail;

case0: {
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    fv = rand();
    fv = (fv & 0x1F) + 0x1E;
    goto store1c;
}

case1: {
    s32 v0;
    s32 p;
    v0 = CAST_SIGN(u16, a0, 0xFC);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = v0 + 6;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + v0;
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    goto randtail;
}

case2: {
    s32 p;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u += CAST_SIGN(u16, a0, 0xFC);
    if (guess_TickWaitTimer(a0) == 0) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    goto tail;
}

case3: {
    s32 v0;
    s32 p;
    v0 = CAST_SIGN(u16, a0, 0xFC);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = v0 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + v0;
    if (((Unkstruct_801202A0 *)a0)->unkFC.s >= 9) {
        goto tail;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

randtail:
    fv = rand();
    fv = (fv & 0x3F) + 0x3C;

store1c:
    ((Unkstruct_801202A0 *)a0)->unk1C.s = fv;

tail:
    if (!((u32)guess_GetStoryProgress() < 0x492)) {
        guess_FreeActor((void *)a0);
    }
}

#define SHARED_FN func_80182654
#include "../shared/ov/cls_237d3d46bd02.h"
#undef SHARED_FN

void func_80182690(void *a0) {
    D_80189D24[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801826CC(s32 a0) {
    extern void (*D_80189CFC[])(void);
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, 0);
    guess_SetObjectPosAndYaw(a0, (s32)&D_80189CFC);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_80189D0C | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC00;
    ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    CAST_SIGN(u16, a0, 2) += 1;
}

void func_80182758(void *a0) {
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = D_80189D1C[((Unkstruct_801202A0 *)a0)->unk70.s];
    if (!((u32)guess_GetStoryProgress() < 0x492)) {
        guess_FreeActor(a0);
    }
}

void func_801827B0(void) {
    if (!(guess_GetStoryProgress() < 0x492)) {
        guess_AllocRenderWorkRecord((s32)&D_80189D2C);
    }
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801827EC(s32 a0) {
    extern void (*D_80189CFC)(s32);

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801A58A4);
    guess_SetObjectPosAndYaw(a0, (s32)&D_80189CFC);
    func_801827B0();

    if ((u32)guess_GetStoryProgress() >= 0x492) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_SpawnActor(0x3BF, 0, a0);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
}

void func_80182884(void *a0) {
    D_80189DA4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801828C0(void *a0) {
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
    case 0:
        if ((D_80126B9C & 0x8000000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            func_80178B18((s32)a0, (s32)&D_80189D4C);
        }
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)a0);
            guess_SetGameFlag(0x10B, 1);
            guess_FreeActor(a0);
        }
        break;
    }
}

extern s32 guess_TestGameFlag(s32 a0);

void func_80182964(s32 a0) {
    s32 v0;

    v0 = guess_GetStoryProgress();
    if (v0 != 0x14) {
        goto L80182998;
    }
    v0 = guess_TestGameFlag(0x10B) & 0xFF;
    if (v0 == 0) {
        goto L801829A8;
    }
L80182998:
    guess_FreeActorDuringSpawn((void *)a0);
    return;
L801829A8:
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

u8 func_801829C4(u32 a0) {
    if (D_8012704C) {
        return 0;
    }
    if ((u32)(a0 - 0x85) < 0x2) {
        return 0x93;
    }
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    if (D_80078EAE != 1) {
        return 0x10;
    }
    return 0xF;
}

void func_80182A30(void *arg0, s32 arg1) {
    u16 sp10[3];
    sp10[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    func_80182A78(sp10, ((Unkstruct_801202A0 *)arg0)->unk1C.s);
}


#include "common.h"

extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_80182A78(s32 param_1, s32 param_2)
{
    extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s16 quad[4][4];
    u32 buf[2];
    s32 p, flag;
    s32 iVar1;
    s32 iVar2;
    u32 *bufPtr;
    s32 fp;
    s32 ang;
    s32 ang2;
    s32 packed0;
    s32 packed1;
    s32 y0;
    s32 y1;
    s32 otz;
    s32 c0;
    s32 c1;
    u8 *prim;

    if ((u32)(param_2 - 1) < 29) {
        func_8012E32C();
        fp = 0;
        iVar1 = rsin((param_2 << 11) / 30);
        iVar2 = (iVar1 << 8) >> 12;
        ang = param_2 << 4;
        bufPtr = buf;

        for (; fp < 6; ) {
            func_8012B0B4(bufPtr, ang, 0x20);
            packed0 = buf[0];

            quad[0][0] = *(u16 *)(param_1 + 0) + packed0;
            y0 = packed0 >> 16;
            quad[0][1] = *(u16 *)(param_1 + 2);
            quad[0][2] = *(u16 *)(param_1 + 4) + y0;

            quad[2][0] = *(u16 *)(param_1 + 0) + (((s16)packed0 * (iVar1 * 3 + 0x1000)) >> 12);
            quad[2][1] = *(u16 *)(param_1 + 2) - iVar2;
            quad[2][2] = *(u16 *)(param_1 + 4) + ((y0 * (iVar1 * 3 + 0x1000)) >> 12);

            ang2 = ang + 0x2AA;
            func_8012B0B4(bufPtr, ang2, 0x20);

            packed1 = buf[0];

            quad[1][0] = *(u16 *)(param_1 + 0) + packed1;
            y1 = packed1 >> 16;
            quad[1][1] = *(u16 *)(param_1 + 2);
            quad[1][2] = *(u16 *)(param_1 + 4) + y1;

            quad[3][0] = *(u16 *)(param_1 + 0) + (((s16)packed1 * (iVar1 * 3 + 0x1000)) >> 12);
            quad[3][1] = *(u16 *)(param_1 + 2) - iVar2;
            quad[3][2] = *(u16 *)(param_1 + 4) + ((y1 * (iVar1 * 3 + 0x1000)) >> 12);

            prim = (u8 *)func_80010A08(0x24);
            c0 = D_80189DAC[fp];
            *(s32 *)(prim + 4) = c0;
            c1 = D_80189DAC[fp + 1];
            *(u8 *)(prim + 7) = 0x3A;
            *(s32 *)(prim + 0x1C) = 0;
            *(s32 *)(prim + 0x14) = 0;
            *(s32 *)prim = 0x8000000;
            *(s32 *)(prim + 0xC) = c1;
            otz = RotTransPers((s32)&quad[0], (s32)(prim + 8), &p, &flag);

            RotTransPers((s32)&quad[1], (s32)(prim + 0x10), &p, &flag);
            RotTransPers((s32)&quad[2], (s32)(prim + 0x18), &p, &flag);
            RotTransPers((s32)&quad[3], (s32)(prim + 0x20), &p, &flag);

            AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + (otz * 4), prim);
            func_8012E28C(otz, 1);
            fp++;
            ang = ang2;
        }
    }
}



#define SHARED_FN func_80182D48
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN


#define SHARED_FN func_80182D58
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

s32 func_80182D68(void *a0, void *a1) {

    s32 v0;
    s16 val;

    if (a1 == 0) {
        a1 = (void *)&D_801A832C;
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

#define SHARED_FN func_80182E04
#include "../shared/ov/cls_0960520aba0d.h"
#undef SHARED_FN

#define SHARED_FN func_80182E30
#include "../shared/ov/cls_8d58b29c1fa1.h"
#undef SHARED_FN

#define SHARED_FN func_80182E5C
#include "../shared/ov/cls_06bf59fdb7af.h"
#undef SHARED_FN




/* func_80182E88 — ov_SC04_018 (TU: src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c)
 *
 * DECL SURFACE (§37 / §124 asm-label alias):
 *   The TU already carries three fleet-canonical forward decls
 *     `extern s32 func_80182E88(void);`   (L5361, L5592, L5904 — all ABOVE the
 *   splice point at L6839), each used by a banked caller that invokes it with
 *   NO arguments (`if (func_80182E88() == 0)`).  The byte-true signature takes
 *   a pointer in $a0 (`lw $a2, 0x64($a0)` at 0x801848E4), so the definition
 *   disagrees with the canonical decl on arity -> cc1 emits
 *     "conflicting types for `func_80182E88'".
 *   Neither a fleet widen nor a cast-at-use fixes an arity clash on the symbol
 *   being DEFINED, so the definition is emitted under the C identifier
 *   `aF801848DC` with an __asm__("func_80182E88") label.  The C-level name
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
 * ORACLE: .venv/bin/python tools/match_one.py func_80182E88 \
 *           --c scratch:s7/ov_SC04_018/func_80182E88.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 */

s32 aF801848DC(Unkstruct_801202A0 *a0) __asm__("func_80182E88");

#define SHARED_FN aF801848DC
#include "../shared/ov/cls_cae222ea97b9.h"
#undef SHARED_FN



/* func_80182F0C — 76 instructions */

s32 func_80182F0C(s32 a0) {
    extern s32 aD_801CB9C0[] __asm__("D_801CB9C0"); /* one-word view without a struct cast (T18.c20, was E4) */

    extern s32 D_801CB9C0;
    u8 *p;
    s32 s0;
    s32 t;
    s32 q;
    s32 r;
    s32 b;
    s32 c;
    s32 idx;

    p = &guess_g_PlayerRecord;
    s0 = D_801A8440[((Unkstruct_80180CCC_2 *)*(s32 *)(a0 + 0xD0))->unk10];
    if (s0 == -1) {
        D_801CB9C0 = 0;
        return 0;
    }

    t = func_801830B0(a0);
    q = t / 24;
    r = t % 24;
    b = D_80078EB1;
    c = D_80078EAC;

    if (t == 0) {
        idx = D_801A8474[b] - 1;
    } else if (c - q >= 5) {
        idx = 7;
    } else if (c == q && b - r >= 2) {
        idx = 6;
    } else {
        idx = p[0x39];
        idx = D_801A8474[idx] - 1;
    }

    aD_801CB9C0[0] = 1;
    return D_801A8340[idx][s0];
}

    void func_8018303C(u8 *a0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_002_80181808.unkE0 = func_80182F0C((s32)a0);
        func_80183070(a0);
    }





#define SHARED_FN func_80183070
#include "../shared/ov/cls_30a60e301291.h"
#undef SHARED_FN

#define SHARED_FN func_801830B0
#include "../shared/ov/cls_f64608ff4b63.h"
#undef SHARED_FN

void func_801830D8(void *a0) {
    D_801A84A4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80183114(void) {
}



void func_8018311C(void *a0, s32 a1, s32 a2)
{

    if (D_80078EB1 >= a1 && D_80078EB1 < a2) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    } else {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 2;
    }
}





#define SHARED_FN func_80183158
#include "../shared/ov/cls_b3bec0e2c144.h"
#undef SHARED_FN





#define SHARED_FN func_8018317C
#include "../shared/ov/cls_f3257e25f19f.h"
#undef SHARED_FN

void func_801831D4(void *a0, s32 a1)
{
    Vec4s_801831D4 loc_10;
    Vec4s_801831D4 loc_18;
    Vec4s_801831D4 loc_20;

    loc_10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    loc_10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    loc_10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;

    loc_18.vx = 0;
    loc_18.vy = 0;
    loc_18.vz = (s16)(-a1);

    ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)((s32)a0, (s32)&loc_18, (s32)&loc_20);
    func_8012CEB0(&loc_10, &loc_20, 0);
}





void func_8018323C(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801A84AC | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
}


#define SHARED_FN func_8018325C
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN

#define SHARED_FN func_80183264
#include "../shared/ov/cls_e15e89635674.h"
#undef SHARED_FN

s32 func_801832AC(void) {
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

s32 func_80183308(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2BC) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_8018337C(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2B2) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_801833F0(void) {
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

#define SHARED_FN func_8018344C
#include "../shared/ov/cls_8cc11fc42065.h"
#undef SHARED_FN

void func_80183480(s32 a0, s32 a1, s32 a2, s32 a3) {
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
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_80183480 *)a1)->pt[0][1];
        vals[0] = ((Unkstruct_80183480 *)a1)->pt[1][0];
        vals[2] = ((Unkstruct_80183480 *)a1)->pt[1][1];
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




/* func_80183550 @ 0x80184FA4 — ov_SC04_018_jr_8017AE2C
 * Decls copied verbatim from the TU (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c):
 *   line 350   extern s32  guess_GetPlayerControlScript(void);
 *   line 448   extern void func_8014B12C(void);      <- void! call through a cast (idiom 9)
 *   line 2616  extern s32  guess_GetAngleStepToward(s32, s32, s32);
 *   line 2617  extern void guess_SetForwardVelocity(s32, s32);
 *   line 2618  extern void guess_ApplyAccelAndVelocity(s32);
 *   line 2619  extern s32  guess_SnapActorToGround(u8 *);
 *   line 2620  extern s32  guess_YawToPoint(void *, void *);
 *   line 2621  extern s32  guess_DistSqXZToPoint(s32, u16 *);
 *   line 4926  extern s32  func_80183550(s32 a0);
 */

s32 func_80183550(s32 a0) {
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

s32 func_80183718(s32 a0) {
    if (func_8016F1C4() != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014B12C)() != 0) {
        return 2;
    }
    return 1;
}

void func_80183760(void *a0) {
    D_801A84C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8018379C(void) {
}

void func_801837A4(void) {
}

void func_801837AC(void *arg0) {
}

void func_801837B4(void) {
}

void func_801837BC(void) {
}

void func_801837C4(void *a0) {

    guess_ZeroMemory(&D_801CBAB0, 0x14);
    D_801CB9C4 = 0;
    guess_FreeActorDuringSpawn(a0);
}


#include "../shared/ov/func_80183808.h"


/* §37 lever (A): conform to the TU's existing decl verbatim (TU lines 6430 /
 * 6862 both say `void`); the s32 return is recovered by a cast at the call
 * site below. Decl-only change => zero bytes move. */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183810(s32 a0) {

    s32 v0;
    s32 result;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801B1090);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    result = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, result, 0x4) |= 0x40;
    guess_SetObjectPosAndYaw(a0, (s32)D_801A84BC);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}

void func_80183898(s32 a0) {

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
                    func_80183F24(a0);
                } else {
                    func_80183EB0(a0);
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
                    func_80183F84(a0);
                } else {
                    func_80183E48(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 3:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_80183EB0(a0);
        }
        break;
    case 4:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_80183E48(a0);
        }
        break;
    }

    D_801A879C[CAST_SIGN(u16, a0, 0x2)](a0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183A70(s32 a0) {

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
    p = &D_801A850C[idx];
    switch (idx) {
    case 7:
    case 9:
    case 10:
    case 12:
        func_8001C810(v0, D_801A84CC[*p][0]);
        *(s32 *)(v0 + 4) |= 0x8040;
        break;
    default:
        guess_InitModelObject(v0, D_801A84CC[*p][0]);
        break;
    }

    func_8001C97C(D_801A84CC[*p][1]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0xB4);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801A84E4 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801A8500;
    CAST_WIDTH(s16, a0, 0xE8) = 0;
    CAST_WIDTH(Blk12_801854C4_80183A70, a0, 0xEC) = D_801A84F4;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
    func_80183E48(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = (s32)func_80184218;
}

void func_80183C10(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x34)) {
    case 0:
        break;
    case 1:
        func_8018431C(a0);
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

void func_80183C8C(s32 a0) {
    s32 s0;
    u16 v0;
    u16 v1;

    if (func_80183718(a0) == 2) {
        func_80183EB0(a0);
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
        func_80183EB0(s0);
    }

    ((void (*)(s32))func_80184498)(s0);
}

    void func_80183D58(void) {
        KR_AS(void, func_80184498)();
    }

void func_80183D78(s32 a0) {
    if (func_80183718(a0) == 2) {
        func_80183E48(a0);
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
        func_80183E48(a0);
    } else {
        ((void (*)(s32))func_80184498)(a0);
    }
}

void func_80183E48(a0)
s32 a0;
{

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) =
        D_801A84D0[D_801A850C[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_80184498)();
}

void func_80183EB0(s32 a0) {

    s32 idx_val, ptr_val, data_val;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 0;
    idx_val = D_801A850C[((Unkstruct_801202A0 *)a0)->unk70.s];
    ptr_val = ((Unkstruct_801202A0 *)a0)->unk20.p;
    data_val = D_801A84CC[idx_val][0];
    CAST_WIDTH(s32, ptr_val, 0x24) = data_val;
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    ((s32 (*)(void))func_80184498)();
}


void func_80183F24(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801A84CC[D_801A850C[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
}

void func_80183F84(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801A84CC[D_801A850C[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    ((s32 (*)(void))func_80184498)();
}





void func_80184004(s32 a0, s32 a1)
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

void func_8018405C(s32 a0) {
    s32 v0 = func_8012E57C(0x61, (s16)a0);
    if (v0 != 0) {
        if (CAST_SIGN(u16, (char *)v0, 0x2) == 2) {
            ((Unkstruct_801202A0 *)v0)->extE.kSC03_001_80188570.unkB0 = 1;
        }
        func_801845D8(a0, 0x3C);
    }
}

#define SHARED_FN func_801840BC
#include "../shared/ov/cls_1ffadb9a164c.h"
#undef SHARED_FN

void func_80184104(s32 a0) {
    s32 v1;

    v1 = func_8012E57C(0x61, (s32)(s16)a0);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->extD.kSC03_001_80188618.unk108 = 1;
        func_801845D8(a0, 0x3C);
    }
}

#define SHARED_FN func_80184154
#include "../shared/ov/cls_2bf2dadd09e0.h"
#undef SHARED_FN

s32 func_8018418C(s32 a0) {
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

void *func_80184218(void *a0) {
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
    if (func_801842BC(a0) == 0) {
        return 0;
    }
    if (func_80184854(a0) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    func_80178BF8();
    return (void *)func_80172710;
}

#define SHARED_FN func_801842BC
#include "../shared/ov/cls_501b28459c94.h"
#undef SHARED_FN

