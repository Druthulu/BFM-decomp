#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_018.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern u8 D_80126B5C;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void RotTransSV(void *, void *, void *);

#include "common.h"

/* ============================================================================
 * func_80191C50  (ov_SC06_018 / split TU ov_SC06_018_jr_8019059C, 710 ins)
 *
 * A boss/effect state-machine tick for entity class 0x318, structurally the
 * SAME SHAPE as its already-MATCHED 673-ins sibling func_8019059C in
 * src/ov_SC06_018/ov_SC06_018_jr_8019059C.c (3-member PURE/jr family).
 * The sibling's XFER / XFERLAST / SCAN macros + register pins are reused
 * verbatim; only the per-case bodies differ.
 *
 * ---- CONTROL-FLOW MAP (from asm) ------------------------------------------
 * prologue  sp -= 0x40; save ra@0x38, s1@0x34, s0@0x30; s1 = arg0
 *           locals: sp10@0x10 sp18@0x18 sp20@0x20 sp28@0x28
 * dispatch  lhu v1,0x34(s1); sltiu v0,v1,0xC; beqz -> epilogue
 *           jtbl_801D3BA4 (12 entries, 0..0xB; entry 0 == default == return)
 *
 * case 1  @80191C90  spawn(0x318,2) -> 0xCC, copy rot.y, +0x120, st++, flag|=1<<31, FALLTHRU
 * case 2  @80191CF8  spawn(0x318,2) -> 0xD0, +0xC0,  st++, flag|=1<<31,             FALLTHRU
 * case 3  @80191D4C  spawn(0x318,2) -> 0xD4, +0x60,  st=0xA, tmr=2, RETURN
 * case 4  @80191D90  0xCC.y -= 0x30; if(--tmr<1){tmr=2; [0xAE]=0; st++}  -> TAIL
 * case 5  @80191DD8  0xCC.rot.x += 0x40; if(>=0x200) st=9;
 *                    0xD0[0xFC]-=0x40; 0xD4[0xFC]-=0x40;                 -> TAIL
 * case 6  @80191E4C  8018D40C(0xCC); XFER(CC->D0); 8018D514(D0);
 *                    XFER(D0->D4); 8018D514(D4); XFERLAST(D4);
 *                    8012B77C(sp10,&s1[4],D_80126B5C); write rot to 0x20 obj;
 *                    if((tmr&0xF)==0) [0xFC] = rand()%0x180 + 0x180;
 *                    if(--tmr) RETURN; tmr=0x10;
 *                    if(8012BE54()>0x8FFFF) RETURN;
 *                    SCAN(); tmr=0x3C; st++; guess_RequestSound(0x9BB,0); RETURN
 * case 7  @80192104  if(8012BE54()>0x8FFFF){tmp=6; goto L801924AC;}
 *                    SCAN(); XFER(CC->D0); XFER(D0->D4); XFERLAST(D4);
 *                    8012B77C(...); write rot;
 *                    if(--tmr==0){ st++; [0xDC..0xE0]=guess_g_PlayerPosX/62-0x38/66;
 *                                  tmr=0xF; guess_RequestSound(0x9BC,0);
 *                                  guess_SpawnActor(0x318,3,arg0); RETURN }
 *                    sp20 = {B5E, B62-0x38, B66};
 *                    SetRotMatrix/SetTransMatrix(obj+0x34); RotTransSV(D_801D1220,sp18,sp28);
 *                    col = (D_800B99D8&1) ? 0xE0 : 0x202080;
 *                    8018FE0C(sp18, sp20, col); RETURN
 * case 8  @80192408  if(--tmr==0) goto L801924A8; SCAN();                 -> TAIL
 * L801924A8 tmp=6
 * L801924AC  st = tmp; tmr = 0x96; RETURN     (cross-jump target of case 7)
 * case 9  @801924BC  0xCC.rot.x -= 0x40; &= 0xFFF;
 *                    if(==0){ if(--tmr==0){st=6;tmr=0x1E} else st=5; }
 *                    0xD0[0xFC]+=0x40; 0xD4[0xFC]+=0x40;                 -> TAIL
 * case 0xA @80192570 0xCC.y -= 0x30; if(--tmr<1){tmr=2; st++}
 *                    e5 = 0xD0; goto L801925F8
 * case 0xB @801925BC 0xCC.y -= 0x30; if(--tmr<1){st=4; tmr=2}; e5 = 0xCC
 * L801925F8  e5->obj.flags &= 0x7FFFFFFF;                                 -> TAIL
 *
 * TAIL @80192610  XFER(CC->D0); XFER(D0->D4); XFERLAST(D4); return
 * epilogue @80192750
 * ==========================================================================*/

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

