#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_114.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"

void func_8017CD9C(void *a0) {
    D_8018247C[((Dst *)a0)->unk15]();
}

#include "../shared/ov/func_8017CDD8__621488d2.h"



#define SHARED_FN func_8017CE1C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017CE40(void *a0) {
    D_80182484[((Dst *)a0)->unk15]();
}

#include "../shared/ov/func_8017CE7C__3970a19e.h"

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017CEBC
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF38
#include "../shared/ov/cls_cf788a079628.h"
#undef SHARED_FN

void func_8017CF70(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182490, 0x1000000);
}

void func_8017CF98(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018249C, 0x1000000);
}


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017CFC0(void) {
    D_80126954 = 400;
    D_80126950 = 400;
    D_80126958 = 1200;
    func_8017D008(((u8 *)guess_g_MainCamera));
}

void func_8017D008(void *a0) {
    D_801824A0[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D044(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D044 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D044 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801824A4[t];
    }
    sp10 = guess_g_CameraFollowPos;
    ((void (*)(s32, s16 *))func_8017D0E4)(a0, &sp10.vx);
}


void func_8017D0E4(void * arg0) {
        ((Unkstruct_80126948 *)arg0)->unk3C.w.unk40 = -0x38D;
        ((Unkstruct_80126948 *)arg0)->unk3C.w.unk44 = -0x44E;
        ((Unkstruct_80126948 *)arg0)->unk3C.w.unk4C = -0x2ED;
        ((Unkstruct_80126948 *)arg0)->unk3C.w.unk3C = 0;
        ((Unkstruct_80126948 *)arg0)->unk3C.w.unk48 = 0;
        ((Unkstruct_80126948 *)arg0)->unk3C.w.unk50 = -0xD8;
    }

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017D110(s32 param_1)
{
    extern u16 D_801824A8[];

    struct S8012C658 sp10;
    s32 s1;
    s32 s2;
    s32 s3;
    s32 s4;
    s32 v0;

    if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) {
        s1 = -0x202;
        sp10.unk6.s = 0x336;
        sp10.unkA.s = 0;
        sp10.unkC.s = 0;
        sp10.unkE.s = 0;
        sp10.unk10 = 0;
        sp10.unk2.s = s1;

        if (((Unkstruct_801202A0 *)param_1)->unkCC.val == 0) {
            sp10.unk2.s = -0x260;
            sp10.unk8.s = 0;
            sp10.unk0.s = 0;
            sp10.unk4.s = 0x318;
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_8012C51C(&sp10, param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unkD0.val == 0) {
            sp10.unk8.s = 1;
            sp10.unk0.s = 0x70;
            sp10.unk2.s = s1;
            sp10.unk4.s = 0x1E0;
            ((Unkstruct_801202A0 *)param_1)->unkD0.val = func_8012C51C(&sp10, param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unkD4.p == 0) {
            sp10.unk8.s = 2;
            sp10.unk0.s = 0;
            sp10.unk2.s = s1;
            sp10.unk4.s = 0x140;
            ((Unkstruct_801202A0 *)param_1)->unkD4.p = func_8012C51C(&sp10, param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unkD8.val == 0) {
            sp10.unk8.s = 3;
            sp10.unk0.s = 0x40;
            sp10.unk2.s = s1;
            sp10.unk4.s = -0x320;
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = func_8012C51C(&sp10, param_1);
        }
        if (CAST_WIDTH(s32, param_1, 0xEC) == 0) {
            sp10.unk8.s = 4;
            sp10.unk0.s = -9;
            sp10.unk2.s = -0x2A6;
            sp10.unk4.s = 0x304;
            CAST_WIDTH(s32, param_1, 0xEC) = func_8012C51C(&sp10, param_1);
        }
        if (CAST_WIDTH(s32, param_1, 0xF0) == 0) {
            sp10.unk8.s = 5;
            sp10.unk0.s = 9;
            sp10.unk2.s = -0x2A6;
            sp10.unk4.s = 0x304;
            CAST_WIDTH(s32, param_1, 0xF0) = func_8012C51C(&sp10, param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kcls_f3aff223cfe8.unkF4 == 0) {
            sp10.unk8.s = 6;
            sp10.unk2.s = -0x2AC;
            sp10.unk0.s = 0;
            sp10.unk4.s = 0x2F0;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kcls_f3aff223cfe8.unkF4 = func_8012C51C(&sp10, param_1);
        }

        if (((Unkstruct_801202A0 *)param_1)->unkCC.val != 0 && ((Unkstruct_801202A0 *)param_1)->unkD0.val != 0 &&
            ((Unkstruct_801202A0 *)param_1)->unkD4.p != 0 && ((Unkstruct_801202A0 *)param_1)->unkD8.val != 0 &&
            CAST_WIDTH(s32, param_1, 0xEC) != 0 && CAST_WIDTH(s32, param_1, 0xF0) != 0 &&
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kcls_f3aff223cfe8.unkF4 != 0) {
            D_801A9678[0] = 0xF0;
            D_801A9678[2] = 0xA0;
            D_801A9678[1] = 0xA0;
            D_801A9678[5] = 0;
            D_801A9678[4] = 0;
            D_801A9678[6] = 0;
            guess_BuildCircle12Points(D_801A9678, 0xB);
            ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
        }
    } else {
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
        if (v0 != 0) {
            switch (((Unkstruct_801202A0 *)param_1)->unk70.s) {
            case 0:
                s3 = (s32)&D_80196BD0;
                s2 = (s32)D_801824A8;
                s4 = 0;
                s1 = 5;
                break;
            case 1:
                s3 = (s32)D_8019A0D0;
                s2 = (s32)D_80182840;
                s4 = 0xC0;
                s1 = 6;
                break;
            case 2:
                s3 = (s32)D_8019D894;
                s2 = (s32)D_801830B0;
                s4 = 0x800;
                s1 = 7;
                break;
            case 3:
                s3 = (s32)D_801A4CC0;
                s2 = (s32)D_80182F00;
                s4 = 0x800;
                s1 = 8;
                break;
            case 4:
            case 5:
                func_8001CA88(((Unkstruct_801202A0 *)param_1)->unk20.p, D_801A9678);
                s1 = 9;
                *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2E.u = 0xC010;
                break;
            case 6:
                func_8001C2C4(((Unkstruct_801202A0 *)param_1)->unk20.p);
                s1 = 0xA;
                CAST_ALIAS(s16, *(s32 *)(param_1 + 0x20), 0x10) = -0xC0;
                break;
            }
            if (((Unkstruct_801202A0 *)param_1)->unk70.s < 4) {
                guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, s3);
                guess_StartActorSequence(param_1, (void *)s2);
                func_80143994(param_1, 0x3000);
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = s4;
            }
            ((Unkstruct_801202A0 *)param_1)->unk2.s = s1;
        }
    }
}


/* func_8017D518 (ov_SC03_114, jr_8017BEBC).
 * Structure copied from the banked twins func_8017DB54 (ov_SC05_011_jr_8017BEBC.c:3604)
 * and func_8017D588 (ov_SC04_016_jr_8017BEBC.c:3337): same `(pad & 0x840) || !func_800CF8B4()`
 * guard, same `guess_TestGameFlag(id) & 0xFF` cascade, same shared `+2` increment tail.
 * Arity mismatches vs the TU's file-scope decls (func_8017B368 / func_8017B490 declared with one
 * parameter, func_80178D18 declared (void)) are resolved by CASTING AT THE USE — the idiom this
 * TU family already banks — so nothing here conflicts with the decls at lines 2536/2546/2623. */

void func_8017D518(void *a0)
{
    extern s32 guess_TestGameFlag(s32 arg);
    s32 ent;

    if ((func_800149E0(0) & 0x840) == 0 || func_800CF8B4() == 0) {
        ent = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if ((u8)guess_TestGameFlag(0x125) != 0) {
            guess_SetGameFlag(0x125, 0);
            ((void (*)(s32, void *))func_8017B368)(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801830F0);
        }
        if ((u8)guess_TestGameFlag(0x126) != 0) {
            guess_SetGameFlag(0x126, 0);
            ((void (*)(s32, void *))func_8017B368)(((Unkstruct_801202A0 *)a0)->unkCC.val, D_80183110);
        }
        if ((u8)guess_TestGameFlag(0x127) != 0) {
            guess_SetGameFlag(0x127, 0);
            ((void (*)(s32, void *))func_8017B490)(((Unkstruct_801202A0 *)a0)->unkCC.val, D_80183120);
        }
        if ((u8)guess_TestGameFlag(0x128) != 0) {
            guess_SetGameFlag(0x128, 0);
            *(s32 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->unk64->unkD8.val + 0xF8) = (s32)D_80182F88;
        }
        if ((u8)guess_TestGameFlag(0x129) != 0) {
            guess_SetGameFlag(0x129, 0);
            *(s32 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->unk64->unkD4.val + 0xF8) = (s32)&D_80182AB0;
        }
        if ((u8)guess_TestGameFlag(0x12A) != 0) {
            guess_SetGameFlag(0x12A, 0);
            *(s32 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->unk64->unkD4.val + 0xF8) = (s32)&D_80182B60;
        }
        if ((u8)guess_TestGameFlag(0x12B) != 0) {
            guess_SetGameFlag(0x12B, 0);
            guess_AllocRenderWorkRecord((s32)&D_8019A6CC);
        }
        if (func_801789AC(ent) == 0) {
            return;
        }
        ((void (*)(s32))func_80178D18)(ent);
    }
    ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
}

#define SHARED_FN func_8017D704
#include "../shared/ov/cls_f3aff223cfe8.h"
#undef SHARED_FN

#define SHARED_FN func_8017D740
#include "../shared/ov/cls_c1eea362678d.h"
#undef SHARED_FN

void func_8017D7C8(s32 arg0)
{
    *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkD4.val + 0x10A) = -0x7020;
    *(s32 *)(((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkD4.val + 0xF8) = &D_80182BD0;
}

void func_8017D7F8(s32 a0)
{
    *(s32 *)(*(s32 *)(*(s32 *)(a0 + 0x64) + 0xD4) + 0xF8) = (s32)&D_80182908;
}

void func_8017D814(void *param_1)
{
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        (((Unkstruct_801202A0 *)param_1)->unk1C.s)--;
    } else {
        guess_SetGameFlag(0x125, 0);
        guess_SetGameFlag(0x126, 0);
        guess_SetGameFlag(0x127, 0);
        guess_SetGameFlag(0x128, 0);
        guess_SetGameFlag(0x129, 0);
        guess_SetGameFlag(0x12A, 0);
        guess_SetGameFlag(0x12B, 0);
        guess_SetGameFlag(0x12C, 0);
        guess_SetGameFlag(0x130, 0);
        func_80178B18((s32)param_1, (s32)D_80183140);
        ((Unkstruct_801202A0 *)param_1)->unk2.u += 1;
    }
}

void func_8017D8DC(void *a0) {
    ((void (*)(s32 *))func_800D1724)(&D_80182450);
    ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
}


void func_8017D920(void) {
}

extern u8 D_801824A8[];

void func_8017D928(s32 p)
{
    s32 w;
    u8 c;

    if (CAST_SIGN(void *, p, 0x90) == (void *)&D_801824A8[0]) {
        w = ((Unkstruct_801202A0 *)p)->unk1C.s;
        if (w != 0) {
            w--;
            ((Unkstruct_801202A0 *)p)->unk1C.s = w;
            if (w == 0) {
                ((Unkstruct_801202A0 *)p)->unk1C.s = 0;
                ((Unkstruct_801202A0 *)p)->unk98.s = 1;
            }
        }
        if ((((Unkstruct_801202A0 *)p)->unk72 & 0x4000) != 0) {
            ((Unkstruct_801202A0 *)p)->unk98.s = 0;
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0x14;
        }
        c = (u8)guess_TestGameFlag(0x12c);
        if (c != 0) {
            guess_StartActorSequence(p, (void *)&D_80182640[0]);
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0;
        }
    } else if (CAST_SIGN(void *, p, 0x90) == (void *)&D_80182640[0]) {
        c = (u8)guess_TestGameFlag(0x130);
        if (c != 0) {
            guess_StartActorSequence(p, (void *)&D_80182778[0]);
        } else {
            c = (u8)guess_TestGameFlag(0x12c);
            if (c != 0) {
                return;
            }
            guess_StartActorSequence(p, (void *)&D_801824A8[0]);
        }
    }
}


void func_8017DA28(void) {
}

void func_8017DA30(s32 a0) {
    s32 v0;
    s32 v1;

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        v1 = ((Unkstruct_801202A0 *)a0)->unk90;
        if (v1 == (s32)&D_80182908) {
            guess_StartActorSequence(a0, &D_80182A60);
            ((Unkstruct_801202A0 *)a0)->unkF8.val.s = 0;
        } else if (v1 == (s32)&D_80182BD0) {
            guess_StartActorSequence(a0, &D_80182C58);
            ((Unkstruct_801202A0 *)a0)->unkF8.val.s = 0;
            guess_AllocRenderWorkRecord((s32)D_801A1F84);
        } else if (v1 != (s32)&D_80182C58) {
            goto e58_chk;
        } else {
            guess_StartActorSequence(a0, &D_80182E58);
            ((Unkstruct_801202A0 *)a0)->unkF8.val.s = 0;
        }
    }
    if ((((Unkstruct_801202A0 *)a0)->unk90 != (s32)&D_80182C58)) {
e58_chk:
        if ((((Unkstruct_801202A0 *)a0)->unk90 != (s32)&D_80182E58)) {
            v1 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
            if (v1 == 0) {
                guess_AllocRenderWorkRecord((s32)D_801A1A64);
                v0 = (rand() & 0x1F) + 0xF;
            } else {
                if (v1 == 2) {
                    guess_AllocRenderWorkRecord((s32)D_801A1CF4);
                }
                v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            }
            ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        }
    }
    func_8017D740(a0);
}

void func_8017DB74(s32 a0) {
    s32 *s0 = (s32 *)a0;
    s32 val;

    if ((u32)s0[0x90 / 4] == (u32)D_80182F88 && ((Unkstruct_801202A0 *)s0)->unk98.s == 0) {
        guess_StartActorSequence((s32)s0, D_80183050);
        ((Unkstruct_801202A0 *)s0)->unkF8.val.u = 0;
    }

    if (((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
        guess_AllocRenderWorkRecord((s32)&D_801A5EFC);
        val = (rand() & 0x1F) + 0x14;
    } else {
        if (((Unkstruct_801202A0 *)s0)->unk1C.s == 2) {
            guess_AllocRenderWorkRecord((s32)&D_801A614C);
        }
        val = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
    }
    ((Unkstruct_801202A0 *)s0)->unk1C.s = val;

    func_8017D740((s32)s0);
}


extern s32 guess_TestGameFlag(s32 arg);

void func_8017DC38(void *a0) {
    s32 ent = (s32)a0;
    s32 cnt;

    if ((guess_TestGameFlag(0x130) & 0xFF) != 0) {
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s;
        if (cnt < 0x15) {
            ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt + 1;
            if (cnt % 3 == 0) {
                ((Unkstruct_801202A0 *)ent)->unk4.i.hi.u += 1;
            }
        }
    }
}

void func_8017DCC0(s32 arg0)
{
    Src_80016C28 q;

    q.unk0.v0.v[0].vx = q.unk0.v0.v[2].vx = -0x2A;
    q.unk0.v0.v[1].vx = q.unk0.v0.v[3].vx = 0x2A;
    q.unk0.v0.v[0].vy = q.unk0.v0.v[1].vy = -0x2C;
    q.unk0.v0.v[2].vy = q.unk0.v0.v[3].vy = 0x2C;
    q.unk20.v1.unk0[0].r = q.unk20.v1.unk0[0].g = q.unk20.v1.unk0[0].b = 0xA0;
    q.unk20.v1.unk0[1].r = q.unk20.v1.unk0[1].g = q.unk20.v1.unk0[1].b = 0xA0;
    q.unk0.v0.v[0].vz = q.unk0.v0.v[1].vz = q.unk0.v0.v[2].vz = q.unk0.v0.v[3].vz = 0;
    q.unk20.v1.unk0[2].r = q.unk20.v1.unk0[2].g = q.unk20.v1.unk0[2].b = 0;
    q.unk20.v1.unk0[3].r = q.unk20.v1.unk0[3].g = q.unk20.v1.unk0[3].b = 0;
    q.flags.u = 0x60000000;
    func_80017738(&q, *(s32 *)((s32)arg0 + 0x20) + 0x34);
}

void func_8017DD64(void *a0) {
    D_80183254[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017DDA0(s32 param_1)
{
    s32 s0;
    s32 v0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = s0;
    if (s0 != 0) {
        guess_InitModelObject(s0, D_8018325C[((Unkstruct_801202A0 *)param_1)->unk70.s]);
        func_8001D0E8(s0, 0x7FFF, 0x7FFF);
        v0 = CAST_WIDTH(s32, param_1, 8);
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk14.val = v0;
        func_8012AD50((void *)param_1);
    } else {
        func_8012C098((void *)param_1);
    }
}

#define SHARED_FN func_8017DE30
#include "../shared/ov/cls_24ef2a79c4ac.h"
#undef SHARED_FN

#define SHARED_FN func_8017DEA8
#include "../shared/ov/cls_5e983477cf41.h"
#undef SHARED_FN

void func_8017DEE4(s32 a0) {
    s32 var_v0;
    s32 var_s2;

    var_v0 = (s32)guess_AllocSpriteObjectHigh();
    var_s2 = (s32)&D_801A96B8;
    ((Unkstruct_801202A0 *)a0)->unk20.p = var_v0;
    if (var_v0 != 0) {
        guess_InitObjectKind6(var_v0, (void *)var_s2);
        ((Unkstruct_800B5BD8 *)var_v0)->head.unk18.w.unk1A.u = 0x3000;
        CAST_WIDTH(s32, var_v0, 4) |= 0x50000000;
        guess_BuildCircle12Points((void *)var_s2, 0x80);
        func_8017E014(a0, var_s2);
        ((Unkstruct_801202A0 *)a0)->extD.kcls_5e983477cf41.unk100 = 0;
        func_8012AD50((void *)a0);
    } else {
        func_8012C098((void *)a0);
    }
}

void func_8017DF88(s32 a0) {
    s32 i;

    func_8017E014(a0, &D_801A96B8);
    if (guess_g_FrameCounter & 1) {
        for (i = 0; i < 4; i++) {
            func_8017E070(a0, (s16)(CAST_SIGN(u16, a0, 0x100) + i * 0x400));
        }
        CAST_SIGN(u16, a0, 0x100) += 0xE3;
    }
}

void func_8017E014(s32 a0, s32 a1)
{
    s32 v0;
    s16 temp;

    // Load u16 from a0 + 0xFC, add 0x2D, store back
    temp = CAST_SIGN(u16, a0, 0xFC) + 0x2D;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = temp;

    // Sign extend and call rsin
    v0 = temp;
    v0 = rsin(v0);

    // If negative, add 0x3F
    if (v0 < 0) {
        v0 += 0x3F;
    }

    // Right shift by 6, add 0x80, left shift by 8
    v0 = (v0 >> 6) + 0x80;
    v0 = v0 << 8;

    // Write results to a1
    *(s32 *)a1 = v0;
    *(s32 *)(a1 + 4) = 0;
}

void func_8017E070(s32 param_1, s32 param_2)
{
    s32 buf10[4];
    short buf20[4];
    s16 p2;
    s32 r1;
    s32 r2;
    s32 t;
    s32 ret;

    p2 = param_2;
    func_800139C8(p2, D_8018326C, buf20);
    buf20[0] += ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    r1 = rand();
    r2 = rand();
    t = (r1 & 0xF) - 0xC0;
    buf20[1] += (((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - t) - (r2 & 0xF);
    buf20[2] += ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    buf20[3] = 8;
    func_8001382C(p2, D_80183274, buf10);
    buf10[3] = (s32)D_80183280;
    ret = func_8017E918(buf20, (s32)buf10, (s32)D_80183284);
    if (ret != 0) {
        ((RenderHead *)*(s32 *)(ret + 0x20))->unk18.w.unk18.u = 0x200;
    }
}

void func_8017E170(void *a0) {
    if (CAST_SIGN(u16, (s32)a0, 0x2) == 0) {
        func_8017E270(a0);
        return;
    }

    if (((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s -= 1;
        guess_AddVelocityToPos((S800D22E4 *)a0);

        if (*(s16 *)((s32)a0 + 0x32) == 0) {
            u16 t = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u + 0x1000;
            if (t >= 0x1001) {
                func_801292C8((u8 *)a0);
                return;
            }
        }
    } else {
        func_801292C8((u8 *)a0);
        return;
    }

    ((Unkstruct_8011DB30 *)a0)->unk14.val.s += CAST_WIDTH(s32, (s32)a0, 0x34);
    *(u16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x14) += CAST_WIDTH(u16, (s32)a0, 0x30);
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unk8.u = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkA.u = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkC.u = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
    func_8017E2EC((void *)((Unkstruct_8011DB30 *)a0)->unk20.val);
}




#define SHARED_FN func_8017E270
#include "../shared/multi/cls_8a0abe57a31e.h"
#undef SHARED_FN


/* func_8017E2EC — ov_SC03_114 (296 ins, match_one MATCH).
 *
 * Billboard sprite: RTPS the entity origin through the global matrix guess_g_CameraWsMatrix,
 * cull on the GTE flag + OT index range, build a Z-rotated 2D basis with
 * RotMatrixZ, RTPS the +0x20 corner offset, emit TWO POLY_F4 packets out of the
 * D_800A5E60 bump allocator, addPrim() both into the OT slot, and (when
 * flags & 0x40000000) append a third 8-byte DR_MODE (0xE1......) packet.
 *
 * LEVERS (each byte-checked against asm/.../func_8017E2EC.s)
 *  §135-4  MATRIX init is written in NATURAL row order (m00,m01,m02,m10,m11,...).
 *          The `lhu 0x18($s1)` loads are register-based and therefore ordered
 *          against EVERY $sp store (sched.md §14), so the 2nd load's source
 *          position is what fixes the whole 16-insn window; the two `sh` stores
 *          it feeds then sink on their own. Writing m11 last (to mimic the asm's
 *          store order) pins the 2nd load past all the stores = 15 mismatches.
 *  §135-4  `D_800A5E60 = p2;` must be written BEFORE the last `addPrim` half —
 *          the two stores are disambiguated (/s + symbol vs register base), so
 *          SOURCE order decides, and it is what puts `sw $v0,0($a2)` in the
 *          `beqz $t2` delay slot instead of a stolen `addiu $v0,$a1,0x38`.
 *  §137/S2 THE TAG TEMPS. Each `getaddr` read (`lw 0x0($a1)` / `0x18($a1)` /
 *          `0x30($a1)`) is a single-set pseudo => sched1's BIRTHING BOOST sinks
 *          it to just before its `and`, costing the 4th filler slot in the
 *          vertex-store window (nop at idx 221, +1 insn). Binding them to ONE
 *          reused local kills the boost (REG_N_SETS>1) and the loads take their
 *          target positions — but a 2-death local is REFUSED by local-alloc
 *          (local-alloc.c:472 needs reg_n_deaths==1), so it becomes a GLOBAL
 *          allocno and loses the low register ($a0 instead of $v1, and the `and`
 *          can no longer coalesce destructively). The two `register` pins
 *          restore exactly the target's dispositions; both are load-bearing
 *          (pin-trim: drop $a0 => 34 mismatches, drop $v1 => 6, drop both => 24).
 *  S2      `pkt` must be SINGLE-SET: the 2nd `D_800A5E60` read goes to its own
 *          local `pkb`, which boosts `lw $a1,D_800A5E60` and wins the pri-1 tie
 *          against `lhu 0x66($sp)` at idx 124. That tie is INVARIANT under every
 *          statement permutation (8 probed) — the lever is the boost, not LUID.
 *  §135-1  `idx` is u32 (unsigned compare `sltiu`); the sign test is the
 *          explicit `(s32)idx < 0` that emits `bgez`.
 *  T-form  `otp = (u32 *)((idx << 2) + ot)` — index FIRST, giving
 *          `addu $a2,$v0,$s4`; `ot + (idx << 2)` emits the operands reversed.
 *
 * DECLARATIONS: the TU already defines gte_ldv0/gte_rtps/gte_stsxy/gte_stflg/
 * gte_stszotz at file scope (L2697-2806) — reproduced here VERBATIM so the
 * redefinition is identical (C89 legal, no diagnostic). gte_SetRotMatrix,
 * gte_SetTransMatrix, gte_stsz, RD16 and RW32 appear nowhere under src/.
 * guess_g_DoubleBufferIndex is spelled `short` exactly as the TU's file-scope L2468 and
 * func_8017BEBC's L2822 do; guess_g_CameraWsMatrix, D_800A5E60, D_800A6610 and RotMatrixZ
 * have no file-scope decl in this TU (engine_core.h carries guess_g_CameraWsMatrix /
 * guess_g_DoubleBufferIndex only inside DEFINE_func macro BODIES, i.e. block scope), so each is
 * block-scoped here to keep the blast radius on the rest of the TU at zero
 * (§103/T51, the func_80185944 precedent).
 */









#define RD16(p) (((Unkstruct_8017E2EC *)(p))->h)
#define RW32(p) (((PrimTag *)(p))->w)

void func_8017E2EC(void *a0)
{
    extern u8 *D_800A5E60;

    u8 stk[0x60];                        /* sp+0x10 .. sp+0x6F */
    u32 flags;
    u32 idx;
    u32 ot;
    u32 t2;
    u8 *pkt;
    u8 *p1;
    u8 *p2;
    u8 *pkb;
    s32 d;
    u32 *otp;

    u8 *rotm;

    flags = ((Unkstruct_800B5BD8 *)a0)->head.unk4.u;
    rotm = &guess_g_CameraWsMatrix;

    gte_SetRotMatrix(rotm);
    gte_SetTransMatrix(rotm);
    gte_ldv0((s32)a0 + 8);
    gte_rtps();
    gte_stsxy(stk);
    gte_stflg(stk + 0x48);
    gte_stsz(stk + 0x4c);
    gte_stszotz(stk + 0x50);

    if ((((Unkstruct_8017E2EC_3 *)stk)->unk48 & 0xFFFFEFFF) == 0) {
        idx = ((Unkstruct_8017E2EC_3 *)stk)->unk50 + 1;
        ot = (u32)&D_800A6610[(aD800B9A02) << 14];
        {
            u16 flags2 = ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u;
            if ((flags2 & 0xC000) != 0) {
                if ((flags2 & 0xC000) == 0xC000) {
                    idx = idx - (flags2 & 0xFFF);
                    if ((s32)idx < 0) idx = 0;
                } else {
                    idx = idx + (flags2 & 0xFFF);
                }
            }
        }

        if (idx < 0x1000) {
            d = (s32)&stk[0x08];

            ((Unkstruct_8017E2EC_3 *)stk)->unk8 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unkA = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkC = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkE = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk10 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unk12 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk14 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk16 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk18 = 0x1000;
            ((Unkstruct_8017E2EC_3 *)stk)->unk24 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk20 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk1C = 0;

            RotMatrixZ(((Unkstruct_800B5BD8 *)a0)->head.unk10.w.unk14.s, (void *)d);
            gte_SetRotMatrix((void *)d);
            gte_SetTransMatrix((void *)d);

            ((Unkstruct_8017E2EC_3 *)stk)->unk28 = 0x20;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2A = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2C = (s16)((Unkstruct_8017E2EC_3 *)stk)->unk4C;
            gte_ldv0(stk + 0x28);
            gte_rtps();
            gte_stsxy(stk + 0x54);

            d = (u16)((s16)(RD16(stk + 0x54)) >> 3);
            d |= (s32)((s16)(RD16(stk + 0x56)) >> 3) << 16;

            pkt = D_800A5E60;
            p1 = pkt + 0x18;
            *(u8 *)(pkt + 0x3) = 5;
            *(u8 *)(pkt + 0x7) = 0x28;
            *(u8 *)(p1 + 0x3) = 5;
            t2 = flags & 0x40000000;
            *(u8 *)(p1 + 0x7) = 0x28;
            if (t2 != 0) {
                *(u8 *)(pkt + 0x7) = *(u8 *)(pkt + 0x7) | 2;
                *(u8 *)(p1 + 0x7) = *(u8 *)(p1 + 0x7) | 2;
            }
            *(u8 *)(pkt + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(pkt + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(pkt + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;
            *(u8 *)(p1 + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(p1 + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(p1 + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;

            *(s16 *)(pkt + 0x8) = RD16(stk) + RD16(stk + 0x54);
            *(s16 *)(pkt + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x56);
            *(s16 *)(pkt + 0xc) = RD16(stk) - (d >> 16);
            *(s16 *)(pkt + 0xe) = RD16(stk + 0x02) + d;
            *(s16 *)(pkt + 0x10) = RD16(stk) + (d >> 16);
            *(s16 *)(pkt + 0x12) = RD16(stk + 0x02) - d;
            *(s16 *)(pkt + 0x14) = RD16(stk) - RD16(stk + 0x54);
            *(s16 *)(pkt + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0x8) = RD16(stk) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x54);
            *(s16 *)(p1 + 0xc) = RD16(stk) - d;
            *(s16 *)(p1 + 0xe) = RD16(stk + 0x02) - (d >> 16);
            *(s16 *)(p1 + 0x10) = RD16(stk) + d;
            *(s16 *)(p1 + 0x12) = RD16(stk + 0x02) + (d >> 16);
            *(s16 *)(p1 + 0x14) = RD16(stk) + RD16(stk + 0x56);
            *(s16 *)(p1 + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x54);

            /* addPrim(otp, pkt); addPrim(otp, p1); */
            otp = (u32 *)((idx << 2) + ot);
            ((P_TAG *)pkt)->addr = ((P_TAG *)otp)->addr;
            ((P_TAG *)otp)->addr = (u32)pkt;
            ((P_TAG *)p1)->addr = ((P_TAG *)otp)->addr;

            pkb = D_800A5E60;
            p2 = pkb + 0x30;
            D_800A5E60 = p2;
            ((P_TAG *)otp)->addr = (u32)p1;

            if (t2 != 0) {
                D_800A5E60 = pkb + 0x38;
                *(u8 *)(p2 + 3) = 1;
                RW32(p2 + 4) = ((flags >> 23) & 0x60) | 0xE1000000;
                ((P_TAG *)p2)->addr = ((P_TAG *)otp)->addr;
                ((P_TAG *)otp)->addr = (u32)p2;
            }
        }
    }
}



// @class: loose-typing
// @unstuck(P36): none — MATCH (99 ins). short* for param_2/param_3: gcc emits lh where sign is live (<<1 for signed div), lhu where truncated to short (arith result / direct copy)

void func_8017E78C(unsigned short *param_1, short *param_2, short *param_3,
                   unsigned int param_4, int param_5)
{
    int r;
    int d;
    short buf[4];
    int p;

    if ((*param_1 & (short)((1 << param_4) - 1)) == 0) {
        r = rand();
        d = param_3[0] << 1;
        buf[0] = (param_2[0] + (r % d)) - param_3[0];
        r = rand();
        d = param_3[1] << 1;
        buf[1] = (param_2[1] + (r % d)) - param_3[1];
        r = rand();
        d = param_3[2] << 1;
        buf[2] = (param_2[2] + (r % d)) - param_3[2];
        buf[3] = param_3[3];
        p = func_8017E94C(buf, 0, param_5);
        if (p != 0) {
            ((RenderHead *)*(int *)(p + 0x20))->unk18.w.unk18.s = param_2[3];
        }
    }
    *param_1 = *param_1 + 1;
}

int func_8017E918(short *pos, int a1, int a2) {
    int ret;
    ret = func_8017E94C(pos, a1, a2);
    if (ret != 0) {
        ((Unkstruct_8011DB30 *)ret)->unk30.i.hi.s = 1;
    }
    return ret;
}

#define SHARED_FN func_8017E94C
#include "../shared/multi/cls_ac6da29da753.h"
#undef SHARED_FN





