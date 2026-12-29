#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_009.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern int func_800D0F8C(int a0);

/* func_8018057C — ov_SC01_009 / split TU ov_SC01_009_jr_8017BE9C, 897 ins, 0xE04 bytes.
 *
 * ============================ STRUCTURAL MAP ==============================
 * u8 *func_8018057C(void *actor)
 *
 *   PROLOGUE  frame 0x38; saves ra/s2/s1/s0 @0x34/0x30/0x2C/0x28.
 *             s1 = actor. g = guess_GetStoryProgress()  (lands in $a0, stays live
 *             through the jr dispatch, read by the "distance" cases).
 *
 *   DISPATCH  v1 = (s16)actor->0x70; v1 -= 1; if ((u32)v1 >= 0x27) -> tail.
 *             jr jtbl_801F1DA0[v1]   (39 slots -> 30 distinct bodies;
 *             slots for h70 = 3,5,7,9,16,24,27,33,34 are the default.)
 *
 *   BODIES    each body computes a pointer into the overlay's script table
 *             and RETURNS it; every path converges on the single epilogue
 *             .L80181364.  Nothing "breaks" out of the switch.
 *             Source order == address order == the case order written below:
 *               1,2,4,8,6,14,10,13,11,23,30,12,17,26,15,21,29,18,28,19,
 *               20,35,22,31,36,39,25,38,32,37
 *
 *   TAIL      .L8018135C: v0 = &guess_g_PlaceholderText   (the post-switch `return`)
 *   EPILOGUE  .L80181364: restore, jr ra.
 *
 * Recurring sub-shapes:
 *   A) "distance ladder" on g:  g<0xC8 / g<0x96 / g<0x280 / g<0x294 /
 *      g<0x2E4 / g<0x2EE / g<0x2F8  (all signed `slti`).
 *   B) "phase ladder" on (s16)actor->0x108 : either `< 2`, `== 2`, `== 3`,
 *      or a 3/4-way inner switch (gcc emits the beq/slti decision tree).
 *   C) func_801816FC() returns s16 — truthiness is `sll 16; b(ne|eq)z`,
 *      ordered compare is `sll 16; sra 16; slti`, range test is
 *      `addiu -3; andi 0xffff; sltiu 0xd`.
 *   D) guess_TestGameFlag() returns u8 — truthiness is `andi 0xff; b(ne|eq)z`.
 *   E) case 14 is the only body with real straight-line work: a
 *      0x40..0x4C poll loop counting guess_TestGameFlag() hits, then a 0x14-byte
 *      stack record handed to func_8012C51C.
 * ==========================================================================
 */

/* ---- callees ---- */
extern s32  guess_TestGameFlag(s32);
extern int  func_800D0F8C(int a0);
extern void func_80139A44(u8 *, s32);
extern void func_80139A68(s32, s32);

/* ---- globals ---- */
extern u8 *D_801F32E8;



