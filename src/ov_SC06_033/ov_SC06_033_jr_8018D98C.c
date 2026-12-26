#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_033.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_80131E00(int, int);
extern void func_800599B8();

/* func_8018D98C — ov_SC06_033_jr_8017C24C — 710 ins.
 * NOT a renderer: a 12-state entity state machine (switch on *(u16*)(a0+0x34))
 * driving three spawned child objects at +0xCC / +0xD0 / +0xD4.
 *
 * Repeated inline blocks (three source copies, verbatim in the target):
 *   CHAIN(src,dst) — guess_UpdateActorModelMatrix(child) + ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(child->0x20+0x34,
 *                    &D_801C8344, v10) then push the rotation into `dst` and
 *                    add dst->0xFC/0xFE onto (child->0x20)->0x10/0x12.
 *   LAST()         — same, but the third child writes the PARENT's 6/A/E.
 *   SCAN()         — walk the 0x60-entry / 0x10C-stride table guess_g_ObjectTable and
 *                    bump +0x1C by 0x10 on every other 0x318 in state 6.
 */

extern void RotTransSV(void *a0, void *a1, void *a2);

extern u8  D_801C8344;
extern u8  D_801C836C;
extern u8  D_80126B5C;

/* Zero-emission launder (see NOTES.md). Each expansion gets a FRESH pseudo that
 * cse/cse2 cannot unify with the other sites' identical (symbol_ref "D_801C8344"),
 * so the address is rematerialised as `la $a1, D_801C8344` at every call instead of
 * being hoisted once into a callee-saved register. Emits no instruction. */

#define SCAN()                                                                \
    e = guess_g_ObjectTable;                                                           \
    i = 0;                                                                    \
    do {                                                                      \
        if (*(u16 *)e == 0x318 && e != (u8 *)a0 &&                            \
            (*(s16 *)(e + 0x70) == 0 || *(s16 *)(e + 0x70) == 6) &&           \
            *(u16 *)(e + 0x34) == 6 && *(s32 *)(e + 0x1C) < 0x11) {           \
            *(s32 *)(e + 0x1C) = *(s32 *)(e + 0x1C) + 0x10;                   \
        }                                                                     \
        e += 0x10C;                                                           \
        i++;                                                                  \
    } while (i < 0x60);

