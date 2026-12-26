#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_028.h"


typedef void (*Handler)(struct Entry_8016E95C *);
      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */
extern void func_80017E68(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801884D8(void *a0) {

    extern u8 D_801BB73C[];

    s16 state = ((Unkstruct_801202A0 *)a0)->unk70.s;

    if (guess_InitActorModel((s32)a0, (s32)(D_801AF494 + state * 0x34)) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        s16 state2;
        u16 saved;

        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x401;
        func_80143970((void *)a0);

        state2 = ((Unkstruct_801202A0 *)a0)->unk70.s;
        switch (state2) {
            case 0:
                guess_StartActorSequence((s32)a0, (s32)D_801BBE74);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                guess_ClearVelocityAndSetGravity((void *)a0);
                saved = CAST_SIGN(u16, (s32)a0, 0xFC);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801AF5CC;
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = saved;
                break;
            case 2:
                guess_StartActorSequence((s32)a0, (s32)D_801BB73C);
                saved = CAST_SIGN(u16, (s32)a0, 0xFC);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801AF66C;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = saved;
                break;
            case 1:
            case 3:
                guess_StartActorSequence((s32)a0, (s32)&D_801BCDEC);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801AF6B4;
                break;
            case 4:
                guess_StartActorSequence((s32)a0, (s32)D_801BBE74);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
                guess_ClearVelocityAndSetGravity((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801AF5CC;
                ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
                break;
            case 5:
                if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
                    guess_StartActorSequence((s32)a0, (s32)D_801BCC6C);
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
                    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = rand() & 0xFFF;
                } else {
                    guess_StartActorSequence((s32)a0, (s32)D_801BBE74);
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                }
                guess_ClearVelocityAndSetGravity((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801AF5CC;
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
                do {
                    guess_SpawnActor(0x12F, 5, (s32)a0);
                    ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, (s32)a0, 0xFE) + 1;
                } while (((Unkstruct_801202A0 *)a0)->unkFE.s < 6);
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
                break;
            }
        guess_UpdateActorModelMatrix((s32)a0);
    }
}



/* func_801886FC — ov_SC02_026 / ov_SC02_026_jr_8017C180.c   MATCH (237 ins)
 *
 * §136c SIBLING-FIRST provenance (nothing here was derived from the .s that could be copied):
 *   - the rsin / rcos / func_80133784 trig+collide block is copied VERBATIM
 *     from the already-banked SAME-TU sibling func_80183B04 (TU:4468), including the
 *     `s32 r; r = 0x30;` non-const multiplier (T1) and the `V8_801886FC {u16 x,y,z,w}` locals.
 *   - the RotTransPers + positional-sound block follows the byte-proven RTP_SND() macro in
 *     src/ov_SC06_030/ov_SC06_030_jr_8017C8D0.c:3480 — in particular the $a0-PINNED SCOPES on
 *     &guess_g_CameraWsMatrix, which rematerialise the lui/addiu before EACH call instead of letting CSE
 *     hoist the address into a callee-saved pseudo.
 *   - the `*(u16*)(*(s32*)(a0+0x20)+0x12) = *(u16*)(...) + d;` accumulate form is copied from
 *     the SAME-TU sibling func_80180C80 (TU:3936).
 *
 * THE FOUR LEVERS THAT CLOSED IT (each one MOVED the count; recorded for the cookbook):
 *
 *  1. §136 L1 — `r = 0x30` MUST BE ITS OWN LOCAL, and the two guess_GetAngleStepToward results must be
 *     per-arm block-scoped locals (`s32 d`).  Sharing one `s32 r` across all three sites makes
 *     it a GLOBAL allocno; as a BLOCK-LOCAL one it is handed $s0 by local-alloc (which runs
 *     BEFORE global-alloc), which then forces the actor — it conflicts with r — onto $s1 and
 *     lets `anim` (which does not conflict) take $s0.  One shared local ⇒ $s0/$s1 swapped
 *     across the ENTIRE function (98 mismatches).
 *
 *  2. BLKmode STACK SLOTS ARE ROUNDED TO 8.  `u16 sxy[2]` (4 bytes) occupies EIGHT bytes and
 *     pushed z/flag from sp+0x4C/0x50 to sp+0x50/0x54.  A scalar `s32 sxy` read through
 *     `*(u16 *)&sxy` keeps the 4-byte slot.  (Same reason the RTP_SND sibling packs its
 *     sxy/z/flag into ONE struct.)  `s32 mv[4]` + `V8_801886FC pad[2]` are the 0x10..0x2F filler that
 *     makes vars = 0x48 ⇒ frame 0x68.
 *
 *  3. §21 ZERO-BYTE RE-TIE on `vol`.  Both magic-multiplies write the same match_scratch, so
 *     sched1 (the PRE-reload pass — verified with -fno-schedule-insns/-insns2) is free to swap
 *     them and always hoisted the PAN multiply first, inverting the whole tail schedule and
 *     losing the mfhi→mult hazard nop.  Source statement order does NOT move it (9 spellings
 *     swept, all identical); only the re-tie does.  Worth +2 ins and 33 mismatches.
 *
 *  4. REUSE ONE VARIABLE FOR X AND PAN.  gcc-2.7.2 has no live-range splitting, so one C local
 *     == one hard register: writing `sx = (sx + 0xA0) / 0x14;` (instead of a fresh `pan`) is
 *     what keeps the pan field in $a2 — a separate `pan` local is a fresh allocno and takes the
 *     dying $v1 instead.  Register PINS on `pan` made it WORSE (6 → 10): a local `register`
 *     var is the hard reg for its whole range and evicts the block's temps.  Only `av` needed
 *     a pin ($a1).
 *     Sub-lever: `pan = pan << 8;` must be an IN-PLACE statement (`sll $a2,$a2,8`), not
 *     `(pan << 8)` in the expression — reorg can only steal the shift into the bne delay slot
 *     when it is dead on the fall-through, i.e. when dest == src.  That is the last +1 ins.
 *     Sub-lever: the OR must be spelled `vol | (0x3000 | sx)`.  fold's `associate:` rewrites
 *     `(VAR|CON)|ARG1` to `(CON|ARG1)|VAR`, which is what puts `ori ...,0x3000` on VOL and the
 *     plain `or` on the pan field — and this nesting is the only one of six spellings that
 *     also gets the commutative `or`'s operand order right.
 *
 * DECLARATION SURFACE (RE-AUDITED against the WHOLE TU — above AND below the splice point).
 *   The first audit only looked ABOVE the INCLUDE_ASM at TU:4680 and wrongly concluded that
 *   guess_DistSqXZToPoint / guess_YawToPoint / func_8012BD3C / RotTransPers / guess_g_CameraWsMatrix "appear nowhere".
 *   They are all declared by the banked sibling func_8018389C at TU:4846-4857, i.e. BELOW the
 *   splice, and cc1 reports only the FIRST conflict — so the byte-correct body was refused with
 *     "conflicting types for guess_DistSqXZToPoint / guess_YawToPoint".
 *   Every symbol below now carries the TU's ONE existing spelling VERBATIM; where the type
 *   disagreed with what this body wants, the disagreement is pushed to a cast at the USE site
 *   (lever A), which is zero-byte — re-verified MATCH (237 ins) after the change.
 *
 *   copied VERBATIM from their existing TU spellings —
 *     guess_StartActorSequence (TU:3527 et al), guess_GetAngleStepToward (4163/4240/4848),
 *     guess_SetVelocityXZFromLocal (4164/4241/4697/4849), func_8012CBA4 (4343/4699/4850),
 *     rsin (2206/4700), rcos (2205/4701), func_80133784 (599/4702),
 *     guess_RequestSound (59/4855), SetRotMatrix / SetTransMatrix (2646/2647/4852/4853),
 *     RotTransPers (4854/5017), guess_g_CameraWsMatrix (4857/5025), D_801BBE74 (5378),
 *     func_8012BD3C (4851),
 *     guess_DistSqXZToPoint (4846, `extern void guess_DistSqXZToPoint(s32 a0, u16 *a1)`)  <- CONFORMED,
 *     guess_YawToPoint (4847, `extern s32 guess_YawToPoint(void *a0, void *a1)`) <- CONFORMED.
 *   USE-SITE casts that absorb the two conformed types (same idiom as the sibling at TU:4876) —
 *     ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim)   -- void-declared, returns s32
 *     guess_YawToPoint((void *)(a0 + 4), (void *)anim)           -- s32 args -> void * params
 *   NOT declared anywhere in the TU (so this form is free) — D_801BB7E4 only.
 *     D_801BB7E4 is a real dlabel in asm/ov_SC02_026/data/tail.data.s:60402.
 *   func_801886FC itself has NO prototype anywhere in the TU or in any included header (only
 *   the INCLUDE_ASM at 4680), so no §37/§124 asm-label alias is needed on the defined symbol.
 *   The TU includes ../shared/engine_core.h but expands ZERO DEFINE_func_*()/DEFINE_data_*()
 *   macros (verified by grep), so that header contributes no file-scope declaration here.
 *   The conformed guess_YawToPoint type is also the fleet-dominant one (engine_core.h:3723) and
 *   RotTransPers' is the one engine_core.h:108 uses, so both stay compatible if a macro is
 *   ever spliced in.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801886FC(s32 a0) {

    s32 mv[4];   /* sp+0x10 : the 4-word block handed to guess_SetVelocityXZFromLocal */
    V8_801886FC pad[2];   /* sp+0x20 : gcc's own area (vars must be 0x48 for a 0x68 frame) */
    V8_801886FC sp30;     /* sp+0x30 : func_80133784 arg1 */
    V8_801886FC sp38;     /* sp+0x38 : func_80133784 arg2 */
    s16 v[4];    /* sp+0x40 : RotTransPers arg0 */
    s32 sxy;     /* sp+0x48 : DVECTOR — see lever 2, a u16[2] here costs 8 bytes */
    s32 z;       /* sp+0x4C */
    s32 flag;    /* sp+0x50 */
    s32 anim;
    s32 r;
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, (s32)D_801BBE74);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }

    anim = a0 + 0x88;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) + 1;
    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x1000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x20);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
    }

    mv[0] = 0;
    mv[1] = 0;
    mv[2] = -(((Unkstruct_801202A0 *)a0)->unkFC.s << 17) / 0x18;
    guess_SetVelocityXZFromLocal(a0, (s32)mv);

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        s32 d;
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
        d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x20);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
    }

    t = rsin(((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp30.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((t * r) >> 12);
    sp30.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    t = rcos(((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF);
    sp30.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((t * r) >> 12);
    sp38.vx = sp30.vx;
    sp38.vy = sp30.vy + 0x60;
    sp38.vz = sp30.vz;

    if ((func_80133784(1, &sp30, (s32)&sp38) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0 && func_8012BD3C(a0, 0x200, 0x40000) == 1) {
        guess_StartActorSequence(a0, (s32)D_801BB7E4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        v[0] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk48;
        v[1] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk4C;
        v[2] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk50;
        /* $a0-pinned scopes: rematerialise &guess_g_CameraWsMatrix (lui/addiu) before EACH call */
        { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers((s32)v, (s32)&sxy, &z, &flag);
        if (flag >= 0 && (u32)((*(u16 *)&sxy + 0x9F) & 0xFFFF) < 0x13F
                      && (u32)((*((u16 *)&sxy + 1) + 0x77) & 0xFFFF) < 0xEF) {
            s32 sx;                             /* screen X, then REUSED as the pan field */
            register s32 av __asm__("$5");      /* |X| — the one pin that helped */  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            s32 vol;
            sx = (s16)*(u16 *)&sxy;
            av = sx;
            if (sx < 0) {
                av = -sx;
            }
            vol = ((0xA0 - av) * 0x7F) / 0xA0;
            /* lever 3: sched1 otherwise hoists the PAN multiply ahead of this one */
            sx = (sx + 0xA0) / 0x14;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8;                       /* in place, so reorg can steal it */
            vol = vol | 0x3000;
            guess_RequestSound(0xA9B, (vol | (0x3000 | sx)) & 0xFFFF);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0x18) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_SetVelocityXZFromLocal  TU:3931/4008/4455/4529
 *   guess_TurnStepToTarget  TU:4456/4528   (not declared above the splice; same form)
 *   func_8012CBA4  TU:4110/4457   (void return -> cast at the use site)
 *   rsin  TU:2206/3652/4190/4458
 *   rcos  TU:2205/3651/4459
 *   func_80133784  TU:599/855/4460
 *   guess_DistSqToPlayer  TU:3928/4005/4461
 *   func_8012BDBC  TU:4462/5984
 *   guess_StartActorSequence  TU:3527/3810/…/4463 (23 decls, all this form)
 *   rand           TU:957/4154/4189/4214/4622
 *   D_801BC97C     TU:4800/5275/5298 as `extern u8 D_801BC97C[]`
 * D_801BC774 / D_801BC0F4 appear nowhere else in the TU; same canonical form. */

void func_80188AB0(s32 a0) {

    s32 sp10[4];
    V8_80188AB0 pad[2];
    V8_80188AB0 sp30;
    V8_80188AB0 sp38;
    s32 t;
    s32 r;
    s32 v;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) + 1;
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = (((Unkstruct_801202A0 *)a0)->unkFC.s * -0x20000) / 0x24;
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    v = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp30.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((v * r) >> 12);
    sp30.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    v = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp30.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((v * r) >> 12);
    sp38.vx = sp30.vx;
    sp38.vy = sp30.vy + 0x60;
    sp38.vz = sp30.vz;

    if ((func_80133784(1, &sp30, (s32)&sp38) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    t = guess_DistSqToPlayer(a0);
    if (t < 0x1001) {
        if (func_8012BDBC(a0, 0x200) == 1) {
            s32 s;
            if ((rand() & 3) == 0) {
                guess_StartActorSequence(a0, (s32)D_801BC774);
                s = 0x5;
            } else {
                guess_StartActorSequence(a0, (s32)D_801BC0F4);
                s = 0xF;
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = s;
        }
    }
    if (t > 0x40000) {
        guess_StartActorSequence(a0, (s32)D_801BC97C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0x24) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}



/* func_80188CF0 — ov_SC02_026 jr_8017C180 family exemplar (15 members).
 *
 * §136c sibling-first: the RTP + positional-sound tail is the byte-proven
 * RTP_SND block from src/ov_SC06_030/ov_SC06_030_jr_8017C8D0.c:3480
 * (func_8017E120) — `u16 sxy[2]`, the `(u32)((sxy[i] + K) & 0xFFFF) < N`
 * range tests, the explicit `(s16)sxy[0]` sign-extension (sll/sra off the
 * already-loaded lhu), and the $a0-pinned scopes that REMATERIALISE
 * &guess_g_CameraWsMatrix per call instead of letting CSE hoist it into a callee-saved
 * register (which would shove the actor out of $s0).
 *
 * The head (guess_GetAngleStepToward accumulate + &0xFFF) copies the form banked at
 * TU:3941 (func_80180C80) / TU:4478 (func_80183B04).  Head + RTP were right on
 * the first compile (115/154); the panner tail took SIX levers, each measured:
 *
 *  1. FRAME PADDING (idiom 6).  Locals start at sp+0x10 (the o32 outgoing-arg
 *     area) but the RTP block is at sp+0x20, so 16 bytes of padding precede it.
 *     It must be an AGGREGATE — a scalar becomes a pseudo and vanishes; only
 *     assign_stack_local aggregates size the frame.  vars 0x28 => frame 0x48.
 *
 *  2. THE abs TESTS `x`, NOT `ax`.  Target is
 *         bgez $a2,L / addu $a1,$a2,$zero (DELAY SLOT) / negu $a1,$a2 / L:
 *     i.e. `ax = x; if (x < 0) ax = -x;`.  The textbook `if (ax < 0) ax = -ax;`
 *     makes the branch DEPEND on the copy, so reorg cannot sink `move ax,x`
 *     into the delay slot: it emits the copy first and fills the slot with the
 *     divide magic's `lui` (12 off).  `__builtin_abs` is the WRONG lever here —
 *     it is one abssi2 insn, the block never splits, and the whole divide pair
 *     re-schedules (22 off).
 *
 *  3. $a1-PIN ON THE abs RESULT (§40 / ov_SC03_006_jr_8012ACE0.c:816).
 *     Unpinned, local-alloc's combine_regs ties the abs dest to its dying input
 *     and every downstream register shifts (12 off).  Pin ONLY the abs result:
 *     pinning `x` or the pan quotient re-seats the divide chain (17 / 8 off).
 *
 *  4. ZERO-BYTE RE-TIE ON `vol` (§21 / S4).  Both divides share one HI/LO, so
 *     the scheduler must choose which `mult` issues first, and priority is
 *     height-to-block-end: the pan quotient feeds the `bne`, so it wins and the
 *     vol chain sinks (41 off, -2 ins).  A NON-volatile
 *     `__asm__("" : "=r"(vol) : "0"(vol));` gives `vol` a free in-block
 *     consumer, flipping the chains back to the target's
 *     `mult / mfhi $t1 / addiu / nop / mult` (that `nop` is the mfhi->mult
 *     hazard and IS in the target).  A *volatile* asm over-serialises (35 off).
 *
 *  5. THE PAN QUOTIENT IS THE SAME VARIABLE AS `x` (§136 L1 — the Ghidra seed
 *     had this right, it reuses iVar5).  Target's `subu $a2,$v1,$v0` puts the
 *     quotient back in x's register; a separate `pan` local is a fresh global
 *     allocno and takes $v1 (earlier in REG_ALLOC_ORDER) — 6 off, and no pin
 *     fixes it.
 *
 *  6. 0x3000 IN A LOCAL, NOT A LITERAL.  fold reassociates
 *     `(vol | 0x3000) | pan` into `vol | (pan | 0x3000)`, landing the `ori` on
 *     the shifted pan — in EVERY literal spelling swept (2-5 off).  Hoisting it
 *     into `flg` leaves no constant for fold to move, and keeping the OR inside
 *     the call ARGUMENT preserves the target's `addiu $a0,0xA9B` -> `ori` ->
 *     `or` order (a standalone `vol |= 0x3000;` statement fixes the tree but
 *     swaps those two, 2 off).
 *
 * Declarations: guess_GetAngleStepToward / guess_SetVelocityXZFromLocal / func_8012CBA4 /
 * SetRotMatrix / SetTransMatrix / guess_RequestSound / D_801AF72C are copied
 * VERBATIM from the TU (lines 3930, 3931, 4110, 2646, 2647, 59, 4464).
 * guess_DistSqXZToPoint / guess_YawToPoint / func_8012BD3C / RotTransPers / guess_g_CameraWsMatrix
 * appear NOWHERE in the TU, so the fleet-dominant forms are used and the
 * return value of the `void`-declared guess_DistSqXZToPoint is taken through a cast
 * at the call site (idiom 9).
 */

extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80188CF0(s32 a0) {

    /* locals start at sp+0x10 (the 16-byte outgoing-arg area).  The first
       16 bytes are unreferenced in this function but are part of the
       frame — vars must be 0x28, i.e. frame 0x48. */
    struct {
        s32 pad0[4];   /* sp+0x10 */
        s16 v[3];      /* sp+0x20 */
        s16 pad1;      /* sp+0x26 */
        u16 sxy[2];    /* sp+0x28 */
        s32 z;         /* sp+0x2C */
        s32 flag;      /* sp+0x30 */
    } L;
    void *p88;

    p88 = (void *)(a0 + 0x88);

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)p88) >= 0x1000) {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), p88), 0x20);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    }

    guess_SetVelocityXZFromLocal(a0, (s32)D_801AF72C);

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        s32 r2;
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
        r2 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                           guess_YawToPoint((void *)(a0 + 4), p88), 0x20);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    }

    if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        /* The target loads &guess_g_CameraWsMatrix afresh (lui/addiu $a0) for EACH call.  The
         * second call names the object through a second declaration of the same
         * symbol: its SYMBOL_REF string is a different pointer, so cse does not
         * unify the two address pseudos into one callee-saved register. */
        SetRotMatrix(&guess_g_CameraWsMatrix);
        {
            extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
            SetTransMatrix(&D_800AF648_b);
        }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 x = (s16)L.sxy[0];
            s32 vol = x;
            if (vol < 0) {
                vol = -vol;
            }
            vol = ((0xA0 - vol) * 0x7F) / 0xA0;
            x = (x + 0xA0) / 0x14;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            guess_RequestSound(0xA9B, (vol | (0x3000 | x)) & 0xFFFF);
        }
    }
}

void func_80188F58(s32 a0) {

    V8_80188F58 pad[2];
    V8_80188F58 sp20;
    V8_80188F58 sp28;
    s32 t;
    s32 r;
    s32 v;

    guess_SetVelocityXZFromLocal(a0, (s32)D_801AF72C);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    v = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = 0x30;
    sp20.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((v * r) >> 12);
    sp20.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    v = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp20.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((v * r) >> 12);
    sp28.vx = sp20.vx;
    sp28.vy = sp20.vy + 0x60;
    sp28.vz = sp20.vz;

    if ((func_80133784(1, &sp20, (s32)&sp28) & 0x6000) == 0) {
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    }

    t = guess_DistSqToPlayer(a0);
    if (t < 0x2401) {
        if (func_8012BDBC(a0, 0x200) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
            guess_StartActorSequence(a0, (s32)D_801BC434);
        }
    }
    if (t > 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c) where they
 * already exist, so the splice introduces no conflicting types:
 *   guess_RequestSound  TU:59/3245/3279/4619/4909/…  `void (s32,s32)`
 *   guess_DistSqToPlayer  TU:3928/4005/4461            `s32 (s32)`
 *   guess_StartActorSequence  TU:3527/3810/…/4463          `void (s32,s32)` (23 decls, all this form)
 *   guess_TurnStepToTarget  TU:4456/4528                 `s32 (s32,s32)`
 *   guess_SetVelocityXZFromLocal  TU:3931/4008/4455/4529       `void (s32,s32)`
 *   func_8012CBCC  TU:3907/3932/4530            `void (s32)`
 *   SetRotMatrix  TU:2646                      `void (void *)`
 *   SetTransMatrix  TU:2647                      `void (void *)`
 *   guess_g_PlayerPosY     TU:1793/4533                 `u16` -> cast to s16* at the use site
 *   D_801AF464     TU:4722 (block scope)        `s32`  -> `(s32)&D_801AF464 | …` (line 4753)
 * RotTransPers / guess_g_CameraWsMatrix are not declared in this TU; the forms below are the
 * fleet-canonical ones (ov_SC02_026_jr_80140608.c:416/2312, o0c.c:365/371).
 * D_801BCF84 / D_801AF738 appear nowhere else in the TU (real dlabels in
 * asm/ov_SC02_026/data/tail.data.s:61984 / :47419); same canonical `extern s32` form
 * as the neighbouring D_801BD190 (TU:4385). */
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80189100(s32 a0) {

    /* sp+0x10 local block.  Frame is 0x38 = 0x10 outgoing args + 0x20 vars +
     * 8 saved regs ($s0,$ra), so the vars block is 12 bytes larger than the
     * fields this function actually touches -> trailing `unused[3]`. */
    struct {
        s16 v[3];      /* sp+0x10 */
        s16 pad0;      /* sp+0x16 */
        u16 sxy[2];    /* sp+0x18 */
        s32 z;         /* sp+0x1C */
        s32 flag;      /* sp+0x20 */
        s32 unused[1]; /* sp+0x24 */
    } L;
    s16 x;
    s32 y;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xD) {
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        /* The target loads &guess_g_CameraWsMatrix afresh (lui/addiu $a0) for EACH call.  The
         * second call names the object through a second declaration of the same
         * symbol: its SYMBOL_REF string is a different pointer, so cse does not
         * unify the two address pseudos into one callee-saved register. */
        SetRotMatrix(&guess_g_CameraWsMatrix);
        {
            extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
            SetTransMatrix(&D_800AF648_b);
        }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 vol = (s16)L.sxy[0];
            if (vol < 0) {
                vol = -vol;
            }
            vol = ((0xA0 - vol) * 127) / 160;
            guess_RequestSound(0x702, (vol | 0x1000) & 0xFFFF);
        }
    }

    if (guess_DistSqToPlayer(a0) <= 0x24000) {
        s16 c;
        c = CAST_SIGN(u16, a0, 0x102) + 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = c;
        if (c >= 0x78) {
            if ((CAST_SIGN(u16, a0, 0x100) & 0x2000) == 0) {
                guess_StartActorSequence(a0, (s32)&D_801BCF84);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 10;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = 0;
                ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801AF464 | 0x40000000 | 0x20000000;
            }
        }
    }

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    CAST_ALIAS(u16, *(s32 *)(a0 + 0x20), 0x12) &= 0xFFF;

    x = CAST_SIGN(s16, a0, 0xA);
    y = *(s16 *)&guess_g_PlayerPosY;
    if (x <= y - 0x100) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = x + 0x8;
    } else if (x >= y - 0x80) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = x - 0x8;
    }

    guess_SetVelocityXZFromLocal(a0, (s32)&D_801AF738);
    func_8012CBCC(a0);
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c) where they
 * already exist, so the splice introduces no conflicting types:
 *   guess_SetVelocityXZFromLocal  TU:3892/3969/4452/4498/4623
 *   func_8012CBCC  TU:3868/3893/3970/4665/4824
 *   D_80126B5C     TU:362   (u8  -> cast to s32* at the use site, the load is `lw`)
 *   guess_g_PlayerPosY     TU:1793  (u16 -> cast to s16* at the use site, the load is `lh`)
 * guess_TurnStepToTarget and D_80126B64 are not yet declared in this TU; the forms below are
 * the ones used everywhere else in src/ (s32 return / extern s32). */

