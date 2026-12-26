#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_030.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80015954(SVECTOR *a0, s32 a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_800599B8(s32 a0, s32 a1);

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_8017F65C(s32 a0)
{
    s32 v1;
    s32 t;
    u16 *p;
    s32 i;
    extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

    ((Unkstruct_801202A0 *)a0)->unkC2.u = 0x10;
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        v1 = rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x100);
        D_80185C0C = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - (v1 >> 4);
        v1 = rcos(CAST_SIGN(s16, *(s32 *)(a0 + 0x20), 0x12) + 0x100);
        D_80185C10 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - (v1 >> 4);
        D_80185C14 = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0x100;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = D_8019EB9C;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 4) |= 0x80000000;
        func_80178B18(a0, (s32)&D_80185C9C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        *(s16 *)(a0 + 0x16) = -4;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0xC00;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = 0;
        ((Unkstruct_801202A0 *)a0)->unk4C = 0;
        CAST_WIDTH(s32, a0, 0x10) = rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 3;
        CAST_WIDTH(s32, a0, 0x18) = rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 3;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        func_800D0C48(1);
        break;

    case 1:
        ((void (*)(s32))func_80178970)(a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x10;
        if (((s32 (*)(s32))func_8012CBCC)(a0) != 0) {
            ((void (*)(s32))func_8012ADE4)(a0);
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 4;
        func_8017DE08(a0);
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0xFC) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xFF;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            guess_StartActorSequence(a0, &D_8019FEFC);
            t = -0x182;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0x80;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 3;
            CAST_ALIAS(s16, a0, 0x108) = 0x1E;
            v1 = (s32)guess_g_PlayerModelPtr;
            guess_g_PlayerPosZ = -0x80;
            guess_g_PlayerPosX = 0;
            guess_g_PlayerPosY = t;
            *(s16 *)(v1 + 0x12) = 0x800;
            func_8017C068();
        }
        break;

    case 2:
        ((void (*)(s32))func_80178970)(a0);
        func_8017DE08(a0);
        if (--CAST_SIGN(s16, a0, 0x108) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        break;

    case 3:
        ((void (*)(s32))func_80178970)(a0);
        func_8017DE08(a0);
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s -= 0x10) <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 4;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        }
        break;

    case 4:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
            p = (u16 *)guess_g_ObjectTable;
            for (i = 0; i < 0x60; i++) {
                if (*p == 0x26E) {
                    p[0x2E] = 0x9000;
                    p[0x1A] = 0;
                }
                p += 0x86;
            }
        } else {
            if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x35) {
                guess_RequestSound(0xA47, 0);
            }
        }
        break;

    case 5:
        break;
    }
}


#include "common.h"

/* Local, uniquely-suffixed spellings of the shared PsyQ layouts so this draft
 * compiles standalone AND cannot collide with engine_types.h's MATRIX/SVECTOR
 * when it is banked into src/ov_SC06_030/ov_SC06_030_jr_8017F65C.c
 * (that TU pulls ../shared/engine_core.h -> engine_types.h). Layouts identical:
 *   MATRIX  0x20: m@0x00 (3x3 shorts), pad@0x12, t@0x14 (3 longs)
 *   SVECTOR 0x08: vx,vy,vz,pad                                            */

extern void RotTransSV(void *a0, void *a1, void *a2);

