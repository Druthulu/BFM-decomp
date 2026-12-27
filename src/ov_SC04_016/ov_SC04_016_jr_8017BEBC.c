#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_016.h"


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
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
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

#define SHARED_FN func_8017CD9C
#define SHARED_SLOT D_80183A38
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CDD8
#define SHARED_SLOT func_8017CF70
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017CE1C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE40
#define SHARED_SLOT D_80183A40
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE7C
#define SHARED_SLOT func_8017CF98
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CEBC
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF38
#include "../shared/ov/cls_04899ef30d58.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF70
#define SHARED_SLOT D_80183A4C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF98
#define SHARED_SLOT D_80183A58
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

#include "../shared/ov/func_8017CFC0__4a94ec05.h"

#define SHARED_FN func_8017D010
#define SHARED_SLOT D_80183A5C
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D04C(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D04C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D04C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_8017D04C_2 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_8017D04C_2 *)a0)->unk5 = t;
        ((Unkstruct_8017D04C_2 *)a0)->unk14.v0.unk14 = D_80183A60[t];
    }
    sp10 = guess_g_CameraFollowPos;
    ((void (*)(s32, s16 *))func_8017D0EC)(a0, &sp10.vx);
}


void func_8017D0EC(s32 *a0) {
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk3C = 0x18C;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk40 = -0x610;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk48 = -0xCD;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk44 = 0;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk4C = -0x202;
        ((Unkstruct_80126948 *)a0)->unk3C.w.unk50 = 0;
    }


#include "common.h"

void func_8017D118(s32 a0) {
    struct S8012C658 st;
    s32 state;
    s32 p2;
    s32 p3;
    s32 val;
    s32 t;
    unsigned char *pk;

    if (((Unkstruct_801202A0 *)a0)->unk70 & 0x8000) {
        t = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = t;
        if (t == 0) {
            return;
        }
        func_8001C2C4(t);
        st.unk6.s = 0x337;
        st.unkA.s = 0;
        st.unkC.s = 0;
        st.unkE.s = 0;
        st.unk10 = 0;
        if (((Unkstruct_801202A0 *)a0)->unkCC.val == 0) {
            st.unk8.s = 0;
            st.unk0.s = -0x100;
            st.unk2.s = -0x202;
            st.unk4.s = 0;
            ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012C51C(&st, a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD4.p == 0) {
            st.unk8.s = 2;
            st.unk0.s = -0xF8;
            st.unk2.s = -0x502;
            st.unk4.s = 0x60;
            ((Unkstruct_801202A0 *)a0)->unkD4.p = func_8012C51C(&st, a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD0.val == 0) {
            st.unk8.s = 1;
            st.unk0.s = 0x1C0;
            st.unk2.s = -0x202;
            st.unk4.s = 0x160;
            ((Unkstruct_801202A0 *)a0)->unkD0.val = func_8012C51C(&st, a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD8.val == 0) {
            st.unk8.s = 3;
            st.unk0.s = -0x100;
            st.unk2.s = -0x202;
            st.unk4.s = 0x60;
            ((Unkstruct_801202A0 *)a0)->unkD8.val = func_8012C51C(&st, a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unkF8.val == 0) {
            st.unk8.s = 4;
            st.unk0.s = -0x100;
            st.unk2.s = -0x202;
            st.unk4.s = 0x60;
            ((Unkstruct_801202A0 *)a0)->unkF8.val = func_8012C51C(&st, a0);
        }
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_016_8017DCDC.unkF4 == 0) {
            st.unk8.s = 5;
            st.unk0.s = -0x100;
            st.unk2.s = -0x252;
            st.unk4.s = 0x60;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_016_8017DCDC.unkF4 = func_8012C51C(&st, a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0 && ((Unkstruct_801202A0 *)a0)->unkD0.val != 0 &&
            ((Unkstruct_801202A0 *)a0)->unkD4.p != 0 && ((Unkstruct_801202A0 *)a0)->unkD8.val != 0 &&
            ((Unkstruct_801202A0 *)a0)->unkF8.val != 0 && ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_016_8017DCDC.unkF4 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 2) + 1;
        }
    } else {
        t = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = t;
        if (t == 0) {
            return;
        }
        switch (((Unkstruct_801202A0 *)a0)->unk70) {
        case 0:
            p3 = (s32)&D_80190580;
            p2 = (s32)&D_8018490C;
            val = 0xC80;
            state = 5;
            break;
        case 1:
            p3 = (s32)&D_80198108;
            p2 = (s32)&D_801840EC;
            val = 0;
            state = 6;
            break;
        case 2:
            p3 = (s32)&D_8019E610;
            p2 = (s32)&D_8018445C;
            val = 0;
            state = 7;
            break;
        case 3:
            p3 = (s32)&D_801A1CA0;
            p2 = (s32)&D_80184724;
            val = 0;
            func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, p3);
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
            state = 8;
            break;
        case 4:
            p3 = (s32)&D_801A33C0;
            p2 = (s32)&engData_8017EF34;
            val = 0xC00;
            func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, p3);
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x70000000;
            state = 9;
            break;
        case 5:
            pk = &D_801A6B00;
            D_801A6B02 = 0x20;
            *pk = 0x20;
            D_801A6B01 = 0x80;
            D_801A6B04 = D_801A6B05 = D_801A6B06 = 0;
            guess_BuildCircle12Points(pk, 0x30);
            func_8001CA88(((Unkstruct_801202A0 *)a0)->unk20.p, pk);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
            val = 0;
            p2 = 0;
            state = 0xA;
            break;
        case 6:
            func_8017DF68();
            func_8017E6A0((void *)a0);
            guess_RequestSound(0xB90, 0);
            state = 0xC;
            break;
        case 7:
            func_8001C2C4(((Unkstruct_801202A0 *)a0)->unk20.p);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0xC00;
            state = 0xD;
            break;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70 < 6) {
            if (((Unkstruct_801202A0 *)a0)->unk70 < 3) {
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, p3);
                func_80143994(a0, 0x3000);
            }
            if (p2 != 0) {
                guess_StartActorSequence((void *)a0, (void *)p2);
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = val;
        }
        ((Unkstruct_801202A0 *)a0)->unk2 = state;
    }
}


void func_8017D588(void *a0) {
    extern s32 guess_TestGameFlag(s32 arg);

    if (!((func_800149E0(0) & 0x840) && func_800CF8B4())) {
        if (guess_TestGameFlag(0x125) & 0xFF) {
            func_8017B368(a0, &D_8018492C);
        }
        if (guess_TestGameFlag(0x126) & 0xFF) {
            guess_SetGameFlag(0x126, 0);
            ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)a0)->unkCC.val, &D_80183C54);
        }
        if (guess_TestGameFlag(0x131) & 0xFF) {
            guess_SetGameFlag(0x131, 0);
            ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)a0)->unkCC.val, &D_80183EAC);
        }
        if (guess_TestGameFlag(0x127) & 0xFF) {
            ((Unkstruct_801202A0 *)*(int *)((char *)a0 + 0xd4))->unk10A.h = -0x7300;
        } else {
            ((Unkstruct_801202A0 *)*(int *)((char *)a0 + 0xd4))->unk10A.h = -0x7100;
        }
        if (guess_TestGameFlag(0x133) & 0xFF) {
            guess_SetGameFlag(0x133, 0);
            ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)a0)->unkD4.val, &D_8018458C);
        }
        if (func_801789AC(a0)) {
            ((void (*)(void *))func_80178D18)(a0);
        } else {
            return;
        }
    }
    ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
}

