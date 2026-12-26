#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_124.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80178BF8();      /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2539) */

/* ov_SC04_018 :: func_80181B44  — actor state machine, jump-table switch on the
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

void func_80181B44(void *a0)
{
    s32 *p;
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        break;
    case 1:
        if (func_800D0F8C(0x59) == 0) {
            func_80178CBC(a0, D_80190110);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        } else {
            func_80178CBC(a0, D_80190128);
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
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u - 0x20;
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t >= 0x30) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
        }
        break;
    case 5:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            func_80181810(a0);
        }
        break;
    }
}

void func_80181C78(void *a0) {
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

        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + 0x20;
        if (((s32 (*)(void))guess_TickWaitTimer)()) {
            func_80181840(a0);
        }
    }
}


void func_80181CE0(void *arg0) {
}

void func_80181CE8(void) {
}

#define SHARED_FN func_80181CF0
#include "../shared/multi/cls_5a794f51671b.h"
#undef SHARED_FN


void func_80181CF8(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }

#define SHARED_FN func_80181D04
#include "../shared/ov/cls_6e5e8cd1dfa8.h"
#undef SHARED_FN

s32 func_80181D40(void) {
    s32 v0;

    v0 = ((s32 (*)(void))func_80184428)();
    if (v0 == 3) {
        return 1;
    }
    v0 = func_8018456C();
    if (v0 == 1) {
        return 1;
    }
    if (D_80078EBA != 2) {
        return func_801842D4(0xC, 0x14) == 0;
    }
    return 1;
}

    void func_80181DA8(void *a0) {
        s32 s0;
        s0 = 1;
        ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = s0;
        if (func_80181D40() != s0) {
            return;
        }
        func_80181CF8(a0);
    }




    void func_80181DF4(s32 a0) {
        s32 *v1;
        v1 = *(s32 **)((s32)a0 + 0xCC);
        ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80181D40() == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    }

void func_80181E34(void *a0) {
    s32 v0;

    v0 = func_8012E57C(0x61, 0xD);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    v0 = func_80181D40();

    if (v0 != 0) {
        v0 = 2;
    } else {
        v0 = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}


void func_80181E7C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }

#define SHARED_FN func_80181E88
#include "../shared/ov/cls_c3344a1fe3df.h"
#undef SHARED_FN

void func_80181EC4(void *a0) {
    s32 v0;
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xcc))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    if (D_80078EBA == 3) {
        v0 = 0;
    } else {
        v0 = func_801842D4(7, 0x13) != 0;
    }
    if (v0 == 0) {
        func_80181E7C(a0);
    }
}

void func_80181F2C(void *a0) {
    s32 v0;
    *(s32 *)(((Unkstruct_80181F2C *)a0)->unkCC.val + 0xb0) = 2;
    if (D_80078EBA == 3) {
        v0 = 0;
    } else {
        v0 = func_801842D4(7, 0x13) != 0;
    }
    if (v0 != 0) {
        ((Unkstruct_80181F2C *)a0)->unk2.s = 1;
    }
}

    void func_80181F90(void *a0) {
        s32 v0;
        v0 = func_8012E57C(0x61, 0x8);
        CAST_ALIAS(s32, (char *)a0, 0xCC) = v0;
        if (D_80078EBA == 3) {
            v0 = 0;
        } else {
            v0 = func_801842D4(0x7, 0x13);
            v0 = (0U < (u32)v0) ? 1 : 0;
        }
        if (v0 != 0) {
            v0 = 1;
        } else {
            v0 = 2;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
    }


void func_80181FFC(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }

void func_80182008(void *a0) {
    D_80190214[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_TestGameFlag(s32 arg);

s32 func_80182044() {
    if ((u32)(guess_GetStoryProgress() - 0x12C) < 0x12C) {
        if ((guess_TestGameFlag(0xFA) & 0xFF) != 0) {
            return 0;
        }
    }
    return (0U < (u32)func_801842D4(0xA, 0x14)) ? 1 : 0;
}

void func_80182098(void *a0) {
    ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    if (func_80182044() == 0) {
        func_80181FFC(a0);
    }
}

void func_801820DC(a0)
s32 a0;
{
    s32 *v1;
    v1 = *(s32 **)((s32)a0 + 0xCC);
    ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80182044() != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_8018211C(void *a0) {
    s32 v0;

    v0 = func_8012E57C(0x61, 0xC);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    v0 = func_80182044();

    if (v0 != 0) {
        v0 = 1;
    } else {
        v0 = 2;
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}


void func_80182164(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    }

#define SHARED_FN func_80182170
#include "../shared/ov/cls_350dc2c05778.h"
#undef SHARED_FN

    void func_801821AC(void *a0) {
        s32 v0;
        CAST_ALIAS(s32, *(s32 *)((s32)a0 + 0xcc), 0xb0) = 1;
        if (D_80078EBA == 0) {
            v0 = 0;
        } else {
            v0 = func_801842D4(0xB, 0x10) != 0;
        }
        if (!v0) {
            func_80182164(a0);
        }
    }

void func_80182214(void *a0) {
    s32 v0;
    *(s32 *)(*(s32 *)((s32)a0 + 0xCC) + 0xB0) = 2;
    if (D_80078EBA == 0) {
        v0 = 0;
    } else {
        v0 = func_801842D4(0xB, 0x10) != 0;
    }
    if (v0 != 0) {
        *(s16 *)((char *)a0 + 2) = 1;
    }
}

void func_80182278(void *a0) {
    s32 v0;

    CAST_ALIAS(s32, (char *)a0, 0xCC) = func_8012E57C(0x61, 9);
    if (D_80078EBA == 0) {
        v0 = 0;
    } else {
        v0 = func_801842D4(0xB, 0x10) != 0;
    }
    if (v0 != 0) {
        v0 = 1;
    } else {
        v0 = 2;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}

void func_801822E4(void *a0) {
    D_80190234[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_80182320
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN

#define SHARED_FN func_80182330
#include "../shared/ov/cls_42c9d75ce03d.h"
#undef SHARED_FN

void func_8018236C() {
    s32 i;

    i = 0;
    do {
        D_801E1A30[i] = ((s32 (*)(s32, s32))func_8001D074)(0x3E, 0x7D);
        (&D_801E1A4C)[i * 0x10] = 0;
        guess_BuildCircle12Points(&(&D_801E1A4C)[i * 0x10] - 1, 0x30);
        func_8001CD50(D_801E1A30[i], (s32)(&(&D_801E1A4C)[i * 0x10] - 1));
        ((s32 *)D_801E1A30[i])[1] |= 0xD0000040;
        i++;
    } while (i < 6);
}

/* $v0 at exit: addiu $v0, $zero, -0x1 at ov_SC03_124:0x8018245C or sll $v0, $a0, 1 at ov_SC03_124:0x80182468 or addiu $v0, $zero, 0x1F at ov_SC03_124:0x8018247C; asm body, no C return */
s32 func_80182420(a0, a1)
s32 a0;
s32 a1;
{
    register s32 rv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:expand-void-return
    s32 x = D_801E1BCC[0];
    s32 y = a1;
    s32 d;

    if (y < a0) {
        if (x < y) {
            x = x + 0x5A0;
        }
        y = y + 0x5A0;
    }
    if (a0 >= x) {
        rv = -1;
        goto done;
    }
    if (x >= y) {
        rv = -1;
        goto done;
    }
    d = x - a0;
    if (d < 16) {
        rv = d * 2;
        goto done;
    }
    d = y - x;
    if (d < 16) {
        rv = d * 2;
        goto done;
    }
    rv = 31;
done:
    __asm__("" :: "r"(rv));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:expand-void-return
}