void func_8017F98C(s32 a0) {

    extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    /* One aggregate = the whole 0xA0 locals region (sp+0x10 .. sp+0xB0), so the
     * unread holes survive -O2 (they are frame slots the target reserves). */
    struct {
        u8                buf[0x10];   /* sp+0x10  func_8001C2C4 scratch */
        SVECTOR_8017F98C  ang;         /* sp+0x20 */
        u8                pad0[0x1C];  /* -> sp+0x44 */
        MATRIX_8017F98C   m;           /* sp+0x44 */
        u8                pad1[0x34];  /* -> sp+0x98 */
        SVECTOR_8017F98C  v1;          /* sp+0x98 */
        SVECTOR_8017F98C  v2;          /* sp+0xA0 */
        SVECTOR_8017F98C  out;         /* sp+0xA8 */
    } L;
    s32 p;
    u16 *q;
    s16 *r;

    D_80185D80[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk2.u < 7) {
            func_8001C2C4((s32)L.buf);
            /* §195-I: the in-place bump is a SECOND SET of p, which is what stops
             * cse's find_best_addr folding 0x84 into every following displacement
             * and deleting the `addiu $s0,$s0,0x84`. (`p = ... + 0x84;` is -1 ins.) */
            p = *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x20);
            p += 0x84;
            L.ang.vx = *(u16 *)(p + 6);
            L.ang.vy = *(u16 *)(p + 8);
            L.ang.vz = *(u16 *)(p + 0xA);
            RotMatrixZYX((s32)&L.ang, (s32)&L.m);
            L.m.t[0] = *(s16 *)(p + 0);
            L.m.t[1] = *(s16 *)(p + 2);
            L.m.t[2] = *(s16 *)(p + 4);
            SetRotMatrix(&L.m);
            SetTransMatrix(&L.m);
            RotTransSV(&D_80185D60, &L.v1, &L.out);
            RotTransSV(&D_80185D68, &L.v2, &L.out);
            guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)a0)->unk20.val + 0x34, (s32)&L.v1, (s32)&D_801B9F00);
            guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)a0)->unk20.val + 0x34, (s32)&L.v2, (s32)&D_801B9F08);
            if (func_8012D5E4(a0, (s32)&L.v1, (s32)&L.v2, 0x96) != 0) {
                q = &D_80126B96;
                *q |= 0x4000;
            }
            if (((Unkstruct_801202A0 *)a0)->unk2.u >= 2) {
                r = &guess_g_PlayerPosZ;
                if (*r < -0x1FD) {
                    *r = -0x1FD;
                }
            }
        }
        if (((Unkstruct_801202A0 *)a0)->unkC.i.hi.s < -0x1FD) {
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = -0x1FD;
        }
        if (((Unkstruct_801202A0 *)a0)->unkC.i.hi.s >= 0x1FE) {
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = 0x1FD;
        }
        if (((Unkstruct_801202A0 *)a0)->unkC2.u != 0) {
            if (--((Unkstruct_801202A0 *)a0)->unkC2.u == 0) {
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
            }
        }
    }
}

void func_8017FBA4(s32 param_1)
{
    u8 *obj;
    s32 i;

    for (i = 0; i < 4; i++) {
        obj = func_8012913C(0x23);
        if (obj != NULL) {
            ((Unkstruct_8011DB30 *)obj)->unk4.i.hi.u = *(u16 *)(param_1 + 6) + (rand() % 160) - 0x50;
            ((Unkstruct_8011DB30 *)obj)->unk8.i.hi.u = *(u16 *)(param_1 + 0xA) - (rand() % 160);
            ((Unkstruct_8011DB30 *)obj)->unkC.i.hi.u = *(u16 *)(param_1 + 0xE) + (rand() % 160) - 0x50;
            ((Unkstruct_8011DB30 *)obj)->unk34.i.lo.u = 0x7000;
            CAST_WIDTH(s32, obj, 0x18) = 0;
            ((Unkstruct_8011DB30 *)obj)->unk14.val.s = 0;
            CAST_WIDTH(s32, obj, 0x10) = 0;
        }
    }

    *(s32 *)(*(s32 *)(param_1 + 0x20) + 4) |= 0x80000000;
    *(s32 *)(param_1 + 0x1C) = 6;
    *(s16 *)(param_1 + 2) = 5;
}

void func_8017FCF4(void *param_1) {
    u16 *q;
    D_80185DDC[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.s = CAST_SIGN(u16, (s32)param_1, 0xa) - 0x40;
        if (((Unkstruct_801202A0 *)param_1)->unk2.u >= 5) {
            if (((s32 (*)(void *, s32, s32))func_8012D624)(param_1, 0xA0, 0x78) == 1) {
                q = &D_80126B96;
                *q |= 0x4000;
            }
        } else {
            if (((s32 (*)(void *, s32, s32))func_8012D624)(param_1, 0x10, 0x78) == 1) {
                ((Unkstruct_801202A0 *)param_1)->unk2.u = 4;
                guess_RequestSound(0x941, 0);
                q = &D_80126B96;
                *q |= 0x4000;
            }
        }
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.s = CAST_SIGN(u16, (s32)param_1, 0xa) + 0x40;
    }
}

void func_8017FDDC(void *a0) {
    s32 i;
    s16 pos[3];
    s16 vel[3];

    D_80185E08[CAST_SIGN(u16, (s32)a0, 2)](a0);
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8012B370((s32)a0);
        i = 0;
        pos[0] = 0;
        vel[1] = 0;
        pos[1] = 0;
        pos[2] = 0;
        while (i < 0x1000) {
            vel[0] = rsin(i) >> 7;
            vel[2] = rcos(i) >> 7;
            func_8012D5E4((s32)a0, (s32)pos, (s32)vel, 0x40);
            i += 0x200;
        }
    }
}