void func_80191C50(s32 _arg0) {
    s32 arg0;
    s32 src;
    register s32 dst __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:lreg-priority
    register s32 tmp __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:lreg-priority
    s32 e5;
    s32 r;
    s32 cnt;
    s32 col;
    s32 sv;
    s32 sw2;
    u8 *p;
    s32 i;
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
    case 1:
        r = (s32)guess_SpawnActor(0x318, 2, arg0);
        if (r == 0) {
            return;
        }
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)r)->unk20.p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk12.u;
        ((Unkstruct_801202A0 *)r)->unk8.i.hi.u = ((Unkstruct_801202A0 *)r)->unk8.i.hi.u + 0x120;
        ((Unkstruct_801202A0 *)arg0)->unkCC.val = r;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        *(s32 *)(((Unkstruct_801202A0 *)r)->unk20.p + 4) = *(s32 *)(((Unkstruct_801202A0 *)r)->unk20.p + 4) | 0x80000000;
        /* fallthrough */
    case 2:
        r = (s32)guess_SpawnActor(0x318, 2, arg0);
        if (r == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)r)->unk8.i.hi.u = ((Unkstruct_801202A0 *)r)->unk8.i.hi.u + 0xC0;
        ((Unkstruct_801202A0 *)arg0)->unkD0.val = r;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        *(s32 *)(((Unkstruct_801202A0 *)r)->unk20.p + 4) = *(s32 *)(((Unkstruct_801202A0 *)r)->unk20.p + 4) | 0x80000000;
        /* fallthrough */
    case 3:
        r = (s32)guess_SpawnActor(0x318, 2, arg0);
        if (r == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)r)->unk8.i.hi.u = ((Unkstruct_801202A0 *)r)->unk8.i.hi.u + 0x60;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0xA;
        ((Unkstruct_801202A0 *)arg0)->unkD4.p = r;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 2;
        return;
    case 4:
        e5 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        *(u16 *)(e5 + 0xA) = *(u16 *)(e5 + 0xA) - 0x30;
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt < 1) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 2;
            ((Unkstruct_801202A0 *)arg0)->extE.kSC06_018_801932EC.unkAE = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        }
        break;
    case 5:
        e5 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        *(u16 *)(*(s32 *)(e5 + 0x20) + 0x10) = *(u16 *)(*(s32 *)(e5 + 0x20) + 0x10) + 0x40;
        if (*(s16 *)(*(s32 *)(e5 + 0x20) + 0x10) >= 0x200) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 9;
        }
        e5 = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
        *(u16 *)(e5 + 0xFC) = *(u16 *)(e5 + 0xFC) - 0x40;
        e5 = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
        *(u16 *)(e5 + 0xFC) = *(u16 *)(e5 + 0xFC) - 0x40;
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
            ((Unkstruct_801202A0 *)arg0)->unkFC.s = rand() % 0x180 + 0x180;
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
            goto L801924AC;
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
            guess_RequestSound(0x9BC, 0);
            guess_SpawnActor(0x318, 3, arg0);
            return;
        }
        sv = guess_g_PlayerPosX;
        sw2 = guess_g_PlayerPosZ;
        sp20[0] = sv;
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
            goto L801924A8;
        }
        SCAN()
        break;
    L801924A8:
        tmp = 6;
    L801924AC:
        ((Unkstruct_801202A0 *)arg0)->unk34.u = tmp;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x96;
        return;
    case 9:
        e5 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        *(u16 *)(*(s32 *)(e5 + 0x20) + 0x10) = *(u16 *)(*(s32 *)(e5 + 0x20) + 0x10) - 0x40;
        *(u16 *)(*(s32 *)(e5 + 0x20) + 0x10) = *(u16 *)(*(s32 *)(e5 + 0x20) + 0x10) & 0xFFF;
        if (*(s16 *)(*(s32 *)(e5 + 0x20) + 0x10) == 0) {
            cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
            if (cnt != 0) {
                ((Unkstruct_801202A0 *)arg0)->unk34.u = 5;
            } else {
                ((Unkstruct_801202A0 *)arg0)->unk34.u = 6;
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
            }
        }
        e5 = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
        *(u16 *)(e5 + 0xFC) = *(u16 *)(e5 + 0xFC) + 0x40;
        e5 = ((Unkstruct_801202A0 *)arg0)->unkD4.p;
        *(u16 *)(e5 + 0xFC) = *(u16 *)(e5 + 0xFC) + 0x40;
        break;
    case 0xA:
        e5 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        *(u16 *)(e5 + 0xA) = *(u16 *)(e5 + 0xA) - 0x30;
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt < 1) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 2;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        }
        e5 = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
        goto L801925F8;
    case 0xB:
        e5 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        *(u16 *)(e5 + 0xA) = *(u16 *)(e5 + 0xA) - 0x30;
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt < 1) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 4;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 2;
        }
    L801925F8:
        *(s32 *)(*(s32 *)(e5 + 0x20) + 4) = *(s32 *)(*(s32 *)(e5 + 0x20) + 4) & 0x7FFFFFFF;
        break;
    case 0:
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
}

