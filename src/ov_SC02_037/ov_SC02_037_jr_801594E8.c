#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_037.h"

extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern u16 D_801270C0[];
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
s32 func_801439C0(Unkstruct_801202A0 *a0);
void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void guess_FreeActor(Unkstruct_801202A0 *a0);
s32 func_8012C098(Unkstruct_801202A0 *param_1);
void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_TestGameFlag(s32 a0);
s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
void func_801578C0(s32 a0);

#include "../shared/ov/func_801594E8.h"



#define SHARED_FN func_80159698
#define SHARED_SLOT D_801861F8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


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

s32 func_801596F0(s32 param_1) {

    extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
    extern u16 D_801270C0[0];
    extern u32 guess_g_PlayerModelObject[]; // Names ledger: config/names.tsv guess_g_PlayerModelObject
    u8 *base = &(guess_g_RenderWork->unk0);
    s32 v;
    u32 *p;
    u32 *q;

    v = ((Unkstruct_801596F0_2 *)param_1)->unk28 - 1;
    ((Unkstruct_801596F0_2 *)param_1)->unk28 = v;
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
        guess_SetFlatLightOrDefault(0, &(*(u8 *)&D_80186018));
        guess_SetFlatLightOrDefault(1, &(*(u8 *)&D_80186018) + 0x10);
        guess_SetFlatLightOrDefault(2, &(*(u8 *)&D_80186018) + 0x20);
        ((Unkstruct_801596F0_2 *)param_1)->unk28 = 0xff;
        ((Unkstruct_801596F0_2 *)param_1)->unk15 = ((Unkstruct_801596F0_2 *)param_1)->unk15 + 1;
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




void func_80159968(void *a0) {

    D_8018629C[((Unkstruct_80159968_2 *)a0)->unk4D]();
}




void func_801599A4(Unkstruct_80126B58 *a0) {

    extern void (*D_801862A8[])(void);
    D_801862A8[a0->unk0]();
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
    ((void (*)(unsigned char *))func_80158638)(param_1);
    ((void (*)(u8 *))func_8015126C)(param_1);
    ((void (*)(u8 *))func_8014900C)(param_1);
    engData_80181348[((Unkstruct_80126B58 *)param_1)->unk0 & 0x7fff](param_1);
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




#define SHARED_FN func_80159B70
#define SHARED_SLOT D_801863F0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80159BAC.h"



// @class: schedule
// @unstuck(P36): none — MATCH (40 ins). Duplicate guess_SetTexAnim(arg0,K) into BOTH branch arms (not a
//         single shared-join call): forces gcc to cross-jump the jal while keeping per-arm
//         `addu $a0,$s0` setup + a `nop` join delay slot, matching the 40-ins layout. Branch
//         polarity: write `if (flag & 0x200 != 0){5,0x1C} else {4,0x11}` to get the `beqz`.

void func_80159BE4(Unkstruct_80126B58 *arg0)
{

    int v;

    ((void (*)(void *, void *))guess_SetMoveVector)(arg0, &D_8018620C);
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