void func_80182488(s32 arg0)
{
    s32 v0;

    v0 = D_80190624[arg0]();
    if (v0 != -1) {
        func_801824DC((s32)D_801E1BC8, v0);
    }
}


void func_801824DC(s32 a0, s32 a1)
{
    s32 var_v1;
    s32 var_v0;
    s32 val;

    var_v1 = (D_8019066C[guess_g_FrameCounter & 0xF] == 0) ? 0x60 : 0x50;
    a1 += 1;
    var_v1 = var_v1 * a1 / 32;
    var_v0 = var_v1 / 2;
    *(s8 *)&val = var_v1;
    *((s8 *)&val + 1) = var_v1;
    *((s8 *)&val + 2) = var_v0;
    *((s8 *)&val + 3) = 0;

    if (CAST_SIGN(s16, a0, 6) != -1) {
        do {
            func_80182598(a0, val);
            a0 += 8;
        } while (CAST_SIGN(s16, a0, 6) != -1);
    }
}



/* func_80182598 (ov_SC04_018, ov_SC04_018_jr_8017AE2C) — MATCH (250 ins)
 *
 * Shadow/marker quad renderer: builds an outer quad (D_8019023C offset table)
 * through RotNclip4, rejects it on OTZ, builds the inner quad (D_801902BC)
 * through RotTransPers4, then emits 4 semi-transparent POLY_G4 (0x24 each) +
 * one semi-transparent POLY_F4 (0x18) out of one 0xA8 packet allocation.
 *
 * Levers that closed the residual (all byte-verified against the .s):
 *  - frame 0xE0 with locals starting at 0x30: STARTING_FRAME_OFFSET ==
 *    outgoing-args size (RotNclip4 takes 11 args -> 0x2C -> 0x30).  `pad0[16]`
 *    is the DEAD 0x20-byte first local (§136 idiom 6) that puts va at sp+0x50.
 *  - `sxy[8]` is ONE array: RotNclip4 fills [0..3], RotTransPers4 fills [4..7],
 *    and the loop indexes the whole thing (idx values run 0..7).
 *  - `register u16 *dst __asm__("$4")`: a HARD-reg dst is not a biv, so loop.c
 *    cannot strength-reduce its +2/+4 accesses into a second IV.  That is what
 *    gives ONE register with offsets 0/2/4 (unpinned -> 254 ins, extra IV).
 *  - `p2 = p1 + 2` (two walked source pointers): `p1[0]` is a bare deref
 *    (excluded from givs, loop-map L1 rule 4) so p1 stays the biv used at
 *    offset 0, and p2 is the second IV carrying the -2/0 offset cluster.
 *  - `while` loops with `i++` written BEFORE the pointer bumps: the increment
 *    LUID order decides which bump fills the first load-delay slot.
 *  - `s16 idx[4]` as a real ARRAY (ARRAY_REF => MEM_IN_STRUCT_P): that makes
 *    the varying-address packet store conflict with the stack slots, so CSE
 *    cannot forward idx[1..3] and gcc re-loads them with `lh` (an
 *    INDIRECT_REF `*(s16*)(buf+0x82)` forwards them and loses the reloads).
 *  - `D_800A651C[][5]` / `D_801E01Dx[][4]` two-dimensional externs: the 1-D
 *    `sym + byte_offset` spelling makes gcc materialise `&D_800A651C` into a
 *    hoisted callee-saved register ($s5, +4 ins); the 2-D array-ref keeps the
 *    symbol folded in the MEM address (gas `lw $2,sym($1)` macro) and makes the
 *    table index a REDUCED GIV, whose preheader init lands AFTER the hoisted
 *    `addiu $s3,$sp,0x30` movable (target order s3 -> s2 -> s0).
 *  - `type2 = type + zr` ($zero pin): the target keeps TWO pseudos for
 *    (attr & 0xFF) — $a0 for the pre-call use and $s1 for the post-call one —
 *    so a plain second variable would be propagated away by CSE.
 *  - `pk[7] = 0x3A` written AFTER the 0x1C colour store: it only conflicts with
 *    the 0x04 store, so the scheduler sinks it into the `lh 0xB6($sp)` delay
 *    slot exactly as in the target (§135 idiom 4, source order sets the sink).
 */

