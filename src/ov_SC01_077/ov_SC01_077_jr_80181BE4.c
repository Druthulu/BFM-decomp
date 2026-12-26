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


typedef void (*Handler)(Entry_tag *);

s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
void func_80155E30(Unkstruct_80126B58 *a0);
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
s32 func_80029AAC();
void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
s32 func_80029AAC(void);
s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, SVECTOR *a3, s32 a4);
void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetStep(void *a0, s16 a1);
M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
s32 func_80166690(s32 a0, s32 a1);
void func_8014706C(Unkstruct_80126B58 *arg0);
void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
s32 func_80171990(Unkstruct_80126B58 *a0);
void func_80170B90(Unkstruct_80126B58 *a0);
void func_801719A4(Unkstruct_80126B58 *a0, int a1);
void func_80174684(void *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void func_80178BF8(s32 a0, s32 a1);
void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80178BF8(s32 _unused0, s32 _unused1);
void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);                    /* extern */
extern void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);
void func_8012A418(void);                           /* extern (Phase-18 reconciled) */
M2C_UNK func_8017D900();                            /* extern */
void func_8017D98C();                            /* extern */
void func_8017F240();                            /* extern */
extern char D_801AFFC0[];

#include "common.h"

extern u8   D_8018AA6C[];
extern char D_801AFD28[];
extern char D_801AFFC0[];


void func_80181BE4(s32 p)
{
    s32 t;
    s32 c;

    switch (((Unkstruct_801202A0 *)p)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)p)->unk1C.s == 7) {
            s32 base = (s32)&D_8018AAD4;
            func_8012D5E4(p, base, base + 8, 0xB);
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk1C.s == 10) {
            s32 base = (s32)&D_8018AAD4;
            func_8012D5E4(p, base, base + 8, 0xB);
        }
        break;
    case 3: {
        s32 s1c;
        if (((Unkstruct_801202A0 *)p)->unk1C.s >= 0x19) {
            s32 r = guess_TurnStepToTarget(p, 4);
            s32 o = ((Unkstruct_801202A0 *)p)->unk20.p;
            ((Unkstruct_8001C9D0 *)o)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)o)->head.unk10.w.unk12.u + r;
        }
        s1c = ((Unkstruct_801202A0 *)p)->unk1C.s;
        if (s1c == 0xC) {
            struct S8012C658 sp;
            s16 buf[4];
            s32 tv0;
            guess_RotTransSVWithObjMatrix(p, (s32)D_8018AA6C, (s32)buf);
            sp.unk6.s = 0x20;
            sp.unk8.s = 2;
            sp.unkA.s = 0;
            sp.unk10 = 0;
            sp.unkE.s = 0;
            sp.unk0.s = buf[0];
            sp.unk2.s = buf[1];
            sp.unk4.s = buf[2];
            sp.unkC.s = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u;
            tv0 = func_8012C51C(&sp, p);
            if (tv0 != 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(tv0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u;
                guess_UpdateActorModelMatrix(tv0);
            }
        } else if (s1c == 0xF) {
            func_80184ED8(p, (s32)D_8018AA6C);
        }
        break;
    }
    }

    if (guess_TickWaitTimer(p) == 0) {
        return;
    }

    switch (((Unkstruct_801202A0 *)p)->unk34.u) {
    case 0:
        t = ((s32)(CAST_SIGN(u16, p, 0x70) << 16)) >> 24;
        if (t == 0 || (u32)(t - 3) < 2) {
            if (guess_DistSqToPlayer(p) < 0x4001) {
                ((Unkstruct_801202A0 *)p)->unk2.s = 2;
                ((Unkstruct_801202A0 *)p)->unk34.u = 1;
                guess_StartActorSequence(p, D_801AFD28);
                ((Unkstruct_801202A0 *)p)->unk1C.s = 0xA;
                return;
            }
        }
        goto reset;
    case 1:
        ((Unkstruct_801202A0 *)p)->unk2.s = 2;
        ((Unkstruct_801202A0 *)p)->unk34.u = 2;
        guess_StartActorSequence(p, D_801B01E0);
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x18;
        return;
    case 3:
        c = CAST_WIDTH(u8, p, 0x102) + 1;
        CAST_WIDTH(u8, p, 0x102) = c;
        if ((u32)(c & 0xFF) >= 3) {
            CAST_WIDTH(u8, p, 0x102) = 0;
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
            guess_StartActorSequence(p, D_801B0E48);
        } else {
            ((Unkstruct_801202A0 *)p)->unk2.s = 2;
            ((Unkstruct_801202A0 *)p)->unk34.u = 3;
            guess_StartActorSequence(p, (void *)&D_801B0D50);
        }
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x1E;
        return;
    case 4:
        if (guess_TickWaitTimer(p) == 0) {
            goto reset;
        }
        if (guess_DistSqToPlayer(p) > 0x40000) {
            goto reset;
        }
        ((Unkstruct_801202A0 *)p)->unk2.s = 2;
        ((Unkstruct_801202A0 *)p)->unk34.u = 3;
        guess_StartActorSequence(p, (void *)&D_801B0D50);
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x1E;
        /* fallthrough */
    case 2:
    default:
    reset:
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0xAA10;
        ((Unkstruct_801202A0 *)p)->unk2.s = 1;
        ((Unkstruct_801202A0 *)p)->unk34.u = 2;
        CAST_WIDTH(s16, p, 0x5E) = 0;
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x1E;
        guess_StartActorSequence(p, D_801AFFC0);
        ((Unkstruct_801202A0 *)p)->unkFC.s = 0;
        return;
    }
}
