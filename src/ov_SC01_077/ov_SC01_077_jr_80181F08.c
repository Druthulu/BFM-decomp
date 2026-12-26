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

#include "common.h"

void func_80181F08(s32 arg0)
{
    St801D9204 local = D_801D9204;

    if (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.b == 5) {
        guess_StartPadVibration(&D_80062BDC);
    }
    if (CAST_WIDTH(u16, arg0, 0x5E) == 0x1F) {
        func_8018301C(arg0);
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
    func_8012E9C0(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk76.s = CAST_SIGN(u16, arg0, 0x76) - CAST_SIGN(u16, arg0, 0x60);
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u &= 0xFFFE;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk62 + 0x800) & 0xFFF;
    guess_UpdateActorModelMatrix(arg0);
    guess_ClearVelocityAndSetGravity(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
    guess_SpawnActorType1C(arg0, 0);
    switch (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.b) {
    case 13:
        func_80182254(arg0);
        return;
    case 14:
        func_80182268(arg0);
        return;
    case 10:
        func_801822FC(arg0);
        return;
    case 9:
        func_80182338(arg0);
        return;
    case 17:
        func_801823A0(arg0);
        return;
    case 33:
        func_801822E4(arg0);
        return;
    case 15:
        if (((Unkstruct_801202A0 *)arg0)->unk76.s > 0) {
            func_801827A4(arg0);
            return;
        }
        break;
    default:
        if (((Unkstruct_801202A0 *)arg0)->unk76.s > 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
            guess_StartActorSequence(arg0, D_801B02A8);
            return;
        }
        break;
    }
    func_80182420(arg0);
}