void func_8018934C(s32 a0) {

    extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
    /* sp10[0..3] is the 4-word block handed to guess_SetVelocityXZFromLocal ($a1 = sp+0x10).
     * The frame's extra 8 bytes at sp+0x20 are gcc's OWN spill area (cookbook
     * §83c) -- declaring them as a 6th/5th array element makes the frame 0x40. */
    s32 sp10[4];
    s16 t;
    s32 y;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    sp10[0] = 0;
    sp10[1] = 0;

    sp10[2] = CAST_WIDTH(s32, a0, 0x4) - aD80126B5C_w;
    if (sp10[2] > 0) {
        sp10[2] = -sp10[2];
    }
    sp10[3] = CAST_WIDTH(s32, a0, 0xC) - D_80126B64;
    if (sp10[3] > 0) {
        sp10[3] = -sp10[3];
    }
    sp10[2] = (sp10[2] + sp10[3]) >> 4;
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);

    t = CAST_SIGN(s16, a0, 0xA);
    y = *(s16 *)&guess_g_PlayerPosY;
    if (t <= y - 0xA) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t + 0x8;
    } else if (t >= y) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t - 0x8;
    } else if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
    }

    func_8012CBCC(a0);
}




void func_80189498(u8 *s0) {

    u16 v0;
    s32 a0;
    u8 *v1;

    // Call indirect function based on index at s0[2]
    v0 = *(u16 *)(s0 + 0x2);
    ((void (*)(u8 *))D_801AF750[v0])(s0);

    // Check if s0[0] is zero
    v0 = *(u16 *)(s0);
    if (v0 == 0) return;

    // Check if s0[0x100] & 0x1000 is zero
    v0 = *(u16 *)(s0 + 0x100);
    if ((v0 & 0x1000) == 0) return;

    // Search for entry in guess_g_ObjectTable table
    v1 = guess_g_ObjectTable;
    for (a0 = 0; a0 < 0x60; a0++) {
        if (((Unkstruct_801202A0 *)v1)->unk0 == 0x15E) {
            s16 v1_val = CAST_SIGN(s16, v1, 0x6);
            s16 s0_val = *(s16 *)(s0 + 0x6);
            if (s0_val < v1_val + 0xF0) {
                *(s16 *)(s0 + 0x6) = v1_val + 0xF0;
            }
            return;
        }
        v1 += 0x10C;
    }
}

