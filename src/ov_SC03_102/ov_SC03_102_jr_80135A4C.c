#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_102.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 engData_8017F19C;
extern u8 engData_8017F198;
extern s16 *engData_8017F1A0;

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
        CAST_NONSTRUCT(s16, (*(u8 **)&engData_8017F198), 6) = -0x7FFF;
        CAST_NONSTRUCT(s16, (*(u8 **)&engData_8017F19C), 6) = 0x7FFF;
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