extern s32 guess_TestGameFlag(s32 arg);

void func_8017D6D8(s32 a0) {
    s32 s1;
    s32 v1;

    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_80183A64 && ((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_80183B5C);
    }
    s1 = ((Unkstruct_801202A0 *)a0)->unk90;
    if (s1 == (s32)&D_80183C54) {
        if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
            ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_80183DFC);
        }
        if (((Unkstruct_801202A0 *)a0)->unk90 == s1 && ((Unkstruct_801202A0 *)a0)->unk98 == 0) {
            ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_80183DFC);
        }
    }
    func_8017DD18((void *)a0);
    if (guess_TestGameFlag(0x128) & 0xFF) {
        guess_SetGameFlag(0x128, 0);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0;
    }
    if (guess_TestGameFlag(0x129) & 0xFF) {
        v1 = ((Unkstruct_801202A0 *)a0)->unk1C;
        if (v1 == 0) {
            guess_AllocRenderWorkRecord((s32)&D_80195274);
            ((Unkstruct_801202A0 *)a0)->unk1C = (rand() & 0x1F) + 0x1E;
        } else {
            if (v1 == 2) {
                guess_AllocRenderWorkRecord((s32)&D_801954C4);
            }
            ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
        }
    }
    if (guess_TestGameFlag(0x12A) & 0xFF) {
        v1 = ((Unkstruct_801202A0 *)a0)->unk1C;
        if (v1 == 0) {
            guess_AllocRenderWorkRecord((s32)&D_801946E4);
            ((Unkstruct_801202A0 *)a0)->unk1C = (rand() & 0x1F) + 0x23;
        } else {
            if (v1 == 2) {
                guess_AllocRenderWorkRecord((s32)&D_80194934);
            }
            ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
        }
    }
    if (guess_TestGameFlag(0x12B) & 0xFF) {
        guess_AllocRenderWorkRecord((s32)&D_80194B84);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0;
    }
    if (guess_TestGameFlag(0x12C) & 0xFF) {
        guess_AllocRenderWorkRecord((s32)&D_80194DD4);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0;
    }
    if (guess_TestGameFlag(0x130) & 0xFF) {
        guess_AllocRenderWorkRecord((s32)&D_80195024);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0;
    }
}

