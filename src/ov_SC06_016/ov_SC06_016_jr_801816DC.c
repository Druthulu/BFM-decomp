#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_016.h"


typedef void (*Handler)(struct Entry_8016E95C *);
   /* 4 bytes, align 1 -> lwl/lwr + swl/swr copy */
   /* 8 bytes, align 2 -> lwl/lwr copy */
             /* 4 bytes, align 1 -> lwl/lwr copy */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80015954(SVECTOR *a0, s32 a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

s32 func_801816DC(s32 hue, s32 val) {
    u32 q;
    s32 r;
    s32 g;
    s32 b;

    hue = hue % 1536;
    q = hue & 0xFF;
    if (hue < 0) {
        hue += 255;
    }
    switch (hue >> 8) {
    case 1:
        r = q;
        g = q >> 1;
        b = r / 4;
        break;
    case 2:
    case 3:
        r = 0xFF;
        g = 0x7F;
        b = 0x3F;
        break;
    case 4:
        r = 255 - q;
        g = r / 2;
        b = r / 4;
        break;
    case 0:
    case 5:
        r = 0;
        g = 0;
        b = 0;
        break;
    }
    if (val < 0) {
        val = 0;
    }
    b = (u32)(b * val) >> 12;
    if ((u32)b >= 0x100) {
        b = 0xFF;
    }
    g = (u32)(g * val) >> 12;
    if ((u32)g >= 0x100) {
        g = 0xFF;
    }
    r = (u32)(r * val) >> 12;
    if ((u32)r >= 0x100) {
        r = 0xFF;
    }
    return (b & 0xFF) | ((g << 8) & 0xFF00) | ((r << 16) & 0xFF0000);
}

#define SHARED_FN func_80181804
#include "../shared/ov/cls_56f9106be816.h"
#undef SHARED_FN

void func_80181840(void *s0) {
    Pt_80187940_80180D24 src;
    Pt_80187940_80180D24 dst;
    s32 dist;
    s32 i;

    dist = func_8012B8A4((s16 *)s0);

    i = 0;
    do {
        src.vx = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u + D_80189118[i];
        src.vy = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + 0x40;
        src.vz = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u + D_80189124[i];

        dst = src;
        dst.vy -= 0x100;

        func_8018191C((s32)s0, &src, &dst, dist);
        i++;
    } while (i < 5);
}

void func_8018191C(s32 a0, void *a1, void *a2, s32 a3)
{
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)a1, (s32)a2) != 0) {
        guess_SetPlayerHit(1, 0x4201, a3, 0x5A, a2, &guess_g_BoxHitNormalX);
        D_80126B9A = a3;
    }
}


#include "common.h"

/* 0x80189130: handler/vtable word installed into the render object's +0x20.
 * Declared in the RAWEST form (law 4 / §181.4) — the fleet spells it as an
 * array of function pointers with two rival prototypes, so a byte array +
 * a cast at the use site is the collision-proof spelling.  Address-of use
 * only; the type cannot affect codegen. */

/* copied VERBATIM from src/ov_SC06_016/ov_SC06_016_jr_8017C8D0.c:1680/1684 (law 2) */
/* not declared in the destination TU -> fleet-modal signatures from the card */