void func_80189550(s32 param_1)
{

    s32 sp10[4];
    s32 sp20;
    s32 v0;
    s32 v1;
    Unkstruct_80126948 *cam;                 /* T22.c50: the camera lifetime of v1, split */

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    cam = guess_g_ActiveCamera;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0 - 1;
    *(s16 *)((s32)sp10 + 0x2) = cam->unk5C;
    { s32 *q = &cam->unk60; *(s16 *)((s32)sp10 + 0x6) = *q; }
    { s32 *q = &cam->unk64; *(s16 *)((s32)sp10 + 0xA) = *q; }
    func_8012B77C((s32)&sp20, param_1 + 4, (s32)sp10);

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (sp20 + 0x400) & 0xFFF;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u += 0x55;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u += 0x55;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    if (v1 == 0xF) {
        guess_RequestSound(0xCBA, 0);
        v1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    }
    if (v1 < 0x10) {
        if (v1 == 0) {
            guess_FreeActor((void *)param_1);
        } else {
            param_1 = func_80143C74(param_1, 0);
            if (param_1 != 0) {
                *(s16 *)(param_1 + 0x16) = -4;
                v0 = rand();
                ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u = (v0 & 7) - 4;
                v0 = rand();
                ((Unkstruct_801202A0 *)param_1)->unk18.i.hi.u = (v0 & 7) - 4;
                v0 = rand();
                { s32 t = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u - 0x10; ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = t + (v0 & 0x1F); }
                v0 = rand();
                { s32 t = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - 0x10; ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = t + (v0 & 0x1F); }
            }
        }
    }
}

