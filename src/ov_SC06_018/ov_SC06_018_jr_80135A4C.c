#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_018.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 engData_8017F19C;
extern u8 engData_8017F198;
extern s16 *engData_8017F1A0;

// @class: schedule
// @unstuck(P36): none — MATCH (181 ins, relocation-masked; also rtu_match MATCH in ov_SC06_018_jr_8012ACE0)
//
// Load-bearing idioms (do NOT "clean up"):
//  * frame_pad[8]  -> the target frame is 0x58 with only s0-s7+ra saved; 32 B of dead
//    locals must be reserved (the TU's own `s32 frame_pad[2]; (void)&frame_pad;` idiom).
//  * `((s32(*)(void))func_80135480)()` -> the call passes NO args (the incoming $a0-$a3 are
//    still live at the jal); the TU's real 4-arg prototype would emit 4 arg moves.
//  * the goto/loop shape + `__asm__ __volatile__("")` between `p = *p` and its test ->
//    cross-jump barrier (§5a). gcc merges the two `lw p; test` blocks otherwise (-7 ins).
//    The barrier MUST sit immediately before the block's branch (a barrier at the TOP of the
//    block only truncates the backward walk in find_cross_jump and still merges).
//  * `*(s16 *)((*(u8 **)&engData_8017F198) + 6)` for the f6 stores (NOT `->f6`) -> the cast makes
//    the MEM non-MEM_IN_STRUCT_P, so sched.c's output_dependence() ties the two D_801D3C5x
//    scalar stores AFTER them; `->f6` (in-struct + varying addr) lets them float up and the
//    engData_801A4458/54 pair steals the engData_8017F198 load-delay slot (wrong schedule).
//  * `((V3 *)a2)->x` (COMPONENT_REF, in-struct) for the compare loads, NOT `((s16*)a2)[0]`
//    (`p[0]` folds to a plain `*p` -> not in-struct -> the load cannot hoist over the
//    D_801D3C5x stores).
//  * the `addu %0,%1,$zero` asm move -> gcc writes the store-flag straight into `t`; the
//    original keeps the uncoalesced `sltiu $v0` + `move $a0,$v0` (same idiom as the matched
//    sibling func_80133784 in this TU).
#include "common.h"

s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3) {
    extern u8 engData_8017F198;
    extern u8 engData_8017F19C;
    extern s16 *engData_8017F1A0;
    extern s16 engData_801A4454;

    s32 *p;
    s32 base;
    s32 flag;
    s32 acc;
    s16 i;
    s16 eq;
    s32 ret;
    s32 frame_pad[8];
    (void)&frame_pad;

    switch (((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)((void *)a0, a1, (s16 *)a2, (s16 *)a3)) {
    case 0:
        return 0;
    case 1:
        base = a0 + 0x34;
        p = (s32 *)((a1 & 0xFFFFFFF) | 0x80000000);
        flag = 0;
        break;
    case 2:
        base = a0 + 0x34;
        p = (s32 *)((a1 & 0xFFFFFFF) | 0x80000000);
        flag = 1;
        break;
    case 3:
        base = a0 + 0x34;
        p = (s32 *)&engData_801A447C;
        flag = 0;
        break;
    case 4:
        base = (s32)&engData_801A445C;
        p = (s32 *)&engData_801A447C;
        flag = 1;
        break;
    }

    if (a1 < 0) {
        if (func_80135EB0(p, -0x8000) != 0) {
            goto docall;
        }
        for (p = (s32 *)*p; p != 0; p = (s32 *)*p) {
            if (func_80135EB0(p, -0x8000) != 0) {
docall:
                func_80136A94(flag, a0, a3, base);
                return 1;
            }
        }
    } else {
        acc = 0;
        i = 0;
        *(s16 *)((*(u8 **)&engData_8017F198) + 6) = -0x7FFF;
        *(s16 *)((*(u8 **)&engData_8017F19C) + 6) = 0x7FFF;
        engData_801A4458 = 0;
        engData_801A4454 = 0;
        eq = a2->x == a3->x && a2->y == a3->y && a2->z == a3->z;

        while (1) {
            ret = func_80133AB0(0, (s16)(u16)(*(Box **)&engData_8017F198)->vx, (s16)(u16)(*(Box **)&engData_8017F198)->vz, (s32)p);
            if (ret == 0) break;
            acc |= ret;
            if (eq != 0) break;
            if (i++ >= 5) return 0;
        }

        if ((s16)acc != 0 || engData_801A4454 != 0) {
            if ((*(Box **)&engData_8017F198)->pad >= -0xBCB) {
                guess_g_BoxHitNormalX = D_801152B0;
            }
            (*(Box **)&engData_8017F1A0)->vx = (u16)(*(Box **)&engData_8017F19C)->vx;
            (*(Box **)&engData_8017F1A0)->vy = (u16)(*(Box **)&engData_8017F19C)->vy;
            (*(Box **)&engData_8017F1A0)->vz = (u16)(*(Box **)&engData_8017F19C)->vz;
            goto docall;
        }
    }
    return 0;
}