void func_80181998(s32 param_1)
{
    u16 state;
    s32 s2;
    s32 cnt;
    s32 p;   /* the render object pointer, reloaded once per arm */
    s32 v;   /* the 16-bit scale value stored to +0x1A / +0x18 */

    state = ((Unkstruct_80126B58 *)param_1)->unk2.u;      /* +0x02 state */
    s2 = ((Unkstruct_80126B58 *)param_1)->unk2C.val;      /* +0x2C owner */

    switch (state) {
    case 0: {
        s32 h = (s32)D_80189130;
        s32 obj = ((Unkstruct_80126B58 *)param_1)->unk20.val;
        s32 s0 = param_1 + 0x24;
        ((Unkstruct_80126B58 *)obj)->unk20.val = h;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk4.u =
            ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk4.u | 0x58000000;
        *(u8 *)(((Unkstruct_80126B58 *)param_1)->unk20.val + 0x27) = 0x42;
        {
            /* one CSE interval -> one lw feeding both sh (§193-E) */
            s32 q = ((Unkstruct_80126B58 *)param_1)->unk20.val;
            *(u16 *)(q + 0x1A) = 0x3800;
            *(u16 *)(q + 0x18) = 0x3800;
        }
        guess_StartPairSequence(((Unkstruct_80126B58 *)param_1)->unk20.val, s0, (s32)D_8018913C);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = ((Unkstruct_80126B58 *)param_1)->unk2.u + 1;
        guess_StepPairSequence(((Unkstruct_80126B58 *)param_1)->unk20.val, (s32 *)s0);
        ((Unkstruct_80126B58 *)param_1)->unk1C = 0;   /* +0x1C frame counter */
        break;
    }
    case 1:
        break;
    default:
        return;
    }

    /* guard clause: the sw of the counter below sits in a branch delay slot,
     * so its statement dominates the if (§194-M) */
    if (*(s16 *)(s2 + 0x36) != CAST_WIDTH(s16, param_1, 0x30)) {
        func_801292C8((u8 *)param_1);
        return;
    }

    guess_StepPairSequence(((Unkstruct_80126B58 *)param_1)->unk20.val, (s32 *)(param_1 + 0x24));
    cnt = ((Unkstruct_80126B58 *)param_1)->unk1C + 1;
    ((Unkstruct_80126B58 *)param_1)->unk1C = cnt;
    /* The reload of +0x20 is written INSIDE BOTH ARMS and, in the true arm,
     * BETWEEN the two halves of the *7<<8 chain.  Both placements are
     * load-bearing: putting it last in each arm lets cross_jump merge the
     * common suffix (§193-C) and loses an instruction; putting it first
     * lets sched1 hoist it to the block top.  Splitting the value into its
     * own local `v` (distinct from the counter `cnt`) is what puts the value
     * in $v0 and the pointer in $v1 (§186c: which allocator owns a pseudo
     * follows from where it is written). */
    if (cnt < 8) {
        v = cnt * 7;
        p = ((Unkstruct_80126B58 *)param_1)->unk20.val;
        v = v << 8;
        *(u16 *)(p + 0x1A) = v;
        *(u16 *)(p + 0x18) = v;
    } else {
        p = ((Unkstruct_80126B58 *)param_1)->unk20.val;
        *(u16 *)(p + 0x1A) = 0x3800;
        *(u16 *)(p + 0x18) = 0x3800;
    }
    func_80129350(param_1, s2);
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk10.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk14.u =
        *(u16 *)(*(s32 *)(s2 + 0x20) + 0x12);
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk2C.u = 0xC040;
}

#define SHARED_FN func_80181B14
#include "../shared/ov/cls_be67fc30cbb4.h"
#undef SHARED_FN

    s32 func_80181B50(void) {
        return D_8019F71C;
    }