void func_801896A4(void *a0) {

    u16 temp;
    s32 a1;

    D_801AF7E0[CAST_SIGN(u16, (s32)a0, 0x2)](a0);

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
        temp = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u;
        a1 = (s32)(temp << 16) >> 24;
        if (func_8012D624(a0, a1, 0x14) == 1) {
            guess_FreeActor(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
            func_8012B370(a0);
        }
    }
}

void func_80189750(void *a0) {

    u16 *q;

    D_801AF940[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
        if (func_8012D624(a0, 0x10, 0x16) == 1) {
            q = &D_80126B96;
            *q |= 0x200;
            guess_FreeActor(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
        }
    }
}




void func_80189800(void *a0) {
    extern void func_80131E00(void *a0, s32 a1);

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    v0 = tmp0;
    *(u16 *)(&buf[0]) = v0;
    *(u16 *)(&buf[4]) = v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v0 = v1 - 8;
    *(u16 *)(&buf[1]) = v1;
    *(u16 *)(&buf[5]) = v1;

    a2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(u16 *)(&buf[1]) = v0;
    *(u16 *)(&buf[5]) = (v1 + 8);
    *(u16 *)(&buf[2]) = a2;
    *(u16 *)(&buf[6]) = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) != 0) {
        func_80131E00(a0, 6);
    } else {
        guess_StartActorSequence((s32)a0, (s32)&D_801BCD04);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xAA10;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801AF5CC;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801AF464 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)a0)->unk88.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }
}