void func_8018D98C(s32 a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    u16 v10[4];  /* sp+0x10 */
    s16 v18[4];  /* sp+0x18 */
    s16 v20[4];  /* sp+0x20 */
    s32 flag;    /* sp+0x28 */
    s32 s0;
    s32 p;
    s32 i;
    s32 col;
    u8 *e;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 1: {
        p = (s32)guess_SpawnActor(0x318, 2, a0);
        if (p == 0) {
            return;
        }
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk12.u = ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u;
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u + 0x120;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = p;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        ((RenderHead *)*(s32 *)(p + 0x20))->unk4.u |= 0x80000000;
        /* fallthrough */
        }
    case 2: {
        p = (s32)guess_SpawnActor(0x318, 2, a0);
        if (p == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u + 0xC0;
        ((Unkstruct_801202A0 *)a0)->unkD0.val = p;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        ((RenderHead *)*(s32 *)(p + 0x20))->unk4.u |= 0x80000000;
        /* fallthrough */
        }
    case 3: {
        p = (s32)guess_SpawnActor(0x318, 2, a0);
        if (p == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u + 0x60;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0xA;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = p;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 2;
        return;

        }
    case 4: {
        s32 t;
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - 0x30;
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 2;
            ((Unkstruct_801202A0 *)a0)->extE.kSC06_033_8018D98C.unkAE = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

        }
    case 5: {
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u =
            ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u + 0x40;
        if (*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.val + 0x10) >= 0x200) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 9;
        }
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((Unkstruct_801202A0 *)p)->unkFC.u = ((Unkstruct_801202A0 *)p)->unkFC.u - 0x40;
        p = ((Unkstruct_801202A0 *)a0)->unkD4.p;
        ((Unkstruct_801202A0 *)p)->unkFC.u = ((Unkstruct_801202A0 *)p)->unkFC.u - 0x40;
        break;

        }
    case 6: {
        s32 t;
        func_80189148(((Unkstruct_801202A0 *)a0)->unkCC.val);
        { s32 p;
        s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        guess_UpdateActorModelMatrix(s0);
        { s32 _m = (s32)&D_801C8344;
          ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x34, _m, (s32)(v10)); _m = 0; }
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = v10[0];
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = v10[1];
        ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = v10[2];
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u =
            ((Unkstruct_801202A0 *)p)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u;
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk12.u =
            ((Unkstruct_801202A0 *)p)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u; }
        func_80189250(((Unkstruct_801202A0 *)a0)->unkD0.val);
        { s32 p;
        s0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        guess_UpdateActorModelMatrix(s0);
        { s32 _m = (s32)&D_801C8344;
          ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x34, _m, (s32)(v10)); _m = 0; }
        p = ((Unkstruct_801202A0 *)a0)->unkD4.p;
        ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = v10[0];
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = v10[1];
        ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = v10[2];
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u =
            ((Unkstruct_801202A0 *)p)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u;
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk12.u =
            ((Unkstruct_801202A0 *)p)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u; }
        func_80189250(((Unkstruct_801202A0 *)a0)->unkD4.p);
        s0 = ((Unkstruct_801202A0 *)a0)->unkD4.p;
        guess_UpdateActorModelMatrix(s0);
        { s32 _m = (s32)&D_801C8344;
          ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x34, _m, (s32)(v10)); }
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v10[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v10[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v10[2];
        func_8012B77C((s32)v10, a0 + 4, (s32)&D_80126B5C);
        { s32 xy = *(s32 *)v10;
          ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk10.u = xy;
          ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u = xy >> 16; }
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 0xF) == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = rand() % 0x180 + 0x180;
        }
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
            if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x8FFFF) {
                SCAN()
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                guess_RequestSound(0x9BB, 0);
            }
        }
        return;

        }
    case 7: {
        s32 t;
        if (((s32 (*)(s32))func_8012BE54)(a0) > 0x8FFFF) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 6;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
            return;
        }
        SCAN()
        { s32 p;
        s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        guess_UpdateActorModelMatrix(s0);
        { s32 _m = (s32)&D_801C8344;
          ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x34, _m, (s32)(v10));
          _m = 0; }
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((Unkstruct_4409ae68 *)p)->unk4.i.hi.u = v10[0];
        ((Unkstruct_4409ae68 *)p)->unk8.i.hi.u = v10[1];
        ((Unkstruct_4409ae68 *)p)->unkC.i.hi.u = v10[2];
        *(u16 *)(((Unkstruct_4409ae68 *)p)->unk20.val + 0x10) =
            ((Unkstruct_4409ae68 *)p)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u;
        *(u16 *)(((Unkstruct_4409ae68 *)p)->unk20.val + 0x12) =
            ((Unkstruct_4409ae68 *)p)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u; }
        { s32 p;
        s0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        guess_UpdateActorModelMatrix(s0);
        { s32 _m = (s32)&D_801C8344;
          ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x34, _m, (s32)(v10)); _m = 0; }
        p = ((Unkstruct_801202A0 *)a0)->unkD4.p;
        ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = v10[0];
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = v10[1];
        ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = v10[2];
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u =
            ((Unkstruct_801202A0 *)p)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u;
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk12.u =
            ((Unkstruct_801202A0 *)p)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u; }
        s0 = ((Unkstruct_801202A0 *)a0)->unkD4.p;
        guess_UpdateActorModelMatrix(s0);
        { s32 _m = (s32)&D_801C8344;
          ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x34, _m, (s32)(v10)); }
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v10[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v10[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v10[2];
        func_8012B77C((s32)v10, a0 + 4, (s32)&D_80126B5C);
        { s32 xy = *(s32 *)v10;
          ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk10.u = xy;
          ((Unkstruct_801202A0 *)a0)->unk20.h->unk10.w.unk12.u = xy >> 16; }
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t == 0) {
            CAST_ALIAS(u16, a0, 0x34) = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            CAST_WIDTH(u16, a0, 0xDC) = guess_g_PlayerPosX;
            *(u16 *)(a0 + 0xDE) = guess_g_PlayerPosY - 0x38;
            CAST_WIDTH(u16, a0, 0xE0) = guess_g_PlayerPosZ;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
            guess_RequestSound(0x9BC, 0);
            guess_SpawnActor(0x318, 3, a0);
            return;
        }
        v20[0] = guess_g_PlayerPosX;
        v20[1] = guess_g_PlayerPosY - 0x38;
        v20[2] = guess_g_PlayerPosZ;
        ((void (*)(s32))SetRotMatrix)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        ((void (*)(s32))SetTransMatrix)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        { void *m = &D_801C836C;
          s32 _v;
          _v = (s32)v18;
          RotTransSV(m, (void *)_v, &flag); m = 0; _v = 0; }
        col = 0x202080;
        if (D_800B99D8 & 1) {
            col = 0xE0;
        }
        func_8018BB48((s32)v18, (s32)v20, col);
        return;

        }
    case 8: {
        s32 t;
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t != 0) {
            SCAN()
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 6;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
        return;

        }
    case 9: {
        s32 t;
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u =
            ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u - 0x40;
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u =
            ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u & 0xFFF;
        if (*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.val + 0x10) == 0) {
            t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
            if (t != 0) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 6;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            }
        }
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((Unkstruct_801202A0 *)p)->unkFC.u = ((Unkstruct_801202A0 *)p)->unkFC.u + 0x40;
        p = ((Unkstruct_801202A0 *)a0)->unkD4.p;
        ((Unkstruct_801202A0 *)p)->unkFC.u = ((Unkstruct_801202A0 *)p)->unkFC.u + 0x40;
        break;

        }
    case 10: {
        s32 t;
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - 0x30;
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 2;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((RenderHead *)*(s32 *)(p + 0x20))->unk4.u &= 0x7FFFFFFF;
        break;

        }
    case 11: {
        s32 t;
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - 0x30;
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 2;
        }
        ((RenderHead *)*(s32 *)(p + 0x20))->unk4.u &= 0x7FFFFFFF;
        break;

        }

    case 0:
    default:
        return;
    }

    { s32 p;
    s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    guess_UpdateActorModelMatrix(s0);
    { s32 _m = (s32)&D_801C8344;
      ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x34, _m, (s32)(v10)); _m = 0; }
    p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = v10[0];
    ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = v10[1];
    ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = v10[2];
    ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u =
        ((Unkstruct_801202A0 *)p)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u;
    ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk12.u =
        ((Unkstruct_801202A0 *)p)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u; }
    { s32 p;
    s0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    guess_UpdateActorModelMatrix(s0);
    { s32 _m = (s32)&D_801C8344;
      ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x34, _m, (s32)(v10)); _m = 0; }
    p = ((Unkstruct_801202A0 *)a0)->unkD4.p;
    ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = v10[0];
    ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = v10[1];
    ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = v10[2];
    ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk10.u =
        ((Unkstruct_801202A0 *)p)->unkFC.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u;
    ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk12.u =
        ((Unkstruct_801202A0 *)p)->unkFE.u + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u; }
    s0 = ((Unkstruct_801202A0 *)a0)->unkD4.p;
    guess_UpdateActorModelMatrix(s0);
    { s32 _m = (s32)&D_801C8344;
      ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x34, _m, (s32)(v10)); }
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v10[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v10[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v10[2];
}

void func_8018E4A4(arg0)
s32 arg0;
{
    Unkstruct_801202A0 *e;
    Unkstruct_801202A0 *p;
    s32 i;
    s32 t;

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        goto end;
    case 1:
        ((Unkstruct_801202A0 *)arg0)->unkC2.u = 0xA;
        e = ((s32 (*)(s32))func_8012913C)(0x23);
        if (e != 0) {
            e->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u - rand() % 224 + 0x10;
            e->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - rand() % 320;
            e->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u - 0x28;
            e->unk18.val = 0;
            e->unk14.val = 0;
            e->unk10.val = 0;
            e->unk34.u = (rand() & 0x17FF) + 0x1800;
            guess_RequestSound(0xAD7, 0);
        }
        t = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = t;
        if (t == 0) {
            e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            if (e != 0) {
                e->unk5C.h.unk5C.u = e->unk5C.h.unk5C.u | 1;
                if (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x6C))->blkDC.w[6] == 0) {
                    e->unk76.s = -0x1F4;
                } else {
                    e->unk76.s = -0x3E8;
                }
                e->unk5C.h.unk5E.u = 2;
                ((Unkstruct_801202A0 *)arg0)->unkCC.val = 0;
            }
        }
        goto end;
    case 2:
        if (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x6C))->blkDC.w[6] != 0) {
            guess_RequestSound(0xAD6, 0);
            p = guess_SpawnActor(0x33, 3, arg0);
            if (p != 0) {
                p->unk10.i.hi.s = -3;
                p->unk14.i.hi.s = -0x10;
                p->unk18.i.hi.s = -4;
                p->unk4.i.hi.u = p->unk4.i.hi.u - 0x140;
            }
            p = guess_SpawnActor(0x33, 2, arg0);
            if (p != 0) {
                p->unk10.i.hi.u = 3;
                p->unk14.i.hi.s = -0x10;
                p->unk18.i.hi.s = -4;
                p->unk4.i.hi.u = p->unk4.i.hi.u - 0x140;
            }
            p = guess_SpawnActor(0x32, 2, arg0);
            if (p != 0) {
                p->unk10.i.hi.u = 0;
                p->unk14.i.hi.s = -0x10;
                p->unk18.i.hi.s = -4;
                p->unk4.i.hi.u = p->unk4.i.hi.u - 0x140;
            }
            i = 0;
            do {
                e = guess_SpawnActorNoArg(0x281, arg0);
                if (e != 0) {
                    e->unk1C.s = 2;
                    e->unk4.i.hi.u = (u16)(e->unk4.i.hi.u - 0x30) - rand() % 320;
                    e->unk8.i.hi.u = (u16)(e->unk8.i.hi.u - 0x20) - rand() % 256;
                    e->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                    e->unk14.i.hi.u = -((rand() & 0xF) + 0x10);
                    e->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
                }
                i += 1;
            } while (i < 8);
            func_8002A04C(arg0);
            if (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x6C))->unkCC.val != 0) {
                e = ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x6C))->unkCC.val;
                e->unk76.s = -0x3E8;
                e->unk5C.h.unk5E.u = 2;
                e->unk5C.h.unk5C.u = e->unk5C.h.unk5C.u | 1;
            }
            guess_FreeActor(CAST_SIGN(void *, arg0, 0x6C));
            guess_FreeActor((void *)arg0);
            goto end;
        }
        i = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
        guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, D_801C9488);
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u = i;
        ((Unkstruct_801202A0 *)arg0)->extE.kSC06_033_8018E4A4.unkAE = -1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        goto end;
    default:
        goto end;
    }
end:
    ((void (*)(s32))func_80189390)(arg0);
}