void func_80182598(u16 *a0, s32 a1)
{

    extern s32 D_800A651C[][5];

    u16 pad0[16];   /* dead: locals begin at sp+0x30, va must land at sp+0x50 */
    SVECTOR va[4];  /* sp+0x50 — outer quad, 4 x SVECTOR */
    SVECTOR vb[4];  /* sp+0x70 — inner quad, 4 x SVECTOR */
    s32 sxy[8];     /* sp+0x90 — [0..3] RotNclip4, [4..7] RotTransPers4 */
    s16 idx[4];     /* sp+0xB0 */
    s32 p;          /* sp+0xB8 */
    s32 otz;        /* sp+0xBC */
    s32 flag;       /* sp+0xC0 */

    u16 attr;
    s32 type;
    u8 type2;
    u16 *p1;
    u16 *p2;
    s32 i;
    u8 *pk;
    s32 j;

    func_8012E32C();

    attr = a0[3];
    type = attr & 0xFF;
    type2 = type;
    if ((attr & 0xF00) == 0x200) {
        func_80182980(a0, a1);
        return;
    }

    p1 = (u16 *)((u8 *)D_8019023C + type * 0x20);
    for (i = 0; i < 4; i++, p1 += 4) {
        va[i].vx = a0[0] + p1[0];
        va[i].vy = a0[1] + p1[1];
        va[i].vz = a0[2] + p1[2];
    }

    if (RotNclip4((s32)&va[0], (s32)&va[1], (s32)&va[2], (s32)&va[3],
                  &sxy[0], &sxy[1], &sxy[2], &sxy[3], &p, &otz, &flag) <= 0) {
        return;
    }

    otz -= 0x10;
    if (otz < 0) {
        return;
    }
    if (otz >= 0x1000) {
        return;
    }

    p2 = (u16 *)((u8 *)D_801902BC + type2 * 0x20);
    for (i = 0; i < 4; i++, p2 += 4) {
        vb[i].vx = a0[0] + p2[0];
        vb[i].vy = a0[1] + p2[1];
        vb[i].vz = a0[2] + p2[2];
    }

    RotTransPers4((s32)&vb[0], (s32)&vb[1], (s32)&vb[2], (s32)&vb[3],
                  &sxy[4], &sxy[5], &sxy[6], &sxy[7], &p, &flag);

    pk = func_80010A08(0xA8);

    for (j = 0; j < 4; j++) {
        idx[0] = D_8019035C[j][0];
        idx[1] = D_8019035E[j][0];
        idx[2] = D_80190360[j][0];
        idx[3] = D_80190362[j][0];
        LOW(((POLY_G4 *)pk)->r0) = a1 & -(idx[0] < 4);
        LOW(((POLY_G4 *)pk)->r1) = a1 & -(idx[1] < 4);
        LOW(((POLY_G4 *)pk)->r2) = a1 & -(idx[2] < 4);
        LOW(((POLY_G4 *)pk)->r3) = a1 & -(idx[3] < 4);
        pk[7] = 0x3A;
        ((POLY_G4 *)pk)->tag = 0x08000000;
        LOW(((POLY_G4 *)pk)->x0) = sxy[idx[0]];
        LOW(((POLY_G4 *)pk)->x1) = sxy[idx[1]];
        LOW(((POLY_G4 *)pk)->x2) = sxy[idx[2]];
        CAST_ALIAS(s32, pk, 0x20) = sxy[idx[3]];
        AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex][0] + (otz * 4), pk);
        pk += 0x24;
    }

    LOW(((POLY_G4 *)pk)->r0) = a1;
    pk[7] = 0x2A;
    ((POLY_G4 *)pk)->tag = 0x05000000;
    LOW(((POLY_G4 *)pk)->x0) = sxy[0];
    LOW(((POLY_G4 *)pk)->r1) = sxy[1];
    LOW(((POLY_G4 *)pk)->x1) = sxy[2];
    CAST_ALIAS(s32, pk, 0x14) = sxy[3];
    AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex][0] + (otz * 4), pk);
    func_8012E28C(otz, 1);
}

void func_80182980(void *a0, s32 a1) {
    s32 v1;
    s32 *a2;

    v1 = (u16)((SVECTOR *)a0)->pad >> 12;
    a2 = (s32 *)D_801E1A30[v1];
    a2[1] &= 0x7FFFFFFF;
    D_801E1A48[v1 * 16] = a1;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unk8.u = ((SVECTOR *)a0)->vx;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unkA.u = ((SVECTOR *)a0)->vy;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unkC.u = ((SVECTOR *)a0)->vz;
    ((Unkstruct_800B5BD8 *)a2)->head.unk10.w.unk12.u = (((SVECTOR *)a0)->pad & 0xF) << 10;
}

void func_801829F8(void *a0) {
    D_8019067C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182A34(s32 param_1) {

    s32 i;
    s32 v1;
    s32 uVar1;

    if (func_801842D4(7, 0x13) == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (D_8019068C[((Unkstruct_801202A0 *)param_1)->extD.kSC03_001_8017F920.unk100][i] == ((Unkstruct_801202A0 *)param_1)->unk1C.s) {
            guess_SpawnActor(0x140,
                          CAST_WIDTH(u8, param_1, 0xfc) | ((((Unkstruct_801202A0 *)param_1)->unkFE.s << 8) & 0xff00),
                          param_1);
            break;
        }
    }
    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x50;
    uVar1 = rand();
    v1 = CAST_SIGN(u16, param_1, 0xfe) + (uVar1 & 0xf) - 7;
    v1 &= 0xff;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = v1;
    uVar1 = rand();
    v1 = CAST_SIGN(u16, param_1, 0xfc) + (uVar1 & 0xf) - 7;
    v1 &= 0xff;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = v1;
    uVar1 = rand();
    ((Unkstruct_801202A0 *)param_1)->extD.kSC03_001_8017F920.unk100 = uVar1 % 7;
}

void func_80182B50(void *a0) {
    D_801906A8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182B8C(void *a0) {
    D_801906B0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182BC8(void *a0) {
    D_801906C0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182C04(void *a0) {
    D_801906D0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80182C40(void) {
}

void func_80182C48(s32 param_1) {
    s32 speed;
    s32 step1;
    s32 step3;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        speed = rand();
        speed &= 0x3fff;
        speed += 0x7800;
        if ((rand() & 1) == 0) {
            speed = -speed;
        }
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0 = speed;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = 0;
        break;
    case 1:
        step1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val + step1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = step1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(param_1 + 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x3f) + 0x40;
        break;
    case 2:
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(param_1 + 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0 = -((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0;
        break;
    case 3:
        step3 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val + step3;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = step3;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(param_1 + 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0xff) + 0x40;
        break;
    }
}

void func_80182DF4(void *a0) {
    D_801906E0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern s32 RotTransPers(s32, s32, s32 *, s32 *);

void func_80182E30(void)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *p = &guess_g_PlayerActor;
    s32 sxy, pv, flag;
    s16 x;
    s32 pan;
    s32 dist;
    s32 vol;

    if (!(guess_g_FrameCounter & 1)) {
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&guess_g_CameraWsMatrix);
        if (RotTransPers((s32)&D_801906E8, (s32)&sxy, &pv, &flag) <= 0 || flag < 0) {
            guess_RequestSound(4, 0x7E6);
        } else {
            x = *(u16 *)&sxy + 0xA0;
            *(s16 *)&sxy = x;
            if (x < 0) {
                x = 0;
                *(s16 *)&sxy = x;
            } else if (x >= 0x141) {
                x = 0x140;
                *(s16 *)&sxy = x;
            }
            x = *(s16 *)&sxy;
            pan = (x * 15) / 320;
            dist = ((s32 (*)(s32, s32))func_80013450)((s32)(p + 1), (s32)&D_801906E8);
            if (dist >= 0x240) {
                dist = 0x23F;
            }
            {
                s32 panpart;
                vol = ((0x23F - dist) * 127) / 576;
                panpart = ((pan << 8) & 0xF00) | 0x3000;
                guess_RequestSound(0x7E6, panpart | (vol & 0x7F));
            }
        }
    }
}

void func_80182F8C(void) {
    *(void **)&D_801E1BC8 = &D_8019037C;
    func_80182420(0x474, 0x4B0);
}

    void func_80182FC0(void) {
        D_801E1BC8 = &D_801903B4;
        func_80182420(0x474, 0x4EC);
    }

void func_80182FF4(void) {
    *(void **)&D_801E1BC8 = &D_801903EC;
    func_80182420(0x474, 0x4B0);
}

void func_80183028(void) {

    D_801E1BC8 = &D_80190414;
    func_80182420(0x474, 0x4B0);
}

void func_8018305C(void) {

    D_801E1BC8 = &D_8019044C;
    func_80182420(0x474, 0x528);
}

s32 func_80183090() {
    s32 var_s0;

    D_801E1BC8 = (s32)&D_80190484;
    var_s0 = ((s32 (*)(s32, s32))func_80182420)(0x168, 0x1A4);
    if (var_s0 == -1) {
        var_s0 = ((s32 (*)(s32, s32))func_80182420)(0x474, 0x4EC);
    }
    if ((u32)(guess_GetStoryProgress() - 200) < 220) {
        return -1;
    }
    return var_s0;
}

void func_80183104(void) {

    D_801E1BC8 = &D_801904C4;
    func_80182420(0x474, 0x1A4);
}

s32 func_80183138(void) {

    s32 v;
    D_801E1BC8 = (s32)&D_801904FC;
    v = guess_GetStoryProgress();
    if ((u32)(v - 0x64) < 0x1F4) {
        return -1;
    }
    func_80182420(0x96, 0xF0);
}

void func_80183184(void) {

    D_801E1BC8 = &D_8019051C;
    func_80182420(0x12c, 0x1A4);
}

    void func_801831B8(void) {
        D_801E1BC8 = &D_8019056C;
        func_80182420(0x474, 0x4B0);
    }

void func_801831EC(void) {

    D_801E1BC8 = &D_801905CC;
    func_80182420(0x474, 0x4B0);
}

s32 func_80183220(void) {

    s32 v;
    D_801E1BC8 = (s32)&D_801905FC;
    v = guess_GetStoryProgress();
    if ((u32)(v - 0x64) < 0x1F4) {
        return -1;
    }
    func_80182420(0x474, 0x78);
}

void func_8018326C(void) {

    D_801E1BC8 = &D_80190614;
    func_80182420(0x564, 0x1A4);
}

#define SHARED_FN func_801832A0
#include "../shared/ov/cls_6ff945fc330f.h"
#undef SHARED_FN




void func_801832A8(void)
{
    extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
    s32 i;
    s32 mask;
    s32 *ptr;

    i = 0;
    mask = 0x80000000;
    D_801E1BCC[0] = D_80078EB1 * 60 + guess_g_ClockMinute;
    ptr = D_801E1A30;

    while (i < 6) {
        *(s32 *)(*ptr + 4) |= mask;
        ptr++;
        i++;
    }

    for (i = 2; i < 18; i++) {
        func_80182488(i);
    }

    func_80182E30();

    if (D_801E245C != 0) {
        D_801E245C = D_801E245C - 1;
    }
}


extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    void func_80183364(void *a0) {
        s32 v0;
        u16 val;
        v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        guess_InitModelObject(v0, 0);
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x13F, 0);
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x66, 0);
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x65, 0);
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x14C, 0);
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x335, 0);
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x3D9, 0);
        val = ((Unkstruct_801202A0 *)a0)->unk72;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        val |= 0x1000;
        ((Unkstruct_801202A0 *)a0)->unk72 = val;
        func_8018236C();
    }

    void func_80183410(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_SetObjectPosAndYaw(a0, (s32)&D_80190684);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x80;
    }