u8 *func_8018057C(Unkstruct_801202A0 *arg0) {
    Blk8018057C blk;
    int hnd;
    s16 idx;
    s16 i;
    s16 cnt;
    s16 t;
    s32 g;
    s32 sel;

    g = guess_GetStoryProgress();
    /* NB: an `s16` switch subject is UN-widened by c_expand_start_case
     * (get_unwidened), so gcc does `lhu; addiu -1; sll; sra; sltiu` in HImode.
     * The target does `lh; addiu -1; sltiu` => the subject was already int. */
    sel = arg0->unk70;

    switch (sel) {
    case 1: /* .L801805C8 */
        if ((u32)func_8002953C() < 0x23) {
            return D_801887A0;
        }
        return D_801887EC;

    case 2: /* .L801805F4 */
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 != 3) {
            if (func_801816FC(0x17) == 0) {
                return D_801888E0;
            }
            hnd = func_800D0F8C(0xB);
            if (hnd == 0) {
                hnd = func_800D0F8C(0xC);
                if (hnd == 0) {
                    return D_80188954;
                }
            }
            func_80181724(arg0->unk70, 4);
            func_800D0FE0(hnd);
            guess_SetGameFlag(0x83, 1);
            D_801F32E8 = D_801EDB10;
            return D_801889E4;
        }
        D_801F32E8 = D_801EDEB0;
        return D_80188A58;

    case 4: /* .L801806C0 */
        idx = (func_801816FC(0xA) != 0);
        if (func_801816FC(0x1C) != 0) {
            idx++;
        }
        if (func_801816FC(0x22) != 0) {
            idx++;
        }
        return D_801EE730[idx];

    case 8: /* .L80180720 */
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 != 2) {
            func_80181724(arg0->unk70, 3);
            guess_SetGameFlag(0x82, 1);
            D_801ED8D8 = D_80188EA0;
            D_801F32E8 = D_801EDEE0;
            return D_80188DE8;
        }
        return D_80188F6C;

    case 6: /* .L80180788 */
        func_80139A44(func_80181380(), 0);
        return D_80189058;

    case 14: /* .L801807AC */
        for (i = 0x40, cnt = 0; i < 0x4D; i++) {
            if ((u8)guess_TestGameFlag(i)) {
                cnt++;
            }
        }
        if (cnt == 0) {
            return D_801894DC;
        }
        D_801F32E8 = D_801EDFE0;
        blk.unk6.s = 0x1AB;
        blk.unk8.s = 0x2B;
        blk.unk0.s = -0x1C0;
        blk.unk2.s = -0xB2;
        D_801F32D8 = cnt;
        blk.unkC.s = 0;
        blk.unkA.s = 0;
        blk.unkE.s = 0;
        blk.unk10 = 0;
        blk.unk4.s = 0x188;
        func_8012C51C(&blk, arg0);
        if (cnt != 0xD) {
            func_80139A68(cnt, 0);
            return D_801895E0;
        }
        return D_801896E0;

    case 10: /* .L80180890 */
        if (g < 0xC8) {
            if (g < 0x96) {
                if (func_801816FC(0xE) == 0) {
                    return D_80189804;
                }
                return D_801898C4;
            }
            if ((u8)guess_TestGameFlag(0x99) == 0) {
                return D_8018993C;
            }
            return D_80189994;
        }
        return D_801899C0;

    case 13: /* .L8018090C */
        if (g < 0xC8) {
            if (g < 0x96) {
                if (func_801816FC(0xB) == 0) {
                    return D_80189A0C;
                }
                return D_80189AC0;
            }
            if ((u8)guess_TestGameFlag(0x99) == 0) {
                return D_80189B14;
            }
            return D_80189B88;
        }
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 < 2) {
            func_80181724(arg0->unk70, 3);
            guess_SetGameFlag(0x85, 1);
            D_801F32E8 = D_801EDFF8;
            return D_80189BC0;
        }
        return D_80189D64;

    case 11: /* .L801809D4 */
        if (g < 0xC8) {
            if (g < 0x96) {
                return D_80189DCC;
            }
            if ((u8)guess_TestGameFlag(0x99) == 0) {
                return D_80189E28;
            }
            return D_80189E74;
        }
        if (g < 0x2E4) {
            return D_80189ED4;
        }
        if (g < 0x2F8) {
            if (g < 0x2EE) {
                func_80181724(arg0->unk70, 3);
                func_80181688();
            }
            D_801F32E8 = D_801EE0A0;
            return D_80189F28;
        }
        return D_8018A060;

    case 23: /* .L80180A94 */
        if (g < 0x2E4) {
            return D_8018B3F8;
        }
        if (g < 0x2F8) {
            if (g < 0x2EE) {
                func_80181724(arg0->unk70, 3);
                func_80181688();
            }
            D_801F32E8 = D_801EE0C0;
            return D_8018B4AC;
        }
        return D_8018B634;

    case 30: /* .L80180B04 */
        if (g < 0x2E4) {
            return D_8018C028;
        }
        if (g < 0x2F8) {
            if (g < 0x2EE) {
                func_80181724(arg0->unk70, 3);
                func_80181688();
            }
            D_801F32E8 = D_801EE0E0;
            return D_8018C0EC;
        }
        return D_8018C268;

    case 12: /* .L80180B74 */
        if (g < 0xC8) {
            if (g < 0x96) {
                return D_8018A120;
            }
            if ((u8)guess_TestGameFlag(0x99) == 0) {
                return D_8018A174;
            }
            return D_8018A1AC;
        }
        if (g < 0x280) {
            return D_8018A1F0;
        }
        if (g < 0x294) {
            func_80181724(arg0->unk70, 3);
            func_80181600();
            return D_8018A254;
        }
        return D_8018A2C0;

    case 17: /* .L80180C1C */
        if (g < 0x280) {
            return D_8018A680;
        }
        if (g < 0x294) {
            func_80181724(arg0->unk70, 3);
            func_80181600();
            return D_8018A6F4;
        }
        return D_8018A734;

    case 26: /* .L80180C74 */
        if (g < 0x280) {
            return D_8018BA84;
        }
        if (g < 0x294) {
            func_80181724(arg0->unk70, 3);
            func_80181600();
            return D_8018BB38;
        }
        return D_8018BBB0;

    case 15: /* .L80180CCC */
        switch (arg0->unk100.kSC05_001_8017E3E4.unk108) {
        case 1:
            if (func_801816FC(0x16) == 0) {
                return D_8018A32C;
            }
            func_80181724(arg0->unk70, 0x25);
            func_80181724(0x15, 0x25);
            return D_8018A418;
        case 2:
            if (func_801816FC(0x1E) == 0) {
                return D_8018A4D4;
            }
            func_80181724(arg0->unk70, 4);
            func_80181724(0x15, 4);
            guess_SetGameFlag(0x9B, 1);
        case 3:
            return D_8018A538;
        }
        return D_8018A480;

    case 21: /* .L80180DBC */
        switch (arg0->unk100.kSC05_001_8017E3E4.unk108) {
        case 1:
            if (func_801816FC(0x10) == 0) {
                return D_8018B040;
            }
            func_80181724(arg0->unk70, 0x25);
            func_80181724(0xF, 0x25);
            return D_8018B0E4;
        case 2:
            if (func_801816FC(0x1E) == 0) {
                return D_8018B190;
            }
            func_80181724(arg0->unk70, 4);
            func_80181724(0xF, 4);
            guess_SetGameFlag(0x9B, 1);
        case 3:
            return D_8018B214;
        }
        return D_8018B154;

    case 29: /* .L80180EAC */
        if ((u8)guess_TestGameFlag(0x9B) == 0) {
            return D_8018BE7C;
        }
        return D_8018BF44;

    case 18: /* .L80180ED8 */
        switch (arg0->unk100.kSC05_001_8017E3E4.unk108) {
        case 1:
            hnd = func_800D0F8C(0x28);
            if (hnd == 0) {
                return D_8018A7BC;
            }
            func_800D0FE0(hnd);
            D_801F32E8 = D_801EE118;
            return D_8018A870;
        case 2:
            func_80181724(arg0->unk70, 5);
            guess_SetGameFlag(0x1B, 1);
            D_801F32E8 = D_801EE180;
            return D_8018A9E0;
        case 3:
            func_80181724(arg0->unk70, 5);
            guess_SetGameFlag(0x1C, 1);
            D_801F32E8 = D_801EE1A8;
            return D_8018AAFC;
        case 4:
            return D_8018ABEC;
        }
        return D_8018A994;

    case 28: /* .L80180FF8 */
        if (func_801816FC(0x13) >= 3) {
            return D_8018BE14;
        }
        if (func_800D0F8C(0x28) != 0) {
            return D_8018BD78;
        }
        return D_8018BCA4;

    case 19: /* .L80181050 */
        D_801F32E8 = D_801EE1D0;
        return D_8018AC78;

    case 20: /* .L80181070 */
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 < 2) {
            guess_SetGameFlag(0x86, 1);
            func_80181724(arg0->unk70, 3);
            D_801F32E8 = D_801EE1F0;
            return D_8018AD8C;
        }
        return D_8018AF74;

    case 35: /* .L801810C8 */
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 < 2) {
            if ((u8)guess_TestGameFlag(0x85) == 0) {
                return D_8018CA0C;
            }
            guess_SetGameFlag(0x87, 1);
            func_80181724(arg0->unk70, 3);
            D_801F32E8 = D_801EE418;
            return D_8018C78C;
        }
        return D_8018C958;

    case 22: /* .L80181144 */
        if ((u8)guess_TestGameFlag(0x83) == 0) {
            return D_8018B288;
        }
        D_801F32E8 = D_801EE4F8;
        return D_8018B320;

    case 31: /* .L80181188 */
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 < 2) {
            func_80181724(arg0->unk70, 3);
            return D_8018C360;
        }
        return D_8018C434;

    case 36: /* .L801811C8 */
        D_801F32E8 = D_801EE528;
        return D_8018CAF8;

    case 39: /* .L801811E8 */
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 < 2) {
            func_80181724(arg0->unk70, 3);
            return D_8018D1E8;
        }
        return D_8018D26C;

    case 25: /* .L80181228 */
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 < 2) {
            func_80181724(arg0->unk70, 3);
            D_801F32E8 = D_801EE280;
            return D_8018B834;
        }
        return D_8018BA3C;

    case 38: /* .L80181278 */
        D_801F32E8 = D_801EE6B8;
        return D_8018CF84;

    case 32: /* .L80181298 */
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 < 2) {
            t = func_801816FC(0x10);
            if (t < 3 || t > 0xF) {
                return D_8018C4B8;
            }
            func_80181724(arg0->unk70, 3);
            return D_8018C55C;
        }
        return D_8018C620;

    case 37: /* .L80181304 */
        if (arg0->unk100.kSC05_001_8017E3E4.unk108 < 2) {
            guess_SetGameFlag(0x89, 1);
            func_80181724(arg0->unk70, 3);
            D_801F32E8 = D_801EE580;
            return D_8018CC20;
        }
        return D_8018CE74;
    }
    return guess_g_PlaceholderText;
}