/* func_801898E8 — "ground-collision probe, then either bounce-off or pick a state script"
 * (jr_8017C180 family; byte-verified MATCH, 71 ins).
 *
 * Declaration provenance (whole-TU grep in one pass, cookbook §135-8 / D2 — every symbol below
 * checked BOTH above and below the splice point at ov_SC02_026_jr_8017C180.c:4748):
 *   func_8012CEB0(s32,s32,s32)  — TU decls at 4365 (file scope) / 4704 / 4851, identical form
 *   guess_StartActorSequence(s32,s32)      — 23 TU decls, all this form (or the unnamed-param twin)
 *   func_80131E00(void*,s32)    — TU fn-scope decls at 4706 / 4853, identical form
 *   D_801BC97C                  — declared BELOW the splice point at 5158 as `extern u8 D_801BC97C[]`;
 *                                 that exact type is reused here so the two cannot conflict
 *   D_801BB0B4 / D_801BB2BC / D_801BBE74 — real dlabels in asm/ov_SC02_026/data/tail.data.s,
 *                                 declared nowhere else in this TU (D_801BBE74's `void (*[])(void)`
 *                                 decl lives in a DIFFERENT TU, ov_SC03_125, so it is not a conflict)
 *
 * Codegen notes:
 *  - The buf[8] halfword-pair setup + the three $2/$3/$6 pins are the byte-verified twin of
 *    func_801843AC in THIS TU (line 4703). The doubled buf[1]/buf[5] stores are real: the ±8
 *    adjust is a SECOND store to the same slot, and §135-4 (the list scheduler preserves the
 *    relative order of disambiguable stores) is what emits sh/sh then sh/sh off one lhu of a0+0xA.
 *  - 0x5C takes `ori $v0,$zero,0xAA10`, so the destination must be UNSIGNED (§135-3): through a
 *    s16 the constant folds negative and gcc emits `addiu` instead.
 *  - The 0x100 |= 0x8000 arm needs the plain `x = x | 0x8000` read-modify-write; gcc allocates the
 *    address pseudo to $a0 (the pending call arg) on its own, which is why the lhu/sh are
 *    $a0-based while everything else is $s0-based.
 *  - THE RESIDUAL THAT DECIDED THIS FUNCTION: the D_801BC97C/D_801BBE74 selector must be TWO
 *    SEPARATE CALLS, not a `tbl = cond ? A : B;` select feeding one call. With a select, both
 *    arms are single sets of the same pseudo, and gcc-2.7.2's jump.c rewrites
 *    `if (c) t=A; else t=B;` into `t=B; if (c) t=A;` — the D_801BBE74 lui/addiu hoists ABOVE the
 *    beqz and the whole tail shifts (-3 ins, LENGTH-DRIFT, 20 mismatches). Two calls are not
 *    simple sets, so the transform cannot fire; cross_jump then merges only the common
 *    [move $a0,$s0; jal] tail, which is exactly the target's j-over-arm shape.
 */

extern void func_80131E00(void *a0, s32 a1);

void func_801898E8(void *a0) {

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    v0 = tmp0;
    buf[0] = v0;
    buf[4] = v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v0 = v1 - 8;
    buf[1] = v1;
    buf[5] = v1;

    a2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    buf[1] = v0;
    buf[5] = (v1 + 8);
    buf[2] = a2;
    buf[6] = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s = CAST_SIGN(u16, (s32)a0, 0x100) | 0x8000;
        func_80131E00(a0, 6);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801BB2BC) {
            guess_StartActorSequence((s32)a0, (s32)&D_801BB0B4);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x14;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)&D_801BBE74;
        } else {
            if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
                guess_StartActorSequence((s32)a0, (s32)&D_801BC97C);
            } else {
                guess_StartActorSequence((s32)a0, (s32)&D_801BBE74);
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xAA10;
    }
}

#define SHARED_FN func_80189A04
#include "../shared/ov/cls_fb4a8f5306bd.h"
#undef SHARED_FN

void func_80189AE4(s32 a0) {

    V8_80189AE4 sp10;
    V8_80189AE4 sp18;

    if (((Unkstruct_801202A0 *)a0)->unk94.s >= 8) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801AF448);
        if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) == 0) {
            sp10.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
            sp10.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
            sp10.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
            sp18 = sp10;
            sp18.vy += 8;
            if (func_80133784(1, &sp10, (s32)&sp18) != 0) {
                CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
                CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
                CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
            }
        }
    }
}

#define SHARED_FN func_80189BBC
#include "../shared/ov/cls_c18e08da2747.h"
#undef SHARED_FN

    void func_80189C24(u8 *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        if (func_80153BD8((s32)a0)) {
            ((void (*)(void *))func_80153BF0)(a0);
        }
    }




/* Modeled on the byte-matched sibling func_801843AC in the same TU
 * (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c:4677-4719): identical two-box
 * build + func_8012CEB0 collision probe, differing only in the mask (0x19 vs
 * 0x1F) and the else-arm payload. All declarations are block-scope and copied
 * verbatim from the TU so the splice introduces no conflicting types. */

void func_80189C60(void *a0) {
    extern void func_80131E00(void *a0, s32 a1);

    u16 buf[8];
    u16 v0;
    u16 v1;
    u16 a2;
    u16 tmp0;

    tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    v0 = tmp0;
    *(u16 *)(&buf[0]) = v0;
    *(u16 *)(&buf[4]) = v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    v0 = v1 - 8;
    *(u16 *)(&buf[1]) = v1;
    *(u16 *)(&buf[5]) = v1;

    a2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(u16 *)(&buf[1]) = v0;
    *(u16 *)(&buf[5]) = (v1 + 8);
    *(u16 *)(&buf[2]) = a2;
    *(u16 *)(&buf[6]) = a2;

    if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x19) != 0) {
        func_80131E00(a0, 6);
    } else {
        guess_StartActorSequence((s32)a0, (s32)&D_801BCDEC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = (u16)0xA810;
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c:4453-4456),
 * so the splice introduces no conflicting types. Type disagreements are pushed
 * to casts at the use sites (cookbook §37 lever A) — codegen-neutral. */

void func_80189D04(s32 *s0) {

    Data_t_80189D04 buf_src, buf_dst;
    s32 v0;

    guess_SetVelocityXZFromLocal((s32)s0, (s32)D_801AF448);

    v0 = ((s32 (*)(s32))func_8012CBA4)((s32)s0);
    if (v0 & 0x6000) {
        return;
    }

    // Load halfwords from s0
    buf_src.vx = ((Unkstruct_801202A0 *)s0)->unk38.h.unk3A.u;
    buf_src.vy = ((Unkstruct_801202A0 *)s0)->unk38.h.unk3E.u;
    buf_src.vz = ((Unkstruct_801202A0 *)s0)->unk38.h.unk42.u;

    // Struct assignment generates lwl/lwr + swl/swr
    buf_dst = buf_src;

    // Modify the b field of buf_dst (at offset 2)
    buf_dst.vy += 8;

    v0 = func_80133784(1, &buf_src, (s32)&buf_dst);
    if (v0 == 0) {
        return;
    }

    // Copy three words
    CAST_WIDTH(s32, (u8 *)s0, 0x04) = CAST_WIDTH(s32, (u8 *)s0, 0x38);
    CAST_WIDTH(s32, (u8 *)s0, 0x08) = *(s32 *)((u8 *)s0 + 0x3C);
    CAST_WIDTH(s32, (u8 *)s0, 0x0C) = *(s32 *)((u8 *)s0 + 0x40);
}

void func_80189DC4(s32 a0)
{

    ((Unkstruct_801202A0 *)a0)->unkC4 = ((Unkstruct_801202A0 *)a0)->unkC4 & -5;
    guess_SetLocalVelocity(a0, (s32)D_801AF458);
}

#define SHARED_FN func_80189DF8
#include "../shared/ov/cls_56cb78ed61a9.h"
#undef SHARED_FN

#define SHARED_FN func_80189E54
#include "../shared/ov/cls_0041d9014039.h"
#undef SHARED_FN

void func_80189E8C(s32 a0)
{

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        guess_StartActorSequence(a0, (s32)D_801BB954);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    }
}

