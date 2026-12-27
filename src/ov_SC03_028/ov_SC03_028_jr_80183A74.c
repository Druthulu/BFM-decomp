#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_028.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern s32 D_801EC44C;
extern OtPair_800A651C D_800A651C[];
extern s32 D_801EC44C;

#include "common.h"

void func_80183A74(s32 arg0) {
    if (guess_InitActorModel(arg0, (s32)&D_80190268) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unkC0 = 1;
    ((Unkstruct_801202A0 *)arg0)->unkB4 = 1;
    guess_StartActorSequence(arg0, (void *)&engData_8017EF34);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
    guess_ClearVelocityAndSetGravity(arg0);

    switch (((Unkstruct_801202A0 *)arg0)->unk70) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
            CAST_NONSTRUCT(u16, ((Unkstruct_801202A0 *)arg0)->unk64->unk20.p, 0x12) + (rand() & 0x3FF) - 0xA00;
        guess_UpdateActorModelMatrix(arg0);
        guess_SetLocalVelocity(arg0, (s32)&D_8019029C);
        *(u16 *)(arg0 + 0x16) = -(rand() & 0xF) - 4;
        break;
    case 1:
        *(u16 *)(arg0 + 0x16) = -(rand() & 0xF) - 4;
        CAST_WIDTH(s32, arg0, 0x10) = (rand() & 3) + 1;
        CAST_WIDTH(s32, arg0, 0x18) = (rand() & 3) + 1;
        break;
    case 2:
        *(u16 *)(arg0 + 0x16) = -(rand() & 0x1F) - 4;
        ((Unkstruct_801202A0 *)arg0)->unk10.i.hi.u = (rand() & 7) - 4;
        ((Unkstruct_801202A0 *)arg0)->unk18.i.hi.u = (rand() & 7) - 4;
        break;
    case 3:
        CAST_WIDTH(s32, arg0, 0x10) = (rand() & 3) + 1;
        CAST_WIDTH(s32, arg0, 0x18) = (rand() & 3) + 1;
        *(u16 *)(arg0 + 0x16) = -(rand() & 0x1F) - 4;
        break;
    case 4:
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
            CAST_NONSTRUCT(u16, ((Unkstruct_801202A0 *)arg0)->unk64->unk20.p, 0x12) + (rand() & 0x3FF) - 0xA00;
        guess_UpdateActorModelMatrix(arg0);
        guess_SetLocalVelocity(arg0, (s32)&D_8019029C);
        *(u16 *)(arg0 + 0x16) = -(rand() & 7) - 4;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u -= 0x40;
        CAST_WIDTH(s32, arg0, 4) += rsin(
            CAST_NONSTRUCT(s16, ((Unkstruct_801202A0 *)arg0)->unk64->unk20.p, 0x12) + 0xD00) << 10;
        CAST_WIDTH(s32, arg0, 0xC) += rcos(
            CAST_NONSTRUCT(s16, ((Unkstruct_801202A0 *)arg0)->unk64->unk20.p, 0x12) + 0xD00) << 10;
        break;
    case 5:
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
            CAST_NONSTRUCT(u16, ((Unkstruct_801202A0 *)arg0)->unk64->unk20.p, 0x12) + (rand() & 0x3FF) - 0xA00;
        guess_UpdateActorModelMatrix(arg0);
        guess_SetLocalVelocity(arg0, (s32)&D_8019029C);
        *(u16 *)(arg0 + 0x16) = -(rand() & 7) - 4;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u -= 0x40;
        CAST_WIDTH(s32, arg0, 4) += rsin(
            CAST_NONSTRUCT(s16, ((Unkstruct_801202A0 *)arg0)->unk64->unk20.p, 0x12) + 0x300) << 10;
        CAST_WIDTH(s32, arg0, 0xC) += rcos(
            CAST_NONSTRUCT(s16, ((Unkstruct_801202A0 *)arg0)->unk64->unk20.p, 0x12) + 0x300) << 10;
        break;
    }

    guess_InitModelObjectKind3(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)&D_801902AC);
    guess_StartActorSequence(arg0, (void *)&D_801902B8);
    *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) |= 0x8000000;
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) = rand();
    ((Unkstruct_801202A0 *)arg0)->unkFC.h = 0x3C;
}

#define SHARED_FN func_80183DC8
#define SHARED_SLOT D_801902C0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* ---- decls already present at file scope in the TU (reused verbatim) ---- */
extern s16  guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

/* ---- new decls (canonical forms from src/shared/engine_core.h) ---- */
extern OtPair_800A651C D_800A651C[];