u8 *func_80181380(void) {

    if ((u8)guess_TestGameFlag(0x16) == 0) {
        return D_80189124;
    }
    if ((u8)guess_TestGameFlag(0x17) == 0) {
        return D_8018916C;
    }
    if ((u8)guess_TestGameFlag(0x18) == 0) {
        return D_801891D4;
    }
    if ((u8)guess_TestGameFlag(0x19) == 0) {
        return D_80189228;
    }
    if ((u8)guess_TestGameFlag(0x1A) == 0) {
        return D_8018927C;
    }
    return D_801892C4;
}

void func_8018144C(Unkstruct_801202A0 *a0) {
    s32 v1;

    guess_ApplyAccelAndVelocity(a0);
    if (a0->unk100.kSC01_009_8018144C.unk104 == 1) {
        v1 = a0->unk1C;
        if (v1 < 4) {
            a0->unk10.val = 0x40000;
        } else if (v1 == 4) {
            a0->unk10.val = 0;
        } else if (v1 == 0x14) {
            a0->unk10.val = 0x30000;
            a0->unk14.val = 0xFFE80000;
            a0->unk44.w.unk48 = 0x16000;
        } else if (v1 == 0x1A) {
            func_8012B200(a0);
            a0->unk10.val = 0x30000;
            a0->unk14.val = 0xFFFE0000;
        } else if (v1 == 0x24) {
            a0->unk10.val = 0x140000;
            a0->unk14.val = 0xF0000;
        } else if (v1 < 0x25) {
            ;
        } else {
            if (a0->unk8.i.hi.s >= -0xB1) {
                a0->unk8.i.hi.s = -0xB2;
                if (a0->unk14.val != 0) {
                    guess_RequestSound(0xBAE, 0);
                }
                a0->unk14.val = 0;
                a0->unk44.w.unk48 = 0;
                a0->unk44.w.unk44 = 0xFFFE3000;
            }
            if (a0->unk4.i.hi.s >= 0x71) {
                a0->unk4.i.hi.u = 0x70;
                func_8012B200(a0);
                a0->unk100.kSC01_009_8018144C.unk104 = 0;
            }
        }
    } else {
        if (a0->unk1C == 0) {
            a0->unk14.val = 0xFFF60000;
            a0->unk18.val = 0xFFF90000;
            a0->unk44.w.unk48 = 0x18000;
        } else if (a0->unk1C < 0xB) {
            ;
        } else {
            if (a0->unkC.i.hi.s < 0x101) {
                a0->unk8.i.hi.s = -0xB2;
                a0->unkC.i.hi.u = 0x100;
                func_8012B200(a0);
                a0->unk100.kSC01_009_8018144C.unk104 = 0;
            }
        }
    }
    a0->unk1C += 1;
}