void func_8017D924(s32 arg0) {
    short sp10[3];
    short sp18[3];
    s32 temp;
    register s32 color __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
    u16 cnt;

    sp10[0] = -0x100;
    sp10[1] = -0x252;
    sp10[2] = 0x60;
    func_800D20C0(sp10, sp18, 5);
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi = sp10[0];
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi = sp10[1];
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi = sp10[2];
    temp = ((Unkstruct_801202A0 *)arg0)->unk1C;
    if (temp < 0x20) {
        color = temp * 2 - 0x80;
    } else {
        color = (0x20 - temp) * 2 - 0x40;
    }
    D_801A6B01 = color;
    D_801A6B00 = D_801A6B02 = (u8)color >> 2;
    CAST_ALIAS(s32, arg0, 0x1C) += 1;
    if (((Unkstruct_801202A0 *)arg0)->unk1C >= 0x40) {
        ((Unkstruct_801202A0 *)arg0)->unk1C = 0;
    }
    if (((Unkstruct_801202A0 *)arg0)->unkFC.h != 0) {
        D_801A6B02 = 0xE0;
        D_801A6B00 = 0xE0;
        D_801A6B01 = 0xFF;
        *(u16 *)(CAST_ALIAS(s32, arg0, 0x20) + 0x18) = 0x1800;
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1A) = 0x2000;
        cnt = ((Unkstruct_801202A0 *)arg0)->unk2;
        ((Unkstruct_801202A0 *)arg0)->unk1C = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk2 = cnt + 1;
    }
}