/* Byte-verified levers (match_one MATCH, 265 ins):
 *  - L5/frame: locals start at sp+0x18 (5-arg out-arg area). tags/sv/xs/ys are arrays and take
 *    slots in DECLARATION order; flag/sxy/pz must be ONE struct — as separate address-taken
 *    scalars gcc packs them after the arrays with a 4-byte hole (flag landed at 0x58, not 0x50).
 *  - The 14 primitive stores are written off the SINGLE pointer biv `pp` (prim+0xC). loop.c
 *    combines their address givs into one register based at the LAST ref (pp+0x22 = prim+0x2E,
 *    $s0), and keeps `pp` itself ($s3) for AddPrim's value use. Adding a second explicit cursor
 *    (`q = prim+0x2E`) costs an EXTRA giv register and breaks the frame.
 *  - L3: `tags[0] = (s32)(prim + 0xC)` is written as its OWN expression (not `= (s32)pp`); CSE
 *    then emits `addiu $v0,$s4,0xC` + `addu $s3,$v0,$zero` — the copy the target has.
 *  - Loop counter is k = 0..3 with i = k*4 as a GIV, not a biv stepping 4. Both give the same
 *    `slti $s1,0x10` compare, but only the giv form puts the address-giv init BEFORE the index
 *    init in the preheader. `pp += 0x24` must come AFTER `k += 1` so pp's iv class is recorded
 *    last (loop_iv_list is prepend-ordered) and therefore emits its giv init FIRST.
 *  - tags[1..3] are genuinely DEAD stores in the original; they must be kept.
 */
void func_80183E04(void *a0)
{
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

    m = ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    pv = (void *)sv;
    pflag = &o.flag;
    RotTransSV(D_8018F968, pv, pflag);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    ret = RotTransPers((s32)pv, (s32)o.sxy, &o.pz, pflag);
    if ((ret > 0) && (o.flag >= 0)) {
        ret = ret * 4;
        d = ((D_80126950 + 0x1F4) * 24) / ret;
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
            pal = D_801902C8;
            base = (u8 *)tags;
            k = 0;
            tags[1] = (s32)(prim + 0x30);
            tags[2] = (s32)(prim + 0x54);
            tags[3] = (s32)(prim + 0x78);
            do {
                i = k * 4;
                *(u32 *)(pp + 0x04) = pal[D_801902F4[i]];
                *(u32 *)(pp + 0x0C) = pal[D_801902F5[i]];
                *(u32 *)(pp + 0x14) = pal[D_801902F6[i]];
                *(u32 *)(pp + 0x1C) = pal[D_801902F7[i]];
                *(u8  *)(pp + 0x03) = 8;
                *(u8  *)(pp + 0x07) = 0x3A;
                *(u16 *)(pp + 0x08) = *(u16 *)(base + 0x18 + D_801902D4[i] * 2);
                *(u16 *)(pp + 0x10) = *(u16 *)(base + 0x18 + D_801902D5[i] * 2);
                *(u16 *)(pp + 0x18) = *(u16 *)(base + 0x18 + D_801902D6[i] * 2);
                *(u16 *)(pp + 0x20) = *(u16 *)(base + 0x18 + D_801902D7[i] * 2);
                *(u16 *)(pp + 0x0A) = *(u16 *)(base + 0x28 + D_801902E4[i] * 2);
                *(u16 *)(pp + 0x12) = *(u16 *)(base + 0x28 + D_801902E5[i] * 2);
                *(u16 *)(pp + 0x1A) = *(u16 *)(base + 0x28 + D_801902E6[i] * 2);
                *(u16 *)(pp + 0x22) = *(u16 *)(base + 0x28 + D_801902E7[i] * 2);
                AddPrim(ot, pp);
                k += 1;
                pp += 0x24;
            } while (k < 4);
            AddPrim(ot, prim);
        }
    }
}


#define SHARED_FN func_80184228
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

void func_80184230(void *arg0) {
    void *prim;

    if (((Unkstruct_801202A0 *)arg0)->unk64->unk2 == 0xD) {
        if (func_8012D5E4((s32)arg0, (s32)D_80190314, (s32)D_8019031C, 0xC) == 1) {
            D_80126B96 = 0x6009;
        }
        func_80184E9C((s32)arg0, (s32)D_80190314, (s32)D_8019031C);
        prim = CAST_SIGN(void *, (s32)arg0, 0x20);
        ((Unkstruct_8001C9D0 *)prim)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)prim)->head.unk10.w.unk12.u + 0x200;
        D_80190370[CAST_SIGN(u16, (s32)arg0, 2)](arg0);
    } else {
        guess_FreeActor(arg0);
    }
}


#include "common.h"