void func_80181B60(void *arg0) {
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80181B68(s32 arg0) {
    s32 s0;
    s32 a0;

    s0 = arg0;
    a0 = (s32)&guess_g_PlayerActor;

    switch (*(u16 *)(s0 + 0x34)) {
    case 0:
        if (((Unkstruct_80126B58 *)a0)->unkC.i.hi.s >= 0x81) {
            func_80178B18(s0, (s32)&D_80188AC4);
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        return;

    case 1:
        *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        /* fall through */
    case 2:
        if (((s32 (*)(s32))func_80178970)(s0) == 0) {
            return;
        }
        ((void (*)(s32))func_80178D18)(s0);
        *(s32 *)(s0 + 0x1C) = 3;
        *(s32 *)(s0 + 0xDC) = 1;
        *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        return;

    case 3:
        if (((s32 (*)(s32))func_8001AAA0)(0x7D) != 0) {
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        return;

    case 4:
        if (guess_TickWaitTimer(s0)) {
            func_8017BF08((void *)(s0 + 0x76), (void *)&D_8019F724, 7, 0xDC);
            func_8017E114(s0);
        }
        return;
    }
}

void func_80181C78(arg0)
s32 arg0;
{
    s32 s0;

    do { s0 = arg0; } while (0);
    if ((*(s32 *)(s0 + 0x1C) & 3) == 2) {
        func_8017ECE0(s0);
    }
    if (guess_TickWaitTimer(s0)) {
        func_8017E114(s0);
    }
}

void func_80181CD0(int param_1)
{
    int v;
    unsigned short *p;

    v = guess_TurnStepToTarget(param_1, 4);
    p = (unsigned short *)(((Unkstruct_80126B58 *)param_1)->unk20.val + 0x12);
    *p = (unsigned short)(*p + v);
    if (((Unkstruct_80126B58 *)param_1)->unk1C == 7) {
        guess_RequestSound(0xA91, 0);
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        func_8017E190(param_1);
    }
}

    void func_80181D44(s32 a0) {
        if (guess_TickWaitTimer(a0)) {
            ((void (*)(s32))func_8017E1D8)(a0);
        }
    }

void func_80181D7C(s32 arg0) {
    s32 s0 = arg0;

    if (guess_TickWaitTimer(s0) == 0) {
        return;
    }

    guess_RequestSound(4, 0x97F);
    func_8017E4FC(s0);
}

void func_80181DBC(void) {
    D_8019F710 = D_8019F710 - 1;
    if (D_8019F710 <= 0) {
        KR_AS(void, func_8017E7D0)();
    }
}

void func_80181DFC(s32 a0) {
    guess_ApplyAccelAndVelocity(a0);
    if (guess_TickWaitTimer(a0)) {
        func_8017E8A8(a0);
    }
}

void func_80181E3C(s32 arg0) {
    s32 s0 = arg0;

    if (((Unkstruct_80126B58 *)s0)->unk1C == 0xA) {
        guess_RequestSound(0xA93, 0);
    }
    if (guess_TickWaitTimer(s0) != 0) {
        func_8017E910(s0);
    }
}

void func_80181E90(s32 arg0) {
    s32 s0;
    s32 v0;

    v0 = ((Unkstruct_80126B58 *)arg0)->unk1C;
    if ((v0 & 3) == 0) {
        func_8017ECE0(arg0);
    }
    v0 = guess_TickWaitTimer(arg0);
    if (v0 != 0) {
        func_8017E96C(arg0);
    }
}

void func_80181EE8(s32 arg0) {
    s32 s0 = arg0;
    s32 v0;
    s32 v1;

    if (guess_TickWaitTimer(s0) == 0) goto END;
    guess_RequestSound(0x982, 0);
    v1 = D_80188A00;
    v0 = 1;
    if (v1 != 0) goto F4C;
    v1 = D_8019F708;
    v0 = 2;
    if (v1 == v0) goto L94;
    if (v1 >= 3) goto L54;
    if (v1 < 0) goto L54;
    goto L94;
F4C:
    if (v1 != v0) goto F8C;
L54:
    func_8017EEFC(s0, 2, (s32)D_80188A04, (s32)&D_80195614);
    *(s32 *)(s0 + 0x1C) = 0x11;
    guess_UpdateActorModelMatrix(s0);
    func_8017ECE0(s0);
    goto END;
F8C:
    D_8019F708 = 0;
L94:
    func_8017E9CC(s0);
END:;
}

void func_80181FB0(s32 arg0) {
    s32 s0;

    if ((((Unkstruct_80126B58 *)arg0)->unk1C & 3) == 2) {
        func_8017ECE0(arg0);
    }
    if (guess_TickWaitTimer(arg0)) {
        func_8017EAE4(arg0);
    }
}

void func_80182008(s32 arg0) {
    s32 s0 = arg0;

    if (((Unkstruct_80126B58 *)s0)->unk1C == 0xA) {
        guess_RequestSound(0xA93, 0);
    }
    if (guess_TickWaitTimer(s0) != 0) {
        func_8017EB3C(s0);
    }
}

void func_8018205C(void *a0) {
    s16 v = D_8019F714 - 1;
    D_8019F714 = v;
    if (v <= 0) {
        D_8019F70C = 0;
        D_8019F708 = D_8019F708 + 1;
        func_8017EEFC((s32)a0, 10, 0, (s32)&D_80194FFC);
        ((Unkstruct_80126B58 *)a0)->unk1C = 0x18;
        guess_SpawnActorNoArg(0x2FD, (s32)a0);
    }
}

void func_801820E0(s32 a0) {
    u16 var = ((Unkstruct_801202A0 *)a0)->unk34.u;

    switch (var) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unk34.u = var + 1;
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 2:
        if (func_800D0CE0() == 1) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 3:
        func_8017C068();
        D_8019F71C = 1;
        break;
    }
}

void func_801821B8(void *arg0) {
    D_80188BB4 = *(u16 *)(*(s32 *)((char *)arg0 + 0x20) + 0x12);
}




void func_801821D4(s32 *a0) {
    s32 v0;

    guess_UpdateActorModelMatrix((s32)a0);
    ((void (*)(void *))func_8012B200)(a0);
    guess_SetLocalVelocity((s32)a0, (s32)&D_80188BEC);
    v0 = D_80188BF8;
    a0[7] = 0;
    a0[18] = v0;
}

void func_80182224(s32 arg0) {
    s32 temp;
    s32 out;
    guess_ApplyAccelAndVelocity(arg0);
    temp = ((Unkstruct_80126B58 *)arg0)->unk1C + 4;
    ((Unkstruct_80126B58 *)arg0)->unk1C = temp;
    if (temp >= 0x100) {
        out = 0xFF;
    } else {
        out = temp;
    }
    func_80015D4C(-0xA0, -0x78, 0x140, 0xF0, out, out, out, 0x20, 1);
}

    void func_801822A0(void) {
        guess_RequestSound(0xC0B, 0);
    }

void func_801822C4(void) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 p;
    s32 r;

    p = &guess_g_PlayerActor;
    func_8014708C(p);
    r = ((s32 (*)(s32))func_801472C8)(p);
}

void func_801822FC(void) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 p;
    p = &guess_g_PlayerActor;
    ((void (*)(void *))guess_ClearHideRequest221)((void *)p);
    func_801472B4((void *)p);
}


#include "common.h"