void func_80189EE8(s32 a0) {

    extern s32 D_801AF70C;
    extern s32 D_801AF714;
    s32 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(s32))func_80153BF0)(a0);
        guess_StartActorSequence(a0, (s32)D_801BB954);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x13;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    }

    if ((((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) || (((Unkstruct_801202A0 *)a0)->unk94.s == 0x1A)) {
        if (func_8012DEB8(a0, (s32)&D_801AF70C, (s32)&D_801AF714) == 1) {
            guess_RequestSound(0xCB2, 0);
            val = CAST_SIGN(u16, a0, 0x70) - 2;
            if ((u32)val < 2) {
                func_80153C74(3, 0x18);
            } else {
                func_80153C74(1, 0x14);
            }
        }
    }
}

void func_80189FC0(void *a0) {

    s16 val70;
    u16 val72;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x17) {
        val70 = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (val70 == 0x2) {
            guess_SpawnActorNoArg(0x1A7, (s32)a0);
        } else {
            guess_RequestSound(0xCB3, 0);
            guess_SpawnActorNoArg(0x19F, (s32)a0);
        }
    }

    val72 = ((Unkstruct_801202A0 *)a0)->unk72;
    if ((val72 & 0x4000) != 0) {
        guess_StartActorSequence((s32)a0, (s32)D_801BB954);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}

void func_8018A054(s32 a0) {

    extern s32 D_801AF70C;
    extern s32 D_801AF714;
    u16 val;

    if (func_80153BD8(a0) == 0) {
        ((void (*)(s32))func_80153BF0)(a0);
        guess_StartActorSequence(a0, (s32)&D_801BC66C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 7;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x13;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x17) {
        if (func_8012DEB8(a0, (s32)&D_801AF70C, (s32)&D_801AF714) == 1) {
            guess_RequestSound(0xCB2, 0);
            val = CAST_SIGN(u16, a0, 0x70);
            if ((u16)(val - 2) < 2u) {
                func_80153C74(3, 0x18);
            } else {
                func_80153C74(1, 0x14);
            }
        }
    }
}

void func_8018A120(s32 a0) {

    extern u8 D_801BB73C[];
    s32 result;
    u16 val70;
    u16 *q;

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801AF744);
        *(s16 *)(a0 + 0x16) = -0x8;
        guess_StartActorSequence(a0, (s32)D_801BB73C);
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0x1;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
        result = func_8012D5E4(a0, (s32)D_801AF71C, (s32)D_801AF724, 0x14);
        if (result == 1) {
            guess_RequestSound(0xCB2, 0);

            val70 = CAST_SIGN(u16, a0, 0x70);
            if (((u32)val70 - 2) < 2) {
                q = &D_80126B96;
                D_80126B98 = 0x18;
                *q = *q | 0x2000;
            }
        }
    }
}

void func_8018A1F8(s32 a0) {

    extern s32 D_801BB73C;
    u16 temp;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xD) {
        guess_RequestSound(0x702, 0x107F);
    }

    func_8012CBCC(a0);

    temp = CAST_SIGN(u16, a0, 0x102) + 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = temp;

    if ((s16)temp == 0x1E) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
        guess_StartActorSequence(a0, (s32)&D_801BB73C);
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk102.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
        ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)&D_801AF474 | 0x40000000) | 0x20000000;
    }
}

void func_8018A294(s32 a0) {
    s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.s;

    if (v != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = v - 1;
    } else if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}


void func_8018A2EC(void) {
}


void func_8018A2F4(s32 entity) {

    extern u8 D_801AF70C[];
    extern u8 D_801AF714[];

    s32 result;

    result = func_8012DEB8(entity, (s32)&D_801AF70C, (s32)&D_801AF714);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = entity;
        ((Unkstruct_801202A0 *)entity)->unk2.s = 0x10;
        guess_StartActorSequence(entity, (s32)&D_801BC1FC);
    } else {
        guess_StartActorSequence(entity, (s32)&D_801BC97C);
        ((Unkstruct_801202A0 *)entity)->unk2.s = 3;
        ((Unkstruct_801202A0 *)entity)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)entity)->unkFE.s = 1;
    }
}

void func_8018A394(s32 a0) {

    s32 result;

    result = func_80153BD8(a0);
    if (result == 0) {
        guess_StartActorSequence(a0, (s32)&D_801BC97C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}



void func_8018A3E8(s32 a0) {

    extern u8 D_801AF70C[];
    extern u8 D_801AF714[];

    s32 result;

    result = func_8012DEB8(a0, (s32)&D_801AF70C, (s32)&D_801AF714);

    if (result == 1) {
        D_80126B96 = 0x400F;
        D_80126B98 = 0;
        D_80127078 = a0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        guess_StartActorSequence(a0, (s32)&D_801BC53C);
    } else {
        guess_StartActorSequence(a0, (s32)&D_801BCDEC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x6;
    }
}

void func_8018A47C(s32 a0)
{

    s32 v0;

    v0 = func_80153BD8(a0);
    if (v0 != 0) {
        v0 = 0x8;
    } else {
        guess_StartActorSequence(a0, (s32)&D_801BC66C);
        v0 = 0x6;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}

void func_8018A4C4(int param_1)
{
    int iVar1;

    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar1;
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = *(unsigned short *)(param_1 + 0x34);
    }
}

#define SHARED_FN func_8018A4EC
#include "../shared/ov/cls_406127e497a8.h"
#undef SHARED_FN

void func_8018A538(s32 param_1)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801AF7A4);
        guess_StartActorSequence(param_1, (s32)D_801AF7BC);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x12);
        guess_ClearVelocityAndSetGravity((void *)param_1);
        guess_UpdateActorModelMatrix(param_1);
        guess_SetLocalVelocity(param_1, (s32)D_801AF7D4);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x90;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u =
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u -
            (rsin(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) >> 8);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u =
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u -
            (rcos(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) >> 8);
    }
}

#define SHARED_FN func_8018A624
#include "../shared/ov/cls_efa246c25fa6.h"
#undef SHARED_FN



/* Decls conformed VERBATIM to the TU's own file-scope decl block
 * (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c:5052-5060, the block that feeds the
 * banked sibling func_801850E4). Two of them disagreed with this draft:
 *   guess_AllocModelObject -> TU says `void` return, draft wanted s32  (the reported conflict)
 *   guess_ClearVelocityAndSetGravity -> TU says `void *` param,  draft wanted s32 (hidden behind it)
 * Both disagreements are pushed to casts at the USE site (§37 lever A) — zero bytes
 * change; the same cast idiom is already used by func_801850E4 above. */