void func_8018E89C(void *arg) {

    u8 *p;
    Unkstruct_801202A0 *e;
    Unkstruct_801202A0 *iv;
    s32 i;

    p = (u8 *)arg;

    switch (((Unkstruct_801202A0 *)p)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
        break;

    case 1:
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0xA;
        iv = (s32)func_8012913C(0x23);
        if (iv != 0) {
            iv->unk4.i.hi.u = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + rand() % 0xE0 + 0x10;
            iv->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - rand() % 0x140;
            {
                s32 sv = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                iv->unk18.val = 0;
                iv->unk14.val = 0;
                iv->unk10.val = 0;
                iv->unkC.i.hi.u = sv - 0x28;
            }
            iv->unk34.u = (rand() & 0x17FF) + 0x1800;
            guess_RequestSound(0xAD7, 0);
        }
        ((Unkstruct_801202A0 *)p)->unk1C.s = ((Unkstruct_801202A0 *)p)->unk1C.s - 1;
        if (((Unkstruct_801202A0 *)p)->unk1C.s == 0) {
            iv = ((Unkstruct_801202A0 *)p)->unkCC.val;
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
            if (iv != 0) {
                if (((Unkstruct_801202A0 *)p)->unk64->blkDC.f.extC.kSC06_018_801932EC.unkF4 != 0) {
                    iv->unk76.s = -1000;
                } else {
                    iv->unk76.s = -500;
                }
                iv->unk5C.h.unk5E.u = 2;
                iv->unk5C.h.unk5C.u = iv->unk5C.h.unk5C.u | 1;
                ((Unkstruct_801202A0 *)p)->unkCC.val = 0;
            }
        }
        break;

    case 2:
        if (((Unkstruct_801202A0 *)p)->unk64->blkDC.f.extC.kSC06_018_801932EC.unkF4 != 0) {
            guess_RequestSound(0xAD6, 0);

            e = guess_SpawnActor(0x33, 3, (s32)p);
            if (e != 0) {
                e->unk10.i.hi.s = -3;
                e->unk14.i.hi.s = -0x10;
                e->unk18.i.hi.s = -4;
                e->unk4.i.hi.u = e->unk4.i.hi.u + 0x140;
            }
            e = guess_SpawnActor(0x33, 2, (s32)p);
            if (e != 0) {
                e->unk10.i.hi.u = 3;
                e->unk14.i.hi.s = -0x10;
                e->unk18.i.hi.s = -4;
                e->unk4.i.hi.u = e->unk4.i.hi.u + 0x140;
            }
            e = guess_SpawnActor(0x32, 2, (s32)p);
            if (e != 0) {
                e->unk10.i.hi.u = 0;
                e->unk14.i.hi.s = -0x10;
                e->unk18.i.hi.s = -4;
                e->unk4.i.hi.u = e->unk4.i.hi.u + 0x140;
            }

            i = 0;
            do {
                iv = guess_SpawnActorNoArg(0x281, (s32)p);
                if (iv != 0) {
                    iv->unk1C.s = 2;
                    {
                        s32 rr = rand();
                        s32 xx = iv->unk4.i.hi.u + 0x30;
                        iv->unk4.i.hi.u = xx + rr % 0x140;
                    }
                    {
                        s32 rr = rand();
                        s32 yy = iv->unk8.i.hi.u - 0x20;
                        iv->unk8.i.hi.u = yy - rr % 0x100;
                    }
                    iv->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                    iv->unk14.i.hi.u = -((rand() & 0xF) + 0x10);
                    iv->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
                }
                i++;
            } while (i < 8);

            func_8002A04C((s32)p);
            if (*(s32 *)((s32)((Unkstruct_801202A0 *)p)->unk64 + 0xCC) != 0) {
                iv = *(s32 *)((s32)((Unkstruct_801202A0 *)p)->unk64 + 0xCC);
                iv->unk76.s = -1000;
                iv->unk5C.h.unk5E.u = 2;
                iv->unk5C.h.unk5C.u = iv->unk5C.h.unk5C.u | 1;
            }
            guess_FreeActor(CAST_SIGN(void *, p, 0x64));
            guess_FreeActor(p);
            break;
        }
        i = *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12);
        guess_InitModelObject(((Unkstruct_801202A0 *)p)->unk20.p, (s32)D_801C9488);
        guess_StartActorSequence((s32)p, D_801C833C);
        ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk12.u = i;
        ((Unkstruct_801202A0 *)p)->extE.kSC06_033_8018E89C.unkAE = -1;
        ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
        break;
    }

    func_80189390(p);
}



/* func_8018ECA0 — ov_SC06_018 / ov_SC06_018_jr_80191C50   (226 ins)
 *
 * A "sweeping beam" tick for the 0x318 boss-effect entity family — the same
 * entity class its already-MATCHED TU neighbour func_80191C50 drives
 * (src/ov_SC06_018/ov_SC06_018_jr_80191C50.c:2860).
 *
 *   - 3-way state machine on +0x34:
 *       0 = spawn the child (guess_SpawnActor(0x318, 8, arg0)) -> +0xCC,
 *       1 = sweep -Z until 0x8C-z >= 0xFC, then state 2,
 *       2 = sweep +Z until z-0x8C >= 0xFC, then state 1.
 *   - then, if the child (+0xCC) exists: two func_8018AD9C draws (colours
 *     0x81818 / 0x204040), and TWO substep-interpolated hit sweeps that walk
 *     the beam origin backwards by `d` once per substep:
 *       (a) over the 0x60-entry entity table guess_g_ObjectTable (stride 0x10C),
 *           hit-testing each live entity with func_80135260 and, on a hit,
 *           stamping state 0x1D / timer 0xA / flag 1 / +0x62 = yaw-0x800;
 *       (b) against the player with func_8012DF34, stamping D_80126B98.
 *
 * @class: none — MATCH (226 ins), iteration 3.
 *
 * @lever (NEW, generalizable — loop.c `combine_givs` ANCHOR RULE):
 *   Iterations 1-2 were LENGTH-DRIFT +5 / +2 with an EXTRA induction register.
 *   All of the entity-record accesses (+0x20 +0x58 +0x5C +0x5E +0x60 +0x62
 *   +0xAE) are DEST_ADDR givs on the table pointer, and gcc-2.7.2 allocates
 *   ONE new pseudo for the combined group.  Which offset the group is
 *   ANCHORED at is not free: `record_giv` PREPENDS to `bl->giv`, and
 *   `combine_givs` walks that list from the head taking the first absorber —
 *   so the anchor is the **LAST address giv discovered in source order**.
 *   The target anchors at +0x5E (base $s3, giv $s0, offsets -0x3E..+0x50);
 *   my draft anchored at +0x62 because `*(u16*)(e+0x62) = ...` was the last
 *   store in the hit block, which forced a THIRD induction register (+$s7,
 *   +2 prologue/epilogue insns, +1 giv-init, +1 latch increment, +1 nop).
 *   FIX: reorder the hit block so the **+0x5E store is last** — pure source
 *   ordering, zero semantic change, and the scheduler still emits +0x62 last
 *   in the asm because it depends on a lw->lhu chain.
 *
 * @lever (§76 allocno CLASS): the spawn result, the +0xCC child pointer and
 *   the guess_g_ObjectTable table walker are ONE variable `e`.  Split into separate
 *   variables the first two are local, call-crossing-free allocnos and land
 *   in $a0 (first free in REG_ALLOC_ORDER); merged, the live range spans the
 *   func_80135260 loop, so calls_crossed > 0 forces a callee-saved reg and
 *   the whole chain coalesces onto $s3 — which is also what frees the
 *   `bnez $s3` delay slot for `addu $a0, $s2, $zero`.
 *
 * @lever (store order): `sp10.vy = sp18.vy = v` (not `sp18.vy = sp10.vy = v`)
 *   — `a = b = v` stores b first, and the target emits sh 0x1A before 0x12.
 */

