#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_004.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
              /* 0x5C copy unit, align 4 */
  /* -> frame 0xA0 (gcc adds 0x10 for the struct-copy) */
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

/* func_8013FFD8 — 213 ins, double jump-table, per-location family (134 members). */

extern s32 guess_TestGameFlag(s32 arg);

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

s32 func_8013FFD8(s16 arg0, s32 arg1, s32 *arg2) {

    extern u8 D_801802B8;
    extern unsigned char D_801802D0;
    extern unsigned char D_801802DC;
    extern u16 *D_801802E4[];
    extern u8 D_801801E0;
    extern u8 D_80180274;
    extern void * D_8018EF1C;
    s32 ret;

    *arg2 = 0x808080;
    ret = 0;

    switch (arg0) {                                   /* jtbl_801D8898 */
    case 0: {
        s16 s0 = (s16) arg1;
        if (s0 < 6) {
            if ((((s32 (*)(u8))guess_TestGameFlag)(((u8 *)&D_801802B8)[s0]) & 0xFF) == 0) {
                return 1;
            }
            ret = ((s32 *)&D_8018020C)[s0];
        }
        break;
    }
    case 1: {
        s16 v1 = (s16) arg1;
        if (v1 < 4) {
            ret = ((s32 *)&D_80180224)[v1];
        }
        break;
    }
    case 2:
        switch ((guess_g_MenuCategory)) {                         /* jtbl_801D88B8 */
        case 0: {
            s16 v1 = (s16) arg1;
            if (v1 < 5) {
                ret = ((s32 *)&D_801801E0)[v1];
            }
            break;
        }
        case 1: {
            s16 v1 = (s16) arg1;
            if (v1 < 0xC) {
                s32 v3 = ((s32 (*)(u8, s32))guess_GetGameVarByte)(((u8 *)&D_801802D0)[v1], arg1) & 0xFF;
                if (v3 == 0) {
                    return 1;
                }
                ret = D_8010EDE8[v3 * 3];
            }
            break;
        }
        case 2: {
            s16 s0 = (s16) arg1;
            if (s0 < 6) {
                if ((((s32 (*)(u8))guess_TestGameFlag)((*(u8 * *)&D_8018EF1C)[s0]) & 0xFF) == 0) {
                    return 1;
                }
                ret = (*(s32 * *)&D_8018EF18)[s0];
            }
            break;
        }
        case 3: {
            s16 s0 = (s16) arg1;
            if (s0 < 6) {
                if ((((s32 (*)(u8))guess_TestGameFlag)(((u8 *)&D_801802DC)[s0]) & 0xFF) == 0) {
                    return 1;
                }
                ret = D_801801F4[s0];
            }
            break;
        }
        case 4: {
            s16 v1 = (s16) arg1;
            if (v1 < 5) {
                ret = ((s32 *)&D_80180274)[v1];
            }
            break;
        }
        }
        break;
    case 3: {
        s16 t = (s16) arg1;
        if (t <= 0) {
            s16 s0 = t + D_80115143;
            if (s0 != 0) {
                if ((((s32 (*)(u8, s32))guess_GetGameVarByte)(D_801802E3[s0], arg1) & 0xFF) == 0) {
                    *arg2 = 0x804040;
                }
                ret = guess_g_VillagerNames[s0];
            } else {
                ret = (*(s32 *)&D_80180264);
            }
        }
        break;
    }
    case 5: {
        s16 v1 = (s16) arg1;
        if (v1 < 3) {
            ret = ((s32 *)D_80180268)[v1];
        }
        break;
    }
    case 6: {
        s16 s0 = (s16) arg1;
        if (s0 < 0x28) {
            s32 idx;
            if ((((s32 (*)(u8, s32))guess_GetGameVarByte)(((u8 *)D_801802E4)[s0], arg1) & 0xFF) == 0) {
                *arg2 = 0x804040;
            }
            idx = s0 + 1;
            ret = guess_g_VillagerNames[idx];
        }
        break;
    }
    case 7: {
        s16 v1 = (s16) arg1;
        if (v1 < 5) {
            ret = ((s32 *)&D_80180274)[v1];
        }
        break;
    }
    }
    return ret;
}


extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern u8 D_801802B8[];
extern u8 D_801802D0[];
extern s32 guess_TestGameFlag(s32 arg);

/* indexed data arrays (overlay) */


/* address-return symbols (main RAM) */

s32 func_8014032C(s32 param_1, s32 param_2) {
    extern u8 D_801802DC[];
    extern u8 * D_8018EF1C;

    int cVar1;
    unsigned int uVar3;
    void *result;

    result = guess_g_EmptyText;
    switch (((short)param_1)) {
    case 0:
        if (((s32(*)(s32))guess_TestGameFlag)(D_801802B8[((short)param_2)]) & 0xFF) {
            result = D_8018030C[((short)param_2)];
        }
        break;
    case 1:
        result = D_8018033C[((short)param_2)];
        break;
    case 2:
        switch ((guess_g_MenuCategory)) {
        case 0:
            if (D_80180600[((short)param_2)]() == 0) {
                ((short)param_2) = 5;
            } else if (D_801805F0[((short)param_2)]() != 0) {
                ((short)param_2) = 4;
            }
            result = D_8018034C[((short)param_2)];
            break;
        case 1:
            goto case5;
        case 2:
            if (((s32(*)(s32))guess_TestGameFlag)(D_8018EF1C[((short)param_2)]) & 0xFF) {
                if (((short)param_2) == 5 && (((s32(*)(s32))guess_TestGameFlag)(0x1C) & 0xFF)) {
                    result = D_801117B4;
                } else {
                    result = D_80180324[((short)param_2)];
                }
            }
            break;
        case 3:
            if (((s32(*)(s32))guess_TestGameFlag)(D_801802DC[((short)param_2)]) & 0xFF) {
                result = D_80180364[((short)param_2)];
            }
            break;
        case 4:
            result = D_8018037C[((short)param_2)];
            break;
        }
        break;
    case 5:
    case5:
        uVar3 = ((s32(*)(s32))guess_GetGameVarByte)(D_801802D0[((short)param_2)]) & 0xFF;
        if (uVar3 != 0) {
            result = D_80180390[uVar3];
        }
        break;
    case 3:
        if (((short)param_2) != 0) {
            cVar1 = ((s32(*)(s32))guess_GetGameVarByte)(D_801802E3[((short)param_2)]) & 0xFF;
            if (cVar1 == 0) {
                result = D_80112B58;
            } else {
                result = D_80112BA8;
                if (cVar1 == 1) {
                    result = D_80112B90;
                }
            }
        } else {
            result = D_80112BC8;
        }
        break;
    case 6:
    case 7:
    default:
        result = 0;
        break;
    }
    return result;
}
