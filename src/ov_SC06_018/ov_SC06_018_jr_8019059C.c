#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_018.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern u8 D_80126B5C;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

// @class: regalloc-order
// @stuck: none — MATCH (673 ins)
#include "common.h"

extern void RotTransSV(void *, void *, void *);

extern u8 D_80126B5C;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

#define SCAN()                                                                                    \
    p = (u8 *)guess_g_ObjectTable;                                                                         \
    i = 0;                                                                                        \
    do {                                                                                          \
        if (*(u16 *)p == 0x318 && p != (u8 *)arg0 &&                                              \
            (*(s16 *)(p + 0x70) == 0 || *(s16 *)(p + 0x70) == 6) &&                               \
            *(u16 *)(p + 0x34) == 6 && *(s32 *)(p + 0x1C) < 0x11) {                               \
            *(s32 *)(p + 0x1C) = *(s32 *)(p + 0x1C) + 0x10;                                       \
        }                                                                                         \
        p += 0x10C;                                                                               \
        i += 1;                                                                                   \
    } while (i < 0x60);

void func_8019059C(s32 _arg0) {
    s32 arg0;
    s32 src;
    register s32 dst __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:lreg-priority
    s32 r;
    s32 iv;
    register s32 tmp __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:lreg-priority
    s32 col;
    s32 n34;
    s32 sv;
    s32 sw2;
    s32 sv2;
    s32 sw3;
    s16 nv;
    u8 *p;
    s32 i;
    s32 cnt;
    s32 e5;
    u8 *mp;
    u8 *mm;
    u16 *m18;
    u16 *m18b;
    u16 sp10[4];
    u16 sp18[4];
    s16 sp20[4];
    u16 sp28[4];

    arg0 = _arg0;
    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if (func_8012BE54(arg0) > 0x3FFFF) {
            return;
        }
        iv = 0x200;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 9;
        guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, D_801D16C0);
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)((u32)D_801D109C | 0x40000000 | 0x20000000);
        guess_StartActorSequence(arg0, D_801D11B4);
        ((Unkstruct_801202A0 *)arg0)->unk75 = 8;
        ((Unkstruct_801202A0 *)arg0)->extE.kSC06_018_801932EC.unkAE = 0;
        do {
            r = (s32)guess_SpawnActor(0x318, 1, arg0);
            if (r != 0) {
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)r)->unk20.p)->head.unk10.w.unk12.u = iv;
                ((Unkstruct_801202A0 *)r)->unk1C.s = 0x18;
                ((Unkstruct_801202A0 *)r)->unkFC.s = ((Unkstruct_801202A0 *)arg0)->unk36.u;
            }
            iv += 0x400;
        } while (iv < 0x1000);
        tmp = 0x32;
        goto L80191000;
    case 9:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        r = (s32)guess_SpawnActor(0x318, 9, arg0);
        if (r == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unkD8.val = r;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
        /* fallthrough */
    case 1:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        r = (s32)guess_SpawnActor(0x318, 2, arg0);
        if (r == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)r)->unk8.i.hi.u = ((Unkstruct_801202A0 *)r)->unk8.i.hi.u - 0x60;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)r)->unk20.p)->head.unk10.w.unk10.u = 0xC00;
        ((Unkstruct_801202A0 *)arg0)->unkCC.val = r;
        n34 = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = n34;
        /* fallthrough */
    case 2:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        r = (s32)guess_SpawnActor(0x318, 2, arg0);
        if (r == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)r)->unkFC.s = 0x600;
        ((Unkstruct_801202A0 *)arg0)->unkD0.val = r;
        n34 = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = n34;
        /* fallthrough */
    case 3:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        r = (s32)guess_SpawnActor(0x318, 2, arg0);
        if (r == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)r)->unkFC.s = 0x600;
        ((Unkstruct_801202A0 *)arg0)->unkD4.p = r;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        return;
    case 4:
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt < 1) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        }
        break;
    case 5:
        e5 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        *(u16 *)(*(s32 *)(e5 + 0x20) + 0x10) = *(u16 *)(*(s32 *)(e5 + 0x20) + 0x10) + 0x40;
        e5 = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
        *(u16 *)(e5 + 0xFC) = *(u16 *)(e5 + 0xFC) - 0x60;
        e5 = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
        nv = *(u16 *)(e5 + 0xFC) - 0x60;
        *(s16 *)(e5 + 0xFC) = nv;
        if (nv == 0) {
            e5 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x96;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            *(u16 *)(*(s32 *)(e5 + 0x20) + 0x10) = 0;
        }
        break;
    case 6:
        func_8018D40C(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        src = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        guess_UpdateActorModelMatrix(src);
        mp = D_801D11F8;
        ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)src)->unk20.p + 0x34, mp, sp10);
        mp = 0;
        dst = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
        ((Unkstruct_801202A0 *)dst)->unk4.i.hi.u = sp10[0];
        ((Unkstruct_801202A0 *)dst)->unk8.i.hi.u = sp10[1];
        ((Unkstruct_801202A0 *)dst)->unkC.i.hi.u = sp10[2];
        *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x10) =
            ((Unkstruct_801202A0 *)dst)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk10.u;
        *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x12) =
            ((Unkstruct_801202A0 *)dst)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk12.u;
        func_8018D514(((Unkstruct_801202A0 *)arg0)->unkD0.val);
        src = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
        guess_UpdateActorModelMatrix(src);
        mp = D_801D11F8;
        ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)src)->unk20.p + 0x34, mp, sp10);
        mp = 0;
        dst = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
        ((Unkstruct_801202A0 *)dst)->unk4.i.hi.u = sp10[0];
        ((Unkstruct_801202A0 *)dst)->unk8.i.hi.u = sp10[1];
        ((Unkstruct_801202A0 *)dst)->unkC.i.hi.u = sp10[2];
        *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x10) =
            ((Unkstruct_801202A0 *)dst)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk10.u;
        *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x12) =
            ((Unkstruct_801202A0 *)dst)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk12.u;
        func_8018D514(((Unkstruct_801202A0 *)arg0)->unkD4.p);
        src = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
        guess_UpdateActorModelMatrix(src);
        mp = D_801D11F8;
        ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)src)->unk20.p + 0x34, mp, sp10);
        mp = 0;
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = sp10[0];
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = sp10[1];
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = sp10[2];
        func_8012B77C(sp10, (void *)(arg0 + 4), (&D_80126B5C));
        tmp = *(s32 *)sp10;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk10.u = tmp;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk12.u = tmp >> 16;
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 0xF) == 0) {
            ((Unkstruct_801202A0 *)arg0)->unkFC.s = rand() % 0xA0 + 0x100;
        }
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt != 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
        if (func_8012BE54(arg0) > 0x8FFFF) {
            return;
        }
        SCAN()
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        guess_RequestSound(0x9BB, 0);
        return;
    case 7:
        if (func_8012BE54(arg0) > 0x8FFFF) {
            tmp = 6;
            goto L80190FF8;
        }
        SCAN()
        src = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        guess_UpdateActorModelMatrix(src);
        mp = D_801D11F8;
        ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)src)->unk20.p + 0x34, mp, sp10);
        mp = 0;
        dst = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
        ((Unkstruct_801202A0 *)dst)->unk4.i.hi.u = sp10[0];
        ((Unkstruct_801202A0 *)dst)->unk8.i.hi.u = sp10[1];
        ((Unkstruct_801202A0 *)dst)->unkC.i.hi.u = sp10[2];
        *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x10) =
            ((Unkstruct_801202A0 *)dst)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk10.u;
        *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x12) =
            ((Unkstruct_801202A0 *)dst)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk12.u;
        src = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
        guess_UpdateActorModelMatrix(src);
        mp = D_801D11F8;
        ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)src)->unk20.p + 0x34, mp, sp10);
        mp = 0;
        dst = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
        ((Unkstruct_801202A0 *)dst)->unk4.i.hi.u = sp10[0];
        ((Unkstruct_801202A0 *)dst)->unk8.i.hi.u = sp10[1];
        ((Unkstruct_801202A0 *)dst)->unkC.i.hi.u = sp10[2];
        *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x10) =
            ((Unkstruct_801202A0 *)dst)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk10.u;
        *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x12) =
            ((Unkstruct_801202A0 *)dst)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk12.u;
        src = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
        guess_UpdateActorModelMatrix(src);
        mp = D_801D11F8;
        ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)src)->unk20.p + 0x34, mp, sp10);
        mp = 0;
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = sp10[0];
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = sp10[1];
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = sp10[2];
        func_8012B77C(sp10, (void *)(arg0 + 4), (&D_80126B5C));
        tmp = *(s32 *)sp10;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk10.u = tmp;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk12.u = tmp >> 16;
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt == 0) {
            CAST_ALIAS(u16, arg0, 0x34) = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            CAST_WIDTH(u16, arg0, 0xDC) = guess_g_PlayerPosX;
            tmp = guess_g_PlayerPosY - 0x38;
            *(u16 *)(arg0 + 0xDE) = tmp;
            dst = guess_g_PlayerPosZ;
            tmp = 0xF;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = tmp;
            CAST_WIDTH(u16, arg0, 0xE0) = dst;
            guess_SpawnActor(0x318, 3, arg0);
            guess_RequestSound(0x9BC, 0);
            return;
        }
        sv = guess_g_PlayerPosX;
        sp20[0] = sv;
        sw2 = guess_g_PlayerPosZ;
        sp20[2] = sw2;
        sv = guess_g_PlayerPosY - 0x38;
        sp20[1] = sv;
        ((void (*)(s32))SetRotMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x34);
        ((void (*)(s32))SetTransMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x34);
        mm = D_801D1220;
        m18 = sp18;
        RotTransSV(mm, m18, sp28);
        m18 = 0;
        col = 0x202080;
        if ((D_800B99D8 & 1) != 0) {
            col = 0xE0;
        }
        m18b = sp18;
        func_8018FE0C(m18b, sp20, col);
        return;
    case 8:
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt == 0) {
            goto L80190FF4;
        }
        SCAN()
        break;
    default:
        return;
    }

    src = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    guess_UpdateActorModelMatrix(src);
    mp = D_801D11F8;
    ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)src)->unk20.p + 0x34, mp, sp10);
        mp = 0;
    dst = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
    ((Unkstruct_801202A0 *)dst)->unk4.i.hi.u = sp10[0];
    ((Unkstruct_801202A0 *)dst)->unk8.i.hi.u = sp10[1];
    ((Unkstruct_801202A0 *)dst)->unkC.i.hi.u = sp10[2];
    *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x10) =
        ((Unkstruct_801202A0 *)dst)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk10.u;
    *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x12) =
        ((Unkstruct_801202A0 *)dst)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk12.u;
    src = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
    guess_UpdateActorModelMatrix(src);
    mp = D_801D11F8;
    ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)src)->unk20.p + 0x34, mp, sp10);
        mp = 0;
    dst = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
    ((Unkstruct_801202A0 *)dst)->unk4.i.hi.u = sp10[0];
    ((Unkstruct_801202A0 *)dst)->unk8.i.hi.u = sp10[1];
    ((Unkstruct_801202A0 *)dst)->unkC.i.hi.u = sp10[2];
    *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x10) =
        ((Unkstruct_801202A0 *)dst)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk10.u;
    *(u16 *)(((Unkstruct_801202A0 *)dst)->unk20.val + 0x12) =
        ((Unkstruct_801202A0 *)dst)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(src + 0x20))->head.unk10.w.unk12.u;
    src = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
    guess_UpdateActorModelMatrix(src);
    mp = D_801D11F8;
    ((void (*)(s32, void *, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)src)->unk20.p + 0x34, mp, sp10);
        mp = 0;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = sp10[0];
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = sp10[1];
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = sp10[2];
    return;