void func_80181600(void)
{

    if (func_801816FC(0xD) >= 3 && func_801816FC(0x12) >= 3 && func_801816FC(0x1B) >= 3) {
        u32 dist;
        dist = guess_GetStoryProgress();
        if (dist < 0x28A) {
            func_80029514(0x28A);
        }
    }
}

void func_80181688(void)
{
    if (func_801816FC(0xC) >= 3 && func_801816FC(0x18) >= 3 && func_801816FC(0x1F) >= 3) {
        func_80029514(0x2EE);
    }
    return;
}

s16 func_801816FC(s32 arg) {
    return guess_GetGameVarByte((s16)arg + 0x3A) & 0xFF;
}


#include "common.h"


void func_80181724(s32 a0, s32 a1) {
    func_800291A0(engData_8017FCD0[(s16)a0], a1 & 0xFF);
}


void func_80181758(Unkstruct_801202A0 *a0) {
        a0->unk64->unk100.rot.pad = 1;
    }


void func_80181768(Unkstruct_801202A0 *a0) {
        a0->unk100.rot.pad = 1;
    }


void func_80181774(Unkstruct_801202A0 *a0) {
        a0->unk100.rot.pad = 0x2;
    }


void func_80181780(Unkstruct_801202A0 *a0) {
        a0->unk100.rot.pad = 0x3;
    }


