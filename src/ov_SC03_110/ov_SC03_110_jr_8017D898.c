#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_110.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017D898 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017D898__t67f11bf2.h"

#define SHARED_FN func_8017E778
#define SHARED_SLOT D_80185940
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E7B4
#define SHARED_SLOT func_8017E9E4
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017E7F8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017E81C
#define SHARED_SLOT D_80185948
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E858
#define SHARED_SLOT func_8017EA0C
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E898
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


#define SHARED_FN func_8017E914
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E934
#define SHARED_SLOT D_80185954
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E970
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E9E4
#define SHARED_SLOT D_80185960
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EA0C
#define SHARED_SLOT D_8018596C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017EA34(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017EAD8, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EAD8(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017EAD8
#define SHARED_SLOT D_80185980
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



void func_8017EB14(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017EB14 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017EB14 sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80185984[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] */
    v1 = sp10.vx;
    if (v1 < -0xB40) {
        sp10.vx = -0xB40;
    }
    v1 = sp10.vx;
    if (v1 >= 0x941) {
        sp10.vx = 0x940;
    }

    /* Clamp sp10.v[1] */
    v0 = sp10.vy;
    if (v0 >= -0x2FF) {
        sp10.vy = -0x300;
    }

    func_8017EBFC(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017EBFC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017ED94(s32 param_1) {
    u16 *base;
    u16 sp10[8];
    s32 var_s0;
    s32 t2;
    s32 var_v1;
    s32 t;
    s32 i;
    s32 min;
    u8 *ptr;
    u16 b3;
    u16 b5;
    u16 b7;

    var_v1 = *(s16 *)(param_1 + 0x70);
    base = (u16 *)&guess_g_PlayerActor;
    var_s0 = -1;
    if ((u32)var_v1 < 5U) {
        switch (var_v1) {
        case 0:
            if ((u32)((*(u16 *)(param_1 + 0xE) - base[7] + 0x60) & 0xFFFF) < 0xC1) {
                t = *(u16 *)(param_1 + 6) - base[3];
                if (!((u32)((t + 0x1B0) & 0xFFFF) < 0x361)) {
                    t2 = -1;
                } else {
                    t = (s16)t;
                    if (t < -0x160) {
                        t2 = 0;
                    } else if (t < -0x120) {
                        t2 = 1;
                    } else if (t < 0x120) {
                        t2 = 2;
                    } else if (t < 0x160) {
                        t2 = 3;
                    } else {
                        t2 = 4;
                    }
                }
                var_s0 = t2;
            }
            break;
        case 1:
            if ((u32)((*(u16 *)(param_1 + 6) - base[3] + 0x60) & 0xFFFF) < 0xC1) {
                t = *(u16 *)(param_1 + 0xE) - base[7];
                if (!((u32)((t + 0x1B0) & 0xFFFF) < 0x361)) {
                    t2 = -1;
                } else {
                    t = (s16)t;
                    if (t < -0x160) {
                        t2 = 0;
                    } else if (t < -0x120) {
                        t2 = 1;
                    } else if (t < 0x120) {
                        t2 = 2;
                    } else if (t < 0x160) {
                        t2 = 3;
                    } else {
                        t2 = 4;
                    }
                }
                var_s0 = t2;
                if (var_s0 >= 0) {
                    var_s0 += 5;
                }
            }
            break;
        case 2:
            if ((u32)((*(u16 *)(param_1 + 0xE) - base[7] + 0x60) & 0xFFFF) < 0xC1) {
                t = *(u16 *)(param_1 + 6) - base[3];
                if (!((u32)((t + 0x1B0) & 0xFFFF) < 0x361)) {
                    t2 = -1;
                } else {
                    t = (s16)t;
                    if (t < -0x160) {
                        t2 = 0;
                    } else if (t < -0x120) {
                        t2 = 1;
                    } else if (t < 0x120) {
                        t2 = 2;
                    } else if (t < 0x160) {
                        t2 = 3;
                    } else {
                        t2 = 4;
                    }
                }
                var_s0 = t2;
                if (var_s0 >= 0) {
                    var_s0 += 0xA;
                }
            }
            break;
        case 3:
            if ((u32)((*(u16 *)(param_1 + 0xE) - base[7] + 0x60) & 0xFFFF) < 0xC1) {
                t = *(u16 *)(param_1 + 6) - base[3];
                if (!((u32)((t + 0x1B0) & 0xFFFF) < 0x361)) {
                    t2 = -1;
                } else {
                    t = (s16)t;
                    if (t < -0x160) {
                        t2 = 0;
                    } else if (t < -0x120) {
                        t2 = 1;
                    } else if (t < 0x120) {
                        t2 = 2;
                    } else if (t < 0x160) {
                        t2 = 3;
                    } else {
                        t2 = 4;
                    }
                }
                var_s0 = t2;
                if (var_s0 >= 0) {
                    var_s0 += 0xF;
                }
            }
            break;
        case 4:
            if ((u32)((*(u16 *)(param_1 + 0xE) - base[7] + 0x60) & 0xFFFF) < 0xC1) {
                t = *(u16 *)(param_1 + 6) - base[3];
                if (!((u32)((t + 0x1B0) & 0xFFFF) < 0x361)) {
                    t2 = -1;
                } else {
                    t = (s16)t;
                    if (t < -0x160) {
                        t2 = 0;
                    } else if (t < -0x120) {
                        t2 = 1;
                    } else if (t < 0x120) {
                        t2 = 2;
                    } else if (t < 0x160) {
                        t2 = 3;
                    } else {
                        t2 = 4;
                    }
                }
                var_s0 = t2;
                if (var_s0 >= 0) {
                    var_s0 += 0x14;
                }
            }
            break;
        }
    }
    if (var_s0 >= 0) {
        b3 = base[3];
        b5 = base[5];
        b7 = base[7];
        sp10[0] = b3;
        sp10[1] = b5 - 0x10;
        sp10[2] = b7;
        sp10[4] = b3;
        sp10[5] = b5 + 0x10;
        sp10[6] = b7;
        if (func_80133784(1, &sp10[0], &sp10[4]) & 0x2000) {
            ((void (*)(void *))func_8014CB9C)((void *)((var_s0 << 3) + (s32)D_80185988));
        }
    }
    if (*(s16 *)(param_1 + 0x70) == 0) {
        if (var_s0 >= 0) {
            guess_RequestSound(0x738, 0x107F);
        } else {
            ptr = guess_g_ObjectTable;
            min = 0x7FFFFFFF;
            for (i = 0; i < 0x60; i++) {
                if (((Unkstruct_801202A0 *)ptr)->unk0 == 0x1E4) {
                    t = func_8012BE54((s32)ptr);
                    if (t < min) {
                        min = t;
                    }
                }
                ptr += 0x10C;
            }
            min -= 0x40000;
            if (min <= 0) {
                guess_RequestSound(0x738, 0x107F);
            } else {
                min -= 0x100000;
                if (min >= 0) {
                    guess_RequestSound(4, 0x738);
                } else {
                    min = (0x100000 - min) >> 13;
                    guess_RequestSound(0x738, (min | 0x1000) & 0xFFFF);
                }
            }
        }
    }
}


void func_8017F234(s32 a0)
{

    s32 v0;

    if (CAST_SIGN(u16, a0, 0x2) != 0) {
        return;
    }

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    func_8001C810(v0, (s32)&D_8019BF28);
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x60000000;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40;
    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 0x2) + 1;
}

    s32 func_8017F2D8(void) {
        return func_8017F2F8();
    }

s32 func_8017F2F8(void)
{
    s32 state;
    s32 count;
    s32 off;

    state = engData_801A585C;
    switch (state) {
    case 0:
        D_801A2368 = 1;
        D_801A236C = 0;
        engData_801A585C = 1;
        break;
    case 1:
        count = D_801A2368 - 1;
        D_801A2368 = count;
        if (count != 0) {
            return count;
        }
        off = D_801A236C;
        D_801A2368 = state;
        func_8017F3D4((void *)&D_8019BB90, off * 6);
        func_8017F3D4((void *)&D_8019BC50, off * 6);
        off = (D_801A236C + 1) & 0xF;
        D_801A236C = off;
        return off;
    }
    return 1;
}



#define SHARED_FN func_8017F3D4
#include "../shared/ov/cls_a769aaf7bf9b.h"
#undef SHARED_FN



#define SHARED_FN func_8017F434
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN


extern s32 func_8012C044(void *);

void func_8017F43C(void *a0)
{
    void *s0;
    u16 v0;
    s32 result;

    s0 = a0;
    v0 = CAST_SIGN(u16, (u8 *)s0, 2);
    D_8019C0AC[v0]();

    func_80180D2C(s0);
    v0 = CAST_SIGN(u16, (u8 *)s0, 0x70);
    if (v0 & 1)
        goto L_end;

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (!v0)
        goto L_end;

    result = func_8012C044(s0);
    if (result != 1)
        goto L_end;

    func_80180CF4(s0);

L_end:
    return;
}



/* Sibling pattern for the guess_InitActorModel(a0, &D_xxx) gate + s0+0xC0/s0+0x2 flag
 * writes is func_8017F3F4 in this same TU (ov_SC03_112_jr_8017C294.c, ~L3892):
 * it declares the target-only data symbol as `extern M2C_UNK D_xxx;` and passes
 * `(s32)&D_xxx` as the gate's second arg. Followed here for D_8019BF40.
 *
 * guess_InitActorModel(s32,s32)->s32   : TU decl at L3911 (verbatim, adopted).
 * guess_InitObjectKind6(int,void*)      : TU decl at L1818 (verbatim, adopted); defined
 *                                 void at src/800.c:5936 as (s32,s32) -- the TU's
 *                                 own extern spelling wins per law 2/8.
 * guess_AllocSpriteObjectHigh(void)->s32, func_80143994(s32,s32)->s32, guess_HideObjectModel(u8*)->void
 *   : not declared in this TU; typed by the majority project-wide spelling.
 */

void func_8017F4CC(s32 a0) {

    extern M2C_UNK D_8019BFBC;
    s32 s0;
    s32 v1;
    u16 v0;

    if (guess_InitActorModel(a0, (s32)&D_8019BF40)) {
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x30;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(void *, v1, 0x80) = &D_8019BF74;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_108_8017F0B0.unkE8 = 0x40;
        s0 = (s32)guess_AllocSpriteObjectHigh();
        if (s0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
            guess_InitObjectKind6((int)s0, (void *)&D_8019BFBC);
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x555;
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x555;
            CAST_WIDTH(s32, s0, 0x4) |= 0x50000000;
        }

        v0 = CAST_SIGN(u16, a0, 0x70);
        if (v0 & 0x2) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 0x8;
            ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
            CAST_SIGN(void *, a0, 0xBC) = &D_8019C00C;
            ((Unkstruct_801202A0 *)a0)->unkB4 = -0x249D;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
            guess_HideObjectModel((u8 *)a0);
            return;
        }

        if (v0 & 0x1) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 6;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C &= 0x5FFF;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
            CAST_SIGN(void *, a0, 0xBC) = &D_8019C00C;
            ((Unkstruct_801202A0 *)a0)->unkB4 = -0x249D;
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
        }

        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143994(a0, 0x1000);
    }
}