/*
 * func_80183454 -- ov_SC04_018 / ov_SC04_018_jr_80188E1C, 71 ins, family reach x6.
 *
 * STEP 0 sibling: this is a direct extension of the shared-engine-core macro
 * DEFINE_func_80144558() (src/shared/engine_core.h) -- identical prologue
 * through the guess_StartPairSequence call and the three field copies (+8/+0xA/+0xC
 * from param_1+6/+0xA/+0xE), but instead of calling func_8012B200(param_1) at
 * the end, this variant sets a handful of extra fields directly and calls
 * func_8012B0B4 (angle -> velocity split), matching the idiom seen at
 * src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:func_8017F9C4/func_8017FB58 and
 * the DEFINE_func_8012B0B4() macro itself (single u32 result word written
 * through the output pointer).
 */

void func_80183454(u8 *arg0)
{

    u8 *param_1;
    s32 raw;
    u32 buf[6];

    do { param_1 = arg0; } while (0);
    {
        s32 s0;   /* $s1 -- scoped: dead after guess_StartPairSequence */
        s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
        if (s0 == 0) {
            guess_FreeActorDuringSpawn(param_1);
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
        func_8001CC3C(s0, 0, 0, 0);
        *(s32 *)(s0 + 0x20) = (s32)D_800D387C;
        *(u8 *)(s0 + 0x27) = 0x9C;
        *(u16 *)(s0 + 0x1A) = 0x3000;
        *(u16 *)(s0 + 0x18) = 0x3000;
        *(u32 *)(s0 + 4) = *(u32 *)(s0 + 4) | 0x50000000;
        guess_StartPairSequence(s0, (s32)(param_1 + 0xD0), (s32)D_800D3888);
    }
    {
        s32 obj = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    }
    raw = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    CAST_WIDTH(s32, param_1, 0x10) = 0;
    ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF80000;
    CAST_WIDTH(s32, param_1, 0x18) = 0;
    func_8012B0B4((unsigned int *)buf, (raw & 0xFF00) >> 4, (raw & 0xFF) << 6);
    {
        s32 full;
        s32 low;
        full = *(s32 *)buf;
        low = *(s16 *)buf;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk44 = low;
        ((Unkstruct_801202A0 *)param_1)->unk4C = full >> 16;
    }
}

#define SHARED_FN func_80183570
#include "../shared/ov/cls_290930e82a15.h"
#undef SHARED_FN

#define SHARED_FN func_8018360C
#include "../shared/ov/cls_b0084cd9524d.h"
#undef SHARED_FN

    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    void func_80183640(s32 a0) {
        s32 v0;
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return;
        }
        guess_InitModelObject(v0, (s32)D_80194714);
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
        guess_SetObjectPosAndYaw(a0, (s32)D_801906B8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }




#define SHARED_FN func_801836B8
#include "../shared/ov/cls_ecf214b6ee8c.h"
#undef SHARED_FN

void func_80183700(s32 a0) {
    s32 v0;
    if ((u32)(guess_GetStoryProgress() - 0x181) < 0x55) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    func_8001C810(v0, (s32)D_801943AC);
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000;
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
    guess_SetObjectPosAndYaw(a0, (s32)D_801906C8);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    return;
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801837A4(s32 a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObject(v0, (s32)D_801948AC);
        guess_SetObjectPosAndYaw(a0, (s32)D_801906D8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0 = 0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = 0;
    }
}

void func_8018381C(void *a0) {
    D_80190700[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183858(s32 arg0) {
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (u32)&D_801906F0 | 0x40000000;
        *(s16*)((u8*)(((Unkstruct_801202A0 *)arg0)->unk20.val) + 0x12) = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    }
}


void func_801838D4(void) {
}

void func_801838DC(void *a0) {
    D_80190738[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

/* 0x24-stride record at D_801E1BD0 (4 entries; asm/ov_SC04_018/data/tail18.data.s) */


void func_80183918(void *arg0) {

    s32 i;

    if (D_80078EB1 == 7) {
        for (i = 0; i < 4; i++) {
            Ent_8017D6EC_80183918 *p = &D_801E1BD0[i];

            p->unk16 = i;
            func_80183C34(p);
            if (i & 1) {
                p->unk1C = 1;
            }
        }
        func_8012AD50(arg0);
    }
}

void func_801839A8(void *arg0)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u8 *m;
    u8 *e78;
    s32 k;

    m = ((u8 *)guess_g_RenderWork);
    e78 = &guess_g_PlayerRecord;

    if (D_80078EB1 >= 9) {
        s32 count;
        s32 i;
        u8 *base;

        base = (u8 *)D_801E1BD0;
        count = 0;
        for (i = 0; i < 4; i++) {
            if (*(s32 *)(base + i * 0x24 + 0x1C) == 0) {
                count++;
            }
        }
        if (count == 0) {
            func_8012AD44((s32 *)arg0, 0);
            return;
        }
    }

    for (k = 0; k < 4; k++) {
        u8 *p = (u8 *)D_801E1BD0 + k * 0x24;
        s32 c;

        if (((Ent_8017D6EC *)p)->unk1C != 0) {
            continue;
        }

        {
            s16 val = ((Ent_8017D6EC *)p)->unkC;
            if (val < 0x401) {
                ((Ent_8017D6EC *)p)->unkC = val + 0xB;
            } else if (((Ent_8017D6EC *)p)->unk18 != 0) {
                ((Ent_8017D6EC *)p)->unk18 -= 1;
            } else {
                ((Ent_8017D6EC *)p)->unkC = val + 0xB;
            }
        }

        if (((Ent_8017D6EC *)p)->unkC >= 0x801) {
            ((Ent_8017D6EC *)p)->unkC = 0;
        }

        c = (rsin(((Ent_8017D6EC *)p)->unkC) / 64) & 0xFF;
        c = c | (c << 16 | c << 8);
        ((Ent_8017D6EC *)p)->unk4 = c;

        c = (rsin(((Ent_8017D6EC *)p)->unkC) / 256) & 0xFF;
        c = c | (c << 16 | c << 8);
        ((Ent_8017D6EC *)p)->unk8 = c;

        if ((((Unkstruct_8012956C *)m)->unkA3AA & 1) == 0) {
            s16 cnt = ((Ent_8017D6EC *)p)->unkE.u + 1;
            ((Ent_8017D6EC *)p)->unkE.u = cnt;
            if (cnt >= 0x40) {
                ((Ent_8017D6EC *)p)->unkE.u = 0;
            }
        }

        {
            s32 val2 = ((Ent_8017D6EC *)p)->unkC;
            if (val2 == 0) {
                ((Ent_8017D6EC *)p)->unk1C = 1;
            } else if (val2 >= 0x556) {
                if (((Ent_8017D6EC *)p)->unk20 == 0) {
                    ((Ent_8017D6EC *)p)->unk20 = 1;
                    if (e78[0x39] < 9) {
                        ((void (*)(void *))func_80183BE4)(p);
                    }
                }
            }
        }

        func_80183CF0(p);
    }
}




/* func_80183BE4 - iterate through 4-entry array, call func_80183C34 if any unk1C is non-zero */

void func_80183BE4(void) {

    s32 i = 0;
    Ent_8017D6EC *p = &D_801E1BD0[0];

    while (i < 4) {
        if (p->unk1C != 0) {
            func_80183C34(p);
            break;
        }
        i++;
        p = (Ent_8017D6EC *)((char *)p + 0x24);
    }
}

void func_80183C34(void *arg0) {

    s32 base = (s32)arg0;
    s32 r1;
    s32 r2;
    s32 h;
    s32 t;

    ((Ent_8017D6EC *)base)->unk0 = (s32)D_80190708;
    ((Ent_8017D6EC *)base)->unk4 = 0;
    ((Ent_8017D6EC *)base)->unk8 = 0;
    ((Ent_8017D6EC *)base)->unkC = 0;
    ((Ent_8017D6EC *)base)->unkE.s = 0;
    ((Ent_8017D6EC *)base)->unk10.s = 0;

    r1 = rand();
    r2 = rand();
    h = ((Ent_8017D6EC *)base)->unk16 * 80;
    t = (r1 & 7) * 5 - 0xA0;
    ((Ent_8017D6EC *)base)->unk12.s = h + t + (r2 & 0xF);

    ((Ent_8017D6EC *)base)->unk14.s = -((rand() & 0xF) * 2);
    ((Ent_8017D6EC *)base)->unk1C = 0;
    ((Ent_8017D6EC *)base)->unk20 = 0;
    ((Ent_8017D6EC *)base)->unk18 = (CAST_SIGN(u16, base, 0x16) & 2) * 30;
}




/* func_80183CF0 — build a 4-vertex SVECTOR quad from an 8-u16 source record,
 * translate it by the actor's (0x12,0x14) offset, and hand it to the
 * 0x80017714 draw helper — three records per call.
 *
 * Frame math: 0x10 arg-save + 0x38 local + 7 saved regs (s0..s5,ra) = 0x68.
 * The local is the same block shape as the D_801AA000 global in
 * ov_SC06_008_jr_8017C294 (SVECTOR v[4]; then six words), with the last
 * word DEAD (idiom 6: the frame delta is a dead field, not codegen).
 *
 * Two levers, both required:
 *  (1) THE PRIM BASE IS A SOURCE-LEVEL POINTER, not `&prim` at the use sites.
 *      Writing the loop body as `prim.v[k].vx = ...` addresses every store
 *      sp-relative, costs no callee-saved register and comes out -3 ins
 *      ($s5 never allocated, no `addiu $s1,$sp,0x10`). Introducing `q = &prim`
 *      BEFORE the loop and using `q->` only inside it reproduces the target
 *      exactly: the pre-loop initialisers stay sp-relative (same block as q's
 *      set, so cse folds them back) while the loop body keeps $s1.
 *  (2) A chained assignment stores the INNERMOST target first. The target's
 *      order is `sw 0x34` then `sw 0x30`, so it must be written
 *      `prim.f20 = prim.f24 = x;` — `f24 = f20 = x` emits 0x30 then 0x34.
 *
 * The two induction pointers ($s4 walking the record and $s0 = $s4 + 0xE)
 * fall out of a SINGLE `u16 *p` walked with `p += 8` — loop.c splits the
 * eight DEST_ADDR givs onto two bases on its own; do not hand-write a
 * second pointer.
 *
 * Byte-identical target asm in ov_SC04_019 and ov_SC05_017 (same TU name),
 * so this body remaps to those overlays unchanged.
 */

void func_80183CF0(void *arg0)
{
    s32 a0 = (s32)arg0;
    Src_80016C28 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */
    Src_80016C28 *q;
    u16 *p;
    u16 dx, dy;
    s32 i;

    q = &prim;
    p = *(u16 **)(a0 + 0x0);
    dx = ((Unkstruct_80183CF0 *)a0)->unk12.u;
    dy = ((Unkstruct_80183CF0 *)a0)->unk14.u;
    i = 0;

    prim.unk0.v0.v[0].vz = 3;
    prim.unk20.v0.unk20.v0.rgb0.s = prim.unk20.v0.unk24.v0.rgb1.s = ((Unkstruct_80183CF0 *)a0)->unk4;
    prim.unk20.v0.unk28.v0.rgb2.s = ((Unkstruct_80183CF0 *)a0)->unk8;
    prim.unk20.v0.unk2C.v0.rgb3.s = 0;
    prim.flags.s = 0x50000000;

    do {
        q->unk0.v0.v[0].vx = p[0] + dx;
        q->unk0.v0.v[0].vy = p[1] + dy;
        q->unk0.v0.v[1].vx = p[2] + dx;
        q->unk0.v0.v[1].vy = p[3] + dy;
        q->unk0.v0.v[2].vx = p[4] + dx;
        q->unk0.v0.v[2].vy = p[5] + dy;
        q->unk0.v0.v[3].vx = p[6] + dx;
        q->unk0.v0.v[3].vy = p[7] + dy;
        func_80017714(q);
        p += 8;
        i++;
    } while (i < 3);
}

void func_80183E08(void)
{
    func_8013CB84();
    func_80183E38();
    func_800D06E8();
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_80183E38(void)
{
    u32 i;
    u16 *p;
    u32 base;
    u16 *tbl;

    i = 0;
    tbl = D_80190740;
    base = D_801E1C60 >> 8;
    p = D_801E1C64;
    do {
        *p = tbl[(base + i) & 0xF] | 0x8000;
        i = i + 1;
        p = p + 1;
    } while (i < 0x10);
    guess_AllocRenderWorkRecord((s32)&D_80190760);
    D_801E1C60 = D_801E1C60 + 0x100;
}


#define SHARED_FN func_80183EC4
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN



#define SHARED_FN func_80183ED4
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

s32 func_80183EE4(void *a0, void *a1) {

    s32 v0;
    s16 val;

    if (a1 == 0) {
        a1 = (void *)&D_801BBCF0;
    }
    CAST_SIGN(void *, (char *)a0, 0xD0) = a1;
    if (*(s32 *)a1 != 0) {
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return 0;
        }
        guess_InitModelObject(v0, *(s32 *)a1);
    }
    val = *(s16 *)((char *)a1 + 0x12);
    if (val == -1) {
        return 1;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012E57C(0x61, val);
    return 1;
}

#define SHARED_FN func_80183F80
#include "../shared/ov/cls_0960520aba0d.h"
#undef SHARED_FN

#define SHARED_FN func_80183FAC
#include "../shared/ov/cls_8d58b29c1fa1.h"
#undef SHARED_FN

#define SHARED_FN func_80183FD8
#include "../shared/ov/cls_06bf59fdb7af.h"
#undef SHARED_FN




/* func_80184004 — ov_SC04_018 (TU: src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c)
 *
 * DECL SURFACE (§37 / §124 asm-label alias):
 *   The TU already carries three fleet-canonical forward decls
 *     `extern s32 func_80184004(void);`   (L5361, L5592, L5904 — all ABOVE the
 *   splice point at L6839), each used by a banked caller that invokes it with
 *   NO arguments (`if (func_80184004() == 0)`).  The byte-true signature takes
 *   a pointer in $a0 (`lw $a2, 0x64($a0)` at 0x801848E4), so the definition
 *   disagrees with the canonical decl on arity -> cc1 emits
 *     "conflicting types for `func_80184004'".
 *   Neither a fleet widen nor a cast-at-use fixes an arity clash on the symbol
 *   being DEFINED, so the definition is emitted under the C identifier
 *   `aF801848DC` with an __asm__("func_80184004") label.  The C-level name
 *   never collides with the canonical decls, the emitted symbol is unchanged,
 *   and codegen is byte-identical (verified: match_one MATCH 33/33 with and
 *   without the alias).  Precedent in this very TU: aF8018CB18 @ L8872.
 *
 *   func_8012F2E8 / func_8012CB64 / guess_g_PlayerPosX / guess_g_PlayerPosY / guess_g_PlayerPosZ are
 *   reproduced VERBATIM from the TU's own decls (L7717-L7722, L7964-L7965,
 *   L8727-L8729) — identical types, so no second conflict hides behind the
 *   first.  No shared header is touched.
 *
 * BODY: the original draft discarded the func_8012CB64 result and returned a
 *   literal 0, which forced `move $v0,$zero` into the epilogue and displaced
 *   `addiu $sp,$sp,0x30` into the jr delay slot (DIFF 3/33 @ idx 9/30/32).
 *   The target sets $v0=0 in the *branch* delay slot and falls through to a
 *   bare epilogue after `jal func_8012CB64`, i.e. it RETURNS the callee's
 *   value on the taken path — the exact shape of the banked sibling
 *   func_80185D10 (TU L7724-L7733).  Early-return + tail-return reproduces it.
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_80184004 \
 *           --c scratch:s7/ov_SC04_018/func_80184004.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 */

s32 aF801848DC(Unkstruct_801202A0 *a0) __asm__("func_80184004");

#define SHARED_FN aF801848DC
#include "../shared/ov/cls_cae222ea97b9.h"
#undef SHARED_FN



/* func_80184088 — 76 instructions */

s32 func_80184088(s32 a0) {
    extern s32 aD_801E2458[] __asm__("D_801E2458"); /* one-word view without a struct cast (T18.c20, was E4) */

    extern s32 D_801E2458;
    u8 *p;
    s32 s0;
    s32 t;
    s32 q;
    s32 r;
    s32 b;
    s32 c;
    s32 idx;

    p = &guess_g_PlayerRecord;
    s0 = D_801BBE04[((Unkstruct_80180CCC_2 *)*(s32 *)(a0 + 0xD0))->unk10];
    if (s0 == -1) {
        D_801E2458 = 0;
        return 0;
    }

    t = func_8018422C(a0);
    q = t / 24;
    r = t % 24;
    b = D_80078EB1;
    c = D_80078EAC;

    if (t == 0) {
        idx = D_801BBE38[b] - 1;
    } else if (c - q >= 5) {
        idx = 7;
    } else if (c == q && b - r >= 2) {
        idx = 6;
    } else {
        idx = p[0x39];
        idx = D_801BBE38[idx] - 1;
    }

    aD_801E2458[0] = 1;
    return D_801BBD04[idx][s0];
}

void func_801841B8(void *a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_124_8017E8AC.unkE0 = func_80184088((s32)a0);
    func_801841EC(a0);
}





#define SHARED_FN func_801841EC
#include "../shared/ov/cls_30a60e301291.h"
#undef SHARED_FN

#define SHARED_FN func_8018422C
#include "../shared/ov/cls_f64608ff4b63.h"
#undef SHARED_FN

void func_80184254(void *a0) {
    D_801BBE68[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184290(void) {
}



void func_80184298(void *a0, s32 a1, s32 a2)
{

    if (D_80078EB1 >= a1 && D_80078EB1 < a2) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    } else {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 2;
    }
}





#define SHARED_FN func_801842D4
#include "../shared/ov/cls_b3bec0e2c144.h"
#undef SHARED_FN





#define SHARED_FN func_801842F8
#include "../shared/ov/cls_f3257e25f19f.h"
#undef SHARED_FN

void func_80184350(void *a0, s32 a1)
{
    Vec4s_80184350 loc_10;
    Vec4s_80184350 loc_18;
    Vec4s_80184350 loc_20;

    loc_10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    loc_10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    loc_10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;

    loc_18.vx = 0;
    loc_18.vy = 0;
    loc_18.vz = (s16)(-a1);

    ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)((s32)a0, (s32)&loc_18, (s32)&loc_20);
    func_8012CEB0(&loc_10, &loc_20, 0);
}





void func_801843B8(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801BBE70 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
}


#define SHARED_FN func_801843D8
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN

void aF801843E0(Unkstruct_801202A0 *a0, s32 a1) __asm__("func_801843E0");
#define SHARED_FN aF801843E0
#include "../shared/ov/cls_e15e89635674.h"
#undef SHARED_FN

s32 func_80184428(s32 arg0) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x14) {
        return 0;
    }
    if (v1 < 0x46) {
        return 1;
    }
    if (v1 < 0x64) {
        return 2;
    }
    if (v1 < 0x82) {
        return 3;
    }
    return 4;
}

s32 func_80184484(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2BC) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_801844F8(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2B2) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}

s32 func_8018456C(void) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x3b6) {
        return 0;
    }
    if (v1 < 0x3e8) {
        return 1;
    }
    if (v1 < 0x44c) {
        return 2;
    }
    if (v1 < 0x4b0) {
        return 3;
    }
    return 4;
}

