#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_118.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern u16 D_801270C0;
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_800D0C48(s32 arg);
void func_801823F8(void *arg0);

#include "../shared/ov/func_801838A4__fdb4a313.h"


#include "../shared/ov/func_801838E0__f06cf5c8.h"

void func_8018391C(a0)
void *a0;
{

    s32 s0;
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = (s32)a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
    } else {
        ((void (*)(s32, void *))guess_InitModelObjectKind3)(v0, &D_8018E160);
        ((s32 (*)(s32, void *))guess_StartActorSequence)(s0, &D_8018E1C0);
        ((Unkstruct_801202A0 *)s0)->unk94.s = rand() & 7;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = (rand() >> 3) + 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u |= 0x10;
        *(u32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) = rand() & 0xFFF;
    }
}


extern s32 guess_TestGameFlag(s32 arg);

void func_801839F4(param_1)
s32 param_1;
{
    if ((guess_TestGameFlag(0xB8) & 0xFF) != 0) {
        *(u32 *)(*(s32 *)(param_1 + 0x20) + 0x4) &= 0x7FFFFFFF;
    } else {
        *(u32 *)(*(s32 *)(param_1 + 0x20) + 0x4) |= 0x80000000;
    }
}


void func_80183A60(void *a0)
{

    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    u32 t;

    t = ((u32 (*)(void))guess_GetStoryProgress)();
    if (t >= 0x276 ||
        (((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_8018E850);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x40;
    ((Unkstruct_801202A0 *)a0)->unk58.s =
        ((Unkstruct_801202A0 *)a0)->unk70.s * 16 + (s32)&D_8018E210;
    func_80143994((s32)a0, 0x1000);
}


#include "../shared/ov/func_80183AF8__76785405.h"

#include "../shared/ov/func_80183B00.h"



s32 func_80183B3C(void *a0, s32 *p) {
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

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183B84(void *a0) {
    s32 s1;
    s32 v0;

    s1 = guess_GetStoryProgress();
    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, 0);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E890;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x80;

    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;

    if (s1 >= 0x384) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_80183B3C(a0, D_8018E880);
    } else if (s1 >= 0x258) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_80183B3C(a0, D_8018E870);
    } else if (s1 >= 0xC8) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_80183B3C(a0, D_8018E860);
    }
}


#include "../shared/ov/func_80183C50__76785405.h"

void func_80183C58(void *a0) {
    D_8018EC08[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80183C94(s32 param_1)
{
    extern s32 guess_TestGameFlag(s32 a0);
    s32 v0;
    s32 p;

    v0 = func_80184214(param_1, (s32)D_8018E8A8, 0x300, 0x140, 0x88);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = v0;
    if (v0 == 0) {
        goto fail;
    }
    v0 = func_80184214(param_1, (s32)D_8018E8A8, 0x310, 0x140, 0x89);
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = v0;
    if (v0 == 0) {
        guess_ZeroMemory((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val, 0x38);
    fail:
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    p = ((Unkstruct_801202A0 *)param_1)->unk68;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)param_1 + 0xCC))->head.unk10.w.unk12.u = *(u16 *)(p + 0xC);
    p = ((Unkstruct_801202A0 *)param_1)->unk68;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)param_1 + 0xD0))->head.unk10.w.unk12.u = *(u16 *)(p + 0xC);
    if ((guess_TestGameFlag(0xB8) & 0xFF) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    }
}


#include "common.h"

/* ---- integration surface: every decl below AGREES with the visible file-scope decl in
 * src/ov_SC03_118/ov_SC03_118_jr_8017FB84.c (the destination TU), lines noted. ---- */
extern s32 guess_TestGameFlag(s32 arg);                         /* TU:65 */
extern void func_800D0C48(s32 a0);                         /* TU:1469 */

extern Unkstruct_80126948 guess_g_MainCamera[];                                    /* TU:667 */ // Names ledger: config/names.tsv guess_g_MainCamera

void func_80183D68(s32 a0) {
    s32 p;
    u16 t34;

    if (func_8012BD14(a0) < 0x401 || ((Unkstruct_801202A0 *)a0)->unk34.u == 1 || ((Unkstruct_801202A0 *)a0)->unk34.u == 2) {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
            if ((guess_TestGameFlag(0x8B) & 0xFF) == 0) {
                func_801746DC();
                func_80178B18(a0, (s32)D_8018EBE8);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            } else {
                func_801746DC();
                func_80178B18(a0, (s32)D_8018EBF8);
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            }
            break;
        case 1:
            if (func_801789AC(a0) == 1) {
                /* file-scope decl in the host TU is `void func_80178D18(void)` but the call
                   site passes a0 -- call through a cast so the decl stays byte-compatible. */
                ((void (*)(s32))func_80178D18)(a0);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            }
            break;
        case 2:
            if (func_801789AC(a0) == 1) {
                ((void (*)(s32))func_80178D18)(a0);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            }
            break;
        case 3:
            if ((guess_TestGameFlag(0xB8) & 0xFF) == 0 && func_8014CB58() == 3) {
                func_8014B598(3, (s32)&D_8018DA14);
                if (guess_GetPlayerControlScript() != 0 && (CAST_SIGN(u16, a0, 0x100) & 4) == 0) {
                    CAST_SIGN(u16, a0, 0x100) |= 4;
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
                    func_80175454();
                }
                if (CAST_SIGN(u16, a0, 0x100) & 4) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
                }
                if ((CAST_SIGN(u16, a0, 0x100) & 2) == 0 && ((Unkstruct_801202A0 *)a0)->unk1C.s == 0x5A) {
                    CAST_SIGN(u16, a0, 0x100) |= 2;
                    func_800D0C48(0);
                }
                if ((CAST_SIGN(u16, a0, 0x100) & 1) == 0 &&
                    (func_8014CB2C() & 0x8000007F) == 0x80000003) {
                    p = (s32)guess_g_ActiveCamera;
                    t34 = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                    CAST_SIGN(u16, a0, 0x100) |= 1;
                    ((Unkstruct_801202A0 *)a0)->unk34.u = t34;
                    D_801D4348 = ((Unkstruct_80126948 *)p)->unk3C.w.unk48;
                    D_801D434A = CAST_ALIAS(s32, p, 0x4C);
                    D_801D434C = CAST_ALIAS(s32, p, 0x50);
                    D_801D4350 = CAST_ALIAS(s32, p, 0x3C);
                    D_801D4352 = CAST_ALIAS(s32, p, 0x40);
                    D_801D4358 = (s32)D_8018EBD8;
                    D_801D4354 = CAST_ALIAS(s32, p, 0x44);
                    D_801D435C = (s32)&D_8018EBD8[8];
                    guess_SetMainCameraHandler((s32)func_80184430, 0);
                    func_801842DC(p);
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
                }
            }
            break;
        }
        if ((guess_TestGameFlag(0x8B) & 0xFF) == 0) {
            return;
        }
        /* func_801841C0(a0) is written out on all three paths: gcc cross-jumps the common
           tail but leaves the three $a0 arg-setups, which then fill the three branch delay
           slots (a single shared call puts the move in the jal's own slot instead). */
        if (func_8014CB58() == 3) {
            func_8018416C(a0);
            func_801841C0(a0);
        } else {
            ((Unkstruct_800B5BD8 *)((Unkstruct_801202A0 *)a0)->unkCC.val)->head.unk24.b.unk27.u = 0x88;
            func_801841C0(a0);
        }
    } else {
        if ((guess_TestGameFlag(0x8B) & 0xFF) == 0) {
            return;
        }
        ((Unkstruct_800B5BD8 *)((Unkstruct_801202A0 *)a0)->unkCC.val)->head.unk24.b.unk27.u = 0x88;
        func_801841C0(a0);
    }
    if (CAST_SIGN(u16, a0, 0x100) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0x78) {
            D_801D4358 = (s32)D_8018EBC8;
            D_801D435C = (s32)&D_8018EBC8[8];
            guess_SetMainCameraHandler((s32)func_80184430, 0);
            func_801842DC((s32)((u8 *)guess_g_MainCamera));
        }
        if (func_80183830() != 0) {
            guess_SetGameFlag(0xB8, 1);
            CAST_SIGN(u16, a0, 0x100) &= ~1;
            func_8016F0AC();
            guess_SpawnActorNoArg(0x249, a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_800B5BD8 *)((Unkstruct_801202A0 *)a0)->unkCC.val)->head.unk24.b.unk27.u = 0x88;
            ((Unkstruct_800B5BD8 *)((Unkstruct_801202A0 *)a0)->unkD0.val)->head.unk24.b.unk27.u = 0x89;
            func_8002959C();
        }
    }
}