#define SHARED_FN func_8017F628
#include "../shared/ov/cls_b6ccd7c343f8.h"
#undef SHARED_FN

void func_8017F674(s32 param_1)
{
    extern void func_80180C40(s32);
    extern void func_80131E00(s32 a0, s32 a1);

    s32 sVar1;
    s32 iVar1;
    s32 pad[4];

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80180C40(param_1);
        return;
    }

    sVar1 = rsin((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_110_8017F43C.unkE4 << 6) & 0x7c0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = (sVar1 >> 1) + 0x800;

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 0: {
        s32 d = 0x1000 - sVar1;
        s32 arg1;

        if (d >= 0) {
            arg1 = -0x8000 - (d << 4);
        } else {
            arg1 = -0x8000 - ((sVar1 - 0x1000) << 4);
        }
        guess_SetForwardVelocity(param_1, arg1);
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            func_80180C40(param_1);
            return;
        }
        if ((iVar1 & 0x6000) == 0) {
            func_8012ADE4((u8 *)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34 = 2;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_110_8017F43C.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800;
        } else if (--((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_110_8017F43C.unkE8 == 0) {
            s32 nVar;
            s32 sVar2;
            s32 uVar2;

            ((Unkstruct_801202A0 *)param_1)->unk34 = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0x20;
            nVar = rand() % 1024;
            sVar2 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
            if (rand() & 1) {
                uVar2 = sVar2 + nVar;
            } else {
                uVar2 = sVar2 - nVar;
            }
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_110_8017F43C.unkE0 = uVar2;
        }
        break;
    }

    case 1: {
        s32 ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_110_8017F43C.unkE0, 0x14);
        s32 ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        s32 d = 0x1000 - sVar1;
        s32 arg1;

        ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u + ret;
        if (d >= 0) {
            arg1 = -(d << 4) - 0x4000;
        } else {
            arg1 = -((sVar1 - 0x1000) << 4) - 0x4000;
        }
        guess_SetForwardVelocity(param_1, arg1);
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            func_80180C40(param_1);
            return;
        }
        if ((iVar1 & 0x6000) == 0) {
            func_8012ADE4((u8 *)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34 = 2;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_110_8017F43C.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800;
        } else if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_110_8017F43C.unkE8 = 0x40;
        }
        break;
    }

    case 2: {
        s32 ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_110_8017F43C.unkE0, 0xa);
        s32 ptr;

        if (ret == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        }
        ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u + ret;
        break;
    }

    case 3:
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            func_80180C40(param_1);
            return;
        }
        if ((iVar1 & 0x2000) != 0) {
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetForwardVelocity(param_1, 0xFFFD8000);
            ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
            break;
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk1C & 3) == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C >= 0x3c) {
            func_80131E00(param_1, 0xd);
        }
        break;
    }

    if (func_8012BD3C(param_1, 0x400, 0x24000) == 1) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
    }
    if (0x100000 < ((Unkstruct_801202A0 *)param_1)->unk14.val) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x100000;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_110_8017F43C.unkE4 += 1;
}