void func_8017DA50(void *arg) {
    Src_80016C28 sp10;
    s32 var_s0;
    s32 var_fp;
    s32 var_s7;
    s32 var_a0;
    s32 var_u;
    s32 var_v0;
    register s32 var_t7 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-hardreg-reserve
    s32 var_v1;
    s32 k40;
    register s32 k50 __asm__("$20");  // !FAKE: pin $20 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-hardreg-reserve
    register s32 kF0 __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-hardreg-reserve
    register s32 k100 __asm__("$19");  // !FAKE: pin $19 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-hardreg-reserve

    var_v1 = ((Unkstruct_801202A0 *)arg)->unk1C;
    ((Unkstruct_801202A0 *)arg)->unk1C = var_v1 + 1;
    if (var_v1 < 0x55) {
        var_u = var_v1 + 1;
        if (var_u < 5) {
            var_s0 = 0xA0 - (var_u << 3);
        } else {
            var_s0 = (var_v1 - 4) * 4;
            if (var_u == 5) {
                func_8013C9C4(&D_801849F8);
                guess_RequestSound(0xB91, 0);
            }
        }
        var_fp = var_v0 = 0xC0 - var_s0;
        var_v0 <<= 16;
        if (var_v0 < 0) {
            var_fp = 0;
        }
        var_s7 = var_v0 = 0xE0 - var_s0;
        var_v0 <<= 16;
        if (var_v0 < 0) {
            var_s7 = 0;
        }
        var_a0 = var_v0 = 0x20 - var_s0;
        var_v0 <<= 16;
        if (var_v0 < 0) {
            var_a0 = 0;
        }
        do {
            k40 = -0x40;
            k50 = -0x50;
            kF0 = -0xF0;
            k100 = -0x100;
        } while (0); // !FAKE: do-while
        var_v0 = var_fp;
        var_t7 = var_s7;
        sp10.unk20.v2.unk0.v2.unk0[4] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[0] = var_v0;
        var_v0 = var_a0;
        sp10.unk20.v2.unk0.v2.unk0[13] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[9] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[14] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[10] = var_v0;
        var_v0 = 0x50000000;
        sp10.unk0.v1.unk0.v2.unk0[4] = k40;
        sp10.unk0.v1.unk0.v2.unk0[0] = k40;
        sp10.unk0.v1.unk0.v2.unk0[12] = k50;
        sp10.unk0.v1.unk0.v2.unk0[8] = k50;
        sp10.unk0.v1.unk0.v2.unk0[9] = kF0;
        sp10.unk0.v1.unk0.v2.unk0[1] = kF0;
        sp10.unk0.v1.unk0.v2.unk0[13] = 0;
        sp10.unk0.v1.unk0.v2.unk0[5] = 0;
        sp10.unk0.v1.unk0.v2.unk0[6] = 0;
        sp10.unk0.v1.unk0.v2.unk0[2] = 0;
        sp10.unk0.v1.unk0.v2.unk0[14] = k100;
        sp10.unk0.v1.unk0.v2.unk0[10] = k100;
        sp10.unk20.v2.unk0.v2.unk0[12] = 0;
        sp10.unk20.v2.unk0.v2.unk0[8] = 0;
        sp10.unk20.v2.unk0.v2.unk0[5] = var_t7;
        sp10.unk20.v2.unk0.v2.unk0[1] = var_t7;
        sp10.unk20.v2.unk0.v2.unk0[6] = var_t7;
        sp10.unk20.v2.unk0.v2.unk0[2] = var_t7;
        sp10.flags.s = var_v0;
        func_80017738(&sp10, (void *)(((Unkstruct_801202A0 *)arg)->unk20.p + 0x34));
        sp10.unk0.v1.unk0.v2.unk0[4] = 0x40;
        sp10.unk0.v1.unk0.v2.unk0[12] = 0x50;
        sp10.unk0.v1.unk0.v2.unk0[13] = kF0;
        sp10.unk0.v1.unk0.v2.unk0[5] = kF0;
        func_80017738(&sp10, (void *)(((Unkstruct_801202A0 *)arg)->unk20.p + 0x34));
        sp10.unk0.v1.unk0.v2.unk0[0] = 0x40;
        sp10.unk0.v1.unk0.v2.unk0[8] = 0x50;
        sp10.unk0.v1.unk0.v2.unk0[9] = 0;
        sp10.unk0.v1.unk0.v2.unk0[1] = 0;
        func_80017738(&sp10, (void *)(((Unkstruct_801202A0 *)arg)->unk20.p + 0x34));
        sp10.unk0.v1.unk0.v2.unk0[4] = k40;
        sp10.unk0.v1.unk0.v2.unk0[12] = k50;
        sp10.unk0.v1.unk0.v2.unk0[13] = 0;
        sp10.unk0.v1.unk0.v2.unk0[5] = 0;
        func_80017738(&sp10, (void *)(((Unkstruct_801202A0 *)arg)->unk20.p + 0x34));
        var_t7 = (u32)var_fp >> 1;
        var_v0 = (u32)var_s7 >> 1;
        sp10.unk0.v1.unk0.v2.unk0[0] = 0x50;
        sp10.unk0.v1.unk0.v2.unk0[4] = k50;
        sp10.unk0.v1.unk0.v2.unk0[5] = kF0;
        sp10.unk0.v1.unk0.v2.unk0[1] = kF0;
        sp10.unk0.v1.unk0.v2.unk0[6] = k100;
        sp10.unk0.v1.unk0.v2.unk0[2] = k100;
        sp10.unk20.v2.unk0.v2.unk0[12] = var_t7;
        sp10.unk20.v2.unk0.v2.unk0[8] = var_t7;
        sp10.unk20.v2.unk0.v2.unk0[4] = var_t7;
        sp10.unk20.v2.unk0.v2.unk0[0] = var_t7;
        sp10.unk20.v2.unk0.v2.unk0[13] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[9] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[5] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[1] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[14] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[10] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[6] = var_v0;
        sp10.unk20.v2.unk0.v2.unk0[2] = var_v0;
        func_80017738(&sp10, (void *)(((Unkstruct_801202A0 *)arg)->unk20.p + 0x34));
    } else {
        func_80028428(0, 0x66, 0x33, 0x4D);
        guess_FreeActor(arg);
    }
}

#define SHARED_FN func_8017DCDC
#define SHARED_SLOT D_80184C34
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DD18
#include "../shared/ov/cls_c1eea362678d.h"
#undef SHARED_FN

