#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_018.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "common.h"

/* ov_SC04_018 :: func_8018CC40  — actor state machine, jump-table switch on the
 * u16 state word at +0x34.  Jump table = jtbl_801E59F8 (6 entries, index 0..5).
 *
 * KEY IDIOM (the whole crack): the table is indexed from ZERO — the target does
 *     lhu $v1,0x34($s0) ; sltiu $v0,$v1,6 ; sll $v0,$v1,2
 * with NO `addiu $v1,$v1,-1`.  gcc-2.7.2 sets minval = the LOWEST case label, so
 * a switch whose cases are 1..5 emits the subtract and `sltiu ...,5` (78 ins,
 * every later index shifted by one).  Writing an explicit empty `case 0: break;`
 * pulls minval down to 0, kills the subtract, and gcc's jump optimizer threads
 * case 0's empty body straight onto the epilogue — which is exactly what the real
 * jtbl shows (entry[0] = 0x8018CD60 = the function end, entries[1..5] = the five
 * real case bodies).  77 ins, byte-exact.
 *
 * The callees are the loose/unprototyped engine helpers: func_80178970 and
 * func_80178D18 are defined `(void)` in this overlay, but every caller in this TU
 * passes the actor pointer in $a0 anyway (K&R decls in the original source), so
 * they are declared here with empty parameter lists and CALLED with a0.
 */

extern s32  func_800D0F8C(s32);

void func_8018CC40(void *a0)
{
    s32 *p;
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        break;
    case 1:
        if (func_800D0F8C(0x59) == 0) {
            func_80178CBC(a0, D_801E3C2C);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        } else {
            func_80178CBC(a0, D_801E3C44);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        }
        break;
    case 3:
        ((s32 (*)(s32))func_80178970)(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        break;
    case 4:
        ((s32 (*)(s32))func_80178970)(a0);
        p = CAST_SIGN(s32 *, (char *)a0, 0x20);
        *(u16 *)((char *)p + 0x12) = *(u16 *)((char *)p + 0x12) - 0x20;
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t >= 0x30) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
        }
        break;
    case 5:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            func_8018C90C(a0);
        }
        break;
    }
}

void func_8018CD74(void *a0) {
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        return;
    }
    {
        u16 *p = (u16 *)((Unkstruct_801202A0 *)a0)->unk20.p;

        *(u16 *)((char *)p + 0x12) = *(u16 *)((char *)p + 0x12) + 0x20;
        if (((s32 (*)(void))guess_TickWaitTimer)()) {
            func_8018C93C(a0);
        }
    }
}


#define SHARED_FN func_8018CDDC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8018CDE4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern s16 D_8010EDEC;

void func_8018CDEC(void) {
    s16 i;

    D_801E79D8.unk00 = 0;
    for (i = 0; i < 0xC; i++) {
        s32 slot = i + 0x2F;
        s32 id = guess_GetGameVarByte(slot) & 0xFF;
        if (id != 0) {
            register s32 tmp __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:cse-copy-merge
            s32 t;
            register s32 rb __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus10) wall:cse-copy-merge
            s16 flags;
            s32 m;
            tmp = (id << 1) + id;
            t = tmp << 2;
            flags = *(s16 *)((u8 *)&D_8010EDEC + t);
            if (flags < 0) {
                rb = *(u8 *)((u8 *)&D_8010EDF1 + t);
                m = rb & 0xFF;
                if (flags & 0x4000) {
                    D_801E79D8.unk08 = (&D_801E3D60)[id];
                    D_801E79D8.unk0C = (&D_801E3D74)[id];
                    guess_SetGameFlag(m, 1);
                    func_800D0FE0(slot);
                    D_801E79D8.unk00 = 2;
                    return;
                } else {
                    register s32 sc __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:cse-copy-merge
                    register s32 d __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:cse-copy-merge
                    sc = slot;
                    do { } while (0);  // !FAKE: do-while
                    d = rb - 0x14;
                    D_801E79D8.unk04 = (&D_801E3EA4)[d >> 1];
                    ((void (*)(s32))func_800D0F0C)(sc);
                    D_801E79D8.unk00 = 1;
                    return;
                }
            }
        }
    }
}