void func_80184164(void) {
}

void func_8018416C(s32 param_1) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xCC))->head.unk24.b.unk27.u = 0x8A;
    guess_AllocRenderWorkRecord((s32)&D_801C6DF8[D_8018EBA8[guess_g_FrameCounter & 0x1F] * 16]);
}

void func_801841C0(s32 param_1) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xD0))->head.unk24.b.unk27.u = 0x8B;
    guess_AllocRenderWorkRecord((s32)&D_801C6CF8[D_8018EBA8[guess_g_FrameCounter & 0x1F] * 16]);
}

s32 func_80184214(s32 a0, s32 a1, s16 a2, s16 a3, s32 a4) {
    s32 obj;

    obj = (s32)guess_AllocSpriteObjectHigh();
    if (obj == 0) {
        return 0;
    }
    func_8001CB6C((u8 *)obj, a1, a2, a3);
    ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk10.u = 0xC00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = a4;
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x2D00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x2D00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    return obj;
}

void func_801842DC(s32 arg0) {
    s16 *a;
    s16 *b;
    s32 t;

    a = (s16 *) D_801D4358;
    ((Unkstruct_80126948 *)arg0)->unk3C.w.unk48 = a[0];
    ((Unkstruct_80126948 *)arg0)->unk3C.w.unk4C = a[1];
    t = a[2];
    b = (s16 *) D_801D435C;
    ((Unkstruct_80126948 *)arg0)->unk3C.w.unk50 = t;
    ((Unkstruct_80126948 *)arg0)->unk3C.w.unk3C = b[0];
    ((Unkstruct_80126948 *)arg0)->unk3C.w.unk40 = b[1];
    ((Unkstruct_80126948 *)arg0)->unk3C.w.unk44 = b[2];
}

void func_80184334(int param_1) {
    Unkstruct_80126948 *p = (Unkstruct_80126948 *)param_1;

    p->unk3C.w.unk48 = (short)guess_EaseToward((int)*(short *)&p->unk3C.w.unk48, (int)((SVECTOR *)D_801D4358)->vx, 0x20);
    p->unk3C.w.unk4C = (short)guess_EaseToward((int)*(short *)&p->unk3C.w.unk4C, (int)((SVECTOR *)D_801D4358)->vy, 0x20);
    p->unk3C.w.unk50 = (short)guess_EaseToward((int)*(short *)&p->unk3C.w.unk50, (int)((SVECTOR *)D_801D4358)->vz, 0x20);
    p->unk3C.w.unk3C = (short)guess_EaseToward((int)*(short *)&p->unk3C.w.unk3C, (int)((SVECTOR *)D_801D435C)->vx, 0x20);
    p->unk3C.w.unk40 = (short)guess_EaseToward((int)*(short *)&p->unk3C.w.unk40, (int)((SVECTOR *)D_801D435C)->vy, 0x20);
    p->unk3C.w.unk44 = (short)guess_EaseToward((int)*(short *)&p->unk3C.w.unk44, (int)((SVECTOR *)D_801D435C)->vz, 0x20);
}

void func_80184430(void *a0) {
    D_8018EC14[((Unkstruct_80126948 *)a0)->unk4]();
}