void func_8018178C(Unkstruct_801202A0 *a0) {
        a0->unk100.rot.pad = 0;
    }

    void func_80181794(Unkstruct_801202A0 *arg0) {
        func_80181724(arg0->unk70, 0x2D);
    }

    void func_801817B8(Unkstruct_801202A0 *arg0) {
        func_80181724(arg0->unk70, 0x3D);
    }





#define SHARED_FN func_801817DC
#define SHARED_SLOT engData_801A578C
#include "../shared/ov/return_is_1.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801817F4(void) {

    func_8014BCEC((s32)&guess_g_PlayerActor, 0x5);
    func_8014BD24((s32)&guess_g_PlayerActor, 0x270F);
    guess_RequestSound(0x45C, 0);
}


void func_80181840(void) {

    func_8014B2A8();
    func_8014BB24((s32)&guess_g_PlayerActor, 0x3E7, 1);
    func_8014BD24((s32)&guess_g_PlayerActor, 0x270F);
    guess_RequestSound(0x45C, 0);
}

void func_80181894(void) {

    func_8014BD24((s32)&guess_g_PlayerActor, 0xA);
    guess_RequestSound(0x45C, 0);
}

    void func_801818C8(void) {
        guess_SetGameFlag(0x81, 1);
    }


extern s16 D_801F32D0;

void func_801818EC(void) {
    if (D_801F32D0 != 0) {
        func_8001B710();
    }
}

#define SHARED_FN func_80181918
#include "../shared/ov/cls_6d5fe18225c6.h"
#undef SHARED_FN

#define SHARED_FN func_80181940
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN


#include "common.h"

void func_80181960(Unkstruct_801202A0 *a0) {
    a0->unk100.kSC01_009_80181960.unk104 = 1;
    a0->unk1C = 0;
    func_8012B200(a0);
}

    void func_80181988(Unkstruct_801202A0 *param_1) {
        param_1->unk100.kSC01_009_80181988.unk104 = 2;
        param_1->unk1C = 0;
        func_8012B200(param_1);
    }

void func_801819B0(Unkstruct_801202A0 *arg0) {
    Blk801819B0 blk;
    s32 v0;

    blk.unk6.s = 0x1AB;
    blk.unk8.s = 0x29;
    blk.unk0.s = -0x1C0;
    blk.unk2.s = -0xB2;
    blk.unkC.s = 0;
    blk.unkA.s = 0;
    blk.unk10 = 0;
    blk.unkE.s = 0;
    blk.unk4.s = 0x188;
    v0 = func_8012C51C(&blk, arg0);
    arg0->unkD0.w.unkD4.val = v0;
}

void func_80181A1C(void *arg0) {
    Blk80181A1C blk;

    blk.unk6.s = 0x1AB;
    blk.unk8.s = 0x2A;
    blk.unkC.s = 0;
    blk.unkA.s = 0;
    blk.unk10 = 0;
    blk.unk4.s = 0;
    blk.unk2.s = 0;
    blk.unk0.s = 0;
    blk.unkE.s = D_801F32D4++;
    func_8012C51C(&blk, arg0);
}

    void func_80181A80(void *a0) {
        ((void (*)(s32, s32, s32))guess_SpawnActor)(0x1AB, 0x2D, (s32)a0);
    }


void func_80181AA8(Unkstruct_801202A0 *param_1) {
    guess_SpawnSmallObject(6, param_1, param_1->unk4.i.hi.s,
                  (s16)(param_1->unk8.i.hi.u - 0x10),
                  (s16)(param_1->unkC.i.hi.u + 0x30), 0x800FFC00, 0);
}


void func_80181B04(Unkstruct_801202A0 *arg0) {
    extern void *D_801F32DC;
    Unkstruct_801202A0 *s0;
    s32 flag;
    void *mat;
    Unkstruct_801202A0 *arg02;
    arg02 = arg0;

    s0 = arg02;
    flag = D_801ED59C[s0->unk100.w.unk10A.h];
    if (flag == 0 || func_80128CFC(flag) != 0) {
        guess_InitModelObject(s0->unk20.p, D_801ED4E4[s0->unk100.w.unk10A.h]);
        mat = D_801F32DC;
        s0->unk20.h->unk10.m.vy = -0x400;
        guess_StartActorSequence(s0, mat);
        s0->unk1C = 1;
        s0->unkD8.val = func_80143994(s0, 0x3000);
        s0->unk2 = s0->unk2 + 1;
    }
}

void func_80181BBC(Unkstruct_801202A0 *a0)