#include "common.h"

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8017FE9C(s32 a0) {
    struct {
        s16 v[3];     /* sp+0x10 */
        s16 pad0;     /* sp+0x16 */
        u16 sxy[2];   /* sp+0x18 */
        s32 z;        /* sp+0x1C */
        s32 flag;     /* sp+0x20 */
        s32 padend;   /* frame padding: vars must be 0x28 */
    } L;

    if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk84.s = 0xF;
        L.v[0] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk50;
        { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 x = (s16)L.sxy[0];
            register s32 ax __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            s32 vol;
            s32 vol2;
            ax = x;
            if (x < 0) {
                ax = -x;
            }
            vol = ((0xA0 - ax) * 0x7F) / 0xA0;
            vol2 = vol;
            x = (x + 0xA0) / 0x14;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            vol = vol | 0x3000;
            {
                s32 flg = 0x3000;
                guess_RequestSound(0x93E, ((vol | flg) | x) & 0xFFFF);
            }
        }
    }

    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x300;
    if (((s32 (*)(s32))func_8012CBCC)(a0) != 0) {
        guess_FreeActor(a0);
    }

    if ((((Unkstruct_801202A0 *)a0)->unk1C.s -= 1) == 0) {
        guess_FreeActor(a0);
    }
}

void func_80180058(s16 *param_1) {
    D_80185E24[CAST_MISALIGNED(u16, param_1, 1)]();
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0 && func_8012D624(param_1, 0x1E, 100) != 0) {
        D_80126B9A = func_8012B8A4(param_1);
    }
}

#define SHARED_FN func_801800D4
#include "../shared/ov/cls_523f97ebd5db.h"
#undef SHARED_FN

void func_80180110(void *a0) {
    u16 var_v1;
    u16 var_a1;
    CAST_ALIAS(u16, (s32)a0, 0xDC) = D_801B9F00;
    CAST_ALIAS(u16, (s32)a0, 0xDE) = D_801B9F02;
    CAST_ALIAS(u16, (s32)a0, 0xE0) = D_801B9F04;
    CAST_ALIAS(u16, (s32)a0, 0xE4) = D_801B9F08;
    CAST_ALIAS(u16, (s32)a0, 0xE6) = D_801B9F0A;
    var_v1 = ((Unkstruct_801202A0 *)a0)->unk2.u;
    var_a1 = D_801B9F0C;
    ((Unkstruct_801202A0 *)a0)->unk2.u = var_v1 + 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_030_801800D4.unkE8 = var_a1;
}


#include "common.h"

void func_8018017C(void *a0) {
    u16 v1;
    u16 a1;
    CAST_ALIAS(u16, (s32)a0, 0xFC) = D_801B9F00;
    v1 = ((Unkstruct_801202A0 *)a0)->unk2.u;
    CAST_ALIAS(u16, (s32)a0, 0xFE) = D_801B9F02;
    CAST_ALIAS(u16, (s32)a0, 0x100) = D_801B9F04;
    CAST_ALIAS(u16, (s32)a0, 0x104) = D_801B9F08;
    CAST_ALIAS(u16, (s32)a0, 0x106) = D_801B9F0A;
    a1 = D_801B9F0C;
    CAST_ALIAS(u32, (s32)a0, 0x1C) = 0x10;
    CAST_ALIAS(u16, (s32)a0, 2) = v1 + 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_801800D4.unk108 = a1;
}

void func_801801E8(s32 a0) {
    func_80180228(a0);
    if (guess_TickWaitTimer(a0)) {
        guess_FreeActor(a0);
    }
}


#include "common.h"

/* func_80180228 — ov_SC06_030 / ov_SC06_030_jr_8017C8D0 (132 ins)
 *
 * Remap variant of the banked family func_80187EE8 (ov_SC03_014_jr_801848E4,
 * MATCH): builds ONE 4-vertex gouraud packet on the stack (verts sp+0x10,
 * colours sp+0x30, code sp+0x40), colour ramp derived from the s32 at a0+0x1C
 * (*15, >>1, -0x10 clamped-at-0 for the far pair), then loads the camera matrix
 * cached at guess_g_RenderWork+0x18 and runs one rtpt+rtps+avsz4 group over the
 * SVECTORs at a0+0xFC / a0+0x104 / a0+0xDC / a0+0xE4, with the shared
 * OT-range guard (otz>0, flag>=0, OT slot < &D_800AE610, (flag&~0x1000)==0).
 *
 * REMAP vs twin: the HALVED channel is BLUE here (twin: green). Target store
 * order per vertex pair is b1,b0,r1,r0,g1,g0 — reproduced by three chained
 * statements (right-to-left evaluation), b/r/g.
 */

/* every macro is suffixed: this TU already #defines the unsuffixed gte_* family
 * (func_8017C8D0 region), so an unsuffixed name would clash. */