void func_8018446C(void *a0) {
    D_8018EF38[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801844A8(void *param_1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 s0;
    s32 v0;

    s0 = (s32)param_1;
    v0 = func_8012C51C(D_8018EC18, (s32)param_1);
    ((Unkstruct_801202A0 *)s0)->unkCC.val = v0;
    if (v0 != 0) {
        v0 = func_8012C51C(&D_8018EC18[0x14], (s32)param_1);
        ((Unkstruct_801202A0 *)s0)->unkD0.val = v0;
        if (v0 != 0) {
            goto success;
        }
        guess_FreeActor((void *)((Unkstruct_801202A0 *)s0)->unkCC.val);
    }
    guess_FreeActorDuringSpawn(param_1);
    return;
success:
    func_80178B18((s32)param_1, (s32)D_8018EC98);
    CAST_SIGN(u16, s0, 2) += 1;
}

extern void func_800D0C48(s32 a0);

void func_80184540(s32 a0) {
    s32 s0 = a0;
    s32 v0 = func_801789AC(a0);
    if (v0 == 1) {
        ((void (*)(s32))func_80178D18)(s0);
        func_8012A568(&func_80181A64);
        guess_FreeActor((void *)((Unkstruct_801202A0 *)s0)->unkCC.val);
        guess_FreeActor((void *)((Unkstruct_801202A0 *)s0)->unkD0.val);
        func_800D0C48(1);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x1F;
        ((Unkstruct_801202A0 *)s0)->unk2.s = ((Unkstruct_801202A0 *)s0)->unk2.s + 1;
        func_8002AC00(0x1B);
    }
}

void func_801845C8(a0)
s32 a0;
{
    if (guess_TickWaitTimer(a0) != 0 && ((s32 (*)(s32))func_8001AAA0)(0x49) != 0) {
        func_80029514(0x276);
        guess_FreeActor((void *)a0);
    }
}




s32 func_80184618(arg0)
s32 arg0;
{
    if ((*(s32 *)(arg0 + 0xE0) & 3) == 3) {
        *(s32 *)(arg0 + 0xE0) &= ~3;
        return 1;
    }
    return 0;
}

    s32 func_80184644(void) {
        return ((s32 (*)(s32))func_8001AAA0)(0x5A) != 0;
    }


void func_80184664(void *a0) {
    *(s32 *)(*(s32 *)((s32)a0 + 0xCC) + 0xE0) |= 0x80000000;
    *(s32 *)(*(s32 *)((s32)a0 + 0xD0) + 0xE0) |= 0x80000000;
}


void func_80184698(void *a0)
{
  unsigned int new_var;
  s32 v1 = *((s32 *) (((s32) a0) + 0xcc));
  *((s32 *) (v1 + 0xe0)) |= 0x80000001;
  new_var = *((s32 *) (((s32) a0) + 0xd0));
  v1 = new_var;
  *((s32 *) (v1 + 0xe0)) |= 0x80000001;
}


void func_801846CC(void *a0) {
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 0xE0) |= 0x40000000;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unkD0.val + 0xE0) |= 0x40000000;
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 0xFE) = 0x80;
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unkD0.val + 0xFE) = -0x40;
}


void func_80184718(int arg0) {
    *(u32 *)(((Unkstruct_801202A0 *)arg0)->unkCC.val + 0xE0) &= 0xBFFFFFFF;
    *(u32 *)(((Unkstruct_801202A0 *)arg0)->unkD0.val + 0xE0) &= 0xBFFFFFFF;
}

    void func_8018474C(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_801BE4D0);
    }

    void func_80184778(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD0.val, &D_801C584C);
    }

    void func_801847A4(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_801BE558);
    }

    void func_801847D0(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD0.val, &D_801C55CC);
    }



#include "../shared/ov/func_801847FC__e1e6f7cb.h"

    void func_80184828(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD0.val, &D_801C57C4);
    }

    void func_80184854(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_801BE5E0);
    }

    void func_80184880(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_801BE668);
    }

    void func_801848AC(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_801BE6B0);
    }




















void func_801848D8(void *a0)
{
  unsigned int new_var;
  s32 v1 = *((s32 *) (((s32) a0) + 0xcc));
  *((s32 *) (v1 + 0xe0)) |= 0x20000000;
  new_var = *((s32 *) (((s32) a0) + 0xd0));
  v1 = new_var;
  *((s32 *) (v1 + 0xe0)) |= 0x20000000;
}



void func_8018490C(s32 arg0) {
    CAST_NONSTRUCT(s32, (u8 *)*(s32 **)(arg0 + 0xCC), 0xE0) &= 0xDFFFFFFF;
    CAST_NONSTRUCT(s32, (u8 *)*(s32 **)(arg0 + 0xD0), 0xE0) &= 0xDFFFFFFF;
}

void func_80184940(void *a0) {
    D_8018EF74[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018497C(void *a0)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, D_8018EF44[CAST_SIGN(u16, (s32)a0, 0x70) & 0xF]);
    ((void (*)(void *, void *))guess_StartActorSequence)(a0, D_8018EF4C[CAST_SIGN(u16, (s32)a0, 0x70) & 0xF]);
    func_80143994((s32)a0, 0x2000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}


#include "common.h"

void func_80184A1C(u8 *a0) {
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_118_80184940.unkE0 < 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_118_80184940.unkE0 &= 0x7FFFFFFF;
    } else if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_118_80184940.unkE0 & 0x40000000) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_118_80184940.unk100.u = *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12);
    }

    if ((s32)((Unkstruct_801202A0 *)a0)->unk90 == (s32) &D_801C584C) {
        if (((Unkstruct_801202A0 *)a0)->unk94.s == 7) {
            guess_RequestSound(0x77F, 0);
        }
    }

    if ((s32)((Unkstruct_801202A0 *)a0)->unk90 == (s32) &D_801C57C4) {
        if (((Unkstruct_801202A0 *)a0)->unk94.s == 9 || ((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
            guess_RequestSound(0x7AA, 0);
        }

        if (((Unkstruct_801202A0 *)a0)->unk94.s == 3 || ((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
            guess_RequestSound(0x7AB, 0);
        }
    }
}

void func_80184B18(u8 *a0)
{
    ((Unkstruct_801202A0 *)a0)->unk2.u = 3;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)((u8 *)&D_8018EF54
        + ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_118_80184940.unkE0 & 0xF) << 4)
        + ((((Unkstruct_801202A0 *)a0)->unk70.u & 0xF) << 3));
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_118_80184940.unkE0 &= ~0xF;
    ((void (*)(void *, void *))guess_StartActorSequence)(a0, D_8018EF4C[((Unkstruct_801202A0 *)a0)->unk70.u & 0xF]);
}


#include "common.h"

#include "../shared/ov/func_80184B94__e527d31f.h"