L80190FF4:
    tmp = 6;
L80190FF8:
    ((Unkstruct_801202A0 *)arg0)->unk34.u = tmp;
    tmp = 0x96;
L80191000:
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = tmp;
}


#include "common.h"

/* §161c: the call site passes NO argument (the target sets up no $a0 — the param lives in $s0
   and is never moved), yet the fleet-dominant spelling is `void guess_ClearVelocityAndSetGravity(s32 a0)`.  The
   K&R form (34 fleet uses) is the only one that both permits the 0-arg call AND stays
   COMPATIBLE with the prototyped form if this TU ever gains one. */
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

extern u8 D_801D1200[];

void func_80191020(s32 a0) {
    struct {
        s16 v[3];   /* sp+0x10 */
        s16 pad;    /* sp+0x16 */
        u16 sxy[2]; /* sp+0x18 */
        s32 z;      /* sp+0x1C */
        s32 flag;   /* sp+0x20 */
    } L;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        KR_AS(void, guess_ClearVelocityAndSetGravity)();
        guess_SetVelocityXZFromLocal(a0, (s32)D_801D1200);
        *(s16 *)(a0 + 0x16) = (rand() & 3) - 0x1B;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_801932EC.unk100 = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
        return;
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        /* $a0-pinned scopes: rematerialise &guess_g_CameraWsMatrix (lui/addiu) before EACH call */
        { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 sx;                        /* screen X, then REUSED as the pan field */
            register s32 av __asm__("$5"); /* |X| */  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            s32 vol;
            sx = (s16)L.sxy[0];
            av = sx;
            if (sx < 0) {
                av = -sx;
            }
            vol = ((0xA0 - av) * 0x7F) / 0xA0;
            /* sched1 otherwise hoists the PAN multiply ahead of this one */
            __asm__("" : "=r"(vol) : "0"(vol));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_mac1) wall:dbr-delay-fill
            sx = (sx + 0xA0) / 0x14;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8; /* in place, so reorg can steal it into the bne delay slot */
            guess_RequestSound(0x9E5, (vol | (0x3000 | sx)) & 0xFFFF);
        }
        return;

    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            CAST_WIDTH(s32, a0, 4) =
                CAST_WIDTH(s32, a0, 4) - (rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 5);
            CAST_WIDTH(s32, a0, 0xC) =
                CAST_WIDTH(s32, a0, 0xC) - (rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 5);
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;

    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + 0x20;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) != 0x380) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;
    }
}


#include "common.h"

/* func_80191320 - ov_SC06_018 / ov_SC06_018_jr_8019059C   (470 ins, MATCH)
 *
 * 5-state jr-dispatch tick for the 0x318 boss-effect entity that func_8019059C
 * drives (jtbl_801D3B74, `lhu 0x34 ; sltiu ...,5` => minval 0 / maxval 4, and
 * BOTH jtbl edges are real bodies, so neither empty-case construction of
 * cookbook 161a/162a1 applies here).
 *
 *   pre-switch: if (+0x100 != owner(+0x64)->+0x36) tear the child down and
 *               fall into the shared guess_FreeActor exit.
 *   case 0: seed a free slot of the 32-entry x 0x10 particle table D_801D57F0,
 *           tick the +0xE2 countdown, then spawn the child (+0xCC).
 *   case 1: raise the child, poll guess_TickWaitTimer, advance state + SFX 0x9B9.
 *   case 2: two func_8018F060 draws, a func_80133784 hit test, spawn 0x23.
 *   case 3/4: same draws + optional func_80143C74 spray with two rand() kicks.
 *   post: func_8018F694, then a 4-byte align-1 copy into D_801D59F0.
 *
 * LEVERS (all byte-measured on the way to MATCH):
 *
 * (1) 160a x3 - every lwl/lwr+swl/swr pair is an ALIGN-1 STRUCT ASSIGNMENT
 *     (Blk4_80191320 / Blk8_80191320). emit_block_move takes the TYPE's
 *     alignment, so a u8[4]/u8[8] struct forces the unaligned form on BOTH
 *     sides even when one side is a 4-aligned stack slot.
 *
 * (2) THE LOOP IS ONE POINTER, NOT TWO. The target walks D_801D57F0 with two
 *     registers 6 apart ($a3 = p, $a2 = p+6) and it is tempting to write two
 *     pointers `p` and `q = p + 6`, both `+= 0x10`. That gives TWO bivs and
 *     4 induction registers (+4 ins). The truth is ONE biv + ONE combine_givs
 *     group: the MIPS unaligned-move patterns print `swl base+3 / swr base+0`
 *     off a SINGLE MEM, so the two block moves contribute the addresses p+0
 *     and p+8 only -- p+0 is the bare biv (never a giv, loop.c:4200 needs
 *     add_val != 0) and stays on $a3 together with `p[0]`, while p+1/p+2/p+4/
 *     p+5/p+6/p+8/p+0xC/p+0xE all combine at the LAST address giv in source
 *     order, `p[6]`, giving $a2 = p+6 with offsets -5..+8. Write every access
 *     as p[k] off one pointer and the register file falls out.
 *
 * (3) 162b1 per-arm decision for the merged `+0x34 += 1` tail. cases 0/2/3 end
 *     with `t = *(u16*)(a+0x34); ...; *(u16*)(a+0x34) = t + 1;` written
 *     LONGHAND; cross_jump merges them into the LAST-emitted copy (case 3's),
 *     which is exactly where the target's .L801918A8 sits (162g). It only
 *     merges if all three copies use the SAME hard register, and that needs
 *     THREE SEPARATE locals (t34a/t34b/t34c): one shared function-scope temp
 *     is a multi-block pseudo, so global_alloc gets it AFTER local_alloc has
 *     handed $v0 to the `8`/`0x1E` constant, and the tail comes out on $v1.
 *
 * (4) case 1's `addu $v1,$v0,$zero` is the MEMORY RE-READ form. Writing
 *     `s32 t = *(s16*)(e+0x18); if (t < 0x500) ... t + 0xC0` is one insn
 *     SHORT: cse keeps the value in one pseudo and no copy is needed. Reading
 *     *(s16*)(e+0x18) twice makes cse fold the second load onto a value that
 *     must survive the `slti` clobbering $v0, so the copy appears. It also
 *     costs 8 bytes of frame (see the pad note).
 *
 * (5) 162f-adjacent SCHEDULING: three loads in the target are hoisted above a
 *     store and gcc will not do it from the natural spelling -- name them.
 *     `tmp = *(u16*)(a+0xE)` before the `| 0x50000000`, `tmp2 = *(u16*)(a+0xE0)`
 *     before the 0x3001 store, and `t34d = *(u16*)(a+0x34) + 1` before the
 *     0xE6 store. Each is worth 1 gas nop / a register swap.
 *
 * (6) THE ALIAS PAIR (new, and the last 3 bytes). sched.c:869 output_dependence
 *     drops a store-store dependence only when one MEM is (MEM_IN_STRUCT_P &&
 *     varying address && mode != QImode) and the other is (!MEM_IN_STRUCT_P &&
 *     fixed address). The preheader has exactly that pair -- the owner counter
 *     `+0x64 -> +0x1C` and the colour word at 0x34($sp) -- and it decides
 *     whether `sw $a0,0x34($sp)` is priority 1 (scheduled before
 *     `addiu $v0,$v0,1`, the target) or priority 3 (scheduled last, wrong).
 *     BOTH halves are load-bearing: the counter must be an ARRAY_REF
 *     (`((s32*)owner)[7]`, MEM_IN_STRUCT_P=1) and the colour store must be an
 *     INDIRECT_REF (`*(u32*)((u8*)col + 4)`, MEM_IN_STRUCT_P=0). Spelling the
 *     counter `*(s32*)(owner + 0x1C)` or the colour `col[1]` each leaves 3
 *     mismatched; only the pair reaches 0. No permutation of the 5 preheader
 *     statements (all 120 measured) can substitute for it.
 *
 * (7) FRAME (162i): vars = 0x38. sp10/sp18/sp20/sp28 are 8-byte SVECTORs at
 *     0x10/0x18/0x20/0x28; `col[2]` is BLKmode so it is 8-ALIGNED at 0x30 and
 *     the colour word lands at 0x34 (a plain scalar would be pushed past every
 *     BLKmode decl instead). `pad1[2]` + the 8-byte temp that lever (4)'s
 *     re-read form allocates make up the rest. Neither pad is referenced.
 *
 * INTEGRATION (52b / 161c): every callee decl below is byte-identical to the
 * host TU src/ov_SC06_018/ov_SC06_018_jr_8019059C.c where that TU declares one
 * (guess_ZeroMemory L431, guess_InitObjectKind6 L1820, guess_RequestSound L59, guess_RotTransSVWithObjMatrix
 * L2653, func_80133784 L600, func_8012F038 L333, guess_FreeActor L2721,
 * func_8018F694 L2751, rand L958) -- the arguments are cast at the call sites
 * instead. guess_AllocSpriteObjectHigh / guess_TickWaitTimer / func_8018F060 / func_8012D5E4 /
 * func_80132EF4 / func_80143C74 and every D_ symbol are undeclared in that TU.
 *
 * FAMILY (reach x3, all 470 ins / 0x758, identical shape) - mechanical remap:
 *   ov_SC06_018 func_80191320 | ov_SC06_032 func_80191070 | ov_SC06_033 func_8018D05C
 *   D_801D57F0 (32x0x10 tbl)  | D_801D0DC0                | D_801D0C40
 *   D_801D59F0 (4-byte)       | D_801D0FC0                | D_801D0E40
 *   D_801D3B1C                | D_801CF0F0                | D_801CF1AC
 *   D_801D3B14                | D_801CF0E8                | D_801CF1A4
 *   jtbl_801D3B74             | jtbl_801CF148             | jtbl_801CF204
 *   func_8018F060 (draw)      | func_8018EDB0             | func_8018AD9C
 *   func_8018F694 (post)      | func_8018F3E4             | func_8018B3D0
 * Everything else (D_80126B96 + the 8012xxxx/8001xxxx engine callees, rand) is
 * shared verbatim across all three.
 *
 * CARVE NOTE for banking: jtbl_801D3B74 currently lives in the tail20 DATA
 * segment (config/splat.ov_SC06_018.yaml, [0xaba1c, data, tail20]). Banking
 * this body makes cc1 emit its own 5-word .rodata table, so the
 * ov_SC06_018_jr_8019059C .rodata carve must grow 0xab9f4->0xaba1c into
 * 0xab9f4->0xaba30 (5 words, from the `sltiu ...,5` bound per 162a - NOT the
 * 6-word dlabel span; the trailing 0x00000000 at 0x801D3B88 is separate data).
 */