void func_80180228(s32 a0)
{
    extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    /* §183 TYPE-shadowed-block-scope: adopt the twin's spelling for D_800A651C.
     * The typedef is declared BLOCK-SCOPE here so it shadows (never redefines)
     * the file-scope copy in src/shared/engine_types.h, which is byte-identical. */
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */   /* sp+0x10 .. sp+0x47 */
    s32 flag1;          /* sp+0x48 */
    s32 flag2;          /* sp+0x4C */
    s32 otz;            /* sp+0x50 */
    u8 *base;
    s32 *m;
    s16 c, p, q;
    s32 d;

    c = *(s32 *)(a0 + 0x1C) * 15;
    base = ((u8 *)guess_g_RenderWork);
    p = c;
    d = c >> 1;
    q = d;

    /* REMAP: halved channel is BLUE (twin func_80187EE8: green).
       Store order b1,b0,r1,r0,g1,g0 == target's sb sequence. */
    pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = q;
    pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = p;
    pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = p;

    c -= 0x10;
    p = c;
    if (c < 0) {
        p = 0;
    }
    {
        s16 e;          /* block-scoped: one pseudo (§136/L1) */
        e = d - 0x10;
        q = e;
        if (e < 0) {
            q = 0;
        }
    }
    pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = q;
    pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = p;
    pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = p;

    pkt.flags.u = 0x50000000;

    m = (s32 *)(base + 0x18);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    gte_ldv3((SV_80180228 *)(a0 + 0xFC), (SV_80180228 *)(a0 + 0x104),
                      (SV_80180228 *)(a0 + 0xDC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_80180228 *)(a0 + 0xE4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);

    if (otz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 <
          (u32)(((s32)aOrderingTables[aD800B9A02].unk4.v0.org)
                + otz * 4)) &&
        (flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }
}

    s32 func_80180438(void) {
        return ((s32 (*)(s32))func_8001AAA0)(0x7C) != 0;
    }


s32 func_80180458(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        return 1;
    }
    return 0;
}

#define SHARED_FN func_8018047C
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN

    s32 func_8018049C(void) {
        return func_80180C5C() != 0;
    }

void func_801804BC(void *a0) {
    if (CAST_SIGN(u32, a0, 0xCC) != 0) {
        guess_ZeroMemory(CAST_SIGN(void *, a0, 0xCC), 0x84);
    }
    func_8002A04C((s32)a0);
    guess_FreeActor((s32)a0);
}

void func_80180508(void *a0) {
    extern u8 D_80182184[];
    s32 s1;

    if (guess_InitActorModel((s32)a0, (s32)D_80185D14) != 0) {
        s1 = ((s32 (*)(void))guess_AllocModelObject)();
        if (s1 == 0) {
            guess_FreeActorDuringSpawn(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;
            guess_InitModelObject(s1, (s32)D_8018E4E4);
            ((Unkstruct_8001C9D0 *)s1)->head.unk20.s = *(s32 *)D_80182184;
            CAST_WIDTH(s32, s1, 4) |= 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
            ((Unkstruct_801202A0 *)a0)->unkC4 = 3;
            ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            guess_StartActorSequence((s32)a0, (void *)&D_8019EC8C);
            ((Unkstruct_801202A0 *)a0)->unk75 = 0;
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_80185D48;
            func_80143970((s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0xFFFE8000;
            guess_UpdateActorModelMatrix((s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
        }
    }
}


#include "common.h"

void func_801805F8(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((void (*)(s32, s32))func_80178B18)(a0, (s32)D_80185C2C);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            guess_StartActorSequence(a0, &D_8019FFA4);
        }
        break;

    case 1:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            func_8017BF08((void *)(a0 + 0x76), (void *)(a0 + 0x76), 6, 0xD2);
        } else if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x22) {
            guess_RequestSound(0xC7C, 0);
        }
        break;
    }
}


void func_801806D4(s32 a0) {
    s32 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0 - 1;
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + func_8012BA10(a0, 8);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        switch (((Unkstruct_801202A0 *)a0)->unkFC.s) {
        case 0:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            return;
        case 1:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_801806D4.unk106 = CAST_SIGN(u16, a0, 0x76);
            return;
        case 2:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            return;
        case 3:
            if (((Unkstruct_801202A0 *)a0)->unk76.s < ((Unkstruct_801202A0 *)a0)->extD.kSC06_030_801806D4.unk106) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            }
            return;
        }
    }
}

    void func_801807B4(void *a0) {
        s32 v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
        } else {
            ((void (*)(s32, u8 *))guess_InitModelObjectKind3)(v0, D_80185DA0);
            ((void (*)(void *, u8 *))guess_StartActorSequence)(a0, ((u8 *)&D_80185DB8));
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    }