#include "common.h"

/* func_80192768 — ov_SC06_018 / ov_SC06_018_jr_80191C50   (254 ins)
 *
 * Boss "defeat / finale" tick for the 0x318-class entity driven by the
 * already-MATCHED TU neighbours func_80191C50 and func_80192F64.
 *
 *   state 0  : arm the 0x1E-frame timer, st++
 *   state 1  : every frame spawn a 0x23 spark (func_8012913C) at a random
 *              offset around the boss and play 0xAD7; when the timer runs
 *              out, st++ and release the +0xCC child (flag |= 1, y-vel,
 *              anim 2), then clear +0xCC.
 *   state 2  : if the owner (+0x6C)[0xF4] is set -> the big finale: sound
 *              0xAD6, three guess_SpawnActor props (0x33/3, 0x33/2, 0x32/2),
 *              eight guess_SpawnActorNoArg(0x281) debris with rand()-driven pos/vel,
 *              func_8002A04C(self), stamp the owner's +0xCC child, then
 *              free the owner and self.
 *              otherwise: reload the 0x20 display record from D_801D233C
 *              preserving its +0x12 yaw, set +0xAE = -1, st++.
 *   always   : tail-call ((void (*)(s32))func_8018D654)(self).
 *
 * @class: none — MATCH (254 ins), iteration 6.
 *
 * @lever (NEW, generalizable — fold's split_tree REASSOCIATION and how to
 *   defeat it):  `(x - K) - r`  and  `x - (r + K)` are the SAME source-level
 *   value but NOT the same codegen, and gcc-2.7.2 canonicalises BOTH into
 *   `x - (r + K)` — `fold-const.c:3736` "EXPR is (VAR+CON) +- ARG1 ...
 *   otherwise return VAR +- (ARG1 +- CON)", reached through `split_tree`
 *   (`fold-const.c:882`).  The target here wants the UN-reassociated
 *   `(x - K) - r`  (`lhu; addiu -K; ...; subu rem`).  Neither operand order
 *   produces it — they are mutual inverses and both land on `x - (r + K)`.
 *   THE LEVER: `split_tree` only strips conversions that DO NOT CHANGE THE
 *   MACHINE MODE (`fold-const.c:891`), so wrapping the inner subtraction in a
 *   HImode cast — `(u16)(*(u16 *)(e + 6) - 0x30) - rand() % 320` — leaves a
 *   NOP_EXPR at the top, `split_tree` returns 0, and the reassociation is
 *   skipped.  The zero-extend costs nothing: the value is consumed by an `sh`,
 *   so combine's `force_to_mode` drops it.  A/B-verified against 6 spellings.
 *
 * @lever (store order is pinned by MAY-ALIAS, not by taste): the three
 *   `*(s32 *)(e + 0x10/0x14/0x18) = 0` stores must come AFTER the
 *   `*(u16 *)(e + 0xE) = *(u16 *)(arg0 + 0xE) - 0x28` load in source.  A load
 *   off `$s1` and a store off `$s0` cannot be disambiguated by
 *   `memrefs_conflict_p` (different base regs), so sched cannot lift the `lhu`
 *   over them — writing the zeros first pushed the `lhu 0xE` down, cost the
 *   3 fillers of its load-delay and emitted a `nop` (+1 ins).  Two stores off
 *   the SAME base with different constant offsets ARE disambiguated, which is
 *   why the `sh 0xE` still floats down into the `jal rand` delay slot.
 *
 * @lever (§76 allocno CLASS): the three `guess_SpawnActor` results and the
 *   `guess_SpawnActorNoArg` loop result are DIFFERENT variables (`p` vs `e`).  Merged
 *   into one, the live range spans the rand()-loop, `calls_crossed > 0` forces
 *   callee-saved and all four land in $s0; split, `p` is call-crossing-free
 *   and lands in $a0 (first free in REG_ALLOC_ORDER) as the target has it.
 *
 * @lever (the +0xCC child is loaded TWICE in source): the target spends an
 *   extra `addu $s0, $v0, $zero` in the `beqz` delay slot — i.e. it tests the
 *   raw load in $v0 and copies it into the loop's `e` ($s0).  `e = *(...);
 *   if (e != 0)` loads straight into $s0 (-1 ins).  Testing the EXPRESSION and
 *   re-reading it inside the guard gives CSE a copy insn, which is the target.
 *
 * @lever (negative constants through a u16 lvalue): `*(u16 *)(x) = -3` emits
 *   `ori $v0,$zero,0xFFFD` (the constant is converted to u16 FIRST); the
 *   target's `addiu $v0,$zero,-0x3` needs an `s16` lvalue.  Five stores here.
 *
 * @lever (§162 cross-jump, the `minimum=1` fall-through path): the +0x76
 *   select is an IF/ELSE WITH TWO `sh` STORES, not a ternary.  Both spellings
 *   give the same 6 instructions, but the ternary keeps one live value across
 *   the join, so the `2` for +0x5E overlaps it and takes $v1; written as two
 *   stores, cross_jump merges the 1-insn `sh` tail (`jump.c:1978`, one side
 *   falls through so a 1-insn suffix is enough) and the value serially reuses
 *   $v0 — which is the only thing that keeps `addiu $v0,$zero,0x2` BELOW
 *   `sh $v0,0x76($s0)`, by anti-dependency.  4 mismatches -> MATCH.
 *
 * @lever (the shared `st++` tail is COMPILER tail-merge, write it longhand):
 *   `.L80192B34` is a 2-insn `addiu/sh` block entered by a forward `j` from
 *   case 0 and by fall-through from case 2's else arm, with the `lhu 0x34`
 *   DUPLICATED in each predecessor.  sched2 runs BEFORE the cross-jump pass
 *   (`toplev.c:3104` vs `:3140`), so each arm's `lhu` is scheduled up into its
 *   own block first and only the 2-insn suffix survives the merge.  Writing
 *   the increment once at a shared label would have put the `lhu` in the
 *   merged block and cost a `nop`.
 */