void func_80182334(void *a0) {
    if (guess_InitActorModel((s32)a0, (s32)D_80188A70) != 0) {
        guess_SetObjectPosAndYaw((s32)a0, (s32)D_80188A04);

        D_8019F6F8 = a0;
        CAST_WIDTH(u8, (s32)a0, 0xC0) = 1;
        ((Unkstruct_80126B58 *)a0)->unkB4.val = 0;
        *(u8 *)((s32)a0 + 0xC1) = 0;
        CAST_WIDTH(s32, (s32)a0, 0xBC) = (s32)D_80188A40;
        *(s32 *)((s32)a0 + 0xC4) = *(s32 *)((s32)a0 + 0xC4) | 3;

        guess_SpawnActorNoArg(0x2D9, (s32)a0);
        guess_SpawnActorNoArg(0x2EE, 0);
        guess_SpawnActorNoArg(0x30A, (s32)a0);

        CAST_WIDTH(s32, (s32)a0, 0xDC) = 0;
        D_8019F708 = 0;
        D_8019F70C = 0;
        D_8019F71C = 0;
        D_8019F720 = 0;
        D_8019F724 = 0x708;

        func_8017EEFC((s32)a0, 1, (s32)D_80188A04, (s32)&D_80193CE4);

        CAST_WIDTH(s16, (s32)a0, 0x34) = 0;
    }
}

extern u8 D_8019F95C;

void func_80182424(s32 param_1)
{
    s32 p;
    s16 v;

    guess_AddVelocityToPos((Unkstruct_80126B58 *)param_1);

    p = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    v = *(s16 *)(p + 0x18);
    if (v >= 0x400) {
        *(s16 *)(p + 0x18) = v - 0x400;

        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk18.w.unk1A.u -= 0x400;

        if ((CAST_WIDTH(u16, param_1, 0x2C) & 1) == 0) {
            u8 *pc = &D_8019F95C;
            *pc -= 0x30;
            D_8019F95D -= 0x20;
            D_8019F95E -= 8;
            func_8017F5FC(param_1);
        }
    } else {
        func_801292C8((u8 *)param_1);
    }
}

void func_801824F4(void *a0) {
    if ((((Unkstruct_80126B58 *)a0)->unk20.val = guess_AllocModelObject()) == 0) {
        guess_FreeActorDuringSpawn((s32)a0);
        return;
    }
    guess_InitModelObject(((Unkstruct_80126B58 *)a0)->unk20.val, (s32)&D_80191CBC);
    D_8019F9FC = (void *)guess_AllocModelObject();
    if (D_8019F9FC != 0) {
        guess_InitModelObject((s32)D_8019F9FC, (s32)&D_80192B1C);
        CAST_WIDTH(u16, (s32)D_8019F9FC, 0x2C) |= 0x10;
    }
    ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
    CAST_WIDTH(s16, (s32)a0, 0x34) = 0;
    ((Unkstruct_80126B58 *)a0)->unkFC = 0;
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk2C.u |= 0x10;
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk18.w.unk18.s = 0x1000;
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk18.w.unk1A.s = 0x1000;
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk18.w.unk1C.s = 0x1000;
    guess_HideObjectModel((u8 *)a0);
    func_8017FE90(a0);
}


void func_801825DC(void *a0) {
    void *s0;

    s0 = a0;
    CAST_WIDTH(s32, (u8 *)s0, 0xC) = 0;
    CAST_WIDTH(s32, (u8 *)s0, 0x8) = 0;
    CAST_WIDTH(s32, (u8 *)s0, 0x4) = 0;
    func_80132784((s32)s0, ((Unkstruct_801202A0 *)s0)->unk64, 4);

    if (*(u16 *)((u8 *)(((Unkstruct_801202A0 *)s0)->unk64) + 2) != 10) {
        guess_FreeActor(s0);
    }
}

void func_80182638(int param_1)
{
    int v0;
    Unkstruct_8011DB30 *v1;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    *(int *)(param_1 + 0x20) = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        v1 = func_80132EF4(param_1, 0x5D);
        if (v1 != 0) {
            v1->unk2C.val.s = param_1;
            *(unsigned short *)((u8 *)v1 + 0x30) = *(unsigned short *)(param_1 + 0x36);
        }
        *(short *)(param_1 + 2) = 1;
    }
}

void func_801826B4(void *a0)
{
    void *s0;
    s16 out[4];

    s0 = a0;
    *(s32 *)((u8 *)s0 + 0xC) = 0;
    *(s32 *)((u8 *)s0 + 0x8) = 0;
    *(s32 *)((u8 *)s0 + 0x4) = 0;
    func_80132784((s32)s0, *(s32 *)((u8 *)s0 + 0x64), 4);

    guess_RotTransSVWithObjMatrix((s32)s0, (s32)&D_801890D8, (s32)out);
    *(u16 *)((u8 *)s0 + 0x6) = out[0];
    *(u16 *)((u8 *)s0 + 0xA) = out[1];
    *(u16 *)((u8 *)s0 + 0xE) = out[2];

    guess_UpdateActorModelMatrix((s32)s0);
    if (guess_TickWaitTimer((s32)s0)) {
        func_80180F68((s32)s0);
    }
}


#include "common.h"