void func_8018081C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)a0)->unk4.val = (((Unkstruct_801202A0 *)a0)->unk88.s * 0x10000) + ((Unkstruct_801202A0 *)a0)->unk10.val * ((Unkstruct_801202A0 *)a0)->unk1C.s;
    ((Unkstruct_801202A0 *)a0)->unk8.val = (((Unkstruct_801202A0 *)a0)->unk8A.s * 0x10000) + ((Unkstruct_801202A0 *)a0)->unk14.val * ((Unkstruct_801202A0 *)a0)->unk1C.s;
    ((Unkstruct_801202A0 *)a0)->unkC.val = (((Unkstruct_801202A0 *)a0)->unk8C.s * 0x10000) + ((Unkstruct_801202A0 *)a0)->unk18.val * ((Unkstruct_801202A0 *)a0)->unk1C.s;
    ((Unkstruct_801202A0 *)a0)->unk8.val = ((Unkstruct_801202A0 *)a0)->unk8.val - (rsin(((Unkstruct_801202A0 *)a0)->unk1C.s << 6) << 11);
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0x20) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
        guess_RequestSound(0x943, 0);
    }
}

void func_801808F0(s32 param_1) {
    if ((((Unkstruct_801202A0 *)param_1)->unk1C.s -= 1) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)param_1)->unk98.s = 1;
        guess_RequestSound(0x940, 0);
    }
}

extern void func_800599B8(s32 a0, s32 a1);

void func_80180940(s32 param_1) {
    s32 iVar1;
    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar1;
    if (iVar1 <= 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
        guess_RequestSound(0x941, 0);
    } else {
        func_800599B8((s32)&D_80185AB0, (s32)&D_80185928[D_80185DC8[iVar1 % 10]]);
    }
}

void func_801809DC(s32 a0)
{
    s32 v1;
    u16 *p;
    s32 i;

    v1 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v1;
    if (v1 == 0) {
        guess_FreeActor(a0);
    } else if (v1 == 3) {
        i = 0;
        p = (u16 *)guess_g_ObjectTable;
        for (; i < 0x60; i++) {
            if (*p == 0x30B && p[1] < 5 &&
                func_80013350((s32 *)(a0 + 4), (s32 *)(p + 2)) < 0x6400) {
                p[1] = 4;
            }
            p += 0x86;
        }
    }
}

void func_80180ABC(s32 a0) {
    s32 v1;

    v1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v1;
    if (v1 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObject(v1, (s32)D_8018F280);
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_80143970(a0);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = 0x400;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x78;
    }
}

void func_80180B50(s32 a0) {
    s32 v1;
    s32 v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u + 0x300;
    if (((s32 (*)(s32))func_8012CBCC)(a0) != 0) {
        guess_FreeActor(a0);
    }
    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 == 0) {
        guess_FreeActor(a0);
    }
}

void func_80180BBC(s32 a0) {
    s32 v1;

    v1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v1;
    if (v1 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObject(v1, (s32)D_8018F000);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        func_80143970(a0);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x78;
    }
}




















s32 func_80180C44(s32 arg0)
{
  s32 ret;
 ret = 0x6F; if (0x514 > arg0) { ret = 0x8A;
  }
  else
  {
  }
  return ret;
}

    s32 func_80180C5C(void)
{
        return func_8001AAA0(0x6F);
    }

void func_80180C7C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801B4C6C, 0x1000000);
}

void func_80180CA4(void *a0) {
    D_801B4C84[((Unkstruct_80126B58 *)a0)->unk216]();
}


void func_80180CE0(void *a0) {
    void *s0 = a0;

    func_80180FF4(a0);
    if (((Unkstruct_80126B58 *)s0)->unk210.s >= 0) {
        ((Unkstruct_80126B58 *)s0)->unk210.s = 0x30;
    } else {
        ((Unkstruct_80126B58 *)s0)->unk210.s = -0x30;
    }
    func_80171990((u8 *)s0);
}

void func_80180D28(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_801810D0)() != 0) {
        guess_RequestSound(0x8B1, 0);
        func_80171928(s0);
    }
}

void func_80180D68(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_801B4C8C, 0x1000000);
}

void func_80180D90(void *a0) {
    D_801B4C98[((Unkstruct_80126B58 *)a0)->unk216]();
}


#include "common.h"

void func_80180DCC(void *a0)
{
    void *s3 = a0;
    void *s2;
    void *p;
    s32 v0;
    s32 bits;
    s32 s0;
    s32 s1;

    s2 = *(void **)((s32)s3 + 0x20);
    func_80180FF4(s3);
    p = D_801B9F10;
    if (p == 0) {
        goto END;
    }
    v0 = ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u + 0x800;
    p = *(void **)((s32)p + 0x20);
    bits = *(u16 *)((s32)p + 0x12) & 0x400;
    s0 = v0 & 0xFFF;
    if (bits == 0) {
        goto ELSE;
    }
    s1 = func_80012A60(s0, 0x400);
    v0 = func_80012A60(s0, 0xC00);
    bits = (s16)s1;
    v0 = (s16)v0;
    v0 = (v0 < bits);
    if (v0 != 0) {
        goto TRUE1;
    }
    v0 = 0x400;
    goto STORE;
TRUE1:
    v0 = 0xC00;
    goto STORE;
ELSE:
    s1 = func_80012A60(s0, 0);
    v0 = func_80012A60(s0, 0x800);
    bits = (s16)s1;
    v0 = (s16)v0;
    v0 = (v0 < bits);
    if (v0 != 0) {
        goto TRUE2;
    }
    ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = 0;
    goto END;
TRUE2:
    v0 = 0x800;
STORE:
    ((Unkstruct_8001C9D0 *)s2)->head.unk10.w.unk12.u = v0;
END:
    func_80171990((u8 *)s3);
}