extern void func_8018D654(Unkstruct_801202A0 *self);

void func_80192768(s32 arg0) {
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
        guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, D_801D233C);
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = i;
        ((Unkstruct_801202A0 *)arg0)->extE.kSC06_018_801932EC.unkAE = -1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        goto end;
    default:
        goto end;
    }
end:
    ((void (*)(s32))func_8018D654)(arg0);
}


#include "common.h"

/* func_80192B60 — ov_SC06_018 / TU ov_SC06_018_jr_80191C50   (257 ins)
 *
 * A 3-state boss-death / effect tick.  Same actor family as its already-MATCHED
 * TU neighbours func_80191C50 (:2880) and func_80192F64 (:3167); the spawn
 * idioms are lifted verbatim from the byte-proven siblings
 *   func_8018E188  (src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c:5255)  — the $s1
 *                  arg pin, the 0x281 particle burst, the 0x23 debris spawn;
 *   func_80180CA8  (src/ov_SC06_008/ov_SC06_008_jr_8017C294.c:4742)  — the
 *                  triple guess_SpawnActor spawn + func_8002A04C/guess_FreeActor tail.
 *
 * state 0 : arm the 0x1E countdown, st++
 * state 1 : one 0x23 debris spawn scattered around self + sound 0xAD7; when the
 *           countdown hits 0, st++ and slam the +0xCC child (-1000 or -500 into
 *           +0x76 depending on the +0x64 owner's +0xF4 flag), then drop it.
 * state 2 : if the owner's +0xF4 flag is set -> the full death burst (sound
 *           0xAD6, three guess_SpawnActor attachments, an 8x 0x281 particle burst,
 *           func_8002A04C, slam the owner's +0xCC child, free owner + self);
 *           else swap in the D_801D233C/D_801D11F0 animation pair (preserving
 *           the object's rot.y), set +0xAE = -1 and st++.
 * always  : tail func_8018D654(self).
 *
 * @class: none — MATCH (257 ins), iteration 6.
 *
 * @lever (§162 cross-jump direction as a source-shape oracle):  the -1000/-500
 *   select is NOT a temp.  A temp (`t = -1000; if (!flag) t = -500;`) is live
 *   from before the +0xF4 load, so it CONFLICTS with the load's allocno, is
 *   pushed to $v1, and that in turn lets sched2 hoist `lhu 0x5C` above
 *   `sh 0x76` (+4 wrong ins).  Writing BOTH arms as full stores lets the final
 *   jump pass cross-jump the identical tails (sh 0x76 downwards), which is what
 *   puts the constant in the branch delay slot AND lets the value share $v0
 *   with the flag it was tested from.  (`t` reused as the flag variable itself
 *   also matches — same allocno, same reason.)
 *
 * @lever (fold's PLUS/MINUS re-association is source-form INVARIANT):  five
 *   spellings of `x + 0x30 + rand()%0x140` (parenthesised, operands swapped,
 *   constant folded into either side) all emit `x + (r%0x140 + 0x30)` — fold
 *   canonicalises before expand, so re-ordering the operands is USELESS here.
 *   The target's `(x + 0x30) + r%0x140` only appears once the constant add is
 *   its OWN statement on its OWN temp, which requires the rand() result to be
 *   hoisted into a temp first (otherwise the `lhu` lands before the `jal`, and
 *   a load can never be scheduled back across a call).  Same for the -0x20.
 *
 * @lever (§76 allocno CLASS):  the three guess_SpawnActor results and the
 *   0x281/0x23/+0xCC pointers must be DIFFERENT locals.  `e` never crosses a
 *   call -> $a0 (first free in REG_ALLOC_ORDER); `iv` spans the rand() calls in
 *   the burst loop -> calls_crossed > 0 -> the callee-saved $s0 that every other
 *   use of it then coalesces onto.  One shared variable puts all of them in $s0.
 *
 * @lever (the second +0xCC child is loaded TWICE):  `iv = load; if (iv)` emits
 *   `lw $s0` directly; the target tests the load and re-reads it inside the arm,
 *   so CSE leaves a live `addu $s0, $v0, $zero` that fills the beqz delay slot
 *   (+1 ins — this was the entire length drift).
 */