#define SHARED_FN func_801845C8
#include "../shared/ov/cls_8cc11fc42065.h"
#undef SHARED_FN

void func_801845FC(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 idx;
    s32 base;
    u16 vals[3];
    s32 result;
    s32 *v1;

    CAST_WIDTH(u8, a0, 0x108) = a2;
    a2 = a2 & 0xFF;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187994.unkE8 = a1;
    *(u8*)(a0 + 0x109) = a3;

    idx = *(s16*)a1;

    if (a2 == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = 2;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(u16, a1, 4);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((u16 *)a1)[3];
        vals[0] = ((u16 *)a1)[4];
        vals[2] = ((u16 *)a1)[5];
    } else {
        base = idx;
        base = base * 4 + a1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = (u16)(idx - 1);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16*)(base);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16*)(base + 2);
        vals[0] = *(u16*)(base - 4);
        vals[2] = *(u16*)(base - 2);
    }

    result = guess_YawToPoint((void*)(a0 + 4), vals);

    v1 = (s32*)(a0 + 0x20);
    CAST_NONSTRUCT(u16, *v1, 0x12) = (u16)result;
    func_8012B200((u8*)a0);
}




/* func_801846CC @ 0x80184FA4 — ov_SC04_018_jr_8017AE2C
 * Decls copied verbatim from the TU (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c):
 *   line 350   extern s32  guess_GetPlayerControlScript(void);
 *   line 448   extern void func_8014B12C(void);      <- void! call through a cast (idiom 9)
 *   line 2616  extern s32  guess_GetAngleStepToward(s32, s32, s32);
 *   line 2617  extern void guess_SetForwardVelocity(s32, s32);
 *   line 2618  extern void guess_ApplyAccelAndVelocity(s32);
 *   line 2619  extern s32  guess_SnapActorToGround(u8 *);
 *   line 2620  extern s32  guess_YawToPoint(void *, void *);
 *   line 2621  extern s32  guess_DistSqXZToPoint(s32, u16 *);
 *   line 4926  extern s32  func_801846CC(s32 a0);
 */