void func_8018A6A8(s32 a0)
{

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObjectKind3(v0, (s32)&D_801AF7EC);
        guess_StartActorSequence(a0, (s32)&D_801AF8AC);
        v0 = rand();
        ((Unkstruct_801202A0 *)a0)->unk94.s = v0 & 0xF;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.p + 0x12);

        guess_ClearVelocityAndSetGravity((void *)a0);
        guess_UpdateActorModelMatrix(a0);
        guess_SetLocalVelocity(a0, (s32)&D_801AF934);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;

        CAST_SIGN(s16, a0, 0xA) -= 0x90;

        v0 = rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        CAST_SIGN(s16, a0, 0x6) -= (s16)(v0 >> 8);

        v0 = rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        CAST_SIGN(s16, a0, 0xE) -= (s16)(v0 >> 8);
    }
}

    void func_8018A7B4(s32 arg0) {
        if ((((s32 (*)(void))func_8012CBCC)() & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
        }
    }

#define SHARED_FN func_8018A7EC
#include "../shared/ov/cls_1a082f147b71.h"
#undef SHARED_FN

void func_8018A858(void *a0) {
    D_801CC9AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018A894(void *a0) {
    u8 *p;
    s32 i;

    if (*(s16 *)((s32)a0 + 0xDE) != 0) {
        func_8018AA74(a0);
        return;
    }

    i = 4;
    p = D_801D34CC;
    do {
        *p = 0;
        p--;
        i--;
    } while (i >= 0);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x7F) + 0x40;
    func_8012AD50((void *)a0);
}


void func_8018A90C(void *a0) {
    u16 *p;
    s32 w;
    s32 r;
    s32 t;

    if (guess_TickWaitTimer((s32)a0) != 0) {
        r = rand();
        p = &D_801CC9BC;
        w = CAST_SIGN(u16, (s32)a0, 0xFC);
        t = ((s16)w / 2 - (r & (w - 1))) * 2;
        *p = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + t;
        D_801CC9BE = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        D_801CC9C0 = CAST_ALIAS(u16, (s32)a0, 0xE) + t;
        func_8018A9BC((s32)a0, (s32)p);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x7F) + 0x40;
    }
}

void func_8018A9BC(int param_1, int param_2)
{

    s32 i;

    i = 0;
    if (func_8012E778(param_1, ((s32)(guess_g_ScreenHeight >> 1) << 16) | (guess_g_ScreenWidth >> 1)) != 0) {
        do {
            if (D_801D34C8[i] == 0) {
                D_801D34C8[i] = 1;
                ((struct S8012C658 *)param_2)->unk10 = i | 0x80000000;
                ((struct S8012C658 *)param_2)->unk8.u = CAST_SIGN(u16, param_1, 0x70);
                func_8012C51C(param_2, param_1);
                return;
            }
            i++;
        } while (i < 5);
    }
}