s32 func_8017DDA0(s32 param_1)
{
    short *psVar2;
    s32 uVar1;

    psVar2 = CAST_SIGN(short *, param_1, 0xdc);
    uVar1 = 0;
    if (psVar2 != (short *)0x0) {
        if (((Unkstruct_801202A0 *)param_1)->unk1C == 0) {
            if (*psVar2 == 0) {
                func_8012B200((u8 *)param_1);
                if (CAST_WIDTH(s32, param_1, 0xec) != 0) {
                    guess_StartActorSequence((void *)param_1, CAST_WIDTH(void *, param_1, 0xec));
                }
                CAST_WIDTH(s32, param_1, 0xec) = 0;
                CAST_SIGN(short *, param_1, 0xdc) = 0;
                return 0;
            }
            ((Unkstruct_801202A0 *)param_1)->unk1C = *psVar2;
            psVar2 += 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *psVar2;
            psVar2 += 1;
            *(short *)(param_1 + 0xea) = *psVar2;
            guess_UpdateActorModelMatrix(param_1);
            psVar2 += 1;
            CAST_SIGN(short *, param_1, 0xdc) = psVar2;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C = ((Unkstruct_801202A0 *)param_1)->unk1C + -1;
        guess_SetVelocityXZFromLocal(param_1, param_1 + 0xe0);
        guess_ApplyAccelAndVelocity(param_1);
        uVar1 = 1;
    }
    return uVar1;
}

void func_8017DE80(s32 param_1, s16 param_2)
{
    s32 buf[4];
    u16 pos[4];
    s32 ret;
    s32 t;

    func_800139C8(param_2, D_80184C6C, pos);
    pos[0] = pos[0] + ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    t = rand();
    pos[1] = pos[1] + (((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - ((t & 0xF) + 0x38));
    pos[2] = pos[2] + ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    pos[3] = 5;
    func_8001382C(param_2, D_80184C74, buf);
    buf[3] = D_80184C80;
    ret = KR_AS(s32, func_8017FED4)(pos, buf, D_80184C84);
    if (ret != 0) {
        ((RenderHead *)*(s32 *)(ret + 0x20))->unk18.w.unk18.s = 0x124;
    }
}



/* D_801A6B40: 256 x 0x50-byte spark records (layout from func_8017E26C, P40 T8.c4; was
 * `extern s32`, every other use takes its address). */

    void func_8017DF68(void) {
        s32 i = 0x4FB0;
        do {
            *(s32 *)((s32)&D_801A6B40 + i) = 0;
            i -= 0x50;
        } while (i >= 0);
    }


/* func_8017DF8C -- ov_SC04_016 (184 ins). Byte-matched S71a_1 (fable).
 * Levers (see the wave note): (1) `off = j * 0x50` is a GIV of biv j, not a second
 * biv -- puts `move $s0,$zero` last in the preheader and the arg3 giv in its natural
 * record slot; (2) `j = 0` spelled before idx/tp so `move $a0,$zero` leads the
 * preheader; (3) `tbl` is a function-scope pointer set ONCE outside the loops --
 * every $s reg is taken, so reload rematerialises it from reg_equiv_constant at the
 * use (`la $t6` unfolded, `addu $v0,$a1,$t6; lh 0($v0)`); operand order `idx + (s32)tbl`
 * gives (plus a1 t6). `pad[2]` is an unused 8-byte aggregate reproducing the 0x50 frame.
 * All D_801A6B## relocs are D_801A6B40 + K (the TU's house spelling, cf. func_8017DF68). */
#include "common.h"

void func_8017DF8C(void *a0)
{
    s32 i;
    s32 j;
    s32 k;
    s32 off;
    s32 idx;
    s16 *tp;
    s32 pad[2];
    u16 t;
    s16 *tbl;

    tbl = (s16 *)&D_80184D0A;
    t = CAST_SIGN(u16, (s32)a0, 0xFE) + 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = t;
    if ((t & 7) != 0) {
        return;
    }
    k = ((Unkstruct_801202A0 *)a0)->unkFC.h;
    for (i = k & 1; i < 0x10; i++) {
        k = (k + 7) & 0xF;
        j = 0;
        idx = k * 4;
        tp = (s16 *)((s32)&D_80184D08 + idx);
        for (; j < 0x100; j++) {
            off = j * 0x50;
            if (*(s32 *)((s32)&D_801A6B40 + off) == 0) {
                *(s32 *)((s32)&D_801A6B40 + off) = 1;
                *(s32 *)((s32)&D_801A6B40 + off + 0x14) = -0x1000000;
                *(s32 *)((s32)&D_801A6B40 + off + 0x18) = -0x2520000;
                *(s32 *)((s32)&D_801A6B40 + off + 0x1C) = 0x600000;
                *(s32 *)((s32)&D_801A6B40 + off + 0x08) =
                    ((CAST_SIGN(u16, (s32)a0, 0xFC) & 0x1F) << 19) - 0x1000000;
                *(s32 *)((s32)&D_801A6B40 + off + 0x0C) =
                    (*(s16 *)(idx + (s32)tbl) << 15) - 0x2520000;
                *(s32 *)((s32)&D_801A6B40 + off + 0x10) =
                    (*tp << 15) + 0x600000;
                *(Vec3_8017DF8C *)((s32)&D_801A6B40 + off + 0x2C) =
                    *(Vec3_8017DF8C *)((s32)&D_801A6B40 + off + 0x08);
                func_8017E960((s32)&D_801A6B40 + off + 0x08,
                              (s32)&D_801A6B40 + off + 0x14,
                              (s32 *)((s32)&D_801A6B40 + off + 0x20));
                *(s32 *)((s32)&D_801A6B40 + off + 0x38) = *(s32 *)((s32)&D_801A6B40 + off + 0x20) << 1;
                *(s32 *)((s32)&D_801A6B40 + off + 0x3C) = *(s32 *)((s32)&D_801A6B40 + off + 0x24) << 1;
                *(s32 *)((s32)&D_801A6B40 + off + 0x40) = *(s32 *)((s32)&D_801A6B40 + off + 0x28) << 1;
                *(s32 *)((s32)&D_801A6B40 + off + 0x38) = 0;
                *(s32 *)((s32)&D_801A6B40 + off + 0x3C) = 0;
                *(s32 *)((s32)&D_801A6B40 + off + 0x40) = 0;
                *(s32 *)((s32)&D_801A6B40 + off + 0x44) = *(s32 *)((s32)&D_801A6B40 + off + 0x20) / 2;
                *(s32 *)((s32)&D_801A6B40 + off + 0x48) = *(s32 *)((s32)&D_801A6B40 + off + 0x24) / 2;
                *(s32 *)((s32)&D_801A6B40 + off + 0x4C) = *(s32 *)((s32)&D_801A6B40 + off + 0x28) / 2;
                *(s32 *)((s32)&D_801A6B40 + off + 0x04) = (D_800B99DC & 3) + 8;
                break;
            }
        }
        CAST_SIGN(u16, (s32)a0, 0xFC) += 7;
    }
}




extern u32 D_800A6610[];
extern Line_8017E26C_t *D_800A5E60;
extern void func_800547D8(void *a0, MATRIX *a1);

void func_8017E26C(void)
{
    MATRIX m;
    SVECTOR v0;
    SVECTOR v1;
    long flag;
    long sz0, sz1, sz2;
    s32 i;
    s32 z;
    s32 c;
    u32 *ot;
    Line_8017E26C_t *p;

    func_800547D8(&engData_801A5888, &m);
    func_80052E38(&m);
    ot = &D_800A6610[aD800B9A02 << 12];
    p = D_800A5E60;
    for (i = 0; i < 256; i++) {
        if (D_801A6B40[i].active == 0)
            continue;
        v0.vx = (u32)D_801A6B40[i].x >> 16;
        v0.vy = (u32)D_801A6B40[i].y >> 16;
        v0.vz = (u32)D_801A6B40[i].z >> 16;
        v1.vx = (u32)D_801A6B40[i].x2 >> 16;
        v1.vy = (u32)D_801A6B40[i].y2 >> 16;
        v1.vz = (u32)D_801A6B40[i].z2 >> 16;
        D_801A6B40[i].x += D_801A6B40[i].vx;
        D_801A6B40[i].y += D_801A6B40[i].vy;
        D_801A6B40[i].z += D_801A6B40[i].vz;
        if (D_801A6B40[i].cnt == 0) {
            D_801A6B40[i].x2 += D_801A6B40[i].vx;
            D_801A6B40[i].y2 += D_801A6B40[i].vy;
            D_801A6B40[i].z2 += D_801A6B40[i].vz;
        } else {
            D_801A6B40[i].cnt--;
        }
        D_801A6B40[i].vx += D_801A6B40[i].ax;
        D_801A6B40[i].vy += D_801A6B40[i].ay;
        D_801A6B40[i].vz += D_801A6B40[i].az;
        if (D_801A6B40[i].vx > 0) {
            if (D_801A6B40[i].x > D_801A6B40[i].lim)
                D_801A6B40[i].active = 0;
        } else {
            if (D_801A6B40[i].x < D_801A6B40[i].lim)
                D_801A6B40[i].active = 0;
        }
        if (D_801A6B40[i].active == 0)
            continue;
        gte_ldv3(&v0, &v1, &v1);
        gte_rtpt();
        gte_stflg(&flag);
        if (flag & 0x7F85E000)
            continue;
        gte_stsxy01(&p->x0, &p->x1);
        gte_stsz3(&sz0, &sz1, &sz2);
        z = (sz0 + sz1) / 8;
        ((u8 *)p)[3] = 5;
        p->code = 0x52;
        p->g0 = 224;
        p->b0 = 128;
        p->r1 = 8;
        p->mode = 0xE1000020;
        p->r0 = 32;
        p->g1 = 64;
        p->b1 = 32;
        ((PT_8017E26C_t *)p)->b.addr = ((PT_8017E26C_t *)&ot[z])->b.addr;
        ((PT_8017E26C_t *)&ot[z])->b.addr = (u32)p;
        p++;
    }
    D_800A5E60 = p;
}

void func_8017E6A0(void *a0) {
    s32 i;
    s32 off;

    i = 0;
    off = 0;
    do {
        *(s32 *)(D_801ABB40 + off) = 0;
        *(s32 *)(D_801ABB44 + off) = 0;
        off += 0x4C;
        i++;
    } while (i < 0x14);
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_016_8017DCDC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_016_8017DCDC.unk102 = 0x40;
}


#include "common.h"

s32 func_8017E6E0(void *arg0) {
    /* [T51] scoped in from file scope: keep these decls local so a file-scope
       decl of the same names cannot constrain the neighbours (cookbook §103). */
    s32 i;
    s32 off;
    s32 off2;
    u8 *pk;
    s32 *cnt;
    s32 v;
    s32 r;
    s16 t;
    s32 *pf;
    s32 *pt;
    s32 *pc;
    u8 *q;

    i = 0;
    pk = D_801ABB4C;
    cnt = (s32 *)(pk - 4);
    off = 0;
    do {
        if (*(s32 *)(D_801ABB40 + off) != 0) {
            v = *cnt;
            if (v > 0x10) {
                v -= 4;
                *cnt = v;
                guess_BuildCircle12Points(pk, v & 0xFFFF);
            }
        }
        pk += 0x4C;
        cnt = (s32 *)((u8 *)cnt + 0x4C);
        i++;
        off += 0x4C;
    } while (i < 0x14);

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk100 >= 0xC) {
        return 1;
    }
    t = ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk102 - 1;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk102 = t;
    if (t == -1) {
        /* two explicit stores, NOT a ternary/temp: the cross-jumped tail is what
           keeps the `sh 0x102` at the merge label instead of letting sched2 sink it */
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk100 < 4) {
            ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk102 = 8;
        } else {
            ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk102 = 1;
        }
        i = 0;
        pt = (s32 *)D_801ABB44;
        pc = (s32 *)(D_801ABB44 + 4);
        pf = (s32 *)(D_801ABB44 - 4);
        off2 = 0;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk104 = ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk104 + 4;
        do {
            if (*pf == 0) {
                r = ((s32 (*)(s32, s32))func_8001D074)(0x3E, 0x7D);
                *pt = r;
                if (r == 0) {
                    break;
                }
                *pf = 1;
                q = D_801ABB4C + off2;
                *pc = 0x80;
                guess_InitObjectKind6(*pt, q);
                D_801ABB4D[off2] = 0xE0;
                D_801ABB4C[off2] = 0;
                D_801ABB4E[off2] = 0x88;
                D_801ABB50[off2] = 0;
                D_801ABB51[off2] = 0;
                D_801ABB52[off2] = 0;
                guess_BuildCircle12Points(q, *(u16 *)pc);
                CAST_NONSTRUCT(u16, *pt, 8) = *(u16 *)(D_80184C88 + ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk100 * 8);
                CAST_NONSTRUCT(u16, *pt, 0xA) = *(u16 *)(D_80184C8A + ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk100 * 8);
                CAST_NONSTRUCT(u16, *pt, 0xC) = *(u16 *)(D_80184C8C + ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk100 * 8);
                CAST_NONSTRUCT(s32, *pt, 4) |= 0x50000040;
                ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk100 = ((Unkstruct_801202A0 *)arg0)->extD.kSC04_016_8017DCDC.unk100 + 1;
                break;
            }
            pt = (s32 *)((u8 *)pt + 0x4C);
            pc = (s32 *)((u8 *)pc + 0x4C);
            pf = (s32 *)((u8 *)pf + 0x4C);
            i++;
            off2 += 0x4C;
        } while (i < 0x14);
    }
    return 0;
}


#include "common.h"

void func_8017E960(s32 param_1, s32 param_2, s32 *param_3)
{
    s32 dx, dy, dz;
    s32 ax, az;
    s32 ay;

    dx = HIH(((VECTOR *)param_2)->vx) - HIH(((VECTOR *)param_1)->vx);
    dy = HIH(((VECTOR *)param_2)->vy) - HIH(((VECTOR *)param_1)->vy);
    dz = HIH(((VECTOR *)param_2)->vz) - HIH(((VECTOR *)param_1)->vz);

    ax = dx;
    if (dx < 0) {
        ax = -dx;
    }
    if (dy >= 0) {
        ay = dy;
    } else {
        ay = -dy;
    }
    az = dz;
    if (dz < 0) {
        az = -dz;
    }

    if (ay < ax) {
        ay = ax;
    }
    if (ay < az) {
        ay = az;
    }

    param_3[0] = (dx << 16) / ay;
    param_3[1] = (dy << 16) / ay;
    param_3[2] = (dz << 16) / ay;
}

void func_8017EA74(void) {
    s32 p;    /* s0 */
    s32 i;    /* s1 */
    s32 end;  /* s2 */
    s32 one;  /* s3 */
    s32 tbl;
    s32 v;
    s32 lim;

    one = 1;
    p = (s32)D_801ABB40;
    i = 0;
    end = p + 0x5F0;
    do {
        if (*(s32 *)p != 0) {
            tbl = *(s32 *)(D_801ABB44 + i);
            v = *(u16 *)tbl;
            if (v == one) {
                guess_ZeroMemory((void *)tbl, 0x84);
            } else if (tbl != 0) {
                guess_ZeroMemory((void *)tbl, 0x38);
            }
            *(s32 *)p = 0;
        }
        p += 0x4C;
        i += 0x4C;
    } while (p < end);
    lim = 0x4FB0;
    do {
        *(s32 *)((s32)((u8 *)&D_801A6B40) + lim) = 0;
        lim -= 0x50;
    } while (lim >= 0);
}

    void func_8017EB30(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_80183A64);
    }

    void func_8017EB5C(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_80183FF4);
    }

    void func_8017EB88(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkCC.val, &D_80183DFC);
    }