void func_8018430C(s32 a0) {
    s32 v0;
    s32 v1;
    s32 s0;
    s32 pad[2];

    v0 = (s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p;
    v0 = *(s32 *)(v0 + 4);
    s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (v0 < 0) {
        CAST_WIDTH(u32, s0, 4) |= 0x80000000;
    } else {
        func_801439FC(a0);
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk64;
    CAST_WIDTH(u16, s0, 0x14) = *(u16 *)(*(s32 *)(v0 + 0x20) + 0x12);

    v0 = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u - *(u16 *)(v0 + 0xA);
    if ((u16)(v1 + 0x20) >= 0x421) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0;
    } else {
        v1 = v1 << 16;
        v1 = v1 >> 11;
        v0 = -0x8000 - v1;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;
    }
}

s32 func_801843D8(void *a0) {
    s16 *r = (s16 *)func_80143994((s32)a0, 0x3FFF); *r = 0x93; return (s32)r;
}


void func_801843FC(s32 param_1)
{
    s32 s0;

    s0 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8001CD50(s0, (s32)&D_801903C0);
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s0)->head.unk4.u |= 0x50000000;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1E.s = 0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk12.s = 0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk14.s = rand() & 0x1FF;
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk14.s = ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk14.s + ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s = 0x100;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1C.s = 0;
    ((Unkstruct_8011DB30 *)param_1)->unk2.u += 1;
}


void func_8018449C(s32 param_1) {
    s32 prim;
    s32 var;

    prim = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    var = ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s;
    ((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk18.s = CAST_SIGN(u16, prim, 0x18) + var;
    if (((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk18.s >= 0x2000) {
        ((Unkstruct_8011DB30 *)param_1)->unk2.u += 1;
    }
    var = ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s;
    ((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk1A.s = CAST_SIGN(u16, prim, 0x1A) + var;
    var = ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s;
    if (var < 0) {
        var += 3;
    }
    ((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk1C.s = CAST_SIGN(u16, prim, 0x1C) + (var >> 2);
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s += 0x20;
}

#define SHARED_FN func_80184524
#define SHARED_SLOT D_80190400
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80184560
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80184568
#define SHARED_SLOT D_8019040C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


extern s32 D_801EC44C;

void func_801845A4(s32 param_1) {
    s32 s1;
    s32 base;
    s32 lvl;

    if (*(s16 *)(param_1 + 0x12) < 0) {
        *(u16 *)(param_1 + 0xFE) += *(s16 *)(param_1 + 0x12);
    } else {
        *(u16 *)(param_1 + 0xFE) -= *(s16 *)(param_1 + 0x12);
    }
    if (*(s16 *)(param_1 + 0xFE) > 0) {
        *(u16 *)(param_1 + 6) += *(u16 *)(param_1 + 0x12);
    } else {
        if (*(s16 *)(param_1 + 0xFE) < 0) {
            if (*(s16 *)(param_1 + 0x12) < 0) {
                *(u16 *)(param_1 + 6) -= *(s16 *)(param_1 + 0xFE);
            } else {
                *(u16 *)(param_1 + 6) += *(s16 *)(param_1 + 0xFE);
            }
        }
        if ((*(s16 *)(param_1 + 0xFC) != 0) || (*(u16 *)(*(s32 *)(param_1 + 0x64) + 2) == 0x1D)) {
            *(s32 *)(param_1 + 0x1C) = 0xA;
        } else {
            *(s32 *)(param_1 + 0x1C) = 0x3C;
            base = D_801EC44C;
            lvl = ((Unkstruct_801202A0 *)base)->unk76;
            if (lvl >= 0x51) {
                s1 = (s16)*(u16 *)(param_1 + 0x102) % 3;
            } else if (lvl >= 0x29) {
                s1 = *(s16 *)(param_1 + 0x102) % 4 + 3;
            } else {
                s1 = (s16)*(u16 *)(param_1 + 0x102) % 5 + 7;
            }
            *(u16 *)(param_1 + 0x102) = (*(u16 *)(param_1 + 0x102) + 1) & 7;
            s1 = D_80190430[s1];
            if (s1 == 4) {
                if (func_8012E544(0xCB) == 0) {
                    *(s16 *)(param_1 + 0x12) >>= 1;
                } else {
                    s1 = 3;
                }
            }
            if (*(s16 *)(param_1 + 0x12) < 0) {
                *(s32 *)(param_1 + 0xE4) = s1;
                *(s32 *)(param_1 + 0xE8) = s1;
            } else {
                *(s32 *)(param_1 + 0xDC) = s1;
                *(s32 *)(param_1 + 0xE0) = s1;
            }
        }
        *(s16 *)(param_1 + 2) = 1;
    }
}