void func_8018AA74(void *a0)
{

    s32 iVar2;
    u32 *puVar3;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x7000;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk106 = 0;
    puVar3 = (u32 *)((u8 *)&D_801D3388 + (CAST_WIDTH(s16, (s32)a0, 0xDC) * 0x40));
    iVar2 = (s32)guess_AllocSpriteObjectHigh();
    ((Unkstruct_801202A0 *)a0)->unk20.p = iVar2;
    if (iVar2 != 0) {
        func_8001CD50(iVar2, (s32)puVar3);
        *(s16 *)(iVar2 + 0x10) = 0x400;
        *(u32 *)(iVar2 + 4) = *(u32 *)(iVar2 + 4) | 0x60000000;
        guess_BuildCircle12Points(puVar3, 0x40);
        puVar3[0] = 0x808080;
        puVar3[1] = 0x808080;
        func_8018AE00((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }
}



/* func_8018AB34 — per-frame entity tick: decay the sound-handle envelope at
 * +0x20, ramp the s16 pair at +0xFE/+0x106 up to a 0x6000 ceiling, then ramp
 * the pair at +0xFC/+0x104 down; when the +0xFC accumulator goes negative the
 * entity releases its D_801D34C8 slot and hands off to guess_FreeActor,
 * otherwise it continues in func_8018AC00.
 *
 * §71 sibling-first: func_8018A090 (same TU, 0xC0 bytes earlier) is the
 * initialiser for exactly these fields (+0xFC/+0xFE/+0x100/+0x104/+0x106, the
 * +0x20 handle and the +0xDC slot index) and pins the widths/casts used here.
 * D_801D34C8[] is the 5-entry slot table func_80189FD8 (same TU) claims from.
 *
 * Levers (all three were needed; each is byte-verified by removal):
 *  1. §3-T4 branch polarity — the 0x6000 guard is written `>= 0x6000` with the
 *     CLAMP as the then-arm, which is what puts `slti/bnez` + the `j` over the
 *     ramp arm in the target order. Writing it `< 0x6000` gives `beqz` and the
 *     arms swapped.
 *  2. Zero-byte `__asm__ __volatile__("" : : : "memory")` at the head of the
 *     ramp arm (§34 toolkit). Without it cse.c relates the guard's
 *     `lh 0xFE` to the ramp's `lhu 0xFE` — same MEM, sign- vs zero-extend —
 *     and rewrites the second as `move`+`andi 0xffff`. That also lands both
 *     arms' final store in $v0, which lets the post-reload jump pass CROSS-JUMP
 *     the two `sh 0xFE` tails (§5a) and eats the `j .L8018A1C4`. The clobber
 *     invalidates the MEM in the hash table so the real second load survives,
 *     the arms end in different registers, and the cross-jump cannot fire.
 *  3. The +0x104 store is SUNK to immediately after the subtract, before the
 *     +0xFC accumulate. Both tail quantities are otherwise born in the same
 *     block, and local-alloc's QTY_CMP_PRI (n_refs*log2(n_refs)/live_length)
 *     then ranks the accumulator ABOVE the delta, handing it $v0 and swapping
 *     the whole block's register pair. Storing the delta early kills its live
 *     range at insn 3, which flips the priority back so the delta takes $v0.
 *     Purely a scheduling/priority dial — the emitted order is unchanged
 *     because reorg pulls `sh 0x104` back into the `bgez` delay slot.
 * Also note the two tail blocks are BLOCK-SCOPED: sharing one function-scope
 * pair across the 0xFE and 0xFC ramps makes them global allocnos (§76), which
 * costs $a1 for the deltas and an extra 8 bytes of frame (0x20 vs 0x18).
 */

void func_8018AB34(void *a0)
{

    s32 p;
    s32 v;

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    if (p != 0) {
        v = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u - 0x100;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;
        if (CAST_SIGN(s16, p, 0x1A) < 0) {
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x6000;
    } else {
        s32 dv, sv;
        dv = CAST_SIGN(u16, (s32)a0, 0x106) + 0x400;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk106 = dv;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = (CAST_SIGN(u16, (s32)a0, 0xFE) + dv);
    }
    {
        s32 d = CAST_SIGN(u16, (s32)a0, 0x104) - 0x80;
        s16 s;

        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80189E74.unk104 = d;
        s = CAST_SIGN(u16, (s32)a0, 0xFC) + d;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = s;
        if (s < 0) {
            D_801D34C8[CAST_WIDTH(s16, (s32)a0, 0xDC)] = 0;
            guess_FreeActor(a0);
        } else {
            func_8018AC00(a0);
        }
    }
}




void func_8018AC00(void *a0) {
    extern void func_80017DC4(void *a0, void *a1);
    extern void func_80017E68(void *a0, void *a1);
    extern void guess_AddPolyG4(void *a0, void *a1);

    u8 buf[0x60];
    u8 *p;
    u8 *q;
    u8 *vp;
    s16 ang;

    ((Unkstruct_8018AC00 *)buf)->flags.s = 0x50000000;
    ((Unkstruct_8018AC00 *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x80;
    ((Unkstruct_8018AC00 *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x80;
    ((Unkstruct_8018AC00 *)buf)->unk20.v0.unk28.v0.rgb2.s = 0;
    ((Unkstruct_8018AC00 *)buf)->unk20.v0.unk2C.v0.rgb3.s = 0;

    *(Blk8_8018AC00 *)(buf + 0x00) = D_801CC9D0;
    *(Blk8_8018AC00 *)(buf + 0x08) = D_801CC9D8;
    *(Blk8_8018AC00 *)(buf + 0x10) = D_801CC9E0;
    *(Blk8_8018AC00 *)(buf + 0x18) = D_801CC9E8;

    p = buf + 0x38;
    func_80017DC4((u8 *)a0 + 0xfc, p);
    ang = func_8012A758();
    RotMatrixY(ang, p);

    q = buf + 0x58;
    guess_CopyVec3HighHalves((s32)((u8 *)a0 + 4), (s32 *)q);
    func_80017E68(q, p);

    vp = buf + 0x00;
    guess_AddPolyG4(vp, p);

    ((Unkstruct_8018AC00 *)buf)->flags.s = 0x60000000;
    ((Unkstruct_8018AC00 *)buf)->unk20.v0.unk20.v0.rgb0.s = 0x808080;
    ((Unkstruct_8018AC00 *)buf)->unk20.v0.unk24.v0.rgb1.s = 0x808080;

    *(Blk8_8018AC00 *)(buf + 0x00) = D_801CC9F0;
    *(Blk8_8018AC00 *)(buf + 0x08) = D_801CC9F8;
    *(Blk8_8018AC00 *)(buf + 0x10) = D_801CCA00;
    *(Blk8_8018AC00 *)(buf + 0x18) = D_801CCA08;

    guess_AddPolyG4(vp, p);
}

void func_8018AE00(s32 a0)
{
    s32 t;
    s32 id;

    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_RequestSound(0x6D5, 0);
        return;
    case 1:
        t = func_8018AE88(a0);
        id = 0x856;
        break;
    case 2:
        t = func_8018AE88(a0);
        id = 0x857;
        break;
    default:
        return;
    }

    t |= 0x2000;
    guess_RequestSound(id, t & 0xFFFF);
}

s32 func_8018AE88(s32 a0)
{
    s32 sp10;
    s32 v1;

    guess_CopyVec3HighHalves(a0 + 4, &sp10);
    if ((((s32 (*)(s32, s32))guess_WorldToScreenFlag)((s32)&sp10, (s32)&sp10) & 0xFFFFEFFF) != 0) {
        v1 = 1;
    } else {
        v1 = (*(s16 *)&sp10 * 64) / 160 + 0x40;
    }
    if (v1 <= 0) {
        v1 = 1;
    } else if (v1 >= 0x80) {
        v1 = 0x7F;
    }
    return v1;
}

void func_8018AF0C(void *a0) {
    D_801D03D8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




// STEP 0 magic-literal grep: (*(LBlk16 *)&D_800A5E88) / func_8002850C / guess_SetFlatLightOrDefault / func_8012AD44
// all found together in this same TU (ov_SC02_027_jr_8017D898.c). Siblings func_8018A758,
// func_8018A808, func_8018A8B8, func_8018A970 (all banked, same TU) establish the byte-proven
// idioms reused here: struct-assignment for 16-byte Blk16 records (`dst[0]=src[0];` etc.),
// and `extern void func_8012AD44(s32 *a0, s16 a1);` cast-at-call. func_8018A8B8/func_8018A970
// also already declare (*(LBlk16 *)&D_801D0370) / (*(LBlk16 *)&D_801D03A8) as a *singular* Blk16_8018A8B8 elsewhere in
// this TU, and (*(LBlk16 *)&D_800A5E88) likewise — since my splice point (replacing the func_8018AF48
// INCLUDE_ASM stub) sits ABOVE those file-scope decls/typedef, I cannot reuse the
// Blk16_8018A8B8 name here (typedef not yet visible) without a forward-reference problem, and
// per §138 (reconcile direction) redeclaring those two symbols with an INCOMPATIBLE type at
// file scope risks a clash once banked. So every symbol here is declared block-scoped (function
// body) using a locally-named struct type — block-scope externs don't collide with another
// function's block-scope externs for the same symbol (§S38/D2).

 /* 16-byte record, block-scoped local name only */

void func_8018AF48(void *a0)
{

    extern Blk16_8018A8B8 D_800A5E88;

    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    LBlk16 *s0;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;

    switch (v1) {
    case 0:
        func_8002850C(D_801D02F8, D_801D02FA, D_801D02FC);
        s0 = &D_801D0300;
        func_8012AD44((s32 *)a0, 1);
        break;
    case 1:
        func_8002850C(D_801D0330, D_801D0332, D_801D0334);
        s0 = &D_801D0338;
        func_8012AD44((s32 *)a0, 2);
        break;
    case 2:
        func_8002850C(D_801D0368, D_801D036A, D_801D036C);
        s0 = &(*(GsF_LIGHT *)&D_801D0370);
        func_8012AD44((s32 *)a0, 3);
        break;
    case 3:
        func_8002850C(D_801D02F8, D_801D02FA, D_801D02FC);
        s0 = &D_801D0300;
        func_8012AD44((s32 *)a0, 4);
        break;
    case 4:
        func_8002850C(D_801D03A0, D_801D03A2, D_801D03A4);
        s0 = &(*(GsF_LIGHT *)&D_801D03A8);
        func_8012AD44((s32 *)a0, 5);
        break;
    }

    {
        LBlk16 *dst = &(*(LBlk16 *)&D_800A5E88);
        LBlk16 *src = s0;

        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];

        guess_SetFlatLightOrDefault(0, &dst[0]);
        guess_SetFlatLightOrDefault(1, &dst[1]);
        guess_SetFlatLightOrDefault(2, &dst[2]);
    }
}

extern Blk16_8018B13C D_800A5EA8;

void func_8018B13C(s32 a0) {
    Blk16_8018B13C *s1 = &D_800A5EA8;

    *s1 = D_801D0320;
    D_800A5EB0 = rsin(((Unkstruct_801202A0 *)a0)->unkFE.s) * 10 / 4096 - 5;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (CAST_SIGN(u16, a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, s1);
}


#include "common.h"


extern Blk16_8018B13C D_800A5EA8;

void func_8018B1EC(void *a0) {
    (*(B16_local *)&D_800A5EA8) = D_801D0358;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 6 / 4096 - 3;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &(*(B16_local *)&D_800A5EA8));
}

extern Blk16_8018B29C D_800A5E88;

void func_8018B29C(s32 a0) {
    Blk16_8018B29C *s1 = &D_800A5E88;

    *s1 = D_801D0370;
    D_800A5E90 = rsin(((Unkstruct_8018B29C *)a0)->unkFE.s) * 20 / 4096 - 10;
    ((Unkstruct_8018B29C *)a0)->unkFE.s = (CAST_SIGN(u16, a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, s1);
}


void func_8018B34C(void) {
}

extern Blk16_8018B29C D_800A5E88;

void func_8018B354(s32 a0) {
    Blk16_8018B29C *s1 = &D_800A5E88;

    *s1 = D_801D03A8;
    D_800A5E90 = rsin(((Unkstruct_801202A0 *)a0)->unkFE.s) / 512 + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (CAST_SIGN(u16, a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, s1);
}






