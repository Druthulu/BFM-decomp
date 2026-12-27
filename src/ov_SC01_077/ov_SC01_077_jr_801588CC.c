#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_077.h"

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
/* ==== end canonical-sig layer ==================================================== */

extern u8 D_80078E50;
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);
extern void func_80156044(Unkstruct_80126B58 *arg, int a1); void func_80155FF8(Unkstruct_80126B58 *arg, int a1);

void func_801588CC(int param_1) {

    short sVar1;

    D_80188EBC[*(unsigned short *)(param_1 + 2)]();
    switch (D_801D9658) {
    case 0:
        break;
    case 1:
        func_800D0CA0(2);
        D_801D9660 = 0;
        D_801D965C = 0x46;
        D_801D9658 += 1;
        break;
    case 2:
        if (D_801D965C == 0) {
            if (SsGetMute() == 0) {
                D_801D9658 += 1;
            }
        } else {
            D_801D965C -= 1;
        }
        break;
    case 3:
        if (func_8001AAA0(0x83) != 0) {
            D_801D9658 += 1;
        }
        break;
    case 4:
        D_801D9664 = 0;
        sVar1 = ((int (*)(int))func_80159464)(param_1);
        if (sVar1 != 0) {
            D_801D965C = 0xd2;
        } else {
            D_801D965C = 1;
        }
        break;
    case 5:
        D_801D965C -= 1;
        if (D_801D965C == -1 || D_801D9668 != 0) {
            D_801D965C = 0;
            D_801D9658 += 1;
        }
        break;
    case 6:
        func_800D0CA0(1);
        D_801D965C = 0x28;
        D_801D9658 += 1;
        break;
    case 7:
        if (D_801D965C == 0) {
            if (SsGetMute() == 0) {
                D_801D9658 += 1;
            }
        } else {
            D_801D965C -= 1;
        }
        break;
    case 8:
        D_801D9660 = 1;
        break;
    }
}


#include "../shared/ov/func_80158AB4.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (expected); void-canonical callees called with param via fn-ptr cast (§17a-1)

#include "../shared/ov/func_80158AE4.h"

void func_80158BB0(void *arg0) {
    if (D_801D9658 == 0) {
        D_801D9658 = 1;
    }
    guess_PlaySoundUnlessSkipped(0x456);
    guess_SetAnimScript(arg0, &D_800D58D8);
    guess_SetTexAnim(arg0, 0x16);
    ((Unkstruct_80126B58 *)arg0)->unk234.val = 0xE30000;
    ((Unkstruct_8001C9D0 *)M2C_FIELD(arg0, void **, 0x20))->head.unk10.w.unk10.u = 0;
    guess_ClearTiltVectors(arg0);
    func_801474D8(arg0);
    func_801472C8(arg0);
    guess_NextStep(arg0);
}

#include "../shared/ov/func_80158C40.h"

#include "../shared/ov/func_80158CD8.h"

#include "../shared/ov/func_80158D60.h"

// @class: plumbing
// @unstuck(P36): none — modeled on byte-matched sibling DEFINE_func_80158C40 (identical skeleton)

#include "common.h"

#include "../shared/ov/func_80158E24.h"

// @class: other
// @unstuck(P36): none — MATCH (signed %11 magic + word-array %lo fold; ((void (*)(int))guess_NextStep)(param_1) reuses $a0 for the 0x198 store in its jal delay slot)

void func_80158F00(int param_1) {
    int *self = (int *)param_1;
    Unkstruct_8001C9D0 *act = (Unkstruct_8001C9D0 *)self[0x20 / 4];
    int gate = D_801D9664;

    act->head.unk10.w.unk12.u = (u16)((act->head.unk10.w.unk12.u + 0x16) & 0xfff);

    if (gate == 0) {
        s32 r = rand();
        ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow(D_80188E8C[r % 0xb]);
        ((void (*)(int))guess_NextStep)(param_1);
    }
}

// @class: plumbing
// @unstuck(P36): none — MATCH (51 ins). Key: func_801594E8 takes a 2nd arg = sVar1 (the (short)func_80159464
//        return). $a1 is set by sra BEFORE the beqz and stays live into the jal, so the value is used
//        twice (branch test + arg2) — that 2nd use is what keeps the sll;sra (gcc folds sll;sra;beqz
//        -> sll;beqz otherwise). Also: branch-polarity invert (!=0 -> 594E8 fall-through, else 767C);
//        guess_OpenTextWindow arg is &(*(u8 *)&guess_g_StartPromptText) (lui%hi+addiu%lo, not a literal). Ghidra missed the 2nd arg.