void func_8018ECA0(s32 arg0) {

    extern u16 D_80126B98[];
    Unkstruct_801202A0 *e;
    s16 t;
    s32 i;
    s32 n;
    s32 d;
    SV_80192F64_8018ECA0 sp10;
    SV_80192F64_8018ECA0 sp18;
    SV_80192F64_8018ECA0 sp20;
    u16 sp28[2];

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        e = guess_SpawnActor(0x318, 8, arg0);
        if (e != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = (CAST_SIGN(u16, arg0, 0xFC) & 1) + 1;
            *(u16 *)(e->unk20.val + 0x12) = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + 0x800;
            e->unk4.val = e->unk4.val - ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
            ((Unkstruct_801202A0 *)arg0)->unkCC.a = e;
            e->unkFC.u = ((Unkstruct_801202A0 *)arg0)->unk36.u;
        }
        break;
    case 1:
        t = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u - 4;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = t;
        if (CAST_SIGN(s16, arg0, 0x8C) - t >= ((Unkstruct_801202A0 *)arg0)->unkFC.s) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
        }
        break;
    case 2:
        t = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + 4;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = t;
        if (t - CAST_SIGN(s16, arg0, 0x8C) >= ((Unkstruct_801202A0 *)arg0)->unkFC.s) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
        break;
    }

    e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (e == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = CAST_SIGN(u16, arg0, 2) + 1;
        return;
    }
    e->unkC.val = CAST_WIDTH(s32, arg0, 0xC);
    sp28[0] = 0;
    sp28[1] = *(u16 *)(arg0 + 0xDE);
    guess_UpdateActorModelMatrix(arg0);
    func_8018AD9C(arg0, 0, sp28, 0x81818);
    func_8018AD9C(arg0, 1, sp28, 0x204040);

    sp10.vx = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    sp10.vy = sp18.vy = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    sp10.vz = sp18.vz = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    e = (s32)guess_g_ObjectTable;
    i = 0;
    d = rsin(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12)) >> 4;
    do {
        if (e->unk0 != 0 && e->unk0 != 0x25D && e->unk0 != 0x318 &&
            (e->unk5C.h.unk5C.u & 0x8000) != 0 && e->unk5C.h.unk5E.u != 0x1D &&
            (e->extE.kSC06_018_80183A00.unkAE.u & 1) == 0) {
            n = ((s16) * (u16 *)(arg0 + 0xDE) >> 8) + 1;
            sp18.vx = sp10.vx;
            sp20.vy = sp18.vy;
            sp20.vz = sp18.vz;
            do {
                sp20.vx = sp18.vx - d;
                if (func_80135260(e->unk20.val, e->unk58.s, &sp18.vx, &sp20.vx) == 1) {
                    e->unk5C.h.unk60.u = 0xA;
                    e->unk5C.h.unk5C.u = e->unk5C.h.unk5C.u | 1;
                    e->unk5C.h.unk62 = *(u16 *)(e->unk20.val + 0x12) - 0x800;
                    e->unk5C.h.unk5E.u = 0x1D;
                    n = 1;
                }
                n--;
                sp18.vx = sp18.vx - d;
            } while (n != 0);
        }
        e += 1;
        i++;
    } while (i < 0x60);

    n = ((s16) * (u16 *)(arg0 + 0xDE) >> 8) + 1;
    sp18.vx = sp10.vx;
    sp20.vy = sp18.vy;
    sp20.vz = sp18.vz;
    do {
        sp20.vx = sp18.vx - d;
        if (func_8012DF34(arg0, (s32)&sp18.vx, (s32)&sp20.vx) == 1) {
            D_80126B98[0] = 0x96;
            D_80126B98[-1] = 0x4018;
            n = 1;
        }
        n--;
        sp18.vx = sp18.vx - d;
    } while (n != 0);
}

void func_8018F028(int arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->unkC2.u != 0) {
        ((Unkstruct_801202A0 *)arg0)->unkC2.u -= 1;
        if ((((Unkstruct_801202A0 *)arg0)->unkC2.u & 0xFF) == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.u = 0;
        }
    }
    ((void (*)(void)) *((void **) &D_801C8414 + *(unsigned short *)(arg0 + 2)))();
}


#define SHARED_FN func_8018F088
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8018F090
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8018F098
#include "../shared/ov/cls_62ffa82e5d5f.h"
#undef SHARED_FN

void func_8018F194(s32 arg0) {
    Unkstruct_801202A0 *e;

    CAST_WIDTH(u16, arg0, 0xE8) = (((Unkstruct_801202A0 *)arg0)->unkC2.u << 4) + 0x100;

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        e = guess_SpawnActor(0x318, 6, arg0);
        if (e != 0) {
            e->unk4.i.hi.u = e->unk4.i.hi.u - 0x30;
            e->unk8.i.hi.u = e->unk8.i.hi.u - 0xF0;
            *(u16 *)(e->unk20.val + 0x10) = 0xC00;
            *(u16 *)(e->unk20.val + 0x12) = 0x400;
            ((Unkstruct_801202A0 *)arg0)->unkCC.a = e;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        }
        break;
    case 1:
        break;
    case 2:
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u = ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u + 0x40;
        if (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) == 0x1000) {
            e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            ((Unkstruct_801202A0 *)arg0)->extE.kSC06_033_8018F194.unkAE = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            e->unk34.u = e->unk34.u + 1;
        }
        break;
    }

    func_80189390((void *)arg0);
}