{
    s32 v0;
    v0 = a0->unk1C - 1;
    a0->unk1C = v0;
    if (v0 == -1) {
        func_80178CBC(a0, &D_801EDA20);
        a0->unk2 += 1;
    }
}

extern u8 *D_801F32E8;

void func_80181C14(Unkstruct_801202A0 *a0) {
    if (func_801789AC(a0) != 0) {
        func_80178CBC(a0, D_801F32E8);
        a0->unk2 += 1;
    }
}


void func_80181C64(Unkstruct_801202A0 *a0) {

    if (a0->unk100.kSC01_009_80181C64.unk106 != 0) {
        func_8017B368(
            a0, (s32)(D_801ED890 + (a0->unk100.kSC01_009_80181C64.unk106 - 1) * 0x10));
    }
    if (a0->unk100.kSC01_009_80181C64.unk104 != 0) {
        func_8018144C(a0);
    }
    if (func_801789AC(a0) != 0) {
        func_80178CBC(a0, &D_801EDA68);
        a0->unk2 += 1;
    }
}


void func_80181CF8(Unkstruct_801202A0 *a0) {
    if (func_801789AC(a0) != 0) {
        a0->unk2 += 1;
    }
}


void func_80181D38(void *a0) {
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    u8 *ent = CAST_SIGN(u8 *, (u8 *)a0, 0xD8);
    if (ent != 0) {
        func_801439C0(ent);
    }
    guess_FreeActor(a0);
}


void func_80181D7C(Unkstruct_801202A0 *param_1) {
    extern s32 func_8017F2A0(Unkstruct_801202A0 *a0);
    if ((func_8017F2A0(param_1) << 16) == 0) {
        CAST_SIGN(u16, (u8 *)param_1, 2) += 1;
    }
}


#include "common.h"

void func_80181DC0(Unkstruct_801202A0 *param_1) {
    extern s32 func_8017F2A0(Unkstruct_801202A0 *a0);
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    s16 ret;

    ret = func_8017F2A0(param_1);
    if (ret != 0) {
        s16 t = CAST_SIGN(s16, (char *)param_1, 0xE);
        if (t >= 0xBF) {
            CAST_ALIAS(s16, (char *)param_1, 0xA) = -0xB2;
        } else if (t >= 0xAF) {
            CAST_ALIAS(s16, (char *)param_1, 0xA) = -0xA2;
        } else if (t >= 0x9F) {
            CAST_ALIAS(s16, (char *)param_1, 0xA) = -0x92;
        }
    } else {
        void *ent = CAST_SIGN(void *, (char *)param_1, 0xD8);
        if (ent != 0) {
            func_801439C0((u8 *)ent);
        }
        guess_FreeActor(param_1);
    }
}


extern s32 func_8017F2A0(Unkstruct_801202A0 *a0);

void func_80181E58(Unkstruct_801202A0 *arg0) {
    if ((func_8017F2A0(arg0) << 16) != 0) {
        return;
    }
    guess_StartActorSequence((s32)arg0, D_801EB424);
    arg0->unk1C = 0x14;
    arg0->unk2 = arg0->unk2 + 1;
}

void func_80181EB0(Unkstruct_801202A0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C - 1;
    arg0->unk1C = temp_v0;
    if (temp_v0 == -1) {
        guess_StartActorSequence((s32)arg0, &D_801EB314);
        arg0->unk1C = 0x14;
        arg0->unk2 = arg0->unk2 + 1;
    }
}


void func_80181F0C(Unkstruct_801202A0 *a0) {
    if (--a0->unk1C != -1) {
        a0->unk20.h->unk10.m.vy =
            func_80012ABC(a0->unk20.h->unk10.m.vy, 0xC00, 4);
    } else {
        s32 t = a0->unk2;
        a0->unk1C = 0x5A;
        a0->unk2 = t + 1;
    }
}

void func_80181F78(Unkstruct_801202A0 *arg0)

{
    s32 temp_v0;

    temp_v0 = arg0->unk1C - 1;
    arg0->unk1C = temp_v0;
    if (temp_v0 == -1) {
        guess_StartActorSequence((s32)arg0, &D_801EB314);
        arg0->unk1C = 0x1e;
        arg0->unk2 = arg0->unk2 + 1;
    }
}

void func_80181FD4(Unkstruct_801202A0 *arg0)

{
    s32 temp_v0;

    temp_v0 = arg0->unk1C - 1;
    arg0->unk1C = temp_v0;
    if (temp_v0 == -1) {
        guess_StartActorSequence((s32)arg0, &D_801EB4AC);
        arg0->unk1C = 0x14;
        arg0->unk2 = arg0->unk2 + 1;
    }
}