void func_8017EBB4(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0xcc) + 0x10a) = -29952;
    }


void func_8017EBC4(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0xcc) + 0x10a) = -29696;
    }


void func_8017EBD4(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0xcc) + 0x10a) = -29440;
    }


void func_8017EBE4(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0xcc) + 0x10a) = -29184;
    }

void func_8017EBF4(void *a0)
{
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unkD4.val + 0xA) = -0x202;
    guess_FreeActor(((Unkstruct_801202A0 *)a0)->unkD8.p);
    guess_FreeActor(((Unkstruct_801202A0 *)a0)->unkF8.val);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_016_8017DCDC.unkF4 + 0xFC) = 1;
}

void func_8017EC48(void *arg0) {
    s32 *s0 = M2C_FIELD(arg0, s32 *, 0xD4);
    ((void (*)(s32, s32))guess_StartActorSequence)(s0, &D_801844E4);
    ((Unkstruct_801202A0 *)s0)->unk1C = 0;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val = (s32)&D_801849BC;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_016_8017DCDC.unkEC = 0;
}

void func_8017EC90(void *arg0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 *s0 = M2C_FIELD(arg0, s32 *, 0xD0);
    ((void (*)(s32, s32))guess_StartActorSequence)(s0, &D_80184174);
    ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val = (s32)&D_801849AC;
    ((Unkstruct_801202A0 *)s0)->unk1C = 0;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_016_8017DCDC.unkEC = (s32)&D_8018430C;
}