void func_80180ED4(void *param)
{
    void *s0 = param;

    if (KR_AS(s32, func_801810D0)() != 0) {
        guess_RequestSound(0x8B1, 0);
        ((void (*)(void *))func_80171990)(s0);
    }
}

void func_80180F14(arg0)
void *arg0;
{
    u8 *p;
    u8 *found;
    s32 i;
    s32 best;
    s16 t;

    found = 0;
    best = 0x7FFFFFFF;
    for (i = 0; i < 0x60; i++) {
        p = &guess_g_ObjectTable[i];
        if ((((Unkstruct_801202A0 *)p)->unk0 != 0) && ((((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u & 0x80) != 0)) {
            t = (s16)func_80013328((s32)arg0 + 4, (s32)p + 4);
            if (t < best) {
                best = t;
                found = p;
            }
        }
    }
    if (found != 0) {
        func_800D1724(((Unkstruct_801202A0 *)found)->blkDC.f.unkDC.val);
    }
    func_80171928(arg0);
}

void func_80180FF4(void *param_1)
{
    void *arg0 = param_1;
    u8 *p;
    s32 i;
    s32 best;
    s16 t;
    s32 sp10[2];

    best = 0x7FFFFFFF;
    i = 0;
    D_801B9F10 = 0;
    for (; i < 0x60; i++) {
        p = (u8 *)(guess_g_ObjectTable) + i * 0x10c;
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x26E) {
            t = (s16)func_80013328((s32)arg0 + 4, (s32)p + 4);
            if (t < best) {
                best = t;
                D_801B9F10 = p;
            }
        }
    }
    *(s16 *)((s32)arg0 + 0x208) = 0;
    guess_CopyVec3HighHalves((s32)arg0 + 4, sp10);
    func_8012F2E8((s32)D_801B9F10, (s32)sp10, (s32)arg0 + 0x20C);
    *(s32 *)((s32)arg0 + 0x204) = (s32)D_801B9F10;
    guess_RequestSound(0x8B0, 0);
}


extern void func_80015954(SVECTOR *a0, s32 a1);

s32 func_801810D0(param_1)
s32 param_1;
{
    s32 sp10[2];
    s32 p;
    s32 q;
    short v;

    p = ((Unkstruct_80126B58 *)param_1)->unk204.s;
    q = *(s32 *)(p + 0x20);
    if (p != 0) {
        ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u + 0x80;
        guess_RotTransSVWithMatrix(q + 0x34, param_1 + 0x20C, (s32)sp10);
        func_80015954((s32)sp10, param_1 + 4);
    }
    q = (s32)((Unkstruct_80126B58 *)param_1)->unk20.m;
    ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u + 0x80;
    v = ((Unkstruct_80126B58 *)param_1)->unk208.i.lo + 0x80;
    ((Unkstruct_80126B58 *)param_1)->unk208.i.lo = v;
    return v == 0x800;
}


#include "common.h"



/* §202 DEF-SIDE ALIAS: this TU declares `extern void func_80181164(void);`
 * at :4223 for its live caller func_80181DD4 (:4226).  The target's asm
 * proves an incoming $a0 (`lw $v0, 0x20($a0)` at 0x80181188), so a
 * `(void)` definition is a `conflicting types` cc1 error.  Define under the
 * C identifier aF80181164 with __asm__("func_80181164"): the identifiers
 * never collide, the emitted symbol is unchanged, and the body stays the
 * byte-verified one (match_one MATCH, 265/265). */

void func_80181164(a0)
    void *a0;
{
    extern void RotTransSV(void *a0, void *a1, void *a2);
    extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern OtPair_800A651C D_800A651C[];
    extern s16  guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s32 tags[4];      /* sp+0x18 */
    s16 sv[4];        /* sp+0x28 */
    s16 xs[8];        /* sp+0x30 */
    s16 ys[8];        /* sp+0x40 */
    struct {
        s32 flag;     /* sp+0x50 */
        u16 sxy[2];   /* sp+0x54 */
        s32 pz;       /* sp+0x58 */
    } o;

    s32 m;
    void *pv;
    s32 *pflag;
    s32 ret;
    s32 d;
    s32 e;
    s32 x;
    s32 y;
    s32 ot;
    u8 *prim;
    u8 *pp;
    u8 *base;
    u32 *pal;
    s32 i;
    s32 k;

    m = *(s32 *)((s32)a0 + 0x20) + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    pv = (void *)sv;
    pflag = &o.flag;
    RotTransSV(D_801B4CA4, pv, pflag);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    ret = RotTransPers((s32)pv, (s32)o.sxy, &o.pz, pflag);
    if ((ret > 0) && (o.flag >= 0)) {
        ret = ret * 4;
        d = ((D_80126950 + 0x1F4) * 48) / ret;
        x = o.sxy[0];
        y = o.sxy[1];
        ot = D_800A651C[(u16)guess_g_DoubleBufferIndex].a + ret;
        e = (d * 179) >> 8;

        xs[2] = x;
        ys[2] = y;
        xs[0] = x - d;
        xs[1] = x - e;
        xs[3] = x + e;
        xs[4] = x + d;
        ys[0] = y - d;
        ys[1] = y - e;
        ys[3] = y + e;
        ys[4] = y + d;

        prim = (u8 *)func_80010A08(0x9C);
        if (prim != 0) {
            s32 tp;
            tp = GetTPage(0, 1, 0, 0);
            func_8005A600((s32)prim, 0, 0, (u16)tp, 0);

            tags[0] = (s32)(prim + 0xC);
            pp = prim + 0xC;
            pal = D_801B4CAC;
            base = (u8 *)tags;
            k = 0;
            tags[1] = (s32)(prim + 0x30);
            tags[2] = (s32)(prim + 0x54);
            tags[3] = (s32)(prim + 0x78);
            do {
                i = k * 4;
                *(u32 *)(pp + 0x04) = pal[D_801B4CD8[i]];
                *(u32 *)(pp + 0x0C) = pal[D_801B4CD9[i]];
                *(u32 *)(pp + 0x14) = pal[D_801B4CDA[i]];
                *(u32 *)(pp + 0x1C) = pal[D_801B4CDB[i]];
                *(u8  *)(pp + 0x03) = 8;
                *(u8  *)(pp + 0x07) = 0x3A;
                *(u16 *)(pp + 0x08) = *(u16 *)(base + 0x18 + D_801B4CB8[i] * 2);
                *(u16 *)(pp + 0x10) = *(u16 *)(base + 0x18 + D_801B4CB9[i] * 2);
                *(u16 *)(pp + 0x18) = *(u16 *)(base + 0x18 + D_801B4CBA[i] * 2);
                *(u16 *)(pp + 0x20) = *(u16 *)(base + 0x18 + D_801B4CBB[i] * 2);
                *(u16 *)(pp + 0x0A) = *(u16 *)(base + 0x28 + D_801B4CC8[i] * 2);
                *(u16 *)(pp + 0x12) = *(u16 *)(base + 0x28 + D_801B4CC9[i] * 2);
                *(u16 *)(pp + 0x1A) = *(u16 *)(base + 0x28 + D_801B4CCA[i] * 2);
                *(u16 *)(pp + 0x22) = *(u16 *)(base + 0x28 + D_801B4CCB[i] * 2);
                AddPrim(ot, pp);
                k += 1;
                pp += 0x24;
            } while (k < 4);
            AddPrim(ot, prim);
        }
    }
}

void func_80181588(s32 param_1)
{

    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    s32 diff;
    s32 obj;
    s32 quotient;
    s16 sVar1;
    u16 uVar2;

    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u =
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.u + ((Unkstruct_801202A0 *)param_1)->unkFC.u;

    obj = (s32)&guess_g_PlayerPosY;
    /* §137 zero-byte barrier: closes the $s2<->$s3 REGALLOC-PERM. global.c:allocno_compare
     * ranks pri = floor_log2(R)*R/L*1e4*size; without this, diff (R=7,L=46) = 3043 outranks
     * obj (R=11,L=109) = 3027 and takes $s2. This adds ONE reference to obj (R 11->12,
     * L 109->110 => 3272) with no emitted bytes, so obj wins $s2 and diff falls to $s3. */
    if (*(s16 *)obj < -0x4E0) {
        diff = (s32)(s16)guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s;
        if (diff < 0x140) {
            uVar2 = ((Unkstruct_801202A0 *)param_1)->unkFC.u - 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = uVar2;
            if ((s16)uVar2 < 0) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0;
            }
        } else {
            sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
            if (sVar1 > 0x300) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
            }
            if ((diff < 0x900) && (func_800CF8B4() != 0) && (func_8014CB8C() == 0)) {
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x900 - diff)) / 0x900;
                if (func_801726C4((s32 *)(obj - 0xA)) != 0) {
                    quotient = quotient * 2;
                }
                guess_g_PlayerPosZ = guess_g_PlayerPosZ + quotient;
                guess_RequestSound(0x978, ((quotient * 0x7F / 0xD) | 0x1000) & 0xFFFF);
                ((Unkstruct_801202A0 *)param_1)->unkFE.u = 1;
            }
        }
    } else {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
        ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
        if (sVar1 > 0x300) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
        }
    }

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    } else {
        if (CAST_SIGN(s16, param_1, 0xFC) > 0x40) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 3;
            obj = func_80143C74(param_1, 0);
            if (obj != 0) {
                ((Unkstruct_801202A0 *)obj)->unk4.i.hi.s = rand() % 0x120 - 0xE0;
                do { ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u = -(rand() & 0x3F) - 0x502; } while (0);
                diff = rand() % 0x560 + 0x140;
                ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u + diff;
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x800 - diff)) / 0x800;
                ((Unkstruct_801202A0 *)obj)->unk18.i.hi.s = quotient * 2;
                ((Unkstruct_801202A0 *)obj)->unk44.w.unk48 = -((rand() & 0x1FF) << 7);
            }
        }
    }

    if (CAST_SIGN(s16, param_1, 0xFE) == 2) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 0;
        guess_RequestSound(4, 0x978);
    }
    if (CAST_SIGN(s16, param_1, 0xFE) == 1) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 2;
    }
}