s32 func_801846CC(s32 a0) {
    u16 vals[3];
    s32 sh;

    if (guess_GetPlayerControlScript() != 0) {
        return 0;
    }

    if (CAST_WIDTH(u8, a0, 0x108) == 0) {
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8) < ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106) {
            return 1;
        }
    } else if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 <= 0) {
        return 1;
    }

    vals[0] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8);
    vals[2] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8 + 2);

    sh = *(u8 *)(a0 + 0x109);
    sh = sh << 12;

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            guess_YawToPoint((void *)(a0 + 4), vals);
        sh = sh << 3;
    } else {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), vals), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    }

    guess_SetForwardVelocity(a0, -sh);
    guess_ApplyAccelAndVelocity(a0);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x10;
    guess_SnapActorToGround((u8 *)a0);

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        if (guess_DistSqXZToPoint(a0, vals) < 0x1001) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    } else {
        if (guess_DistSqXZToPoint(a0, vals) < 0x101) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    }
    return 0;
}

s32 func_80184894(s32 a0) {
    if (func_8016F1C4() != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014B12C)() != 0) {
        return 2;
    }
    return 1;
}

void func_801848DC(void *a0) {
    D_801BBE88[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184918(void) {
}

void func_80184920(void *arg0) {
}

void func_80184928(void) {
}

void func_80184930(void) {
}

void func_80184938(void) {
}

void func_80184940(void *a0) {

    guess_ZeroMemory(&D_801E2548, 0x14);
    D_801E245C = 0;
    guess_FreeActorDuringSpawn(a0);
}


void func_80184984(void) {
}


/* §37 lever (A): conform to the TU's existing decl verbatim (TU lines 6430 /
 * 6862 both say `void`); the s32 return is recovered by a cast at the call
 * site below. Decl-only change => zero bytes move. */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018498C(s32 a0) {

    s32 v0;
    s32 result;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C5480);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    result = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(result + 0x4) |= 0x40;
    guess_SetObjectPosAndYaw(a0, (s32)D_801BBE80);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}

void func_80184A14(s32 a0) {

    u32 st;

    if (((Unkstruct_801202A0 *)a0)->unk10A.s > 0) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = ((Unkstruct_801202A0 *)a0)->unk10A.s - 1;
    }
    if (CAST_SIGN(s16, a0, 0x108) != 0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = CAST_SIGN(s16, a0, 0x108);
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk108 = 0;
    }

    st = CAST_SIGN(u32, a0, 0xB0);
    switch (st) {
    case 1:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_801850A0(a0);
                } else {
                    func_8018502C(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 2:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_80185100(a0);
                } else {
                    func_80184FC4(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 3:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_8018502C(a0);
        }
        break;
    case 4:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_80184FC4(a0);
        }
        break;
    }

    D_801BC160[CAST_SIGN(u16, a0, 0x2)](a0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80184BEC(s32 a0) {

    s32 v0;
    s16 idx;
    s16 *p;

    v0 = ((s32 (*)(s32))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    p = &D_801BBED0[idx];
    switch (idx) {
    case 7:
    case 9:
    case 10:
    case 12:
        func_8001C810(v0, D_801BBE90[*p][0]);
        *(s32 *)(v0 + 4) |= 0x8040;
        break;
    default:
        guess_InitModelObject(v0, D_801BBE90[*p][0]);
        break;
    }

    func_8001C97C(D_801BBE90[*p][1]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0xB4);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801BBEA8 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801BBEC4;
    CAST_WIDTH(s16, a0, 0xE8) = 0;
    CAST_WIDTH(Blk12_801854C4_80184BEC, a0, 0xEC) = D_801BBEB8;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
    func_80184FC4(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = (s32)func_80185394;
}

void func_80184D8C(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x34)) {
    case 0:
        break;
    case 1:
        func_80185498(a0);
        ((Unkstruct_801202A0 *)a0)->unk34.s = 2;
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        }
        break;
    }
}

void func_80184E08(s32 a0) {
    s32 s0;
    u16 v0;
    u16 v1;

    if (func_80184894(a0) == 2) {
        func_8018502C(a0);
    }
    s0 = a0;

    v0 = CAST_SIGN(u16, s0, 0x84);
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk84.s = v0;

    if ((s16)v0 == 8) {
        func_8012E688(s0, 0x514, 0);
    }

    v0 = CAST_SIGN(u16, s0, 0x100);
    v1 = CAST_SIGN(u16, s0, 0x102);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = v0;

    if ((s16)v0 >= 0x50) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }

    v0 = CAST_SIGN(u16, s0, 0xFE);
    v1 = CAST_SIGN(u16, s0, 0x100);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->unkFE.s = v0;

    if ((s16)v0 >= 0x600) {
        func_8018502C(s0);
    }

    ((void (*)(s32))func_80185614)(s0);
}

    void func_80184ED4(void) {
        KR_AS(void, func_80185614)();
    }