void func_80182030(Unkstruct_801202A0 *arg0) {
    struct S8012C658 blk;

    if (--arg0->unk1C != -1) {
        if ((u8 *)arg0->unk90 == &D_801EB534 &&
            arg0->unk94 == 0xE) {
            guess_RequestSound(0xBB0, 0);
        }
    } else {
        guess_StartActorSequence((s32)arg0, &D_801EB534);
        blk.unk6.s = 0x1AB;
        blk.unk8.s = 0x2A;
        blk.unkC.s = 0;
        blk.unkA.s = 0;
        blk.unk10 = 0;
        blk.unk4.s = 0;
        blk.unk2.s = 0;
        blk.unk0.s = 0;
        blk.unkE.s = D_801F32D4++;
        func_8012C51C(&blk, arg0);
        arg0->unk1C = 0x14;
        arg0->unk2 = arg0->unk2 + 1;
    }
}

void func_8018210C(Unkstruct_801202A0 *arg0) {
    struct S8012C658 blk;

    if (--arg0->unk1C != -1) {
        if ((u8 *)arg0->unk90 == &D_801EB534 &&
            arg0->unk94 == 0xE) {
            guess_RequestSound(0xBB0, 0);
        }
    } else {
        guess_StartActorSequence((s32)arg0, &D_801EB534);
        blk.unk6.s = 0x1AB;
        blk.unk8.s = 0x2A;
        blk.unkC.s = 0;
        blk.unkA.s = 0;
        blk.unk10 = 0;
        blk.unk4.s = 0;
        blk.unk2.s = 0;
        blk.unk0.s = 0;
        blk.unkE.s = D_801F32D4++;
        func_8012C51C(&blk, arg0);
        arg0->unk1C = 0x14;
        arg0->unk2 = arg0->unk2 + 1;
    }
}

void func_801821E8(Unkstruct_801202A0 *arg0) {
    Blk801821E8 blk;

    if (--arg0->unk1C != -1) {
        if ((u8 *)arg0->unk90 == &D_801EB534 &&
            arg0->unk94 == 0xE) {
            guess_RequestSound(0xBB0, 0);
        }
    } else {
        guess_StartActorSequence((s32)arg0, &D_801EB534);
        blk.unk6.s = 0x1AB;
        blk.unk8.s = 0x2A;
        blk.unkC.s = 0;
        blk.unkA.s = 0;
        blk.unk10 = 0;
        blk.unk4.s = 0;
        blk.unk2.s = 0;
        blk.unk0.s = 0;
        blk.unkE.s = D_801F32D4++;
        func_8012C51C(&blk, arg0);
        arg0->unk1C = 0x14;
        arg0->unk2 = arg0->unk2 + 1;
    }
    if (arg0->unk2 == 0x12) {
        arg0->unk1C = 0x32;
    }
}

void func_801822D8(Unkstruct_801202A0 *a0) {
    s32 v0;

    v0 = a0->unk1C - 1;
    a0->unk1C = v0;
    if (v0 == -1) goto L1;
    if (((void *)a0->unk90 == &D_801EB534) && (a0->unk94 == 0xE)) {
        guess_RequestSound(0xBB0, 0);
    }
    return;
L1:
    guess_StartActorSequence(a0, &D_801EB314);
    a0->unk2 += 1;
    a0->unk1C = 0x14;
}


void func_80182368(Unkstruct_801202A0 *a0) {
    if (--a0->unk1C != -1) {
        a0->unk20.h->unk10.m.vy =
            func_80012ABC(a0->unk20.h->unk10.m.vy, 0, 4);
    } else {
        s32 t = a0->unk2;
        a0->unk1C = 0;
        a0->unk2 = t + 1;
    }
}

extern u8 D_801EB39C;

void func_801823D0(Unkstruct_801202A0 *a0) {
    if (0x13F < a0->unk64->unkC.i.hi.s) {
        guess_StartActorSequence(a0, &D_801EB39C);
        a0->unkCC.p = &D_801EE8EC;
        a0->unk2 += 1;
    }
}


#define SHARED_FN func_80182438
#include "../shared/ov/cls_81cf06e4dedd.h"
#undef SHARED_FN

void func_8018248C(Unkstruct_801202A0 *param_1) {
    s32 *p;

    guess_StartActorSequence(param_1, D_801ED72C[param_1->unkFC.h]);
    p = (s32 *)param_1->unk20.p;
    p[1] = p[1] & 0x7fffffff;
    param_1->unk1C = 0x30;
    param_1->unk2 = param_1->unk2 + 1;
}