#define SHARED_FN func_8018F2BC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018F2C4(s32 param_1)
{
    s32 iv;
    u32 ret;

    if (CAST_SIGN(u16, param_1, 2) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        CAST_SIGN(u16, param_1, 2) += 1;
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 1;
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->unk14.val;
    ret = ((s32 (*)(s32))func_8012CBCC)(param_1);
    if (ret != 0 && (ret & 0x6000) != 0) {
        if (--((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
            goto kill;
        }
        ((Unkstruct_801202A0 *)param_1)->unk14.val = -((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val >> 2;
    }
    if ((++CAST_SIGN(u16, param_1, 0xFC)) & 1) {
        iv = (s32)func_8012913C(0x23);
        if (iv != 0) {
            *(u16 *)((u8 *)iv + 6) = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
            *(u16 *)((u8 *)iv + 0xA) = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
            *(u16 *)((u8 *)iv + 0xE) = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
            *(u32 *)((u8 *)iv + 0x18) = 0;
            *(u32 *)((u8 *)iv + 0x14) = 0;
            *(u32 *)((u8 *)iv + 0x10) = 0;
            *(u16 *)((u8 *)iv + 0x34) = 0x3000;
        }
    }
    if (CAST_SIGN(s16, param_1, 0xA) < 0x20) {
        return;
    }
kill:
    guess_FreeActor((void *)param_1);
}

#define SHARED_FN func_8018F3E0
#include "../shared/ov/cls_b62547151680.h"
#undef SHARED_FN



/* TU declares func_8018F518 as void(void) (S35 self-axis) but the asm takes
 * $a0 as a pointer parameter — bind through a private C name. */
extern void aF8017ED80(void *param_1) __asm__("func_8018F518");

void aF8017ED80(void *param_1) {
    u8 *a0 = (u8 *)param_1;
    s32 iVar2;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        iVar2 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + ((Unkstruct_801202A0 *)a0)->unkFC.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1C.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1C.u;
        if (((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.u & 0x80000000) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u |= 0x80000000;
        } else {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u &= 0x7FFFFFFF;
        }

        iVar2 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + ((Unkstruct_801202A0 *)a0)->unkFE.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1C.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1C.u;
        if (((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.u & 0x80000000) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u |= 0x80000000;
        } else {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u &= 0x7FFFFFFF;
        }
    }
}



/* func_8018F6EC -- ov_SC06_008, TU ov_SC06_008_jr_8017C294.c (open-only h_norm
 * cluster exemplar, 7 members).
 *
 * a0+0x0  : u16 active flag; 0 => early return.
 * a0+0x84 : s16 sound cooldown timer.
 *   cooldown != 0  -> just decrement it.
 *   cooldown == 0  -> try to play a positional sound (RotTransPers screen
 *                     projection of the parent's position, range-gated on
 *                     screen X/Y, volume from the classic div-by-0xF0 /
 *                     div-by-0x1E magic-constant idiom -- byte-proven sibling
 *                     form is func_80181CF0 in this same TU, sndid 0x849 here
 *                     vs 0x961 there), then unconditionally reset the timer
 *                     to 0xA regardless of whether the sound actually played.
 * a0+0xFC / 0xFE : running hit-combo accumulators, bumped by +/-0x280 every
 *                     call (unconditional tail).
 * Tail always calls ((void (*)(void *))func_8018F518)(a0) (the TU's canonical decl for this
 * symbol is void(void) -- S35 self-axis -- so this draft binds its own
 * private extern with the asm's real void(void*) shape).
 *
 * Control flow is EXPLICIT goto/label, mirroring source-order block
 * placement (gcc-2.7.2 lays out basic blocks in literal source order, not by
 * fallthrough preference -- see the func_80181CF0 comment, same TU): the
 * cooldown!=0 decrement is the SHORT block and sits out-of-line (jumped to),
 * the cooldown==0 RTP+sound block is the LONG block and sits inline
 * (fallthrough), matching the target's physical layout exactly.
 *
 * MATCH levers (byte-proven, 2026-08-05):
 *  1. Naive `if(old!=0){cool=old-1;}else{...}` folds trivially: reorg.c's
 *     delay-slot filler steals the single-insn decrement into the `bnez`'s
 *     own delay slot and retargets the branch straight to the join label
 *     (2 ins short of target). The target instead keeps a genuine copy
 *     (`addu $v1,$v0,zero`) in the delay slot and a SEPARATE `addiu $v0,$v1,-1`
 *     at the decrement site. Reproduced by pinning a second variable
 *     `register s32 v1 __asm__("$3")`, assigned UNCONDITIONALLY right after
 *     the load (`v1 = old;`) -- the scheduler places that copy in the
 *     branch's delay slot on its own, and the decrement (`cool = v1 - 1`)
 *     can no longer be folded away. `cool` is separately pinned to
 *     `__asm__("$2")` so its other def sites (the three `cool = 0xA` early
 *     exits) don't drift onto $3 by coalescing with v1.
 *  2. The tail's `sh $v0,0x84($s0)` / `addu $a0,$s0,zero` order (store off
 *     the callee-saved pointer BEFORE reloading it into the call-argument
 *     register) needed a `__asm__ __volatile__("":::"memory")` fence right
 *     after the store -- without it, sched1 hoists the independent a0-reload
 *     ahead of the store even when the reload is written later in source.
 *  3. Frame is -0x38, 8 bytes (2 words) larger than the natural -0x30 the
 *     locals alone produce; `pad2[2]` (dead, address never read) inside `L`
 *     reserves them, mirroring func_80181CF0's own "dead aggregate sizes the
 *     frame" idiom.
 */


/* §37/§124 def-side asm-label alias (P30 S1d class lever): the TU declares
 * `extern void func_8018F6EC(void);` (L4082, L4091) for callers that invoke it with NO args,
 * while the byte-true definition takes an s32 in $a0 -> `conflicting types`. Neither side can
 * move (a no-prototype escape is illegal once a param promotes), so the DEFINITION gets a
 * private C identifier and binds the emitted symbol with a GNU asm label. Zero blast radius:
 * the TU's declaration never meets the definition, and the emitted symbol is unchanged. */
void aF8017EF54(s32 a0) __asm__("func_8018F6EC");

void aF8017EF54(s32 a0)
{
    extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern u8   D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0) {
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0) {
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&D_800AF648_b);
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);

        if (L.flag >= 0 && (u16)(L.sxy[0] + 0xEF) < 0x1DF
                        && (u16)(L.sxy[1] + 0xB3) < 0x167) {
            s32 sx = (s16)L.sxy[0];
            s32 av;

            av = (sx < 0) ? -sx : sx;
            av = ((0xF0 - av) * 0x7F) / 0xF0;
            sx = (sx + 0xF0) / 0x1E;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8;
            guess_RequestSound(0x849, (av | (0x3000 | sx)) & 0xFFFF);
        }
        ((Unkstruct_801202A0 *)a0)->unk84.s = 0xA;
    } else {
        (((Unkstruct_801202A0 *)a0)->unk84.s)--;
    }

    ((Unkstruct_801202A0 *)a0)->unkFC.u += 0x280;
    ((Unkstruct_801202A0 *)a0)->unkFE.u -= 0x280;
    ((void (*)(void *))func_8018F518)((void *)a0);
}

void func_8018F898(s32 a0)
{

    u16 nv[4];
    Unkstruct_80126948 *g;
    Unkstruct_801202A0 *s0;
    s32 idx;

    g = guess_g_ActiveCamera;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        idx = ((Unkstruct_801202A0 *)a0)->unk1C.s & 3;
        switch (idx) {
        case 0:
            s0 = guess_SpawnActorNoArg(0x281, a0);
            if (s0 != 0) {
                s0->unk1C.s = 2;
                s0->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
                s0->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                s0->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
            }
            break;
        case 1:
            break;
        case 2:
        case 3:
            s0 = (s32)func_8012913C(0x23);
            if (s0 != 0) {
                s0->unk4.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x3F) - 0x20;
                s0->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x3F) - 0x30;
                {
                    s32 r = rand();
                    s32 t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                    s0->unk18.val = 0;
                    s0->unk14.val = 0;
                    s0->unk10.val = 0;
                    s0->unkC.i.hi.s = t + (r & 0x3F) - 0x20;
                }
                s0->unk34.s = (rand() & 0x17FF) + 0x800;
                nv[0] = g->unk5C - s0->unk4.i.hi.u;
                nv[1] = g->unk60 - s0->unk8.i.hi.u;
                nv[2] = g->unk64 - s0->unkC.i.hi.u;
                VectorNormalSS(nv, nv);
                s0->unk4.i.hi.s = s0->unk4.i.hi.u + ((s16)nv[0] >> 6);
                s0->unk8.i.hi.s = s0->unk8.i.hi.u + ((s16)nv[1] >> 6);
                s0->unkC.i.hi.s = s0->unkC.i.hi.u + ((s16)nv[2] >> 6);
            }
            break;
        }
        ((void (*)(s32))func_8018F518)(a0);
    }
}

void func_8018FA80(s32 a0)
{
    s16 hi;
    s16 pos;
    s32 sp10[3];
    u16 state;
    s32 ret;

    hi = CAST_SIGN(s16, a0, 0x8A);
    pos = CAST_SIGN(s16, a0, 0xA);

    if (pos >= hi - 8) {
        if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = -0x8000;
            ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
        }
    } else {
        if (hi + 8 >= pos) {
            if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 <= 0) {
                ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x8000;
                ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
            }
        }
    }

    if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val < -0x40000) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = -0x40000;
    }

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);
    func_8012CBCC(a0);

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0: {
        s32 s0v;
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;
        s32 p20;

        s0v = a0 + 0x88;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)s0v);
        if (ret <= 0x3FFFF) {
            if (func_8018F3E0(a0, 0x51) == 0) {
                goto set_state1;
            }
        }
        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)s0v);
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = CAST_SIGN(s16, v1p, 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 8);
        p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)p20)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p20)->head.unk10.w.unk12.u + b608;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
        ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);
        break;
    }
    case 1: {

        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 1;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88));
        if (ret > 0x3FFFF) {
            goto rand_tail;
        }
        if (func_8018F3E0(a0, 0x51) == 0) {
            goto end_switch;
        }
        goto rand_tail;
    }
    case 2: {
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;
        s32 p20;

        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88));
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = CAST_SIGN(s16, v1p, 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 0x10);
        p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)p20)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p20)->head.unk10.w.unk12.u + b608;
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)v1p)->head.unk10.w.unk12.u & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val >> 1;
        func_8018F3E0(a0, 0x51);
        if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 - 1;
        }
        break;
    }
    case 3: {
        s32 s2v;
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;

        s2v = a0 + 0x88;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)s2v);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 1;
        if (func_8018F3E0(a0, 0x51) != 0) {
            goto rand_tail;
        }
        if (ret <= 0x40000) {
            goto set_state1;
        }
        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)s2v);
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = CAST_SIGN(s16, v1p, 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 1);
        if ((u32)(b608 + 0xFF) < 0x1FF) {
            goto end_switch;
        }
        goto rand_tail;
    }
    }
    goto end_switch;

rand_tail:
    ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
    {
        s32 r = rand();
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 = (r & 7) + 8;
    }
    goto end_switch;

set_state1:
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;

end_switch:
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 - 1;
    } else {
        s32 ret3;

        ret3 = ((s32 (*)(s32))func_8012BE54)(a0);
        if (ret3 <= 0x24000) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 0x3C;
        }
    }
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);