void func_80184EF4(s32 a0) {
    if (func_80184894(a0) == 2) {
        func_80184FC4(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = CAST_SIGN(u16, a0, 0x100) + CAST_SIGN(u16, a0, 0x102);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 >= 0x50) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - CAST_SIGN(u16, a0, 0x100);
    if (((Unkstruct_801202A0 *)a0)->unkFE.s <= 0) {
        func_8012E688(a0, 0x515, 0);
        func_80184FC4(a0);
    } else {
        ((void (*)(s32))func_80185614)(a0);
    }
}

void func_80184FC4(a0)
s32 a0;
{

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) =
        D_801BBE94[D_801BBED0[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_80185614)();
}

void func_8018502C(s32 a0) {

    s32 idx_val, ptr_val, data_val;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 0;
    idx_val = D_801BBED0[((Unkstruct_801202A0 *)a0)->unk70.s];
    ptr_val = ((Unkstruct_801202A0 *)a0)->unk20.p;
    data_val = D_801BBE90[idx_val][0];
    CAST_WIDTH(s32, ptr_val, 0x24) = data_val;
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    ((s32 (*)(void))func_80185614)();
}


void func_801850A0(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801BBE90[D_801BBED0[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
}

void func_80185100(s32 a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801BBE90[D_801BBED0[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    ((s32 (*)(void))func_80185614)();
}





void func_80185180(s32 a0, s32 a1)
{

    u8 *p = guess_g_ObjectTable;
    u8 *end = p + 0x6480;

    if (p != end) {
        do {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x61 && ((Unkstruct_801202A0 *)p)->unk70.s == a0) {
                ((Unkstruct_801202A0 *)p)->extE.kSC03_001_80188518.unkB0 = a1;
                return;
            }
            p += 0x10C;
        } while (p != end);
    }
}

void func_801851D8(s32 a0) {
    s32 v0 = func_8012E57C(0x61, (s16)a0);
    if (v0 != 0) {
        if (CAST_SIGN(u16, (char *)v0, 0x2) == 2) {
            ((Unkstruct_801202A0 *)v0)->extE.kSC03_001_80188570.unkB0 = 1;
        }
        func_80185754(a0, 0x3C);
    }
}

#define SHARED_FN func_80185238
#include "../shared/ov/cls_1ffadb9a164c.h"
#undef SHARED_FN

void func_80185280(s32 a0) {
    s32 v1;

    v1 = func_8012E57C(0x61, (s32)(s16)a0);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->extD.kSC03_001_80188618.unk108 = 1;
        func_80185754(a0, 0x3C);
    }
}

#define SHARED_FN func_801852D0
#include "../shared/ov/cls_2bf2dadd09e0.h"
#undef SHARED_FN

s32 func_80185308(s32 a0) {
    void *p;

    p = (void *)func_8012E57C(0x61, (s16)a0);
    if (p == 0) {
        return 1;
    }
    switch (CAST_SIGN(u16, (char *)p, 2)) {
    case 1:
    case 2:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 3:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 4:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 1;
    }
}

extern void func_80178BF8();

void *func_80185394(void *a0) {
    if (currentLocationId == 0x3069) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk2.u != 2) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        return 0;
    }
    if (func_80185438(a0) == 0) {
        return 0;
    }
    if (func_801859D0(a0) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    func_80178BF8();
    return (void *)func_80172710;
}

#define SHARED_FN func_80185438
#include "../shared/ov/cls_501b28459c94.h"
#undef SHARED_FN