void func_8017ECE0(void *arg0) {

    s32 *s0 = M2C_FIELD(arg0, s32 *, 0xD0);

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = 0xE0;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = 0;
    *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.val + 0x12) = 0x400;
    ((void (*)(s32, s32))guess_StartActorSequence)(s0, &D_80184174);
    ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val = (s32)&D_801849B4;
    ((Unkstruct_801202A0 *)s0)->unk1C = 0;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_016_8017DCDC.unkEC = (s32)&D_8018435C;
}

void func_8017ED48(void *arg0) {

    s32 *s0 = M2C_FIELD(arg0, s32 *, 0xD0);
    ((void (*)(s32, s32))guess_StartActorSequence)(s0, &D_80184174);
    ((Unkstruct_8017ED48 *)s0)->blkDC.f.unkDC.val = (s32)&D_801849CC;
    ((Unkstruct_8017ED48 *)s0)->unk1C = 0;
    ((Unkstruct_8017ED48 *)s0)->blkDC.f.extC.kSC04_016_8017DCDC.unkEC = (s32)&D_801840EC;
}

    void func_8017ED98(void *arg0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(((Unkstruct_801202A0 *)arg0)->unkD0.val, &D_801840EC);
    }

void func_8017EDC4(s32 arg0) {
    struct S8012C658 st;

    st.unk6.s = 0x337;
    st.unk8.s = 6;
    st.unk0.s = -0x100;
    st.unk2.s = -0x202;
    st.unkA.s = 0;
    st.unkC.s = 0;
    st.unkE.s = 0;
    st.unk10 = 0;
    st.unk4.s = 0x60;
    func_8012C51C(&st, arg0);
}