void func_80158FA4(s32 param_1)
{
    s32 v0;
    s16 sVar1;

    v0 = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u = (((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u + 0x16) & 0xfff;
    if (((s32 (*)(void))guess_GetPadPressed)() & 0xf0) {
        D_801D9668 = 1;
    }
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        ((Unkstruct_80126B58 *)param_1)->unk198 = 0;
        sVar1 = ((s32 (*)(s32))func_80159464)(param_1);
        if (sVar1 != 0) {
            func_801594E8(param_1, sVar1);
            ((void (*)(s32, s32))guess_SetStep)(param_1, 0xc);
        } else {
            ((Unkstruct_80126B58 *)param_1)->unk198 = ((s32 (*)(u8 *))guess_OpenTextWindow)(&(*(u8 *)&guess_g_StartPromptText));
            ((void (*)(s32))guess_NextStep)(param_1);
        }
    }
}


#include "../shared/ov/func_80159070.h"

#include "../shared/ov/func_80159120.h"

#include "../shared/ov/func_801592CC.h"

void func_8015934C(void *arg0) {
    void *temp_v1;

    if (D_801D9658 == 4) {
        D_801D9658 = 5;
    }
    if (D_801D9660 != 0) {
        func_80145BF8();
        guess_NextStep(arg0);
        guess_g_EventSubStep += 1;
    }
    temp_v1 = M2C_FIELD(arg0, void **, 0x20);
    ((Unkstruct_8001C9D0 *)temp_v1)->head.unk10.w.unk12.u = (u16) ((((Unkstruct_8001C9D0 *)temp_v1)->head.unk10.w.unk12.u + 0x16) & 0xFFF);
}

#include "../shared/ov/func_801593E4.h"

#include "../shared/ov/func_80159404.h"

#include "../shared/ov/func_80159434.h"

// @class: other
// @unstuck(P36): none — MATCH (33 ins)
#include "common.h"

s32 func_80159464(void) {
    DVECTOR *e;

    e = engData_80180FE0;
    while (e->vx != 0) {
        if (currentLocationId == e->vx) {
            return e->vy;
        }
        e++;
    }
    if (func_80029A94(1) != 0) {
        goto ret0;
    }
    if (func_80029A94(0) != 0) {
        goto ret0;
    }
    return -1;
ret0:
    return 0;
}

extern s32 guess_TestGameFlag(s32);

#include "../shared/ov/func_801594E8__t60fbbea1.h"

void func_80159698(void *a0)
{
    D_80189108[*(u8 *)((s32)a0 + 0x15)](a0);
}

#include "../shared/ov/func_801596D4.h"

// @class: iv-combine
// @unstuck(P36): none — MATCH (97 ins). Recipe: $s0=base=&(*(u8 *)&guess_g_RenderWork) hoisted at top; loop1 = for(p=base+0x65A8;
//   p<base+0x9DA8;p+=0xe) p[1]|=... (the +4 field-offset store folds into the reduced IV -> gcc emits the
//   -4 loop-inversion guard + reuses END for END+4). BOTHER: loop2 needs ab=&guess_g_PlayerModelObject POST-guard as a
//   shared base for A=ab+1,B=ab+0x22 -> a for-loop hoists it PRE-guard (fold or perm); the fix is a manual
//   guarded do-while `if(base+0x2A8<base+0x65A8){ ... do{}while(q<inline base+0x65AC);}` with a DISTINCT loop
//   var (q, not p) so loop1's biv-elim survives, an INLINE while-bound (frees the delay slot for the OR
//   const), and the OR const HOISTED to a var declared first so it fills the guard delay slot (a3) and A/B
//   fall into a2/a1. Barrier after the two 0x7fff stores fixes their vs the loop-guard-low ordering.

extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern u16 D_801270C0[];
extern u32 guess_g_PlayerModelObject[]; // Names ledger: config/names.tsv guess_g_PlayerModelObject

s32 func_801596F0(s32 param_1) {
    u8 *base = &(guess_g_RenderWork->unk0);
    s32 v;
    u32 *p;
    u32 *q;

    v = ((Dst *)param_1)->unk28 - 1;
    ((Dst *)param_1)->unk28 = v;
    if (v == -1) {
        func_80174B6C();
        guess_g_BackgroundLayerPriority[0] = 0x7fff;
        D_800B9B00 = 0x7fff;


        for (p = (u32 *)(base + 0x65A8); p < (u32 *)(base + 0x9DA8); p += 0xe) {
            p[1] |= 0x80000000;
        }

        if ((u32 *)(base + 0x2A8) < (u32 *)(base + 0x65A8)) {
            u32 orc = 0x80000000;
            u32 *ab = guess_g_PlayerModelObject;
            q = (u32 *)(base + 0x2AC);
            do {
                if (q < ab + 1 || q >= ab + 0x22) {
                    *q |= orc;
                }
                q += 0x21;
            } while (q < (u32 *)(base + 0x65AC));
        }

        (D_801270C0[0]) = 3;
        ((void (*)(s32))func_80129248)(0);
        func_8013C938();
        func_8013CB20();
        func_8013C98C();
        func_8002850C(0x800, 0x800, 0x800);
        guess_SetFlatLightOrDefault(0, &(*(u8 *)&D_80188F28));
        guess_SetFlatLightOrDefault(1, &(*(u8 *)&D_80188F28) + 0x10);
        guess_SetFlatLightOrDefault(2, &(*(u8 *)&D_80188F28) + 0x20);
        ((Dst *)param_1)->unk28 = 0xff;
        ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    }
    return 0;
}


#define SHARED_FN func_80159874
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

#include "../shared/ov/func_8015987C.h"

#define SHARED_FN func_801598BC
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN

#include "../shared/ov/func_801598E0.h"

void func_80159968(void *a0)
{
    D_801891AC[*(u8 *)((s32)a0 + 0x4D)](a0);
}

extern void (*D_801891B8[])(void *);

void func_801599A4(Unkstruct_80126B58 *a0)
{
    D_801891B8[a0->unk0](a0);
}

#include "../shared/ov/func_801599E0.h"

#define SHARED_FN func_80159A18
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

// @class: struct
// Redraft of the DECAYED backlog draft. The stored seed took `void *param_1` and then
// dereferenced it (`param_1[0xdd]`) — gcc-2.7.2 rejects that ("void value not ignored
// as it ought to be"), so the seed no longer compiles at all. Fix: retype the parameter
// as `unsigned char *`, which keeps every pointer offset byte-scaled (as void* arith did)
// while making the byte load legal.
// Structure preserved from the seed: the two return-tests are kept STRUCTURALLY
// DIFFERENT (positive `if(==) goto mask;` per branch, not `if(!=) return;`) so gcc's
// cross-jump pass cannot tail-merge them; and the outer test is inverted (`if(d != 1)`)
// so the ==4/return path is the inline fall-through and the d==1 / p[2] path becomes the
// forward beq-target block — matching the target block order.
// Typedefs are BLOCK-SCOPE so the match travels to the sibling overlays.

void func_80159A20(unsigned char *param_1)
{
    typedef unsigned short u16;
    typedef unsigned int u32;
    typedef int s32;
    typedef unsigned char u8;

    ((s32 (*)(void))func_80150B28)();
    func_80158638(param_1);
    ((void (*)(u8 *))func_8015126C)(param_1);
    ((void (*)(u8 *))func_8014900C)(param_1);
    D_8018925C[((Unkstruct_80126B58 *)param_1)->unk0 & 0x7fff](param_1);
    ((Unkstruct_80126B58 *)param_1)->unk44.u |= 0x8000000;
    switch (((Unkstruct_80126B58 *)param_1)->unk0) {
    case 2:
    case 3:
    case 0xb:
    case 0xc:
        goto mask;
    default:
        return;
    case 0x19:
        if (param_1[0xdd] != 1) {
            if (param_1[0xdd] == 4) {
                goto mask;
            }
            return;
        }
        if (((Unkstruct_80126B58 *)param_1)->unk2.u == 3) {
            goto mask;
        }
        return;
    }
mask:
    ((Unkstruct_80126B58 *)param_1)->unk44.u &= 0xf7ffffff;
}

#include "../shared/ov/func_80159B08.h"

#include "../shared/ov/func_80159B3C.h"

void func_80159B70(Unkstruct_80126B58 *a0)
{
    D_80189300[a0->unk2.u](a0);
}

#include "../shared/ov/func_80159BAC.h"

// @class: schedule
// @unstuck(P36): none — MATCH (40 ins). Duplicate guess_SetTexAnim(arg0,K) into BOTH branch arms (not a
//         single shared-join call): forces gcc to cross-jump the jal while keeping per-arm
//         `addu $a0,$s0` setup + a `nop` join delay slot, matching the 40-ins layout. Branch
//         polarity: write `if (flag & 0x200 != 0){5,0x1C} else {4,0x11}` to get the `beqz`.

void func_80159BE4(Unkstruct_80126B58 *arg0)
{
    int v;

    ((void (*)(void *, void *))guess_SetMoveVector)(arg0, &D_8018911C);
    if ((*(unsigned int *)((u8 *)arg0 + 0x44) & 0x200) != 0) {
        guess_SetAnim(arg0, 5);
        guess_SetTexAnim(arg0, 0x1C);
    } else {
        guess_SetAnim(arg0, 4);
        guess_SetTexAnim(arg0, 0x11);
    }
    arg0->unk234.val = 0;
    arg0->unk238.val = 0;
    func_801553C0(arg0);
    ((void (*)(void *))func_801553A8)(arg0);
    ((void (*)(void *))func_80172590)(arg0);
    ((void (*)(void *))guess_NextStep)(arg0);
}