void func_801824FC(Unkstruct_801202A0 *arg0) {
    s32 v0;

    if (arg0->unkFC.h != 0) {
        arg0->unk1C = 0x13;
        arg0->unk2 = arg0->unk2 + 1;
    } else {
        v0 = arg0->unk1C - 1;
        arg0->unk1C = v0;
        if (v0 != -1) {
            return;
        }
        guess_StartActorSequence((s32)arg0, D_801ECE4C);
        arg0->unk2 = arg0->unk2 + 1;
    }
}

void func_80182570(Unkstruct_801202A0 *param_1) {
    s32 v0;
    u16 uVar1;

    if (param_1->unkFC.h < 3) {
        if (param_1->unk98 != 0) return;
        guess_FreeActor();
        return;
    }
    v0 = param_1->unk1C;
    if (v0 != 0) {
        v0 = v0 - 1;
    } else {
        uVar1 = param_1->unk64->unk2;
        if ((uVar1 == 0x12) && (param_1->unk64->unk98 == 0)) {
            return;
        }
        if (0x12 < uVar1) {
            guess_FreeActor(param_1);
            return;
        }
        guess_StartActorSequence(param_1, D_801ED738[param_1->unkFC.h]);
        v0 = 0x14;
    }
    param_1->unk1C = v0;
    return;
}


extern s32 func_8017F2A0(Unkstruct_801202A0 *a0);

void func_80182634(Unkstruct_801202A0 *arg0) {
    Blk80182634 blk;
    u16 w;
    u16 cnt;
    Unkstruct_801202A0 *v0;

    if ((func_8017F2A0(arg0) << 16) != 0) {
        if (arg0->unkFC.h == 0 &&
            arg0->unk100.h < D_801F32D8 - 1) {
            w = (u16)arg0->unkFE.h;
            arg0->unkFE.h = w + 1;
            if ((s16)w >= 8) {
                cnt = (u16)arg0->unk100.h;
                arg0->unkFE.h = 0;
                arg0->unk100.h = cnt + 1;
                blk.unk6.s = 0x1AB;
                blk.unk8.s = 0x2B;
                blk.unk0.s = -0x1C0;
                blk.unk2.s = -0xB2;
                blk.unkC.s = 0;
                blk.unkA.s = 0;
                blk.unkE.s = cnt + 1;
                blk.unk10 = 0;
                blk.unk4.s = 0x188;
                v0 = func_8012C51C(&blk, arg0);
                if (v0 != 0) {
                    v0->unk64 = arg0->unk64;
                }
            }
        }
    } else {
        guess_StartActorSequence((s32)arg0, D_801ED1D4);
        arg0->unk2 = arg0->unk2 + 1;
    }
}

extern u8 D_801ED25C;

void func_80182740(Unkstruct_801202A0 *arg0) {
    if (arg0->unkFC.h == 0) {
        if (arg0->unk64->unkC.i.hi.s < 0x140) {
            return;
        }
    } else {
        if (arg0->unk100.kSC01_009_80182740.unk102 == 0) {
            return;
        }
    }

    if ((rand() & 7) == 0) {
        guess_SpawnActor(0x1AB, 0x2C, (s32)arg0);
    }
    guess_StartActorSequence((s32)arg0, &D_801ED25C);
    arg0->unkCC.val = D_801EED88[arg0->unkFC.h];
    arg0->unk2 = arg0->unk2 + 1;
}


extern s32 func_8017F2A0(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_801827FC
#include "../shared/ov/cls_81cf06e4dedd.h"
#undef SHARED_FN


#include "common.h"

extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80182850(Unkstruct_801202A0 *a0) {
    s32 v0 = a0->unk1C;
    s32 v1 = v0 - 1;
    a0->unk1C = v1;
    if (v0 < 0x14) {
        if (v1 != 0) {
            a0->unk20.h->unk4.u ^= 0x80000000;
        } else {
            u8 *p = (u8 *)a0->unkD8.p;
            if (p != 0) {
                func_801439C0(p);
            }
            guess_FreeActor(a0);
        }
    }
}

extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_801828D0(Unkstruct_801202A0 *arg0) {
    s32 temp_v0;

    if (arg0->unk98 != 0) {
        temp_v0 = arg0->unk1C - 1;
        arg0->unk1C = temp_v0;
        if (temp_v0 == -1) {
            guess_StartActorSequence((s32)arg0, &D_801ED404);
        }
    } else {
        guess_FreeActor(arg0);
    }
}