extern u8  D_801D57F0[];
extern u8  D_801D59F0;
extern u8  D_801D3B14[];

void func_80191320(s32 arg0) {
    s32 h;
    s32 e;
    Unkstruct_8011DB30 *e2;
    u16 tmp;
    u16 tmp2;
    u16 t34d;
    u16 t34a;
    u16 t34b;
    u16 t34c;
    s16 hn0;
    s16 hn4;
    s32 cnt;
    u8 *p;
    u8 *src;
    s32 i;
    s32 c;
    u16 *v;
    SV_80191320 sp10;
    SV_80191320 sp18;
    SV_80191320 sp20;
    SV_80191320 sp28;
    u32 col[2];
    s32 pad1[2];

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_801932EC.unk100 != ((Unkstruct_801202A0 *)arg0)->unk64->unk36.s) {
        h = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (h != 0) {
            guess_ZeroMemory((void *)h, 0x38);
        }
        goto kill;
    }

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        src = (u8 *)(arg0 + 0xDC);
        *(u32 *)((u8 *)col + 4) = 0x4040FF;
        p = D_801D57F0;
        i = 0;
        do {
            i++;
            if (*(s16 *)(p + 0xE) == 0) {
                *(Unkstruct_8013B83C *)(p + 8) = *(Unkstruct_8013B83C *)src;
                *(Blk4_80191320 *)p = *(Blk4_80191320 *)((u8 *)col + 4);
                c = p[0] >> 3;
                p[4] = c;
                if (c == 0) {
                    p[4] = 1;
                }
                c = p[1] >> 3;
                p[5] = c;
                if (c == 0) {
                    p[5] = 1;
                }
                c = p[2] >> 3;
                p[6] = c;
                if (c == 0) {
                    p[6] = 1;
                }
                break;
            }
            p += 0x10;
        } while (i < 0x20);
        hn0 = *(u16 *)(src + 6) - 0x100;
        *(s16 *)(src + 6) = hn0;
        if (hn0 == 0) {
            e = (s32)guess_AllocSpriteObjectHigh();
            if (e != 0) {
                ((Unkstruct_801202A0 *)arg0)->unkCC.val = e;
                guess_InitObjectKind6(e, &D_801D59F0);
                ((Unkstruct_800B5BD8 *)e)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
                ((Unkstruct_800B5BD8 *)e)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
                tmp = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
                CAST_WIDTH(s32, e, 4) = CAST_WIDTH(s32, e, 4) | 0x50000000;
                ((Unkstruct_800B5BD8 *)e)->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)e)->head.unk18.w.unk1A.u = 0x80;
                ((Unkstruct_800B5BD8 *)e)->head.unk2C.u = 0xC006;
                ((Unkstruct_800B5BD8 *)e)->head.unk8.w.unkC.u = tmp;
            }
            t34a = ((Unkstruct_801202A0 *)arg0)->unk34.u;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = t34a + 1;
        }
        break;

    case 1:
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (CAST_SIGN(s16, e, 0x18) < 0x500) {
            ((Unkstruct_800B5BD8 *)e)->head.unk18.w.unk18.u = CAST_SIGN(s16, e, 0x18) + 0xC0;
            ((Unkstruct_800B5BD8 *)e)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)e)->head.unk18.w.unk1A.u + 0xC0;
        }
        if (guess_TickWaitTimer(arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_801932EC.unk102 = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            guess_RequestSound(0x9B9, 0);
        }
        break;

    case 2:
        v = (u16 *)(arg0 + 0xE4);
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        func_8018F060(arg0, 0, v, 0x81818);
        func_8018F060(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (func_8012D5E4(arg0, (s32)&sp10, (s32)&sp18, 0x96) != 0) {
            D_80126B96 = 0x4018;
        }
        sp10.vx = sp10.vy = 0;
        sp10.vz = -*(u16 *)(arg0 + 0xE6);
        *(u16 *)(arg0 + 0xE6) = *(u16 *)(arg0 + 0xE6) + 0x40;
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        guess_RotTransSVWithObjMatrix(arg0, (s32)&sp10, (s32)&sp20);
        guess_RotTransSVWithObjMatrix(arg0, (s32)&sp18, (s32)&sp28);
        if (func_80133784(0x11, &sp20, (s32)&sp28) != 0) {
            func_8012F038(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x34, (short *)&sp28, (short *)&sp20);
            t34d = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            *(u16 *)(arg0 + 0xE6) = -sp20.vz;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = t34d;
            CAST_WIDTH(u16, arg0, 0xDC) = sp28.vx;
            *(u16 *)(arg0 + 0xDE) = sp28.vy;
            CAST_WIDTH(u16, arg0, 0xE0) = sp28.vz;
            e2 = func_80132EF4(arg0, 0x23);
            if (e2 != 0) {
                e2->unk4.i.hi.u = CAST_WIDTH(u16, arg0, 0xDC);
                e2->unk8.i.hi.u = *(u16 *)(arg0 + 0xDE);
                tmp2 = CAST_WIDTH(u16, arg0, 0xE0);
                e2->unk34.i.lo.u = 0x3001;
                e2->unkC.i.hi.u = tmp2;
                *(u16 *)(e2->unk20.val + 0x2C) = 0xC008;
                *(s32 *)(e2->unk20.val + 4) = *(s32 *)(e2->unk20.val + 4) | 0x50000000;
            }
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_801932EC.unk102 = 1;
            break;
        }
        if (*(s16 *)(arg0 + 0xE6) < 0x800) {
            break;
        }
        t34b = ((Unkstruct_801202A0 *)arg0)->unk34.u;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = t34b + 1;
        break;

    case 3:
        v = (u16 *)(arg0 + 0xE4);
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        func_8018F060(arg0, 0, v, 0x81818);
        func_8018F060(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_801932EC.unk102 != 0) {
            guess_RotTransSVWithObjMatrix(arg0, (s32)&sp18, (s32)&sp28);
            e = func_80143C74(arg0, 0);
            if (e != 0) {
                ((Unkstruct_801202A0 *)e)->unk4.i.hi.u = sp28.vx;
                ((Unkstruct_801202A0 *)e)->unk8.i.hi.u = sp28.vy;
                ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = sp28.vz;
                CAST_WIDTH(s32, e, 0x10) = ((rand() & 0x7F) - 0x40) << 12;
                *(s16 *)(e + 0x16) = -0x10;
                CAST_WIDTH(s32, e, 0x18) = ((rand() & 0x7F) - 0x40) << 12;
            }
        }
        if (func_8012D5E4(arg0, (s32)&sp10, (s32)&sp18, 0x96) != 0) {
            D_80126B96 = 0x4018;
        }
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt == 0) {
            e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            if (e != 0) {
                guess_ZeroMemory((void *)e, 0x38);
                t34c = ((Unkstruct_801202A0 *)arg0)->unk34.u;
                ((Unkstruct_801202A0 *)arg0)->unkCC.val = 0;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = t34c + 1;
            }
        }
        break;

    case 4:
        v = (u16 *)(arg0 + 0xE4);
        func_8018F060(arg0, 0, v, 0x81818);
        func_8018F060(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_801932EC.unk102 != 0) {
            guess_RotTransSVWithObjMatrix(arg0, (s32)&sp18, (s32)&sp28);
            e = func_80143C74(arg0, 0);
            if (e != 0) {
                ((Unkstruct_801202A0 *)e)->unk4.i.hi.u = sp28.vx;
                ((Unkstruct_801202A0 *)e)->unk8.i.hi.u = sp28.vy;
                ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = sp28.vz;
                CAST_WIDTH(s32, e, 0x10) = ((rand() & 0x7F) - 0x40) << 12;
                *(s16 *)(e + 0x16) = -0x10;
                CAST_WIDTH(s32, e, 0x18) = ((rand() & 0x7F) - 0x40) << 12;
            }
        }
        if (func_8012D5E4(arg0, (s32)&sp10, (s32)&sp18, 0x96) != 0) {
            D_80126B96 = 0x4018;
        }
        hn4 = v[0] + 0x40;
        v[0] = hn4;
        if (hn4 < CAST_MISALIGNED(s16, v, 1)) {
            break;
        }
    kill:
        guess_FreeActor((void *)arg0);
        return;
    }

    func_8018F694();
    if (D_801D59F0 == 0xFF) {
        *(Blk4_80191320 *)&D_801D59F0 = *(Blk4_80191320 *)D_801D3B1C;
    } else {
        *(Blk4_80191320 *)&D_801D59F0 = *(Blk4_80191320 *)D_801D3B14;
    }
}