void func_80184CE0(s32 param_1)
{
    s16 sp10[3];
    s32 v;

    if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_118_80184940.unkE0 & 0x40000000) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.u = 1;
        sp10[1] = 0;
        sp10[0] = guess_g_PlayerPosX - 0x80;
        sp10[2] = guess_g_PlayerPosZ;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s = guess_YawToPoint(param_1 + 4, sp10);
        return;
    }
    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x12) + CAST_SIGN(u16, param_1, 0xFE);
    if (((Unkstruct_801202A0 *)param_1)->unkFE.s > 0) {
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC03_118_80184940.unk100.s + 0x200 < ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s) {
            ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_118_80184940.unk100.s + 0x200;
        } else {
            return;
        }
    } else {
        if (((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s < ((Unkstruct_801202A0 *)param_1)->extD.kSC03_118_80184940.unk100.s - 0x200) {
            ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_118_80184940.unk100.s - 0x200;
        } else {
            return;
        }
    }
    v = ((Unkstruct_801202A0 *)param_1)->unkFE.s;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = -v;
}



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");

void func_80184DD8(int param_1)
{
    if (aD801270C0_s != 3) {
        D_8018EF90[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    }
}

void func_80184E24(a0)
u8 *a0;
{

    s32 t;

    CAST_ALIAS(u16, a0, 0x72) |= 0x1000;
    t = D_80078EB1 - 7;
    t = (u32)t < 12;
    if (t) {
        t = 0x40;
    } else {
        t = 0x10;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    func_8012AD50(a0);
}

void func_80184E78(s32 *param_1)
{
    register s16 sp18 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P37 S+A t4_S2) wall:combine-copy-merge
    s16 col;
    s32 w;
    s32 ec;
    s32 t1;
    s32 packed;
    s32 *p;
    u16 cnt;

    sp18 = 0x10;
    if (D_80078EB1 - 7U < 0xC) {
        sp18 = 0x40;
    }
    col = func_800130D0(((Unkstruct_801202A0 *)param_1)->unkFE.s, sp18, 1);
    w = col << 16;
    ec = w >> 16;
    t1 = ec << 16;
    packed = t1 | ec << 8;
    cnt = ((Unkstruct_801202A0 *)param_1)->unkFC.u;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = col;
    ((Unkstruct_801202A0 *)param_1)->unkFC.u = cnt + 1;
    ec = ec | packed;
    if ((s16)(cnt + 1) >= 0x7F) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0;
    }
    p = param_1;
    func_80184F18(p, ec,
                  CAST_SIGN(s16, (u8 *)p, 0xFC));
}



       /* 0x48 */
  /* 0x20 */

void func_80184F18(s16 *arg0, s32 arg1, s32 arg2)
{

    SXY_80184F18 sxy[6];
    MTX_80184F18 mtx;
    Desc_80184F18 desc;
    Desc_80184F18 *d;
    Unkstruct_801343C4 *p;
    u16 t;
    s32 u;
    s32 i;

    desc.unk0.v1.unk0[0].vz = 3;
    desc.unk30.v0.rgb[0] = 0x00010101;
    desc.clut = 0x31;
    desc.unk30.v0.rgb[1] = arg1;
    desc.unk30.v0.rgb[2] = 0;
    desc.unk30.v0.rgb[3] = 0x00101010;
    desc.flags.u = 0x50000000;

    func_80017D98(&mtx);
    mtx.t[0] = arg0[3];
    mtx.t[1] = arg0[5];
    mtx.t[2] = arg0[7];
    func_80017E8C((s32)&mtx);

    t = arg2;
    d = &desc;
    gte_ldv3(D_8018EFA0, D_8018EFA8, D_8018EF98);
    gte_rtpt();
    gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);

    i = 0;
    u = arg2 + 0xD40;
    desc.unk0.v1.unk0[0].vz = 3;
    sxy[0].unk0.v1.unk0 = sxy[1].unk0.v1.unk0 = sxy[2].unk0.v1.unk0;
    for (; i < 3; i++) {
        p = &D_8018EFB0[i];
        d->unk0.v1.unk0[0].vx = sxy[1].unk0.v1.unk0;
        d->unk0.v1.unk0[0].vy = sxy[1].unk0.v1.unk2 + p->unk4;
        d->unk0.v1.unk0[1].vx = sxy[0].unk0.v1.unk0;
        d->unk0.v1.unk0[1].vy = sxy[0].unk0.v1.unk2;
        d->unk0.v1.unk0[2].vx = sxy[1].unk0.v1.unk0 + p->unk2;
        d->unk0.v1.unk0[2].vy = sxy[1].unk0.v1.unk2 + p->unk6.u;
        d->unk0.v1.unk0[3].vx = sxy[0].unk0.v1.unk0 + p->unk0;
        d->unk0.v1.unk0[3].vy = sxy[0].unk0.v1.unk2;
        d->unk20.v1.unk0[0].vx = u;
        d->unk20.v1.unk0[0].vy = 0x1FF;
        d->unk20.v1.unk0[1].vx = t + 0xD20;
        d->unk20.v1.unk0[1].vy = 0x100;
        d->unk20.v1.unk0[2].vx = p->unk2 + u;
        d->unk20.v1.unk0[2].vy = 0x1FF;
        d->unk20.v1.unk0[3].vx = p->unk0 + u;
        d->unk20.v1.unk0[3].vy = 0x100;
        func_800178EC((s32)d);
        d->unk0.v1.unk0[2].vx = sxy[1].unk0.v1.unk0 - p->unk2;
        d->unk0.v1.unk0[3].vx = sxy[0].unk0.v1.unk0 - p->unk0;
        d->unk20.v1.unk0[2].vx = u - p->unk2;
        d->unk20.v1.unk0[3].vx = u - p->unk0;
        func_800178EC((s32)d);
    }
}


extern s32 guess_TestGameFlag(s32 arg);

s32 func_8018517C() {
    if (guess_TestGameFlag(0xB8) & 0xFF) {
        return 0x49;
    }
    if (guess_TestGameFlag(0x17) & 0xFF) {
        return 0x4E;
    }
    return 0x4C;
}


#include "common.h"

void func_801851C8(s32 a0)
{
    s32 i;
    s32 off;

    i = 0;
    if (*(s16 *)((s32)D_801C5894) != 0) {
        off = 0;
        do {
            guess_SpawnActor(0x10D, i, a0);
            i++;
            off += 8;
        } while (*(s16 *)((s32)D_801C5894 + off) != 0);
    }
}



/* func_8018523C — allocates a GTE-projection slot, seeds a random spread
 * vector from a per-index table, rotates it by the model's Y angle, applies
 * it to the object's matrix, adds it to the object's position, and seeds
 * three random spin fields.  MATCH (136/136 ins), match_one standalone.
 *
 * Declarations: guess_ClearVelocityAndSetGravity / func_8012AD50 / D_801C5894 / D_801C591C are
 * NOT declared anywhere else in this TU (whole-TU grep, D2) so they're fresh
 * here; guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject / ApplyMatrixSV ARE
 * already file-scope in the TU (L163, L3160-3162) with these EXACT
 * signatures, so re-declaring them identically merges silently (D3).
 *
 * §48 STRUCT ASSIGN: `m = D_800AE620;` on the 32-byte, 4-aligned matrix
 * routes move_by_pieces to the plain lw/lw/lw+sw/sw/sw grouping (no lwl/lwr).
 *
 * §48-C2: `sv = D_801C5894[idx];` on the 8-byte, 2-aligned (u16 x,y,z; s16 w)
 * record struct falls through move_by_pieces' align>=4 test and emits the
 * lwl/lwr+swl/swr unaligned block-move pair instead — matches the target's
 * four unaligned loads/stores exactly.
 *
 * REGALLOC LEVER (new, byte-verified this session — candidate for the
 * cookbook): a redundant `void *s1 = a0;` local (never reassigned, used only
 * as an alias for the parameter) made gcc-2.7.2 split the parameter pseudo
 * into TWO allocnos — one for its pre-call uses (landing in $s0) and a
 * SEPARATE one (bridged by an extra `move`) for its post-call/cross-branch
 * uses (landing in $s1) — even though the target uses ONE register ($s1)
 * uniformly from the second prologue instruction on. Referencing the
 * parameter `a0` directly everywhere (no alias local) collapses this back to
 * a single allocno and fixed 6 of the 11 mismatches outright.
 *
 * The remaining 5 (an `addu $a0,$v0,zero` copy scheduled too EARLY, and the
 * alloc-check branch/store testing `$a0` instead of `$v0` directly) were a
 * v0-pseudo/call-arg-copy coalescing difference: gcc folded the store, the
 * branch test, AND the guess_AllocModelObject return value into one $a0-homed pseudo.
 * Folding the store and the compare into ONE C expression —
 * `if ((*(s32*)(a0+0x20) = v0 = guess_AllocModelObject()) == 0)` — instead of two
 * separate statements (assign-then-test) made cc1 keep the store/test on the
 * call's native $v0 and defer the $a0 copy to just before its actual
 * consumer (guess_InitModelObject), matching the target's schedule exactly. No
 * register pins, no permuter, no zero-byte asm barriers needed for either
 * residual — both C-lever-closeable (§136-class local-variable/expression-
 * shape levers).
 */