void func_8017EE20(s32 arg0) {
    struct S8012C658 st;

    st.unk6.s = 0x337;
    st.unk8.s = 7;
    st.unk0.s = 0x120;
    st.unkA.s = 0;
    st.unkC.s = 0;
    st.unkE.s = 0;
    st.unk10 = 0;
    st.unk2.s = -0x202;
    st.unk4.s = 0;
    func_8012C51C(&st, arg0);
}


void func_8017EE78(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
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
        guess_SetGameFlag(0x131, 0);
        guess_SetGameFlag(0x133, 0);
        func_80178B18(a0, &D_80184A0C);
        ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
    }
}

void func_8017EF58(void *a0) {
    ((void (*)(s32 *))func_800D1724)(&D_80183A0C);
    ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
}


#define SHARED_FN func_8017EF9C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017EFA4(s32 a0) {
    s32 *s0 = (s32 *)a0;
    s32 v1;
    v1 = ((Unkstruct_801202A0 *)s0)->unk90;
    if (v1 == (s32)&D_8018435C && ((Unkstruct_801202A0 *)s0)->unk98 == 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)s0, (s32)&D_80184404);
        v1 = ((Unkstruct_801202A0 *)s0)->unk90;
    }
    if (v1 == (s32)&D_80184174 && (((Unkstruct_801202A0 *)s0)->unk94 == 0 || ((Unkstruct_801202A0 *)s0)->unk94 == 8)) {
        guess_RequestSound(0xB8F, 0);
    }
    func_8017DDA0(s0);
}