void func_8018FDBC(s32 param_1)
{
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    /* L5: slot offsets are exact only through ONE struct — copied verbatim
       from the banked RTP_SND sibling func_80180CA8 (same TU) so the
       sp+0x10.."0x2B layout reproduces byte-for-byte. */
    struct {
        u16 nv[4];   /* sp+0x10 */
        s16 rv[4];   /* sp+0x18 */
        u16 sxy[2];  /* sp+0x20 */
        s32 z;       /* sp+0x24 */
        s32 flag;    /* sp+0x28 */
    } L;

    s16 sVar1;
    Unkstruct_801202A0 *s0;

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_008_8017F9FC.unk100 - 1;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_008_8017F9FC.unk100 = sVar1;
        if (sVar1 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC06_008_8017F9FC.unk100 = 0x3c;
            ((Unkstruct_801202A0 *)param_1)->unk8A.u = CAST_SIGN(s16, param_1, 0xa) - 0x140;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = (sVar1 == 1) ? 0x3c : 3;

            func_80188BF8(param_1, (s32)&D_801C959C);

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_801C95A4, (s32)L.nv);
                s0->unk4.i.hi.s  = L.nv[0];
                s0->unk8.i.hi.s = L.nv[1];
                s0->unkC.i.hi.s = L.nv[2];
                func_8012B370(s0);
                guess_SpawnActor(0x261, 0, s0);
            }

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_801C95AC, (s32)L.nv);
                s0->unk4.i.hi.s  = L.nv[0];
                s0->unk8.i.hi.s = L.nv[1];
                s0->unkC.i.hi.s = L.nv[2];
                func_8012B370(s0);
                guess_SpawnActor(0x261, 1, s0);
            }

            L.rv[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk48;
            L.rv[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk4C;
            L.rv[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk50;
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
            { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
            RotTransPers((s32)L.rv, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                          && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
                s32 x = (s16)L.sxy[0];
                s32 ax;

                ax = x;
                if (x < 0) {
                    ax = -x;
                }
                ax = ((0xF0 - ax) * 0x7F) / 0xF0;
                x = (x + 0xF0) / 0x1E;
                if (x == 0x10) {
                    x = 0xF;
                }
                x = x << 8;
                {
                    s32 flg = 0x3000;
                    guess_RequestSound(0x84A, ((ax | flg) | x) & 0xFFFF);
                }
            }
        }
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    }
}











void func_80190064(s32 a0)
{

    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
    {
        s16 idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
        s16 *p = &D_801C95B4[(idx - 1) * 4];
        s16 gx = *(s16 *)&guess_g_PlayerPosX;
        s16 gz;
        s32 p20;

        if (!(*p < gx)) {
            break;
        }
        p++;
        if (!(gx < *p)) {
            break;
        }
        p++;
        gz = *(s16 *)&guess_g_PlayerPosZ;
        if (!(*p < gz)) {
            break;
        }
        if (!(gz < p[1])) {
            break;
        }

        p20 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        *(u32 *)(p20 + 4) = *(u32 *)(p20 + 4) & 0x7FFFFFFF;

        {
            s32 t;

            CAST_ALIAS(s16, a0, 0x88) = guess_g_PlayerPosX;
            CAST_ALIAS(s16, a0, 0x6)  = guess_g_PlayerPosX;
            t = guess_g_PlayerPosY - 0x80;
            CAST_ALIAS(s16, a0, 0x8A) = t;

            t = ((Unkstruct_801202A0 *)a0)->unk34.u;
            {
                s16 z;
                z = guess_g_PlayerPosZ;
                ((Unkstruct_801202A0 *)a0)->unk34.u = (t + 1);
                ((Unkstruct_801202A0 *)a0)->unk8C.s = z;
                ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s  = z;
            }
        }
        break;
    }
    case 1:
    {
        s16 v;

        v = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 8;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v;
        if (v < ((Unkstruct_801202A0 *)a0)->unk8A.s) {
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        break;
    }
    }
}

void func_80190194(s32 a0)
{
    void (*handler)(s32);

    handler = (void (*)(s32))D_801C95D4[CAST_SIGN(u16, a0, 0x2)];
    handler(a0);

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0)
        return;

    ((void (*)(s32))func_8018F6EC)(a0);

    if (func_8012C044(a0) == 0)
        return;

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0)
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xCC), 0x84);
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0)
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xD0), 0x84);
        func_8012C098((void *)a0);
    } else {
        if (CAST_SIGN(u16, a0, 0x2) < 4)
            ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}

void func_8019026C(void *a0) {
    D_801C9600[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801902A8(s32 a0)
{
    SV4 in;
    SV4 out;
    u16 uStack_c;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.p + 0x12);
        guess_UpdateActorModelMatrix(a0);
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetLocalVelocity(a0, ((Unkstruct_801202A0 *)a0)->unk70.s * 12 + (s32)&D_801C9608);

        in.vx = 0;
        in.vy = 0;
        in.vz = 0x10;
        guess_RotTransSVWithObjMatrix(a0, (s32)&in, (s32)&out);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out.vx;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out.vy;
        uStack_c = out.vz;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5a;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = uStack_c;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += -0x80;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 4;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0xfc);

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->unk14.val;
    if ((((s32 (*)(s32))func_8012CBCC)(a0)) & 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = -((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (--((Unkstruct_801202A0 *)a0)->extE.kSC06_033_8019041C.unkAC == 0) {
            guess_FreeActor((void *)a0);
        }
    }

    {
        s32 iVar3 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = iVar3;
        if (iVar3 == 0) {
            guess_FreeActor((void *)a0);
        }
    }
}

void func_8019041C(void *a0) {
    D_801C9620[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80190458(s32 a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        CAST_WIDTH(u16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    } else {
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0)
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xCC), 0x84);
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0)
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xD0), 0x84);
        func_8002A04C(a0);
        guess_FreeActor((void *)a0);
    }
}

void func_801904E0(void *a0) {
    guess_RequestSound(0xB32, 0);
    ((void (*)(void *))func_8018F518)(a0);
}

    void func_80190518(s32 *param) {
        ((RenderHead *)*(s32 *)((char *)param + 0x20))->unk10.w.unk10.s = 0xE00;
        KR_AS(void, func_8018F6EC)();
    }

    void func_80190540(s32 *a0) {
        s32 v1 = *(s32 *)((s32)a0 + 0x20);
        *(u16 *)(v1 + 0x10) += 0x20;
        KR_AS(void, func_8018F6EC)();
    }

void func_80190574(s32 a0) {
    if (((Unkstruct_80190574 *)a0)->unk76.s < 0) {
        func_80131E00(a0, 6);
    } else {
        ((Unkstruct_80190574 *)a0)->unk2.u = 1;
        ((Unkstruct_80190574 *)a0)->extD.kSC06_018_8017FBE8.unk100.u = 0x3C;
        ((Unkstruct_80190574 *)a0)->unk34.u = 0;
        KR_AS(void, func_8018F6EC)();
    }
}

void func_801905C0(s32 a0)
{
    Unkstruct_801202A0 *s0;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        s0 = ((s32 (*)(s32, s32))func_80143C74)(a0, 0);
        if (s0 != 0) {
            s0->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x3F) - 0x20;
            s0->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x3F) - 0x30;
            s0->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (rand() & 0x3F) - 0x20;
            s0->unk10.val = -((Unkstruct_801202A0 *)a0)->unk10.val;
            s0->unk14.val = -((Unkstruct_801202A0 *)a0)->unk14.val;
            s0->unk18.val = -((Unkstruct_801202A0 *)a0)->unk18.val;
            ((RenderHead *)*(s32 *)((u8 *)s0 + 0x20))->unk18.w.unk18.u = 0x800;
            ((RenderHead *)*(s32 *)((u8 *)s0 + 0x20))->unk18.w.unk1A.u = 0x800;
        }
        ((void (*)(s32))func_8018F6EC)(a0);
    }
}

    void func_801906AC(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk10.val = ((Unkstruct_801202A0 *)a0)->unk10.val >> 1;
        ((Unkstruct_801202A0 *)a0)->unk18.val = ((Unkstruct_801202A0 *)a0)->unk18.val >> 1;
        ((void (*)(void))func_8018F518)();
    }

    void func_801906E0(s32 a0) {
        s32 v0;
        v0 = 0xC;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = v0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
        ((void (*)(void))func_8018F518)();
    }

void func_8019070C(s32 a0) {
    s16 var;

    var = CAST_SIGN(s16, a0, 0xA);
    if (var >= 0x10) {
        func_801319E0(a0);
    } else if (guess_TickWaitTimer(a0) != 0) {
        func_80131E00(a0, 6);
    } else {
        if ((func_8012CBF4(a0) & 0x2000) != 0) {
            func_80131C78(a0);
        }
        ((void (*)(s32))func_8018F518)(a0);
    }
}