void func_8017F9CC(s32 param_1)
{
    extern void func_80180C40(s32 a0);

    s32 dist;
    s32 angle;
    s32 iVar1;
    s32 a1;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80180C40(param_1);
        goto end;
    }

    dist = guess_DistSqToPlayer(param_1);
    if (func_8012BDBC(param_1, 0x400) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        goto end;
    }
    if (dist > 0x24000) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        goto end;
    }
    if (dist < 0x4001) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 4;
        goto end;
    }

    angle = rsin((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 << 7) & 0x780);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = (angle >> 1) + 0x800;
    iVar1 = guess_TurnStepToTarget(param_1, 0xa);
    {
        s32 ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        s32 v = ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u + iVar1;
        ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk12.u = v;
        if (0x1000 - angle >= 0) {
            a1 = 0xFFFF0000 - ((0x1000 - angle) << 7);
        } else {
            a1 = 0xFFFF0000 - ((angle - 0x1000) << 7);
        }
    }
    guess_SetForwardVelocity(param_1, a1);
    iVar1 = func_8012CBA4(param_1);
    if ((iVar1 & 0x6000) == 0) {
        func_8012ADE4((u8 *)param_1);
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 += 1;

end:
    return;
}

#define SHARED_FN func_8017FB14
#include "../shared/ov/cls_1a8ff18bfb76.h"
#undef SHARED_FN