void func_80182744(s32 param_1) {
    s32 s0 = param_1;
    s32 v0;
    s32 v1;
    u16 v2;

    guess_ApplyAccelAndVelocity(s0);
    ((Unkstruct_80126B58 *)s0)->unk1C = ((Unkstruct_80126B58 *)s0)->unk1C + 1;

    if (((Unkstruct_80126B58 *)s0)->unk8.i.hi.s >= -0x27F) {
        v1 = ((Unkstruct_80126B58 *)s0)->unk14;
        ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s = -0x280;
        ((Unkstruct_80126B58 *)s0)->unk8.i.lo = 0;
        ((Unkstruct_80126B58 *)s0)->unk1C = 0;
        ((Unkstruct_80126B58 *)s0)->unk14 = -v1;
        guess_RequestSound(0x983, 0);

        v2 = CAST_WIDTH(u16, s0, 0x34) + 1;
        CAST_WIDTH(u16, s0, 0x34) = v2;
        if (D_801890E0[((Unkstruct_80126B58 *)s0)->unk70] < v2) {
            guess_RequestSound(0x984, 0);
            goto tail;
        }
    }

    v0 = func_8012BD14(s0);
    if (v0 >= 0x900) {
        return;
    }

tail:
    func_80181018(s0);
    guess_FreeActor((void *)s0);
}

void func_80182810(int param_1)
{
    int v0;
    Unkstruct_8011DB30 *v1;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        v1 = func_80132EF4(param_1, 0x5E);
        if (v1 != 0) {
            v1->unk2C.val.s = param_1;
            *(unsigned short *)((u8 *)v1 + 0x30) = *(unsigned short *)(param_1 + 0x36);
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x16;
        ((Unkstruct_801202A0 *)param_1)->unk84.s = 0;
        func_80143994(param_1, 0x1800);
    }
}


#include "common.h"