void func_80190798(s32 a0)
{
    extern s32 D_80191B60[];

    s32 s0;
    u16 t;

    if (guess_InitActorModel(a0, D_801C94A0) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x1001;
    ((s32 (*)(s32))func_80143970)(a0);
    guess_StartActorSequence(a0, D_801CB1E0);
    CAST_SIGN(u16, a0, 0x2) += 1;
    func_8012B200((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801C94D4;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        goto fail;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
    guess_InitModelObject(s0, (s32)D_801CAEF0);
    t = *(u16 *)(s0 + 0x2C) | 0x10;
    *(s32 *)(s0 + 0x20) = *(s32 *)D_80191B60;
    *(u16 *)(s0 + 0x2C) = t;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        guess_ZeroMemory((void *)((Unkstruct_801202A0 *)a0)->unkCC.val, 0x84);
fail:
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
    guess_InitModelObject(s0, (s32)D_801CB1C8);
    t = *(u16 *)(s0 + 0x2C) | 0x10;
    *(s32 *)(s0 + 0x20) = *(s32 *)D_80191B60;
    *(u16 *)(s0 + 0x2C) = t;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 0x3C;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0xFFFC0000;
}

void func_801908C0(s32 a0)
{

    s32 sp10[3];

    if (CAST_WIDTH(s32, a0, 8) >= D_80126B60 - 0x200000) {
        if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = -0x8000;
            ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
        }
    } else {
        if (D_80126B60 - 0x180000 >= CAST_WIDTH(s32, a0, 8)) {
            if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 <= 0) {
                ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x8000;
                ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
            }
        }
    }

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val >> 1;

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);
    func_8012CBCC(a0);
    func_8018F3E0(a0, 0x51);

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    CAST_SIGN(u16, a0, 0x100) -= 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 5;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    }
}


#define SHARED_FN func_801909F4
#include "../shared/ov/cls_14b3190f24d4.h"
#undef SHARED_FN

extern s32 D_80191B60[];

void func_80190A54(s32 param_1)
{
    s32 v0;
    s32 v1;
    s32 r;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(v0, (s32)D_801CB2C0);
        guess_StartActorSequence(param_1, D_80191B60);
        v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        r = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_8001C9D0 *)r)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)*(s32 *)(v1 + 0x20))->head.unk10.w.unk10.u;
        r = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_8001C9D0 *)r)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x12);
        r = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        CAST_WIDTH(u16, r, 0x14) = *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x14);
    }
}

void func_80190B14(s32 param_1) {
    s32 v0;

    if ((CAST_SIGN(s16, param_1, 6) == *(s16 *)(param_1 + 0xDE)) &&
        (CAST_SIGN(s16, param_1, 0xE) == *(s16 *)(param_1 + 0xE2))) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = CAST_WIDTH(s32, param_1, 4);
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_008_8017FAD4.unkE0 = CAST_WIDTH(s32, param_1, 0xC);
    guess_SetLocalVelocity(param_1, (s32)&D_801C95EC);

    guess_ApplyAccelAndVelocity(param_1);

    v0 = func_8012D5E4(param_1, (s32)&D_801C95F8, (s32)D_800D3918, 0x30);
    if (v0 != 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    } else {
        func_8012B370(param_1);
    }
}

void func_80190BE8(s32 param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_801202A0 *)param_1)->unk20.p == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)D_801CB380);

        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        {
            s32 v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            s32 t = ((Unkstruct_801202A0 *)v1)->unk20.p;
            s32 r = rcos(*(s16 *)(t + 0x12));
            CAST_WIDTH(s32, param_1, 0xC) = CAST_WIDTH(s32, param_1, 0xC) + (r << 8);
        }
        {
            s32 v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            s32 t = ((Unkstruct_801202A0 *)v1)->unk20.p;
            s32 r = rsin(*(s16 *)(t + 0x12));
            CAST_WIDTH(s32, param_1, 0x4) = CAST_WIDTH(s32, param_1, 0x4) + (r << 8);
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(u16 *)(t + 0x2C) = *(u16 *)(t + 0x2C) | 0x10;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(t + 0x18) = 0x1800;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(t + 0x1A) = 0x1800;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(t + 0x1C) = 0x1800;
        }

        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_008_8017FC84.unkAC = 2;
        {
            s32 r = rand();
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = r & 0xFF;
        }
    }
}


void func_80190CE0(s32 a0) {
    s32 s0;
    s32 s2;
    s16 s1;

    if (guess_InitActorModel(a0, D_801CB498) == 0) {
        return;
    }
    s1 = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if (s1 != 1) {
        if (s1 < 2) {
            if (s1 != 0) {
                return;
            }
        } else if (s1 != 2) {
            return;
        }
        s0 = ((s32 (*)(void))guess_AllocModelObject)();
        if (s0 == 0) {
            goto fail;
        }
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        guess_InitModelObject(s0, (s32)D_801CC8B4);
        s2 = (s32)D_801CB4D8;
        *(s32 *)(s0 + 0x20) = s2;
        func_8001D0E8(s0, 0x280, 0x1E0);
        s0 = ((s32 (*)(void))guess_AllocModelObject)();
        if (s0 == 0) {
        fail:
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
        guess_InitModelObject(s0, (s32)D_801CC8BC);
        *(s32 *)(s0 + 0x20) = s2 - 0xC;
        func_8001D0E8(s0, 0x280, 0x1E0);
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 = 3;
        guess_StartActorSequence(a0, D_801CB4E4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801CB51C;
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x280, 0x1E0);
        return;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 10;
    }
}


/* func_80190E64 — ov_SC06_033 — 3-state (0/1/2 on +0x34) boss-intro/spawn driver.
   match_one MATCH 302/302, all 53 relocations audited against the .s (law 1c).

   Levers, in the order they mattered (each byte-proven on this function):

   1. `first = D_801CB512;` — the 16-entry u16 rotate (house style of the already-banked
      func_801916BC in this TU) must load `first` through the SYMBOL, not `*q1`: the target
      has `lui/lhu %lo(D_801CB512)`, and the load must be written BEFORE `k = 0` (§3-T2).
   2. `*(u16 *)(e + 6) = *(s16 *)(e + 6) - 0x40 + (rand() & 0x7F);` — the s16 LOAD is the
      dial.  Read as u16 the fold+narrowing produces a u16 `0xFFC0` constant that local-alloc
      parks in $s0 (a 1-block pseudo crossing one call), which then bars `e` from $s0 in BOTH
      cases and cascades through the whole callee-saved file (75 residual rows).  Read as s16
      the narrowed HImode arithmetic is signed, the negated constant sign-extends to -64 and
      becomes `addiu $v1,$v1,-0x40` on the FIELD side, then `addu` with the rand term.
      (Ablated 19 spellings; `(u16)(f - K)` cast and `+= (r) - K` both keep the 0xFFC0 reg.)
   3. ONE `p` variable for `*(s32 *)(a0 + 0xCC)` in case 0 AND case 1 — a global pseudo that
      does not cross calls gets the lowest used-so-far reg not conflicting with the local
      RMW temps: $a0 in both blocks (a per-block temp gets $v1).
   4. `i = rand() % 100` reuses the case-0 counter — that pseudo must cross calls to land in
      $s1 (an 8-ref/12-insn temp takes $a1); it also lifts `i` above the D_801CB52C giv in
      allocno order so the giv falls through to $s3 (pass 1: s0..s2 taken), and `tbl` then
      shares $s3 with it in pass 0.
   Free from the shape: `while (*tp <= i) tp += 3;` (duplicate_loop_exit_test + reorg's
   delay-slot steal with the `addiu -6` undo), `-(cond) & 0x1E` (store_flag normalised to -1,
   L9163), u16 dividend -> `multu 0xAAAAAAAB` (§201-D), state in $s0 reused for the `== 2`
   compare via record_jump_equiv. */
extern void func_800599B8();

void func_80190E64(s32 a0)
{
    u16 *tbl = (u16 *)&guess_g_PlayerRecord;
    Unkstruct_801202A0 *e;
    s32 i;
    s32 child;
    s32 off;
    s16 *tp;
    Unkstruct_801202A0 *t;
    s32 p;
    s16 cnt;
    u16 *q1, *q2;
    u16 first, v;
    s32 k;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        guess_RequestSound(0xB33, 0);
        q1 = &D_801CB512;
        q2 = &D_801CB512 - 1;
        first = D_801CB512;
        k = 0;
        do {
            v = *q2;
            q2--;
            k++;
            *q1 = v;
            q1--;
        } while (k < 0xF);
        *q1 = first;
        func_800599B8(&D_801CB514, &D_801CB4F4);
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_8001C9D0 *)p)->head.unk2C.u |= 0x10;
        for (i = 0; i < 5; i++) {
            e = guess_SpawnActor(0x33C, 1, a0);
            if (e != 0) {
                guess_InitModelObject(e->unk20.val, D_801CB52C[i]);
                e->unk10.i.hi.u = (rand() & 0xF) - 8;
                e->unk18.i.hi.u = (rand() & 0xF) - 8;
                e->unk14.i.hi.u = -((rand() & 7) + 7);
                e->unkFC.u = (rand() & 0x3F) + 4;
                e->unkFE.u = (rand() & 0x3F) + 4;
                e->extD.kSC06_033_8017DDC4.unk100.u = (rand() & 0x3F) + 4;
                e->unk8.i.hi.u -= 0x30;
            }
        }
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801CD99C);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)D_801CB4CC;
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x280, 0x1E0);
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        break;
    case 1:
        q1 = &D_801CB512;
        q2 = &D_801CB512 - 1;
        first = D_801CB512;
        k = 0;
        do {
            v = *q2;
            q2--;
            k++;
            *q1 = v;
            q1--;
        } while (k < 0xF);
        *q1 = first;
        func_800599B8(&D_801CB514, &D_801CB4F4);
        e = ((s32 (*)(s32, s32))func_80143C74)(a0, 0);
        if (e != 0) {
            child = e->unkCC.val;
            ((Unkstruct_800B5BD8 *)child)->head.unk18.w.unk18.u = rand() % 0x2000 + 0x3000;
            ((Unkstruct_800B5BD8 *)child)->head.unk18.w.unk1A.u = rand() % 0x2000 + 0x3000;
            guess_StartPairSequence(child, (u8 *)e + 0xD0, (s32)D_801CB540);
            e->unk4.i.hi.u = e->unk4.i.hi.s - 0x40 + (rand() & 0x7F);
            e->unkC.i.hi.u = e->unkC.i.hi.s - 0x40 + (rand() & 0x7F);
            e->unk8.i.hi.u = e->unk8.i.hi.u - (rand() & 0x7F);
        }
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u -= 0x88;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u -= 0x88;
        CAST_WIDTH(u16, p, 0x1C) -= 0x88;
        if (CAST_SIGN(s16, p, 0x18) < 0x89) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xCC), 0x84);
            ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
            if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
                off = -((u16)(tbl[0x1D] / 3) >= tbl[0x1E]) & 0x1E;
                if ((u16)(tbl[0x1F] / 3) >= tbl[0x20]) {
                    off += 0x3C;
                }
                tp = &D_801CB398[off];
                i = rand() % 100;
                while (*tp <= i) {
                    tp += 3;
                }
                t = guess_SpawnActor(tp[1], tp[2], a0);
                if (t != 0) {
                    t->unk8.i.hi.u -= 0x40;
                }
            }
        }
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unkFC.s = cnt = CAST_SIGN(u16, a0, 0xFC) + 1;
        if (cnt >= 0x20) {
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xD0), 0x84);
            ((Unkstruct_801202A0 *)a0)->unkD0.val = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            if (((Unkstruct_801202A0 *)a0)->unk70.s == 2) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
                ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
            }
            func_8002A04C(a0);
        }
        break;
    }
}

extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
extern u8 D_80126B64;

void func_8019131C(s32 arg0) {
    s32 s0;
    s16 t;
    s32 i;
    u16 *p;

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012BE54)(arg0) > 0x9000) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
        break;
    case 1:
        if (((s32 (*)(s32))func_8012BE54)(arg0) <= 0x9000) {
            s0 = ((s32 (*)(s32))func_8012B8A4)(arg0);
            aD80126B5C_w = CAST_WIDTH(s32, arg0, 4) - ((s32 (*)(s32))rsin)(s0) * 0xC00;
            *(s32 *)&D_80126B64 = CAST_WIDTH(s32, arg0, 0xC) - ((s32 (*)(s32))rcos)(s0) * 0xC00;
        }
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = t = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u + 4;
        if ((s16)t - CAST_SIGN(s16, arg0, 0x8A) < 0xC0) {
            break;
        }
        p = (u16 *)guess_g_ObjectTable;
        i = 0;
        *(u32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) |= 0x80000000;
        do {
            if (*p == 0x350) {
                CAST_WIDTH(s32, p, 4) = CAST_WIDTH(s32, arg0, 8);
                *(u32 *)(CAST_WIDTH(s32, p, 0x10) + 4) &= 0x7FFFFFFF;
                *(p + 1) += 1;
            }
            p += 0x86;
            i++;
        } while (i < 0x60);
        guess_FreeActor((void *)arg0);
        break;
    }
}

void func_801914A0(short *param_1) {
    int iVar2;
    short var_v1;

    (*D_801CB590[(unsigned short)param_1[1]])();
    if (*(unsigned short *)param_1 != 0) {
        if (*(short *)(param_1 + 0x38) == 0 || *(short *)(param_1 + 0x38) == 2) {
            iVar2 = CAST_MISALIGNED(int, param_1, 0x66);
            if (iVar2 != 0) {
                ((RenderHead *)iVar2)->unk8.w.unk8.s = *(unsigned short *)(param_1 + 3);
                ((RenderHead *)iVar2)->unk8.w.unkA.s = *(unsigned short *)(param_1 + 5);
                ((RenderHead *)iVar2)->unk8.w.unkC.s = *(unsigned short *)(param_1 + 7);
            }
            iVar2 = *(int *)(param_1 + 0x68);
            if (iVar2 != 0) {
                ((RenderHead *)iVar2)->unk8.w.unk8.s = *(unsigned short *)(param_1 + 3);
                ((RenderHead *)iVar2)->unk8.w.unkA.s = *(unsigned short *)(param_1 + 5) + *(unsigned short *)(param_1 + 0x7e);
                ((RenderHead *)iVar2)->unk8.w.unkC.s = *(unsigned short *)(param_1 + 7);
            }
            if (param_1[0x7f] != 0) {
                var_v1 = param_1[0x7f] - 1;
                param_1[0x7f] = var_v1;
                if (var_v1 == 0) {
                    param_1[0x2f] = 0;
                }
            }
        }
    }
}

void func_801915A8(s32 param_1)
{
    s32 iVar1;
    s32 state;

    ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
    state = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E.b;
    if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s != 0) {
        if (state == 0x1d) {
            ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk78 != 0) && (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s != 0)) {
            iVar1 = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s * *(s16 *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 0x30) >> 12;
            if (iVar1 < 1) {
                iVar1 = 1;
            }
        } else {
            iVar1 = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s;
        }
        ((Unkstruct_801202A0 *)param_1)->unk76.s = CAST_SIGN(u16, param_1, 0x76) - iVar1;
        func_8016AA50(param_1, iVar1);
        if (CAST_SIGN(u16, param_1, 0x82) & 1) {
            guess_RespawnSmallObjectType1E(param_1);
            guess_StartPadVibration(&D_801CB388);
        }
    }
    if (((Unkstruct_801202A0 *)param_1)->unk76.s <= 0) {
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u &= 0xfffe;
    }
}


void func_801916BC(void) {
    u16 *p;
    u16 *q;
    u16 first;
    u16 v;
    s32 i;

    p = &D_801CB512;
    q = &D_801CB512 - 1;
    i = 0;
    first = *p;
    do {
        v = *q;
        q--;
        i++;
        *p = v;
        p--;
    } while (i < 0xF);
    *p = first;
    func_800599B8(&D_801CB514, &D_801CB4F4);
}

void func_8019171C(s32 param_1)
{
    u32 uVar1;
    s32 iVar2;

    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->unk14.val;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, param_1, 0xFC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, param_1, 0xFE);
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += CAST_SIGN(u16, param_1, 0x100);

    uVar1 = ((s32 (*)(s32))func_8012CBCC)(param_1);
    if (uVar1 != 0 && (uVar1 & 0x6000) != 0) {
        iVar2 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar2;
        if (iVar2 == 0) goto LAB_801917CC;
        ((Unkstruct_801202A0 *)param_1)->unk14.val = -((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val >> 2;
    }
    if (CAST_SIGN(s16, param_1, 0xA) < 0x20) {
        return;
    }
LAB_801917CC:
    guess_FreeActor((void *)param_1);
    return;
}