void func_8018523C(void *a0)
{
          /* 32B, align 4 */
 /* 8B, align 2 */

    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    Mat32_8018A390_8018523C m;               /* sp+0x10 */
    Rec8_8018A390_8018523C sv;               /* sp+0x30 */
    void *mp;
    void *svp;
    s32 v0;
    s16 w;

    m = D_800AE620;
    sv = D_801C5894[((Unkstruct_801202A0 *)a0)->unk70.s];

    mp = &m;
    svp = &sv;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    w = sv.w;
    guess_InitModelObject(v0, D_801C591C[w]);

    RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12), mp);

    ApplyMatrixSV(mp, svp, svp);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u += sv.x.u;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += sv.y;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += sv.z;
    guess_ClearVelocityAndSetGravity((s32)a0);

    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (s16)sv.x.u >> 3;
    *(s16 *)((s32)a0 + 0x16) = (s16)sv.y >> 3;
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = (s16)sv.z >> 3;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = (s16)((rand() & 0x7FF) - 0x400) >> w;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (s16)((rand() & 0x7FF) - 0x400) >> w;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_118_8018545C.unk100 = (s16)((rand() & 0x7FF) - 0x400) >> w;

    func_8012AD50(a0);
}

void func_8018545C(void *a0) {
    D_801C5928[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80185498
#include "../shared/ov/cls_a5af90662c87.h"
#undef SHARED_FN


void func_8018552C(void) {

    s16 *p = &D_801D4474;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_80185550 — cookbook §71 (sibling-first).
 * func_801855F0 is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_801855F0(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_8018570C (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
 * lh+6 => the sp+0x10 local is a 4 x s16 record.
 *
 * Two levers took it 32 -> 2 -> 0 (match_one MATCH, rtu_match MATCH):
 *  1. LENGTH-DRIFT (-2, cookbook §78): writing `sp10.unk2 = i * 0x100`
 *     leaves gcc-2.7.2 recomputing `sll v0,s1,8` instead of building the
 *     strength-reduced giv, so only s0..s3 get saved and the frame is two
 *     instructions short.  An EXPLICIT accumulator (`ang += 0x100`) forces
 *     the second callee-saved register ($s2) and restores sw/lw $s4.
 *  2. REGALLOC-PERM $s1>$s2 (cookbook §3-T2, source order drives emission):
 *     `ang = 0;` on its own line before the loop emits the $s2 zero-init
 *     FIRST.  Folding it into the for-init (`for (i = 0, ang = 0; ...)`)
 *     puts $s1's zero-init first, which is the target order.
 */

extern void func_8018570C(s32 arg0, Rec_8018A6A4_80185550 *arg1, s32 arg2, s32 arg3);

void func_80185550(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_80185550 sp10;
    s32 i;
    s32 ang;

    func_801855F0(arg0, 0x1000, 0);
    sp10.vx = (u16)((Unkstruct_80185550 *)arg3)->vx;
    sp10.vz = (u16)((Unkstruct_80185550 *)arg3)->vy;
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_8018570C(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}

    void func_801855F0(s32 arg0, s32 arg1, s32 arg2) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
        D_801D446C = (u16)((Unkstruct_80181854_2 *)arg0)->vx;
        D_801D446E = CAST_ALIAS(u16, (s32)arg0, 0x2);
        D_801D4470 = arg1;
        D_801D4472 = arg2;
    }

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80185620(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801D446C = sxy[0];
    D_801D446E = sxy[1];
}

    void func_80185698(s32 arg0) {
        *(s16 *)((s32)&D_801D4472 + 0x0) += arg0;
    }

extern void func_8018570C();

void func_801856B4(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_801857E0();
    if (v0 >= 0) {
        func_8018570C(v0, (void *)a0, a1, a2);
    }
}



/* func_8018570C — SPLICE RECONCILE (bytes unchanged from the s6h draft).
 *
 * THREE in-TU collisions, all fixed without touching an emitted instruction
 * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c):
 *
 * (1) memcpy — cookbook §2959 / the sibling note at TU L3742.  The TU declares
 *     memcpy THREE times: L81 + L1518 with the builtin-compatible signature
 *     (void*, const void*, unsigned) and then L1524 as
 *     `extern void *memcpy(void *dst, void *src, s32 n);`.  L1524 disagrees with
 *     gcc's built-in, so duplicate_decls "throws away the built-in" (warning only,
 *     because the old decl was still DECL_BUILT_IN) and installs a PLAIN function
 *     decl.  Two consequences at the splice point (L3635):
 *       a. my own builtin-shaped redeclaration now conflicts with a plain decl —
 *          hard error ("conflicting types for `memcpy'", :3637 vs :1524);
 *       b. even if it compiled, the identifier `memcpy` is no longer a builtin
 *          here, so both copies would lower to `jal memcpy` — but the TARGET
 *          bytes are the INLINE block move (lwl 3 / lwr 0 / swl / swr, no jal).
 *     Fix = do not name memcpy at all: a 4-byte STRUCT ASSIGN through an
 *     ALIGN-1 struct (u8 x4).  That is exactly the sibling func_8018ADA8 lever
 *     in this same TU (TU L3736-3744, cookbook §48-C2): align 1 routes
 *     mips.c expand_block_move, which copy_addr_to_reg's the source into one
 *     held register -> the identical lwl/lwr + swl/swr pair, zero memcpy ref.
 *     The typedef is BLOCK-scoped so it cannot collide with the TU's own
 *     block-scoped `V4` at L3758.
 *
 * (2) func_8018570C itself — the TU prototypes it at L3570 as
 *     `extern void func_8018570C(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_8018570C") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_801D4474 / rand — declared VERBATIM as the TU already has them
 *     (D_801D4474: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_8018570C");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801D4474);

    ((Unkstruct_8018570C *)s1)->unk0 = ((SVECTOR *)a1)->vx;

    *(B4_8018570C *)((u8 *)s1 + 6) = *(B4_8018570C *)a2;
    ((Unkstruct_8018570C *)s1)->unk9 = 0;

    *(B4_8018570C *)((u8 *)s1 + 10) = *(B4_8018570C *)a3;
    ((Unkstruct_8018570C *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = ((SVECTOR *)a1)->vy;
    ((Unkstruct_8018570C *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((SVECTOR *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_8018570C *)s1)->unk4.u = (s16)v0;

    v0 = ((SVECTOR *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_8018570C *)s1)->unk4.u;
        ((Unkstruct_8018570C *)s1)->unk9 = 1;
        ((Unkstruct_8018570C *)s1)->unk4.u = 0;
        ((Unkstruct_8018570C *)s1)->unkD = (u8)v1;
    }
}




s32 func_801857E0(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801D4474 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_8018581C(s32 a0, s32 a1) {

    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801D4474);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_80185868 — 16-entry table walk, stride 0xE, over D_801D4474.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_801D4474; s16 *p = &D_801D4474; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

void func_80185868(void) {

    s16 *p = &D_801D4474;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_80185944(i);
            switch (((Unkstruct_80181970 *)p)->unk9) {
            case 1:
                if (((Unkstruct_80181970 *)p)->unk4.s < ((Unkstruct_80181970 *)p)->unkD) {
                    ((Unkstruct_80181970 *)p)->unk4.s = ((Unkstruct_80181970 *)p)->unk4.s + 8;
                } else {
                    ((Unkstruct_80181970 *)p)->unk9 = 0;
                }
                break;
            case 2:
                t = ((Unkstruct_80181970 *)p)->unk4.s;
                if (t != 0) {
                    t -= 0x10;
                    ((Unkstruct_80181970 *)p)->unk4.s = t;
                    if (t > 0) {
                        break;
                    }
                }
                *p = 0;
                break;
            }
        }
        i++;
        p = (s16 *)((s32)p + 0xe);
    } while (i < 0x10);
}



/* func_80185944 — draws one entry of the 16-slot D_801D4474 particle table:
 * bump-allocates a 0x1C-byte GPU packet out of D_800A5E60, fills it from the
 * table entry, runs two RotMatrixZ/ApplyMatrixSV passes to place the two
 * endpoints, then link-ins the packet into the current double-buffer's OT
 * (the PSY-Q `addPrim` macro pair) and calls func_80016638.
 *
 * STATUS: byte-MATCH, 177/177 instructions (match_one standalone AND spliced
 * into the real TU — the in-TU compile adds ZERO new cc1 diagnostics over the
 * unmodified TU baseline).
 *
 * ---------------------------------------------------------------------------
 * LEVERS (each byte-checked against asm/.../func_80185944.s)
 *
 *  §48  STRUCT ASSIGN, not a hand-rolled temp copy.  `m = D_800AE620;` on a
 *       32-byte aggregate routes expr.c move_by_pieces, which emits the exact
 *       lw/lw/lw + sw/sw/sw (x2) + lw/lw + sw/sw grouping AND picks the
 *       target's registers ($a2 = source address, $v0/$v1/$a1 = carriers), and
 *       keeps the arg0*14 allocator chain OUT of the copy.  The manual
 *       three-temp form (DEFINE_func_8012B4B8, engine_core.h L29487) emits the
 *       same instruction MIX but a different allocation (+60 mismatches).
 *
 *  §21/T6  The double-buffer index guess_g_DoubleBufferIndex is read at ALL THREE use sites
 *       (three `lhu`s off ONE materialised `la`).  A PLAIN read is CSEd down to
 *       two AND keeps -G0 symbol addressing (lui+lhu per read, +1 insn); a
 *       POINTER local gives the `la` but lets cse fold the third read.  The
 *       `volatile u16 *` pointer local reproduces BOTH properties and leaves
 *       the TU's own `extern s16 guess_g_DoubleBufferIndex;` untouched.
 *
 *  T6   The OT base is bound to an s32 local (`ot`) so the tag read/write keep
 *       the `0x40($v1)` displacement form instead of folding into the pointer.
 *
 *  L4   `mp`, a pointer local bound to &m, is what puts the matrix address in a
 *       callee-saved register ($s2) and turns each argument setup into a move;
 *       passing the array directly re-materialises `addiu $aN,$sp,0x10` at
 *       every call site and drops $s6 from the frame entirely.
 *
 *  S1   `t = *(u16 *)ent;` is hoisted ABOVE the two `sh $zero` stores — the
 *       sp-relative stores are not disambiguated from the $s0-based load, so
 *       only SOURCE ORDER moves it (4 mismatches).
 *
 *  T-form  `u16 bx/by` (not s32) is what makes `addu $v0,$s3,$v0` come out with
 *       the accumulator first; through s32 locals combine canonicalises the
 *       zero_extend into operand 0 and both adds emit reversed.
 *
 *  §83c-inverse  FRAME: 0x70 = 16 args + 56 declared vars + 32 saved regs + an
 *       8-byte COMPILER TEMP that gcc allocates for the two `symbol+register`
 *       memory references (both D_800A651C).  So the DECLARED locals must total
 *       56, not 60: m(32)@0x10, sv(8)@0x30, out(8)@0x38, v(8)@0x40 — the third
 *       word of the vector handed to func_8004901C (sp+0x48) lands INSIDE that
 *       compiler temp.  `s32 v[3]` gives a 0x78 frame and 19 extra mismatches.
 *       Do NOT invent a dead local to reach the frame size.
 *
 * ---------------------------------------------------------------------------
 * THE TWO RESIDUAL CLUSTERS AND WHAT ACTUALLY CLOSED THEM
 * (both are gcc-2.7.2-map/sched.md §1 rule 7 "BIRTHING BOOST" + rule 5(b)
 *  "potential hazard"; diagnosed from the cc1 `-dS` ready-list trace, which
 *  names the decision verbatim: `;; insn 245 has a greater potential hazard`.)
 *
 *  (a) The three symbol loads before the first RotMatrixZ came out E4,EA,E6
 *      instead of EA,E4,E6.  `lh $a0,D_801D4472` is a single-set SET(REG,…) —
 *      the sched1 birthing boost sinks it to just before its consumer (the
 *      jal), i.e. one slot too late.  Statement order CANNOT fix this: written
 *      as a plain local the load is combined into the call's arg setup, so its
 *      LUID is the call's either way (verified: two source orders, identical
 *      bytes).  `register s32 ang __asm__("$4")` keeps the load a separate insn
 *      AT its source position — zero extra instructions, +0 bytes.
 *
 *  (b) The tail's `lw $v1,0($s1)` (`*(u32 *)p`) belongs in the load-delay slot
 *      of `lhu $a0,0($a2)`; ours landed 7 insns later with `lui $a0,0xff00`
 *      taking the slot.  sched1 trace: at T-27 the ready list is
 *      `247 (7f000001) 245 (7f000001)` — BOTH boosted — and the tie goes to the
 *      LOAD via `potential_hazard` (memory-unit users beat ALU insns), so the
 *      load is picked first = placed LAST.  TWO edits are needed and neither
 *      works alone:
 *        1. KILL the boost on the load's destination — `pv` gets a second SET
 *           from a zero-byte dead `__asm__ __volatile__("" : "=r"(pv));` at the
 *           end of the function (sched.md S2: a plain C reassignment does not
 *           work, cse/flow removes it; reusing one local across BOTH addPrim
 *           halves does kill the boost but makes `pv` a 2-death GLOBAL allocno
 *           that loses $v1, §136).  With the boost dead, sched1 emits the
 *           target order exactly (proved with -fno-schedule-insns2).
 *        2. PIN `pv` to $v1 (`register u32 pv __asm__("$3")`).  Without it,
 *           local-alloc gives $v1 to the shorter, denser index quantity and
 *           `pv` lands in $a1/$t0; sched2 then re-applies rule 5(b) and undoes
 *           sched1's order.  With `pv` in $v1 the index is pushed to $a0, the
 *           0xFF000000 constant reuses $a0, and its output-dependence on the
 *           index's `sll/addu` FREEZES it after them — which is precisely the
 *           target's shape, and what makes sched2 leave sched1's order alone.
 *
 *      Pin-trim log (all re-scored): dropping the $a2 `bidx` pin — MATCH;
 *      dropping the $a3 0xFFFFFF pin — MATCH; dropping `ang` — 4 mismatches
 *      (a dead-volatile boost-kill on `ang` does NOT substitute); dropping
 *      `pv` — 11; dropping the dead `pv` asm — 11.  Two pins are the minimum
 *      found.
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_801D446C/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_801D4470, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_80185944 is byte-identical.
 */

void func_80185944(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    Blk32_8018AA98_80185944 m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_801D4474);
    p = (u8 *)D_800A5E60;
    D_800A5E60 = (s32)p + 0x1C;

    p[3] = 6;
    p[7] = 0x32;
    p[4] = ent[6];
    p[5] = ent[7];
    p[6] = ent[8];
    p[0xC] = ent[0xA];
    p[0xD] = ent[0xB];
    p[0xE] = ent[0xC];
    p[0x14] = ent[0xA];
    p[0x15] = ent[0xB];
    p[0x16] = ent[0xC];

    ang = D_801D4472;
    bx = (u16)D_801D446C;
    by = (u16)D_801D446E;
    RotMatrixZ(ang, mp);

    ((VECTOR *)v)->vz = D_801D4470;
    v[1] = ((VECTOR *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_80185944 *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_80185944 *)ent)->unk2.s - (((s32)((Unkstruct_80185944 *)ent)->unk4.u << 16) >> 17), mp);
    ApplyMatrixSV(mp, sv, out);
    *(s16 *)(p + 0x10) = bx + (u16)out[0];
    *(s16 *)(p + 0x12) = by + (u16)out[1];

    RotMatrixZ(CAST_SIGN(s16, ent, 4), mp);
    ApplyMatrixSV(mp, sv, out);
    bx += (u16)out[0];
    *(s16 *)(p + 0x18) = bx;
    by += (u16)out[1];
    *(s16 *)(p + 0x1A) = by;

    /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
    bidx = &aD800B9A02;
    pv = *(u32 *)p;
    pv &= 0xFF000000;
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_80185C08(void) {

    s16 *p = &D_801D436C;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}

void func_80185C2C(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_80185C54((s32)pv);
}



/* func_80185C54 — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_801D2E54 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_80185CDC arg0
 *   sp+0x18  s32 pv[4]   (16 bytes) -> pv[0] = copy dest, &pv[2]/&pv[3] = 0x20/0x24
 *
 * The lwl 0x3 / lwr 0x0 / swl 0x1B / swr 0x18 block move: a 4-byte struct assign
 * whose type has ALIGNMENT 1 (cookbook §48-C2).  Align 1 (not 2) is load-bearing —
 * it is what pushes the copy off the move_by_pieces path (which keeps the SYMBOL
 * in the address and emits a fresh `lui $at,%hi` per reference) onto mips.c
 * expand_block_move, which copy_addr_to_reg's the source address into ONE held
 * register first -> `lui $a1,%hi; addiu $a1,$a1,%lo; lwl 3($a1); lwr 0($a1)`.
 * A {u16,u16} (align 2) struct compiles to the same opcode sequence but with the
 * folded-symbol addressing: 4 mismatches.  Struct assign, NOT memcpy (memcpy
 * byte-matches in isolation but lowers to `jal memcpy` in any TU that declares
 * it — §2959).
 *
 * All four callee prototypes are copied VERBATIM from this TU (SetRotMatrix /
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_80185CDC from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_801D2E54 appears nowhere else in the TU.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80185C54(s32 a0) {
    u16 sxy[4];
    s32 pv[4];

    *(V4_80185C54 *)pv = D_801D2E54;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_80185CDC(sxy, pv, 0x10, 0x18);
}

extern void func_80185E7C(s32 a0, s16 a1, u16 a2);

void func_80185CDC(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_80185D48(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_80185E7C(i, j, arg3);
    }
}





void func_80185D48(void *a0, void *a1, s16 a2) {

    if (a0 != NULL) {
        D_801D4360 = ((DVECTOR *)a0)->vx;
        D_801D4362 = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_801D4360 = 0;
        D_801D4362 = 0;
    }

    D_801D4368 = ((CVECTOR *)a1)->r;
    D_801D4369 = ((CVECTOR *)a1)->g;
    D_801D436A = ((CVECTOR *)a1)->b;
    D_801D4364 = (u32)a2 << 16;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80185DB8(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801D4360 = sxy[0];
    D_801D4362 = sxy[1];
}

extern void func_80185E7C(s32 a0, s16 a1, u16 a2);

void func_80185E30(s32 a0, s32 a1) {
    s32 result = func_80185F98();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_80185E7C(result, ext_a0, (u16)a1);
    }
}



/* func_80185E7C — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_801D436C.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_801D436C : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_801D4366 : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_80185E7C(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_80185E7C");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_801D4366[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_80185E7C *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_80185E7C *)((s32)&D_801D436C + (a0 << 4));

    rad = a2;
    rad = a2 + (rand() % (rad >> 2) - (rad >> 3));

    ang = a1 + (rand() & 0x3f) - 0x20;
    p->f6 = ang;

    m = rad;
    t8 = (rcos(p->f6) * m) >> 12;
    tC = (rsin(p->f6) * m) >> 12;
    p->f8 = t8 << 16;
    p->fC = tC << 16;

    p->f0.s = (rand() & 0xf) + 0x10;
    p->f2 = m << 6;
    p->f4.s = (s32)D_801D4366[0] * 64;
}




s32 func_80185F98(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801D436C + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_80185FD4 — the 16-slot particle/effect stepper over D_801D436C[16]
 * (0x10-byte records; slot 0 = the `active` u16 that func_8018AD5C clears and
 * func_8018B0EC scans).  Layout used here, all as byte-offsets off ONE walked
 * base pointer:
 *   +0x0 u16 active   +0x2 s16 angle   +0x4 u16 dangle
 *   +0x6 s16 dir      +0x8 s32 x       +0xC s32 z
 *
 * IV shape (cookbook §3-Giv / gcc-map L1): the target has ONE biv (the walked
 * base, kept alive by the bare +0x0 accesses, which find_mem_givs excludes from
 * giv formation) plus ONE combined DEST_ADDR giv anchored at base+2
 * (`addiu $s1, $s2, 0x2`).  combine_givs takes g1 from the list HEAD and
 * record_giv PREPENDS, so *the last-emitted offset reference anchors*: the
 * `+= dangle` statement (which ends on a +0x2 store) must therefore come LAST
 * in the body.  Written before the two s32 updates it anchors at base+0xC
 * instead -> 14 mismatched immediates.
 *
 * Both rsin/rcos products are computed BEFORE any store because gcc-2.7.2's
 * sched.c makes every mem ref depend on last_function_call — a store emitted
 * between the two `jal`s could not have floated below the second one.
 *
 * `i++` precedes the pointer bump in the for-increment: that emission order is
 * what puts `addiu $s4,$s4,1` ahead of the giv's `addiu $s1,$s1,0x10` (the
 * biv's own bump then fills the branch delay slot).
 *
 * rcos / rsin keep this TU's file-scope prototypes verbatim
 * (L2197-2198, `s32` param) — the s16 field is sign-extended at the call site
 * by the `lh`, so the narrower m2c-style `s16` prototype is not needed (§17a-1).
 * D_801D436C uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

void func_80185FD4(void) {

    extern s16 D_801D4366;

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_801D4366;
    p = &D_801D436C;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_801860E8(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}



/* func_801860E8 — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_801D436C[a0] record, projects the
 * four corner offsets into the packet, then links the packet into the OT.
 *
 * Byte-verified levers (all three were needed; each is worth 8-31 insns):
 *
 *  A. THE OT LINK IS THE libgpu P_TAG BITFIELD, NOT HAND-MASKING.  Writing
 *     `*(u32*)q = (*(u32*)q & 0xFF000000) | (ot & 0xFFFFFF)` is byte-correct
 *     arithmetic but gives the WRONG register assignment (16 mismatches: the
 *     0xFFFFFF / 0xFF000000 / &guess_g_DoubleBufferIndex pseudos land in a0/a2/a3 permuted,
 *     and the `lw $v1,0($s3)` gets serialised behind the index load).  The
 *     `unsigned addr:24; unsigned len:8` bitfield insert reproduces both the
 *     allocation and the schedule exactly.  This is just `addPrim(ot, q)`.
 *
 *  B. THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`), NOT
 *     `*(s32*)((u8*)&D_800A651C + i*20)`.  With the pointer-arith spelling gcc
 *     allocates a phantom 8-byte stack temp that is never referenced, pushing
 *     the frame from 0x68 to 0x70 (cookbook D6 in reverse: the frame is too
 *     BIG).  The temp only appears when the SAME lookup expression occurs in
 *     two statements; the ARRAY_REF form (engine_core.h `OtBlk`) kills it.
 *
 *  C. THE LAST ApplyMatrixSV RECOMPUTES THE MATRIX ADDRESS.  The first four
 *     matrix arguments come out of $s4 (`addu $aX,$s4,$zero`), but the fifth is
 *     `addiu $a0,$sp,0x10`.  cse.c cannot be talked out of folding a fifth
 *     `&m` into the existing pseudo: the conditional above it is a
 *     "branch around a block", so cse_end_of_basic_block EXTENDS the basic
 *     block through the join label (status AROUND) and the equivalence class
 *     for (plus fp 16) is still live.  Every source-level attempt to break it
 *     (pointer local, `mp = m` in the skipped arm, a §21 zero-byte re-tie,
 *     do{}while(0) loop notes) either changed nothing or cost 3 insns by
 *     turning the pointer into a two-def global allocno.  Pinning a reader to
 *     $sp makes the expression `(plus (reg 29) 16)` — a different rtx from
 *     `(plus (reg fp) 16)`, so cse never looks it up, and the single-use pseudo
 *     is folded by combine into the one `addiu` the target has.
 *
 *  The svp/outp block around the FIRST ApplyMatrixSV is load-bearing too:
 *  removing it costs 6 insns and two extra callee-saved registers.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

/* 0x10-byte-stride record table at D_801D436C (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_801860E8(s32 a0) {

    extern u8 *D_800A5E60;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_801860E8 *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_801860E8 *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_801860E8 *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_801860E8 *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_801860E8 *)q)->unk4.v0.unk4 = D_801D4368;
    ((Unkstruct_801860E8 *)q)->unk4.v0.unk5 = D_801D4369;
    ((Unkstruct_801860E8 *)q)->unk4.v0.unk6 = D_801D436A;

    p = (Rec_8018B23C_801860E8 *)((s32)&D_801D436C + (a0 << 4));
    x = p->f8.i.hi + (u16)D_801D4360;
    y = p->fC.i.hi + (u16)D_801D4362;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_801860E8_3 *)p)->f2;
    scale[1] = ((Unkstruct_801860E8_3 *)p)->f2;
    scale[2] = ((Unkstruct_801860E8_3 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_801860E8_2 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801860E8 *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_801860E8 *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_801860E8 *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_801860E8 *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_801860E8 *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_801860E8 *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_801860E8_2 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801860E8 *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_801860E8 *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_801860E8 *bp = (Bidx_8018B23C_801860E8 *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->f].a[0x10], q) */
        ((PTag_8018B23C_801860E8 *)q)->b.addr =
            ((PTag_8018B23C_801860E8 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_801860E8 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}