void func_801828A0(s32 arg0)
{
    s32 s1;
    s32 count;
    s32 a0;
    s32 type;

    s1 = CAST_WIDTH(s32, arg0, 0x64);
    type = ((Unkstruct_80126B58 *)s1)->unk2.u;

    if (type >= 7) {
        goto L_else;
    }
    if (type < 5) {
        goto L_else;
    }

    CAST_WIDTH(s32, arg0, 4) = CAST_WIDTH(s32, s1, 4);
    count = ((Unkstruct_80126B58 *)arg0)->unk1C + 1;
    CAST_WIDTH(s32, arg0, 8) = CAST_WIDTH(s32, s1, 8);
    CAST_WIDTH(s32, arg0, 0xC) = CAST_WIDTH(s32, s1, 0xC);
    a0 = count << 10;
    ((Unkstruct_80126B58 *)arg0)->unk1C = count;
    if (a0 >= 0x1001) {
        a0 = 0x1000;
    }
    if (((Unkstruct_80126B58 *)arg0)->unk20.val != 0) {
        ((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk18.w.unk18.s = a0;
        ((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk18.w.unk1A.s = a0;
        ((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk18.w.unk1C.s = a0;
    }
    func_80181478((void *)arg0);
    guess_ShowObjectModel((u8 *)arg0);
    if (((Unkstruct_80126B58 *)s1)->unk2.u == 5) {
        func_80181290((void *)arg0);
    }
    return;

L_else:
    ((Unkstruct_80126B58 *)arg0)->unk1C = 0;
    guess_HideObjectModel((u8 *)arg0);
}


#include "common.h"

void func_80182990(s32 param_1)
{
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    func_8001C810(v0, (s32)&D_801937DC);
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk4.s |= 0x50000000;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk2C.u |= 0x10;
    func_801813B0(param_1);
    ((Unkstruct_80126B58 *)param_1)->unk2.u = 1;
}

void func_80182A1C(s32 arg0) {
    s32 s0 = arg0;

    guess_ApplyAccelAndVelocity(s0);
    func_80181840((void *)s0);
    if (guess_TickWaitTimer(s0) == 0) {
        return;
    }
    guess_FreeActor((void *)s0);
}

void func_80182A64(int param_1)
{
    int v0;
    Unkstruct_8011DB30 *v1;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        *(unsigned short *)(param_1 + 0xA) -= 0x40;
        v1 = func_80132EF4(param_1, 0x60);
        if (v1 != 0) {
            v1->unk2C.val.s = param_1;
            *(unsigned short *)((u8 *)v1 + 0x30) = *(unsigned short *)(param_1 + 0x36);
        }
        ((Unkstruct_80126B58 *)param_1)->unk2.u = 1;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.s = ((Unkstruct_80126B58 *)param_1)->unk70 * 0x200;
        guess_UpdateActorModelMatrix(param_1);
        func_8012B200((u8 *)param_1);
        guess_SetForwardVelocity(param_1, 0xFFF30000);
        ((Unkstruct_80126B58 *)param_1)->unk1C = 0x5A;
        func_80143994(param_1, 0x3800);
    }
}

    void func_80182B2C(void) {
        ((void (*)(void))guess_UpdateActorModelMatrix)();
    }

void func_80182B4C(s32 arg0) {
    s32 v0 = guess_AllocModelObject();
    ((Unkstruct_80126B58 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    guess_InitModelObject(v0, 0);
    ((Unkstruct_80126B58 *)arg0)->unk2.u = 1;
    guess_SetObjectPosAndYaw(arg0, (s32)&D_801891BC);
    ((Unkstruct_80126B58 *)arg0)->unk58 = (s32)&D_801891C4 | 0x40000000;
    CAST_WIDTH(s16, arg0, 0x5C) = 0x400;
}

void func_80182BCC(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8019A464, 0x1000000);
}

void func_80182BF4(void *a0) {
    D_8019A47C[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_80182C30(void *param)
{
    void *s0 = param;

    func_80182F44(s0);
    if (((Unkstruct_80126B58 *)s0)->unk210.s >= 0) {
        ((Unkstruct_80126B58 *)s0)->unk210.s = 0x30;
    } else {
        ((Unkstruct_80126B58 *)s0)->unk210.s = -0x30;
    }
    func_80171990((u8 *)s0);
}

void func_80182C78(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_80183020)() != 0) {
        guess_RequestSound(0x8B1, 0);
        func_80171928(s0);
    }
}

void func_80182CB8(void) {
    ((void (*)(s32 *, s32))guess_ReturnPlayerToStandingState)(&D_8019A484, 0x1000000);
}

void func_80182CE0(void *a0) {
    D_8019A490[((Unkstruct_80126B58 *)a0)->unk216]();
}


void func_80182D1C(void *a0)
{
    void *s3 = a0;
    void *s2;
    u32 p;
    u32 q;
    s16 y;
    s32 r1;
    u16 h;

    s2 = *(void **)((s32)s3 + 0x20);
    func_80182F44(s3);
    p = D_8019FF00;
    if (p != 0) {
        h = *(u16 *)((s32)s2 + 0x12) + 0x800;
        q = CAST_SIGN(u32, (s32)p, 0x20);
        y = h & 0xFFF;
        if (((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u & 0x400) {
            r1 = func_80012A60(y, 0x400);
            if (!((s16)r1 > (s16)func_80012A60(y, 0xC00))) {
                *(s16 *)((s32)s2 + 0x12) = 0x400;
            } else {
                *(s16 *)((s32)s2 + 0x12) = 0xC00;
            }
        } else {
            r1 = func_80012A60(y, 0);
            if (!((s16)r1 > (s16)func_80012A60(y, 0x800))) {
                *(s16 *)((s32)s2 + 0x12) = 0;
                goto done;
            }
            *(s16 *)((s32)s2 + 0x12) = 0x800;
        }
    }
done:
    func_80171990((u8 *)s3);
}

void func_80182E24(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_80183020)() != 0) {
        guess_RequestSound(0x8B1, 0);
        ((void (*)(void *))func_80171990)(s0);
    }
}

void func_80182E64(void *arg0)
{
    Unkstruct_801202A0 *found;
    s32 best;
    s32 i;
    s32 off;
    s32 d;
    Unkstruct_801202A0 *p;

    found = NULL;
    best = 0x7FFFFFFF;
    i = 0;
    off = 0;
loop:
    p = (Unkstruct_801202A0 *)((u8 *)guess_g_ObjectTable + off);
    if (p->unk0 == 0) {
        goto next;
    }
    if (!(p->unk5C.h.unk5C.u & 0x80)) {
        goto next;
    }
    d = (s16)func_80013328((s32)arg0 + 4, (s32)p + 4);
    if (d >= best) {
        goto next;
    }
    do { best = d; } while (0);
    found = p;
next:
    i++;
    if (i < 0x60) {
        off += 0x10C;
        goto loop;
    }
    if (found != NULL) {
        func_800D1724(found->blkDC.f.unkDC.val);
    }
    func_80171928(arg0);
}

void func_80182F44(s32 arg0) {
    s32 s3;
    s32 best;
    s32 i;
    u8 *p;
    s32 kind;
    u16 sp10[3];
    s32 t;

    s3 = arg0;
    best = 0x7FFFFFFF;
    i = 0;
    p = guess_g_ObjectTable;
    D_8019FF00 = 0;
    for (; i < 0x60; i++) {
        kind = 0x26E;
        if (((Unkstruct_80126B58 *)p)->unk0 == kind) {
            t = func_80013328(s3 + 4, (s32)(p + 4));
            if ((s16)t < best) {
                best = (s16)t;
                D_8019FF00 = (s32)p;
            }
        }
        p += 0x10C;
        kind = 0x26E;
    }
    *(u16 *)(s3 + 0x208) = 0;
    guess_CopyVec3HighHalves(s3 + 4, sp10);
    func_8012F2E8(D_8019FF00, (s32)sp10, (s32)(s3 + 0x20C));
    *(s32 *)(s3 + 0x204) = D_8019FF00;
    guess_RequestSound(0x8B0, 0);
}


s32 func_80183020(s32 s0) {
    s32 v0, v1;
    s32 tmp;
    v0 = ((Unkstruct_80126B58 *)s0)->unk204.s;
    v1 = *(s32 *)(v0 + 0x20);
    if (v0 != 0) {
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u + 0x80;
        guess_RotTransSVWithMatrix(v1 + 0x34, s0 + 0x20C, &tmp);
        func_80015954(&tmp, s0 + 0x4);
    }
    v1 = (s32)((Unkstruct_80126B58 *)s0)->unk20.m;
    v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u + 0x80;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = v0;
    v0 = ((Unkstruct_80126B58 *)s0)->unk208.i.lo + 0x80;
    ((Unkstruct_80126B58 *)s0)->unk208.i.lo = v0;
    return !((s16)v0 ^ 0x800);
}


/* Declarations copied verbatim from src/ov_SC06_016/ov_SC06_016_jr_8017C8D0.c
   (SetRotMatrix / SetTransMatrix / RotTransSV / short+s16 guess_g_DoubleBufferIndex) and from
   this overlay's sibling TUs (ov_SC06_016_jr_80135A4C.c et al.) for the rest.
   gte_Set{Rot,Trans}Matrix macro form already used banked in ov_SC03_028
   (func_80183E04). */
extern s16  guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern OtPair_800A651C D_800A651C[];

void func_801830B4(void *a0)
{
    s32 tags[4];      /* sp+0x18 */
    s16 sv[4];        /* sp+0x28 */
    s16 xs[8];        /* sp+0x30 */
    s16 ys[8];        /* sp+0x40 */
    struct {
        s32 flag;     /* sp+0x50 */
        u16 sxy[2];   /* sp+0x54 */
        s32 pz;       /* sp+0x58 */
    } o;

    s32 m;
    void *pv;
    s32 *pflag;
    s32 ret;
    s32 d;
    s32 e;
    s32 x;
    s32 y;
    s32 ot;
    u8 *prim;
    u8 *pp;
    u8 *base;
    u32 *pal;
    s32 i;
    s32 k;

    m = *(s32 *)((s32)a0 + 0x20) + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    pv = (void *)sv;
    pflag = &o.flag;
    RotTransSV(D_8019A49C, pv, pflag);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    ret = RotTransPers((s32)pv, (s32)o.sxy, &o.pz, pflag);
    if ((ret > 0) && (o.flag >= 0)) {
        ret = ret * 4;
        d = ((D_80126950 + 0x1F4) * 48) / ret;
        x = o.sxy[0];
        y = o.sxy[1];
        ot = D_800A651C[(u16)guess_g_DoubleBufferIndex].a + ret;
        e = (d * 179) >> 8;

        xs[2] = x;
        ys[2] = y;
        xs[0] = x - d;
        xs[1] = x - e;
        xs[3] = x + e;
        xs[4] = x + d;
        ys[0] = y - d;
        ys[1] = y - e;
        ys[3] = y + e;
        ys[4] = y + d;

        prim = (u8 *)func_80010A08(0x9C);
        if (prim != 0) {
            s32 tp;
            tp = GetTPage(0, 1, 0, 0);
            func_8005A600((s32)prim, 0, 0, (u16)tp, 0);

            tags[0] = (s32)(prim + 0xC);
            pp = prim + 0xC;
            pal = D_8019A4A4;
            base = (u8 *)tags;
            k = 0;
            tags[1] = (s32)(prim + 0x30);
            tags[2] = (s32)(prim + 0x54);
            tags[3] = (s32)(prim + 0x78);
            do {
                i = k * 4;
                *(u32 *)(pp + 0x04) = pal[D_8019A4D0[i]];
                *(u32 *)(pp + 0x0C) = pal[D_8019A4D1[i]];
                *(u32 *)(pp + 0x14) = pal[D_8019A4D2[i]];
                *(u32 *)(pp + 0x1C) = pal[D_8019A4D3[i]];
                *(u8  *)(pp + 0x03) = 8;
                *(u8  *)(pp + 0x07) = 0x3A;
                *(u16 *)(pp + 0x08) = *(u16 *)(base + 0x18 + D_8019A4B0[i] * 2);
                *(u16 *)(pp + 0x10) = *(u16 *)(base + 0x18 + D_8019A4B1[i] * 2);
                *(u16 *)(pp + 0x18) = *(u16 *)(base + 0x18 + D_8019A4B2[i] * 2);
                *(u16 *)(pp + 0x20) = *(u16 *)(base + 0x18 + D_8019A4B3[i] * 2);
                *(u16 *)(pp + 0x0A) = *(u16 *)(base + 0x28 + D_8019A4C0[i] * 2);
                *(u16 *)(pp + 0x12) = *(u16 *)(base + 0x28 + D_8019A4C1[i] * 2);
                *(u16 *)(pp + 0x1A) = *(u16 *)(base + 0x28 + D_8019A4C2[i] * 2);
                *(u16 *)(pp + 0x22) = *(u16 *)(base + 0x28 + D_8019A4C3[i] * 2);
                AddPrim(ot, pp);
                k += 1;
                pp += 0x24;
            } while (k < 4);
            AddPrim(ot, prim);
        }
    }
}

void func_801834D8(s32 param_1)
{

    s32 diff;
    s32 obj;
    s32 quotient;
    s16 sVar1;
    u16 uVar2;

    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u =
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u + ((Unkstruct_801202A0 *)param_1)->unkFC.u;

    obj = (s32)&guess_g_PlayerPosY;
    /* §137 zero-byte barrier: closes the $s2<->$s3 REGALLOC-PERM. global.c:allocno_compare
     * ranks pri = floor_log2(R)*R/L*1e4*size; without this, diff (R=7,L=46) = 3043 outranks
     * obj (R=11,L=109) = 3027 and takes $s2. This adds ONE reference to obj (R 11->12,
     * L 109->110 => 3272) with no emitted bytes, so obj wins $s2 and diff falls to $s3. */
    if (*(s16 *)obj < -0x4E0) {
        diff = (s32)(s16)guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s;
        if (diff < 0x140) {
            uVar2 = ((Unkstruct_801202A0 *)param_1)->unkFC.u - 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = uVar2;
            if ((s16)uVar2 < 0) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0;
            }
        } else {
            sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
            if (sVar1 > 0x300) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
            }
            if ((diff < 0x900) && (func_800CF8B4() != 0) && (func_8014CB8C() == 0)) {
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x900 - diff)) / 0x900;
                if (func_801726C4((s32 *)(obj - 0xA)) != 0) {
                    quotient = quotient * 2;
                }
                guess_g_PlayerPosZ = guess_g_PlayerPosZ + quotient;
                guess_RequestSound(0x978, ((quotient * 0x7F / 0xD) | 0x1000) & 0xFFFF);
                ((Unkstruct_801202A0 *)param_1)->unkFE.u = 1;
            }
        }
    } else {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
        ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
        if (sVar1 > 0x300) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
        }
    }

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    } else {
        if (CAST_SIGN(s16, param_1, 0xFC) > 0x40) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 3;
            obj = func_80143C74(param_1, 0);
            if (obj != 0) {
                ((Unkstruct_801202A0 *)obj)->unk4.i.hi.s = rand() % 0x120 - 0xE0;
                do { ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u = -(rand() & 0x3F) - 0x502; } while (0);
                diff = rand() % 0x560 + 0x140;
                ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u + diff;
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x800 - diff)) / 0x800;
                ((Unkstruct_801202A0 *)obj)->unk18.i.hi.s = quotient * 2;
                ((Unkstruct_801202A0 *)obj)->unk44.w.unk48 = -((rand() & 0x1FF) << 7);
            }
        }
    }

    if (CAST_SIGN(s16, param_1, 0xFE) == 2) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 0;
        guess_RequestSound(4, 0x978);
    }
    if (CAST_SIGN(s16, param_1, 0xFE) == 1) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 2;
    }
}