extern void func_8018D654(Unkstruct_801202A0 *self);

void func_80192B60(void *arg) {
    u8 *p;
    Unkstruct_801202A0 *e;
    Unkstruct_801202A0 *iv;
    s32 i;

    p = (u8 *)arg;

    switch (*(u16 *)(p + 0x34)) {
    case 0:
        *(s32 *)(p + 0x1C) = 0x1E;
        *(u16 *)(p + 0x34) = *(u16 *)(p + 0x34) + 1;
        break;

    case 1:
        *(u8 *)(p + 0xC2) = 0xA;
        iv = (s32)func_8012913C(0x23);
        if (iv != 0) {
            iv->unk4.i.hi.u = *(u16 *)(p + 0x06) + rand() % 0xE0 + 0x10;
            iv->unk8.i.hi.u = *(u16 *)(p + 0x0A) - rand() % 0x140;
            {
                s32 sv = *(u16 *)(p + 0x0E);
                iv->unk18.val = 0;
                iv->unk14.val = 0;
                iv->unk10.val = 0;
                iv->unkC.i.hi.u = sv - 0x28;
            }
            iv->unk34.u = (rand() & 0x17FF) + 0x1800;
            guess_RequestSound(0xAD7, 0);
        }
        *(s32 *)(p + 0x1C) = *(s32 *)(p + 0x1C) - 1;
        if (*(s32 *)(p + 0x1C) == 0) {
            iv = *(s32 *)(p + 0xCC);
            *(u16 *)(p + 0x34) = *(u16 *)(p + 0x34) + 1;
            if (iv != 0) {
                if (*(s32 *)(*(s32 *)(p + 0x64) + 0xF4) != 0) {
                    iv->unk76.s = -1000;
                } else {
                    iv->unk76.s = -500;
                }
                iv->unk5C.h.unk5E.u = 2;
                iv->unk5C.h.unk5C.u = iv->unk5C.h.unk5C.u | 1;
                *(s32 *)(p + 0xCC) = 0;
            }
        }
        break;

    case 2:
        if (*(s32 *)(*(s32 *)(p + 0x64) + 0xF4) != 0) {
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
            if (*(s32 *)(*(s32 *)(p + 0x64) + 0xCC) != 0) {
                iv = *(s32 *)(*(s32 *)(p + 0x64) + 0xCC);
                iv->unk76.s = -1000;
                iv->unk5C.h.unk5E.u = 2;
                iv->unk5C.h.unk5C.u = iv->unk5C.h.unk5C.u | 1;
            }
            guess_FreeActor(*(void **)(p + 0x64));
            guess_FreeActor(p);
            break;
        }
        i = *(s16 *)(*(s32 *)(p + 0x20) + 0x12);
        guess_InitModelObject(*(s32 *)(p + 0x20), D_801D233C);
        guess_StartActorSequence((s32)p, D_801D11F0);
        *(u16 *)(*(s32 *)(p + 0x20) + 0x12) = i;
        *(s16 *)(p + 0xAE) = -1;
        *(u16 *)(p + 0x34) = *(u16 *)(p + 0x34) + 1;
        break;
    }

    func_8018D654(p);
}