void func_801818FC(void *a0) {
    D_801B4D2C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181938(void *a0) {

    extern u8 D_80182184[];
    if (guess_InitActorModel((s32)a0, (s32)D_801B4D44) != 0) {
        u16 v1 = CAST_SIGN(u16, (s32)a0, 0x70);

        if (v1 & 0x10) {
            u16 v0 = v1 & ~0x10;
            ((Unkstruct_801202A0 *)a0)->unk70.s = v0;
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_801B4D78[(s16)v0]);
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x60000040;
        } else {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_801B4D78[(s16)v1]);
        }

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 8 || ((Unkstruct_801202A0 *)a0)->unk70.s == 0xA) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 9) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0xB) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        }

        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)D_80182184);

        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_011_8017F09C.unkAE = -1;
    }
}

void func_80181A80(void *a0) {
    u16 state = *(u16 *)((s32)a0 + 0x34);

    switch (state) {
    case 4:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x2E7 && CAST_SIGN(u16, p, 2) == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)D_801B72B4);
                *(u16 *)((s32)a0 + 0x5C) = 0x8800;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 3;
            }
        }
        /* fall through */
    }
    case 0:
        if (D_80126CC8 == a0) {
            u16 t0 = *(u16 *)((s32)a0 + 0x88);
            u16 t1 = *(u16 *)((s32)a0 + 0x8A);
            u16 t2 = *(u16 *)((s32)a0 + 0x8C);

            *(s16 *)((s32)a0 + 0x34) = 1;
            *(s16 *)((s32)a0 + 0x5C) = 0;
            *(u16 *)((s32)a0 + 0x6) = t0;
            *(u16 *)((s32)a0 + 0xA) = t1;
            *(u16 *)((s32)a0 + 0xE) = t2;
            func_80180D68();
        }
        break;
    case 1:
        break;
    case 2:
    {
        u8 *p = guess_g_ObjectTable;
        s32 i;

        for (i = 0; i < 0x60; i++, p += 0x10C) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x2E7 && CAST_SIGN(u16, p, 2) == 4) {
                guess_InitModelObject(*(s32 *)((s32)a0 + 0x20), (s32)D_801B6914);
                *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x4) |= 0x60000040;
                *(u16 *)((s32)a0 + 0x5C) = 0x9000;
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x12) = 0x400;
                *(s16 *)((s32)a0 + 0x34) = 0;
            }
        }
        break;
    }
    case 3:
        break;
    default:
        break;
    }
}

void func_80181C30(void *a0) {
    D_801B4DA8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181C6C(void *a0) {
    D_801B4DE4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181CA8(void *a0) {

    extern u8 D_80182184[];

    if (guess_InitActorModel((s32)a0, (s32)D_801B4CF8) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_013_8017E534.unkAE = -1;
        guess_StartActorSequence(a0, D_80182184);

        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0xE00;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0xE00;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0xE00;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x300;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    }
}

void func_80181D50(void *a0) {

    extern u8 D_80182184[];

    if (guess_InitActorModel((s32)a0, (s32)D_801B4DB0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence(a0, D_80182184);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 2) + 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0xAAA;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0xAAA;
    }
}

    void func_80181DD4(s32 arg0) {
        s32 temp_v0;
        KR_AS(void, func_80181164)();
        temp_v0 = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = temp_v0;
    }