#include "common.h"

extern void func_8018D654(void *a0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

void func_80191A78(s32 arg0) {
    s32 r;
    u16 t;
    s32 d0;
    s32 d1;

    CAST_WIDTH(u16, arg0, 0xE8) = (((Unkstruct_801202A0 *)arg0)->unkC2.u << 4) + 0x100;
    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        r = (s32)guess_SpawnActor(0x318, 5, arg0);
        if (r == 0) {
            break;
        }
        *(u16 *)(*(s32 *)(r + 0x20) + 0x12) = 0xD00;
        *(u16 *)(r + 6) = *(u16 *)(r + 6) - 0x180;
        t = ((Unkstruct_801202A0 *)arg0)->unk34.u;
        ((Unkstruct_801202A0 *)arg0)->unk6C = r;
        goto inc;
    case 1:
        r = (s32)guess_SpawnActor(0x318, 6, arg0);
        if (r == 0) {
            break;
        }
        *(u16 *)(r + 6) = *(u16 *)(r + 6) + 0x30;
        *(u16 *)(r + 0xA) = *(u16 *)(r + 0xA) - 0xF0;
        *(u16 *)(*(s32 *)(r + 0x20) + 0x10) = 0xC00;
        *(u16 *)(*(s32 *)(r + 0x20) + 0x12) = 0xC00;
        t = ((Unkstruct_801202A0 *)arg0)->unk34.u;
        ((Unkstruct_801202A0 *)arg0)->unkCC.val = r;
    inc:
        ((Unkstruct_801202A0 *)arg0)->unk34.u = t + 1;
        break;
    case 2:
        d0 = *(s16 *)&guess_g_PlayerPosX - CAST_SIGN(s16, arg0, 6) - 0xC0;
        d1 = *(s16 *)&guess_g_PlayerPosZ - CAST_SIGN(s16, arg0, 0xE);
        if (d0 * d0 + d1 * d1 < 0x40000) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            r = (s32)((Unkstruct_801202A0 *)arg0)->unk6C;
            *(u16 *)(r + 0x34) = *(u16 *)(r + 0x34) + 1;
        }
        break;
    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u - 0x40;
        if (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) == 0) {
            ((Unkstruct_801202A0 *)arg0)->extE.kSC06_018_801932EC.unkAE = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            *(u16 *)(r + 0x34) = *(u16 *)(r + 0x34) + 1;
            guess_RequestSound(0xAD5, 0);
        }
        break;
    case 4:
        break;
    }
    func_8018D654((void *)arg0);
}