void func_8018384C(void *a0) {
    D_8019A524[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183888(void *a0) {

    extern u8 D_801851C4[];
    if (guess_InitActorModel((s32)a0, (s32)D_8019A53C) != 0) {
        u16 v1 = CAST_SIGN(u16, (s32)a0, 0x70);

        if (v1 & 0x10) {
            u16 v0 = v1 & ~0x10;
            ((Unkstruct_80126B58 *)a0)->unk70 = v0;
            guess_InitModelObject(((Unkstruct_80126B58 *)a0)->unk20.val, D_8019A570[(s16)v0]);
            ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk4.s |= 0x60000040;
        } else {
            guess_InitModelObject(((Unkstruct_80126B58 *)a0)->unk20.val, D_8019A570[(s16)v1]);
        }

        if (((Unkstruct_80126B58 *)a0)->unk70 == 8 || ((Unkstruct_80126B58 *)a0)->unk70 == 0xA) {
            CAST_WIDTH(s16, (s32)a0, 0x34) = 3;
            CAST_WIDTH(u16, (s32)a0, 0x5C) = 0x8800;
        }
        if (((Unkstruct_80126B58 *)a0)->unk70 == 9) {
            CAST_WIDTH(s16, (s32)a0, 0x34) = 2;
            CAST_WIDTH(u16, (s32)a0, 0x5C) = 0x8800;
        }
        if (((Unkstruct_80126B58 *)a0)->unk70 == 0xB) {
            CAST_WIDTH(s16, (s32)a0, 0x34) = 4;
        }

        CAST_WIDTH(u8, (s32)a0, 0xC0) = 1;
        ((Unkstruct_80126B58 *)a0)->unkB4.val = -1;
        *(u8 *)((s32)a0 + 0x75) = 8;
        guess_StartActorSequence((s32 *)a0, (s32)D_801851C4);

        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
        guess_ClearVelocityAndSetGravity(a0);
        CAST_ALIAS(s16, (s32)a0, 0xAE) = -1;
    }
}