#include "common.h"

/* func_80192F64 — ov_SC06_018 / ov_SC06_018_jr_80191C50   (226 ins)
 *
 * A "sweeping beam" tick for the 0x318 boss-effect entity family — the same
 * entity class its already-MATCHED TU neighbour func_80191C50 drives
 * (src/ov_SC06_018/ov_SC06_018_jr_80191C50.c:2860).
 *
 *   - 3-way state machine on +0x34:
 *       0 = spawn the child (guess_SpawnActor(0x318, 8, arg0)) -> +0xCC,
 *       1 = sweep -Z until 0x8C-z >= 0xFC, then state 2,
 *       2 = sweep +Z until z-0x8C >= 0xFC, then state 1.
 *   - then, if the child (+0xCC) exists: two func_8018F060 draws (colours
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

extern u16 D_80126B98[];


void func_80192F64(s32 arg0) {
    Unkstruct_801202A0 *e;
    s16 t;
    s32 i;
    s32 n;
    s32 d;
    SV_80192F64 sp10;
    SV_80192F64 sp18;
    SV_80192F64 sp20;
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
    func_8018F060(arg0, 0, sp28, 0x81818);
    func_8018F060(arg0, 1, sp28, 0x204040);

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


void func_801932EC(void *arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unkC2.u != 0) {
        ((Unkstruct_801202A0 *)arg0)->unkC2.u -= 1;
        if ((((Unkstruct_801202A0 *)arg0)->unkC2.u & 0xFF) == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.u = 0;
        }
    }
    D_801D12C8[((Unkstruct_801202A0 *)arg0)->unk2.u]();
}


#define SHARED_FN func_8019334C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80193354
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8019335C
#include "../shared/ov/cls_62ffa82e5d5f.h"
#undef SHARED_FN


void func_80193458(s32 arg0) {
    Unkstruct_801202A0 *e;

    CAST_WIDTH(u16, arg0, 0xE8) = ((Unkstruct_801202A0 *)arg0)->unkC2.u * 0x10 + 0x100;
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
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + 0x40;
        if (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) == 0x1000) {
            e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            ((Unkstruct_801202A0 *)arg0)->extE.kSC06_018_801932EC.unkAE = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            e->unk34.u = e->unk34.u + 1;
        }
        break;
    }
    func_8018D654(arg0);
}


#define SHARED_FN func_80193580
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN






