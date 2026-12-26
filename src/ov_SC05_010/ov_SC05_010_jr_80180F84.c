#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_010.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void func_800599B8(void *a0, void *a1);
extern volatile s32 D_801C7E30;

/* TU-visible file-scope decls already in ov_SC05_010_jr_8017C8D0.c before this
   function (lines 4966/5044/5046/5048-5050) — repeated here verbatim so the
   standalone compile sees them; they are byte-identical to the TU's spelling. */

void func_80180F84(s32 arg0)
{
    /* [T51] block-scoped: a file-scope decl of these would constrain every LATER
       function in this TU. Declaration-only move (cookbook §103). */
    s32 t;
    s32 e28;
    s16 scnt;
    s32 arr[3];

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = CAST_SIGN(u16, arg0, 0xFC) + 0x40;
        scnt = ((Unkstruct_801202A0 *)arg0)->unkFE.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = scnt;
        if (((s32)scnt << 16) > 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        break;

    case 1:
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = CAST_SIGN(u16, arg0, 0xFC) - 0x180;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + 0x400;
        t = guess_TurnStepToTarget(arg0, 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u - 0x400;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + t;
        if ((u32)(t + 8) >= 0x11) {
            return;
        }
        if (guess_DistSqToPlayer(arg0) < 0x4001) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 3;
            ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0x1E;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0x20;
        }
        break;

    case 2:
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = CAST_SIGN(u16, arg0, 0xFC) - 0x80;
        t = rcos((s16)CAST_SIGN(u16, arg0, 0xFC)) << 5;
        if (t > 0) {
            t = 0;
        }
        arr[0] = t;
        arr[1] = 0;
        arr[2] = 0;
        guess_SetVelocityXZFromLocal(arg0, (s32)arr);
        func_8012CBF4(arg0);
        if (*(s16 *)(arg0 + 0x16) >= 0x21) {
            *(s16 *)(arg0 + 0x16) = 0x20;
        }
        if (func_8017ECE4(arg0) < 0) {
            goto die;
        }
        scnt = ((Unkstruct_801202A0 *)arg0)->unkFE.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = scnt;
        if (scnt != 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        break;

    case 3:
        scnt = ((Unkstruct_801202A0 *)arg0)->unkFE.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = scnt;
        if (scnt != 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0x800;
        ((Unkstruct_801202A0 *)arg0)->unk14.val = 0xFFF00000;
        arr[0] = 0xFFF80000;
        arr[1] = 0;
        arr[2] = 0;
        guess_SetVelocityXZFromLocal(arg0, (s32)arr);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 4;
        guess_RequestSound(0x897, 0);
        break;

    case 4:
        if (func_8012CBF4(arg0) & 0x6000) {
            guess_FreeActor((void *)arg0);
        }
        if (func_8012D5E4(arg0, (s32)D_80192844, (s32)&D_8019284C, 0xC) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 5;
            CAST_WIDTH(s32, arg0, 0x10) = -CAST_WIDTH(s32, arg0, 0x10);
            CAST_WIDTH(s32, arg0, 0x18) = -CAST_WIDTH(s32, arg0, 0x18);
        }
        goto join;

    case 5:
        if (func_8012CBF4(arg0) & 0x6000) {
            guess_FreeActor((void *)arg0);
        }
    join:
        if (func_8017ECE4(arg0) <= 0) {
            break;
        }
        e28 = D_801C7E28;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 6;
        if (e28 != 0) {
            D_801C7E2C = D_801C7E2C + 1;
            if (D_801C7E2C >= 9) {
                D_801C7E2C = 8;
            }
            D_801C7E28 = 0x1E;
            guess_RequestSound(D_8019244C[D_801C7E2C][0], 0);
        } else {
            D_801C7E28 = 0x1E;
            D_801C7E2C = 0;
            guess_RequestSound(0x896, 0);
        }
        break;

    case 6:
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = CAST_SIGN(u16, arg0, 0xFC) - 0x80;
        t = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), 0x400, 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + t;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        if ((u32)(((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u - 0x3F0) < 0x21) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 7;
            *(s16 *)(arg0 + 0x16) = -0x10;
            ((Unkstruct_801202A0 *)arg0)->unk18.i.hi.u = 4;
            guess_RequestSound(0x897, 0);
            break;
        }
        t = rcos(((Unkstruct_801202A0 *)arg0)->unkFC.s) << 5;
        if (t > 0) {
            t = 0;
        }
        arr[0] = t;
        arr[1] = 0;
        arr[2] = 0;
        guess_SetVelocityXZFromLocal(arg0, (s32)arr);
        if (func_8012CBF4(arg0) & 0x6000) {
            goto die;
        }
        if (*(s16 *)(arg0 + 0x16) >= 0x21) {
            *(s16 *)(arg0 + 0x16) = 0x20;
        }
        if (func_8017ECE4(arg0) < 0) {
            goto die;
        }
        break;

    case 7:
        if (!(func_8012CBF4(arg0) & 0x6000)) {
            break;
        }
    die:
        guess_FreeActor((void *)arg0);
        break;
    }
}

void func_801813F4(s32 arg0) {
    D_80192854[((Unkstruct_801202A0 *)arg0)->unk2.u]();
    if (((Unkstruct_801202A0 *)arg0)->unk0 != 0) {
        CAST_SIGN(u16, arg0, 0xFC) &= 0xFFF;
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk18.s = 0x1000 - (rcos(((Unkstruct_801202A0 *)arg0)->unkFC.s) >> 3);
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk1A.s = (rcos(((Unkstruct_801202A0 *)arg0)->unkFC.s) >> 3) + 0x1000;
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk1C.s = (rcos(((Unkstruct_801202A0 *)arg0)->unkFC.s) >> 3) + 0x1000;
    }
}


extern void func_800599B8(void *a0, void *a1);
extern s32 D_801C7E30;

void func_801814AC(s32 param_1) {
    s32 pad1;
    volatile s32 pad2;
    s32 var;
    u8 t;

    func_8016AA50(param_1, ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s);
    if (CAST_SIGN(u16, param_1, 0x82) & 1) {
        guess_RespawnSmallObjectType1E(param_1);
        guess_StartPadVibration(D_80192860);
    }
    CAST_ALIAS(s32, param_1, 0x1C) = 10;
    CAST_ALIAS(u16, param_1, 0x5C) = 0;
    CAST_ALIAS(u16, param_1, 0x76) = CAST_SIGN(u16, param_1, 0x76) - CAST_SIGN(u16, param_1, 0x60);
    *(u16 *)(D_801C7E30 + 0x34) = 0;
    *(u16 *)(D_801C7E30 + 2) = 9;
    *(u8 *)(D_801C7E30 + 0xC2) = 0xE;
    var = D_801C7E30;
    t = (*(u8 *)(var + 0xC2) + 2) & 0xF;
    *(u8 *)(var + 0xC2) = t;
    func_800599B8(D_80192480, D_801C39FC[t]);
    func_800599B8(D_80192488, D_801C3A00[*(u8 *)(var + 0xC2)]);
    if (D_801C7E64 != 0) {
        guess_FreeActor(D_801C7E64);
    }
    if (*(u16 *)(D_801C7E30 + 0x70) & 1) {
        guess_RequestSound(4, 0x89F);
        *(u16 *)(D_801C7E30 + 0x70) &= 0xFFFE;
    }
    guess_RequestSound(0x8A0, 0);
    if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E.b != 0x1D) {
        if (((Unkstruct_801202A0 *)param_1)->extF.kSC05_010_80181B4C.unkC8 != 0) {
            func_8002A520(param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->extF.kSC05_010_80181B4C.unkC9 != 0) {
            func_8002A790(param_1);
        }
    }
}



extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern OtPair_800A651C D_800A651C[];

void func_80181670(void *a0)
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
    s32 ret;
    s32 d;
    s32 e;
    register s32 p __asm__("$8");  // !FAKE: pin $8 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-copy-pref
    register s32 q __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-copy-pref
    register s32 n __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-copy-pref
    s32 sc;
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

    RotTransSV(D_801928B0, sv, &o.flag);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    ret = RotTransPers((s32)sv, (s32)o.sxy, &o.pz, &o.flag);
    if ((ret > 0) && (o.flag >= 0)) {
        sc = D_80192870;
        ot = D_800A651C[(u16)guess_g_DoubleBufferIndex].a + ret * 4;
        CAST_SIGN(u16, (s32)a0, 0xDE) += 0x100;
        e = (rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.s) * 3 / 8) - 0x800;
        if (e < 0) {
            e = 0x800 - (rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.s) * 3 / 8);
        } else {
            e = (rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.s) * 3 / 8) - 0x800;
        }
        p = e * sc;
        q = p >> 12;
        do { n = q + 8; } while (0);  // !FAKE: do-while
        d = n * (D_80126950 + 0x1F4) / (ret * 4);

        x = o.sxy[0];
        y = o.sxy[1];

        xs[2] = x;
        ys[2] = y;
        xs[0] = x - d;
        xs[1] = x - ((d * 179) >> 8);
        xs[3] = x + ((d * 179) >> 8);
        xs[4] = x + d;
        ys[0] = y - d;
        ys[1] = y - ((d * 179) >> 8);
        ys[3] = y + ((d * 179) >> 8);
        ys[4] = y + d;

        prim = (u8 *)func_80010A08(0x9C);
        if (prim != 0) {
            s32 tp;
            tp = GetTPage(0, 1, 0, 0);
            func_8005A600((s32)prim, 0, 1, (u16)tp, 0);

            tags[0] = (s32)(prim + 0xC);
            pp = prim + 0xC;
            pal = D_80192874;
            base = (u8 *)tags;
            k = 0;
            tags[1] = (s32)(prim + 0x30);
            tags[2] = (s32)(prim + 0x54);
            tags[3] = (s32)(prim + 0x78);
            do {
                i = k * 4;
                *(u32 *)(pp + 0x04) = pal[D_801928A0[i]];
                *(u32 *)(pp + 0x0C) = pal[D_801928A1[i]];
                *(u32 *)(pp + 0x14) = pal[D_801928A2[i]];
                *(u32 *)(pp + 0x1C) = pal[D_801928A3[i]];
                *(u8  *)(pp + 0x03) = 8;
                *(u8  *)(pp + 0x07) = 0x3A;
                *(u16 *)(pp + 0x08) = *(u16 *)(base + 0x18 + D_80192880[i] * 2);
                *(u16 *)(pp + 0x10) = *(u16 *)(base + 0x18 + D_80192881[i] * 2);
                *(u16 *)(pp + 0x18) = *(u16 *)(base + 0x18 + D_80192882[i] * 2);
                *(u16 *)(pp + 0x20) = *(u16 *)(base + 0x18 + D_80192883[i] * 2);
                *(u16 *)(pp + 0x0A) = *(u16 *)(base + 0x28 + D_80192890[i] * 2);
                *(u16 *)(pp + 0x12) = *(u16 *)(base + 0x28 + D_80192891[i] * 2);
                *(u16 *)(pp + 0x1A) = *(u16 *)(base + 0x28 + D_80192892[i] * 2);
                *(u16 *)(pp + 0x22) = *(u16 *)(base + 0x28 + D_80192893[i] * 2);
                AddPrim(ot, pp);
                k += 1;
                pp += 0x24;
            } while (k < 4);
            AddPrim(ot, prim);
        }
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);

void func_80181B4C(void *a0)
{
    s32 v0;
    s32 ptr64;
    s32 rec;

    if (CAST_SIGN(u16, (s32)a0, 0x2) == 0) {
        v0 = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        func_8001C2C4(v0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801928B8 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)a0)->unk76.s = 10000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_010_80181B4C.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801928C8;
        CAST_WIDTH(s32, (s32)a0, 0x4)  = 0x25B0000;
        CAST_WIDTH(s32, (s32)a0, 0x8)  = 0xFF900000;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u16, (s32)a0, 0x2) += 1;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 3;
    } else {
        ptr64 = ((Unkstruct_801202A0 *)a0)->unk64;
        if (*(u16 *)ptr64 != 0) {
            rec = *(s32 *)(*(s32 *)(ptr64 + 0x20) + 0x20);
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = *(u16 *)(rec + 0x6);
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(rec + 0x8);
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = *(u16 *)(rec + 0xA) - 0x100;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk4.i.hi.u + *(u16 *)(rec + 0x0);
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.u + *(u16 *)(rec + 0x2);
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.u + *(u16 *)(rec + 0x4);
            guess_UpdateActorModelMatrix((s32)a0);
            if ((s32)((Unkstruct_801202A0 *)a0)->unk64->unk90 == (s32)D_801A3E2C) {
                func_80181670(a0);
            }
        }
    }
}


