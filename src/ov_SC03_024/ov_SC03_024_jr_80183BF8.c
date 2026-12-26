#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_024.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_800D23D0(void *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183BF8(s32 arg0) {
    s32 v1;
    s32 i;

    switch (((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s) {
    case 0:
        break;
    case 1:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B6328);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 2;
        return;
    case 2:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B6218);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 0;
        return;
    case 3:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B60D8);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 2;
        return;
    case 4:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0 || ((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
            guess_StartActorSequence(arg0, D_801B6218);
            ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 5;
        }
        return;
    case 5:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B61D8);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 6;
        return;
    case 6:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B62A0);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 0;
        return;
    case 7:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0 || ((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
            guess_StartActorSequence(arg0, D_801B5F70);
            ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 8;
        }
        return;
    case 9:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B5D18);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 0;
        return;
    case 10:
        func_80183ACC(arg0);
        return;
    case 11:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B5E88);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 6;
        return;
    case 12:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0 || ((Unkstruct_801202A0 *)arg0)->unk98.s == 0) {
            guess_StartActorSequence(arg0, D_801B5DD0);
            ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 0x11;
        }
        return;
    case 13:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B5C78);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 0;
        return;
    case 14:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B5CC8);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 0;
        return;
    case 15:
        *(s16 *)(arg0 + 0x16) = -0x14;
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s += 1;
        return;
    case 16:
        func_8012CBCC(arg0);
        if (((Unkstruct_801202A0 *)arg0)->unk14.val > 0) {
            for (i = 1; i < 0x20; i++) {
                guess_SpawnActor(0x300, 1, arg0);
            }
            guess_FreeActor((void *)arg0);
            guess_RequestSound(0x9CB, 0);
        } else {
            v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
            ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u + 0x155;
            guess_SpawnActor(0x300, 0, arg0);
        }
        return;
    case 8:
    case 17:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) == 0 && ((Unkstruct_801202A0 *)arg0)->unk98.s != 0) {
            return;
        }
        guess_StartActorSequence(arg0, D_801B6070);
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unkF8.val.s = 0;
        return;
    }
}

void func_80184004(void *a0) {
    D_8018B760[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_80184040(s32 arg0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }

    guess_InitModelObjectKind3(v0, (s32)&D_8018B768);
    guess_StartActorSequence(arg0, (void *)&D_8018B774);

    CAST_SIGN(u16, arg0, 0x2) += 1;

    if (((Unkstruct_801202A0 *)arg0)->unk70.s != 0) {
        s16 spin;

        spin = (rand() & 0x1F) - 0x10;
        ((Unkstruct_801202A0 *)arg0)->unk10.i.hi.u = spin;

        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk44 = -(CAST_WIDTH(s32, arg0, 0x10) >> 4);

        spin = (rand() & 0x1F) - 0x10;
        *(s16 *)(arg0 + 0x16) = spin;

        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = -(((Unkstruct_801202A0 *)arg0)->unk14.val >> 4);

        spin = (rand() & 0x1F) - 0x10;
        ((Unkstruct_801202A0 *)arg0)->unk18.i.hi.u = spin;
    } else {
        s32 obj;
        s32 t;

        obj = ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unk20.p;
        t = -rsin(*(u16 *)(obj + 0x12) & 0xFFF);
        t = t >> 8;
        ((Unkstruct_801202A0 *)arg0)->unk10.i.hi.u = t;

        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk44 = -(CAST_WIDTH(s32, arg0, 0x10) >> 4);

        obj = ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unk20.p;
        t = -rcos(*(u16 *)(obj + 0x12) & 0xFFF);
        t = t >> 8;
        ((Unkstruct_801202A0 *)arg0)->unk18.i.hi.u = t;
    }

    do { ((Unkstruct_801202A0 *)arg0)->unk4C = -(CAST_WIDTH(s32, arg0, 0x18) >> 4); } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u = 0x1800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x1800;
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk2C.u |= 0x10;

    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u -= 0x30;
}

#define SHARED_FN func_801841D4
#include "../shared/ov/cls_3c676cea5737.h"
#undef SHARED_FN


#include "common.h"

/* func_80184210 — per-object "spawn/init" dispatcher.  Allocates a display
 * record via guess_AllocModelObject(), homes it at +0x20, and if the allocation failed
 * frees the object (guess_FreeActorDuringSpawn) and returns.  Otherwise a 3-arm switch on
 * the object's s16 subtype at +0x70 binds one of three animation scripts
 * (D_801B0DC8 / D_801B1458 / D_801B1E48) and seeds a per-arm preset.
 * MATCH (176/176 ins), match_one standalone.
 *
 * DECLARATIONS (§181 pre-flight against src/ov_SC03_024/ov_SC03_024_jr_8017DF84.c):
 *   Everything is declared at BLOCK scope, exactly like the neighbouring
 *   banked func_80185730 (L5483-5490) which shares this prologue idiom — the
 *   TU has no file-scope decl for guess_AllocModelObject / guess_FreeActorDuringSpawn /
 *   guess_InitModelObject, only block-scope ones (L3325, L5483-5485) plus the
 *   DEFINE_* macro copies in src/shared/engine_core.h.  Spellings copied
 *   verbatim:
 *     extern void guess_AllocModelObject(void);            (L5483, cast at the call)
 *     extern void guess_FreeActorDuringSpawn(void *a0);        (L3325 / L5484)
 *     extern void guess_InitModelObject(s32 a0, s32 a1);  (L5485)
 *     extern s32  rcos(s32 a0);          (file-scope L2198)
 *     extern s32  rsin(s32 a0);          (file-scope L2199)
 *     extern s32  guess_SpawnActor(s32 arg0, s32 arg1, s32 arg2);  (L2517)
 *   D_801B0DC8 / D_801B1458 / D_801B1E48 are declared NOWHERE in the TU
 *   (whole-file grep), so they are fresh raw-word externs whose ADDRESS is
 *   taken (law 4: rawest form, cast at the use site).
 *
 * SHAPE NOTES:
 *   - The allocation result is kept as a plain local written to +0x20 in a
 *     SEPARATE statement from the test (NOT func_80185730's folded
 *     `if ((*p = v0 = f()) == 0)` form): the split form is what homes the
 *     pseudo in $a0 — it stays live across the switch as guess_InitModelObject's
 *     first argument in all three arms, which is why $a0 is never reloaded.
 *   - §193-E: `*(s32 *)(a0 + 0x20)` is re-written raw at every use because
 *     each intervening store/call kills the CSE interval.  The ONE place the
 *     target keeps a single load across two stores (sh +0x1A / sh +0x18 in
 *     case 1) is the ONE place a named local `p` is used.
 *   - The only iteration needed was §190-B statement order: +0x6 / +0xA / +0xE
 *     in source order emits the target's 6 / E / A load interleave.
 */

void func_80184210(void *a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    s32 v0;
    s32 p;
    s32 t;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObject(v0, (s32)&D_801B0DC8);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x50000000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x26;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = 0x3000;
        ((Unkstruct_801202A0 *)a0)->unk4C = 0x900;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u += 0x60;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x40;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u -= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = 0xB80;
        guess_SpawnActor(0x383, 1, (s32)a0);
        break;

    case 1:
        guess_InitModelObject(v0, (s32)&D_801B1458);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x50000000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x12);

        t = rsin(((Unkstruct_801202A0 *)a0)->unkFC.s) / 2 + 0x800;
        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u = t;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = t;

        CAST_WIDTH(s32, (s32)a0, 0x4) =
            ((Unkstruct_801202A0 *)a0)->unk64->unk4.val -
            ((rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) *
              rcos(((Unkstruct_801202A0 *)a0)->unkFC.s)) >> 3);
        CAST_WIDTH(s32, (s32)a0, 0xC) =
            ((Unkstruct_801202A0 *)a0)->unk64->unkC.val -
            ((rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) *
              rcos(((Unkstruct_801202A0 *)a0)->unkFC.s)) >> 3);
        break;

    case 2:
        guess_InitModelObject(v0, (s32)&D_801B1E48);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x12);
        CAST_WIDTH(s32, (s32)a0, 0x10) =
            rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 64;
        CAST_WIDTH(s32, (s32)a0, 0x18) =
            rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 64;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        break;
    }
}


void func_801844D0(s32 param_1) {
    u16 val16;
    s32 p;
    s16 t;

    if (((Unkstruct_801202A0 *)param_1)->unkFE.s != ((Unkstruct_801202A0 *)param_1)->unk64->unk36.s) {
        guess_FreeActor((void *)param_1);
        return;
    }

    val16 = CAST_SIGN(u16, param_1, 0xFC);
    val16 += 0x80;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = val16;

    if ((s16)val16 >= 0x801) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
    }

    t = (rsin(((Unkstruct_801202A0 *)param_1)->unkFC.s) / 2) + 0x800;
    p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = t;

    CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val -
        ((rsin(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) *
          rcos(((Unkstruct_801202A0 *)param_1)->unkFC.s)) >> 3);

    CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val -
        ((rcos(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12)) *
          rcos(((Unkstruct_801202A0 *)param_1)->unkFC.s)) >> 3);
}

void func_801845EC(void *a0) {
    D_8018B784[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_80184628(void) {
        func_80180748();
    }

    void func_80184648(void) {
        func_80180838();
    }

    void func_80184668(void) {
        func_8018091C();
    }

s32 func_80184688(void)
{
  short new_var;
  new_var = func_80014C54(0, 0, 0x10);
  ;
  return ((u32) (new_var == 1)) & 1;
}

void func_801846BC(void) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    func_8014BCEC((s32)&guess_g_PlayerActor, 0x32);
    func_8014BD24((s32)&guess_g_PlayerActor, D_80078EB6);
}

void func_80184700(s32 arg0) {
    s32 v1;
    u16 v0;

    if (guess_InitActorModel(arg0, (s32)&D_8018B6C8) == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }

    ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
    guess_StartActorSequence(arg0, (void *)&D_801B92C8);
    CAST_SIGN(u16, arg0, 0x2) += 1;
    guess_ClearVelocityAndSetGravity(arg0);

    v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u;
    D_801C13A0 = 0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u = v0 | 0x10;

    if ((u32)guess_GetStoryProgress() >= 0x460) {
        guess_UpdateActorModelMatrix(arg0);
        *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        return;
    }
    func_80143970(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk6C = (s32)guess_SpawnActorNoArg(0x2FC, arg0);
}

void func_801847E4(int param_1)
{
    if (-0x90 <= (s16)guess_g_PlayerPosY) {
        *(unsigned int *)(param_1 + 0x1c) = 0x5a;
        *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
    }
    return;
}

void func_80184814(s32 a0) {
    s32 v0;

    if ((u32)guess_GetStoryProgress() >= 0x460) {
        if (((s32 (*)(s32))func_8001AAA0)(0xA0) == 0) {
            return;
        }
    } else {
        v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        if (v0 != 0) {
            return;
        }
    }
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

void func_80184884(void *a0)
{
    if ((u32)guess_GetStoryProgress() < 0x460) {
        goto L801848BC;
    }
    func_8018569C();
    guess_FreeActor(a0);
    goto L801848E0;

L801848BC:
    if (D_801C13A0) {
        CAST_SIGN(u16, (s32)a0, 0x2) += 1;
    }

L801848E0:
    return;
}


void func_801848F4(int param_1)
{

    if (((s32 (*)(s32))func_8001AAA0)(0x69) != 0) {
        *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
        func_80178B18(param_1, (s32)&D_8018B458);
    }
    return;
}


void func_80184940(s32 arg0) {

    if (guess_InitActorModel(arg0, (s32)&D_8018B70C) == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }

    CAST_ALIAS(s16, arg0, 0x6) = -0xC0;
    CAST_ALIAS(s16, arg0, 0xA) = -0x82;
    CAST_ALIAS(s16, arg0, 0xE) = -0x640;
    ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
    func_80143970(arg0);
    guess_StartActorSequence(arg0, (void *)&D_801B62A0);
    CAST_SIGN(u16, arg0, 0x2) += 1;
    guess_ClearVelocityAndSetGravity(arg0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = 0xB00;
}


void func_801849E4(s32 arg0) {
    s32 v = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = v;
    if (v != 0) {
        guess_ApplyAccelAndVelocity(arg0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u -= 0x100;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u -= 0x100;
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) -= 0x100;
    } else {
        guess_FreeActor((void *)arg0);
    }
}

void func_80184A78(s32 a0)
{
    s32 s0;
    s32 *counter;
    u16 *val;

    guess_ApplyAccelAndVelocity(a0);
    s0 = a0;
    counter = (s32 *)(s0 + 0x1C);
    (*counter)--;
    if (*counter == 0) {
        func_801809F8();
        guess_FreeActor((void *)s0);
        return;
    }
    if ((*counter & 7) == 0) {
        guess_SpawnActor(0x383, 2, s0);
    }
    val = (u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14);
    *val += 0x100;
    func_8012B370(s0);
}

void func_80184B00(s32 arg0) {
    s32 v = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = v;
    if (v == 0) {
        ((void (*)(void))guess_FreeActor)();
    } else {
        guess_ApplyAccelAndVelocity(arg0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u += 0x80;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u += 0x80;
    }
}



/* func_80184B80 — ov_SC02_027_jr_8017AE2C (76 ins)
 * Decls copied VERBATIM from the TU:
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:168  ApplyMatrixSV
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:1698 RotMatrixYXZ
 * D_801C13A8..D_801C13D0 are NOT declared anywhere in the TU (grepped whole file).
 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80184B80(s32 param_1, s32 param_2)
{

    extern s32 D_801C13A8;
    /* 8-byte short-only vector (SVECTOR); 32-byte MATRIX_L48 (t[] at +0x14) */

    SV4_L_80184B80 vec;                              /* sp+0x10 */
    MTX_L_80184B80 mtx;                              /* sp+0x18 */
    s32 obj = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    s32 prim = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    s32 mode;
    s32 val;
    s32 hi;
    s32 code;
    s32 t;

    if ((s16)param_2 != 0) {
        mode = 0x40000000;
        val = 0x1000;
    } else {
        mode = 0x50000000;
        val = 0x1333;
    }
    code = ((RenderHead *)prim)->unk4.s & 0xCFFFFFFF;
    hi = 0x40000000;
    ((RenderHead *)prim)->unk4.s = code | (mode | hi);

    if (((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xCC))->head.unk0.u != 0) {
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.s = val;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.s = val;
    }

    t = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x80;
    ((Unkstruct_801202A0 *)param_1)->unkFC.u = t;
    vec.vx = t;
    t = ((Unkstruct_801202A0 *)param_1)->unkFE.u + 0x100;
    ((Unkstruct_801202A0 *)param_1)->unkFE.u = t;
    vec.vy = t;
    vec.vz = 0;
    RotMatrixYXZ(&vec, &mtx);

    vec.vy = 0;
    vec.vx = 0;
    vec.vz = 0x100;
    ApplyMatrixSV(&mtx, &vec, &vec);

    D_801C13C8 = vec.vx;
    D_801C13B8 = vec.vx;
    D_801C13A8 = vec.vx;
    D_801C13CC = vec.vy;
    D_801C13BC = vec.vy;
    D_801C13AC = vec.vy;
    D_801C13D0 = vec.vz;
    D_801C13C0 = vec.vz;
    D_801C13B0 = vec.vz;
}

extern void func_800D23D0(void *a0);

extern u8 D_801C13A8[];
extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");

void func_80184CB0(s32 a0) {
    extern u8 D_801BBFBC[];
    u8 *p;
    s16 sp[8];
    s32 s3;

    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        if (guess_InitActorModel(a0, (s32)&D_8018B7A4) == 0) {
            return;
        }
        func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801BBF94);
        guess_StartActorSequence(a0, (void *)&D_8018B7D8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x20;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)&D_801C13A8;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_024_80185334.unkAE = -3;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    }
    CAST_WIDTH(s32, a0, 4) = aD80126B5C_w;
    CAST_WIDTH(s32, a0, 8) = D_80126B60;
    CAST_WIDTH(s32, a0, 0xC) = D_80126B64;
    guess_UpdateActorModelMatrix(a0);
    *(Blk027 *)D_801C1458 = *(Blk027 *)D_801BBFBC;
    ((Unkstruct_801202A0 *)a0)->unkD8.val = (s32)&D_801C1458;

    s3 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s3 == 0) {
        return;
    }
    p = &D_801C1418;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = s3;
    func_8001CD50(s3, (s32)p);
    D_801C1419 = 0xFF;
    D_801C141A = 0xFF;
    *p = 0xFF;
    D_801C141E = 0;
    D_801C141D = 0;
    D_801C141C = 0;
    guess_BuildCircle12Points(p, 0x100);

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = (u16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38);
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 5);

    D_801C14D8[0] = sp[0];
    D_801C14D8[1] = sp[1];
    D_801C14D8[2] = sp[2];
    func_800D23D0(&sp[4]);
    RotMatrixYXZ(&sp[4], &D_801C14D8[-5]);
    *(s32 *)(s3 + 0x34) = (s32)&D_801C14D8[-5];
    *(s16 *)(s3 + 0x1A) = 0;
    *(s16 *)(s3 + 0x18) = 0;
    *(s32 *)(s3 + 4) |= 0x50000000;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
}


#include "common.h"

/* callees: matched against the TU's existing declarations (law 2) */
extern void func_800D23D0(void *a0);

/* D_801C1418..D_801C141E: a small struct-like blob (no existing TU declaration
 * of any width other than byte accesses seen here), following the twin's
 * D_801EB220-family individual-byte-extern treatment (law 8). */

/* D_801C14D8[]: s32 array, indices 0..2 used, and &D_801C14D8[-5] taken as an
 * address (matrix pointer for RotMatrixYXZ), mirroring the twin's
 * D_801EB424[] treatment. */

void func_80184FA0(s32 a0) {
    s32 v0;
    u8 *p;
    s16 sp[8];

    v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (v0 == 0) {
        return;
    }

    p = &D_801C1418;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v0;
    func_8001CD50(v0, (s32)p);

    D_801C1419 = 0xFF;
    D_801C141A = 0xFF;
    *p = 0xFF;
    D_801C141E = 0;
    D_801C141D = 0;
    D_801C141C = 0;
    guess_BuildCircle12Points(p, 0x100);

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 5);

    D_801C14D8[0] = sp[0];
    D_801C14D8[1] = sp[1];
    D_801C14D8[2] = sp[2];
    func_800D23D0(&sp[4]);
    RotMatrixYXZ(&sp[4], &D_801C14D8[-5]);

    ((Unkstruct_800B5BD8 *)v0)->unk34.s = (s32)&D_801C14D8[-5];
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk4.s |= 0x50000000;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

void func_801850E0(s32 a0) {
    extern Rec_8017C738_8017CDD4 D_801BBFBC[];

    Rec_8017C738_8017CDD4 *q = D_801BBFBC;
    Rec_8017C738_8017CDD4 *p = *(Rec_8017C738_8017CDD4 **)(a0 + 0xD8);
    s32 s1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s32 s4 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    s16 val;
    s32 t;
    s16 i;

    val = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u + 0x80;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = val;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = val;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t != -1) {
        func_80184B80(a0, 0);
        for (i = 0; i < 9; ) {
            p->f0 += (s16)q->f0 >> 1;
            if (i != 0) {
                p->f2 += (q->f2 + 0x30) >> 1;
                p->f4 += (s16)q->f4 >> 1;
                p->f6 += 0x40;
                p->f8 += 0x80;
                p->fA += 0x100;
            }
            i++;
            q++;
            p++;
        }
    } else {
        ((RenderHead *)s4)->unk0.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }
}


/* callees: matched against the TU's existing declarations (law 2) */

/* D_801C13D8.. blob: individual byte externs by access width (all sb) */

void func_8018520C(s32 a0) {
    s32 v;
    u8 *p;

    v = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (v == 0) {
        return;
    }

    p = &D_801C13D8;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v;
    func_8001CD50(v, (s32)p);

    D_801C13DA = 0x80;
    *p = 0x80;
    D_801C13D9 = 0xE0;
    D_801C13DD = 0;
    D_801C13DC = 0;
    D_801C13DE = 0;
    guess_BuildCircle12Points(p, 0x38);

    ((Unkstruct_800B5BD8 *)v)->head.unk10.w.unk10.u = 0x400;
    ((Unkstruct_800B5BD8 *)v)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)v)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    CAST_ALIAS(u16, v, 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    ((Unkstruct_800B5BD8 *)v)->head.unk4.s |= 0x50000000;
    D_801C13D6 = 0xFF;
    D_801C13E4 = 0xFF;
    D_801C13C6 = 0xFF;
    D_801C13C4 = 0xFF;
    D_801C13B6 = 0xFF;
    D_801C13B4 = 0xFF;
    D_801C13D5 = 0x80;
    D_801C13C5 = 0x80;
    D_801C13B5 = 0x80;
    ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
}

void func_80185334(void *a0) {
    D_8018B7E8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80185370(void *a0)
{
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk12.u += 0x20;
    func_80184B80((s32)a0, rand() & 0xF);
}


void func_801853BC(void *a0) {

    void *v1;
    void *s1;
    u16 tmp;
    s32 v0;
    s32 pads[4];  /* Force stack frame to 0x30 bytes */

    v1 = CAST_SIGN(void *, a0, 0xD0);
    s1 = CAST_SIGN(void *, a0, 0xCC);

    tmp = ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u + 0x20;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = tmp;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.s = tmp;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 != -1) {
        s32 r = rand();
        func_80184B80((s32)a0, r & 1);
    } else {
        guess_RequestSound(0x62E, 0);
        ((Unkstruct_800B5BD8 *)s1)->head.unk0.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }
}


/* guess_NextStep_6: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_6 */
void guess_NextStep_6(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s += 1;
    }


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8018546C(void *a0) {
    guess_ClearHideRequest221(&guess_g_PlayerActor);
    ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
}


void func_801854B0(s32 a0) {
    s32 ptr = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s16 val = ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.u - 0xC0;

    ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.u = val;
    ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.s = val;

    if (val < 0) {
        ((Unkstruct_800B5BD8 *)ptr)->head.unk0.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    }
}


/* guess_NextStep_7: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_7 */
void guess_NextStep_7(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    }

#define SHARED_FN func_80185508
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN

void func_80185528(void *a0)
{
    func_80184B80((s32)a0, rand() & 0xF);
}


void func_8018555C(u8 *a0) {
    s32 *p;
    s32 v;
    s32 c;
    s32 w;
    s32 frame_pad[4];
    (void)&frame_pad;
    p = *(s32 **)(a0 + 0xD0);
    v = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u;
    v += 0x20;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;
    c = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    c -= 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = c;
    if (c == -1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
        w = ((Unkstruct_801202A0 *)a0)->unk2.u;
        w += 1;
        ((Unkstruct_801202A0 *)a0)->unk2.u = w;
    }
}


void func_801855AC(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 v1;
    s16 val;
    s32 count;

    v1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    val = ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u + 0x80;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = val;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.s = val;

    count = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = count;
    if (count == -1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        func_8014708C(&guess_g_PlayerActor);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 4) &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }
}


void func_80185638(s32 a0) {
    s32 ptr1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s16 val = ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u - 0xC0;

    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u = val;
    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk18.s = val;

    if (val < 0) {
        ((Unkstruct_800B5BD8 *)ptr1)->head.unk0.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    }
}

char func_8018567C(void)
{
  func_800D06CC();
  return 0x67;
}

    void func_8018569C(void) {
        func_800D0694();
    }


void func_801856BC(s32 a0, s32 a1)
{
    extern Rec8T D_801B9330[];

    s32 i;

    for (i = 0; D_801B9330[i].vx != 0; i++) {
        guess_SpawnActor(0x10D, i, a0);
    }
}



/* func_80185730 — allocates a GTE-projection slot, seeds a random spread
 * vector from a per-index table, rotates it by the model's Y angle, applies
 * it to the object's matrix, adds it to the object's position, and seeds
 * three random spin fields.  MATCH (136/136 ins), match_one standalone.
 *
 * Declarations: guess_ClearVelocityAndSetGravity / func_8012AD50 / D_801B9330 / D_801B93B8 are
 * NOT declared anywhere else in this TU (whole-TU grep, D2) so they're fresh
 * here; guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject / ApplyMatrixSV ARE
 * already file-scope in the TU (L163, L3160-3162) with these EXACT
 * signatures, so re-declaring them identically merges silently (D3).
 *
 * §48 STRUCT ASSIGN: `m = D_800AE620;` on the 32-byte, 4-aligned matrix
 * routes move_by_pieces to the plain lw/lw/lw+sw/sw/sw grouping (no lwl/lwr).
 *
 * §48-C2: `sv = D_801B9330[idx];` on the 8-byte, 2-aligned (u16 x,y,z; s16 w)
 * record struct falls through move_by_pieces' align>=4 test and emits the
 * lwl/lwr+swl/swr unaligned block-move pair instead — matches the target's
 * four unaligned loads/stores exactly.
 *
 * REGALLOC LEVER (new, byte-verified this session — candidate for the
 * cookbook): a redundant `void *s1 = a0;` local (never reassigned, used only
 * as an alias for the parameter) made gcc-2.7.2 split the parameter pseudo
 * into TWO allocnos — one for its pre-call uses (landing in $s0) and a
 * SEPARATE one (bridged by an extra `move`) for its post-call/cross-branch
 * uses (landing in $s1) — even though the target uses ONE register ($s1)
 * uniformly from the second prologue instruction on. Referencing the
 * parameter `a0` directly everywhere (no alias local) collapses this back to
 * a single allocno and fixed 6 of the 11 mismatches outright.
 *
 * The remaining 5 (an `addu $a0,$v0,zero` copy scheduled too EARLY, and the
 * alloc-check branch/store testing `$a0` instead of `$v0` directly) were a
 * v0-pseudo/call-arg-copy coalescing difference: gcc folded the store, the
 * branch test, AND the guess_AllocModelObject return value into one $a0-homed pseudo.
 * Folding the store and the compare into ONE C expression —
 * `if ((*(s32*)(a0+0x20) = v0 = guess_AllocModelObject()) == 0)` — instead of two
 * separate statements (assign-then-test) made cc1 keep the store/test on the
 * call's native $v0 and defer the $a0 copy to just before its actual
 * consumer (guess_InitModelObject), matching the target's schedule exactly. No
 * register pins, no permuter, no zero-byte asm barriers needed for either
 * residual — both C-lever-closeable (§136-class local-variable/expression-
 * shape levers).
 */
void func_80185730(void *a0)
{
          /* 32B, align 4 */
 /* 8B, align 2 */

    extern Rec8_8018A390_80185730 D_801B9330[];

    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    Mat32_8018A390_80185730 m;               /* sp+0x10 */
    Rec8_8018A390_80185730 sv;               /* sp+0x30 */
    void *mp;
    void *svp;
    s32 v0;
    s16 w;

    m = D_800AE620;
    sv = D_801B9330[((Unkstruct_801202A0 *)a0)->unk70.s];

    mp = &m;
    svp = &sv;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    w = sv.w;
    guess_InitModelObject(v0, D_801B93B8[w]);

    RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x12), mp);

    ApplyMatrixSV(mp, svp, svp);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u += sv.x.u;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += sv.y;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += sv.z;
    guess_ClearVelocityAndSetGravity((s32)a0);

    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (s16)sv.x.u >> 3;
    *(s16 *)((s32)a0 + 0x16) = (s16)sv.y >> 3;
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = (s16)sv.z >> 3;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = (s16)((rand() & 0x7FF) - 0x400) >> w;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (s16)((rand() & 0x7FF) - 0x400) >> w;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_801900B4.unk100 = (s16)((rand() & 0x7FF) - 0x400) >> w;

    func_8012AD50(a0);
}

void func_80185950(void *a0) {
    D_801B93C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8018598C
#include "../shared/ov/cls_a5af90662c87.h"
#undef SHARED_FN


void func_80185A20(void) {

    s16 *p = &D_801C15FC;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_80185A44 — cookbook §71 (sibling-first).
 * func_80185AE4 is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_80185AE4(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_80185C00 (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
 * lh+6 => the sp+0x10 local is a 4 x s16 record.
 *
 * Two levers took it 32 -> 2 -> 0 (match_one MATCH, rtu_match MATCH):
 *  1. LENGTH-DRIFT (-2, cookbook §78): writing `sp10.unk2 = i * 0x100`
 *     leaves gcc-2.7.2 recomputing `sll v0,s1,8` instead of building the
 *     strength-reduced giv, so only s0..s3 get saved and the frame is two
 *     instructions short.  An EXPLICIT accumulator (`ang += 0x100`) forces
 *     the second callee-saved register ($s2) and restores sw/lw $s4.
 *  2. REGALLOC-PERM $s1>$s2 (cookbook §3-T2, source order drives emission):
 *     `ang = 0;` on its own line before the loop emits the $s2 zero-init
 *     FIRST.  Folding it into the for-init (`for (i = 0, ang = 0; ...)`)
 *     puts $s1's zero-init first, which is the target order.
 */

void func_80185A44(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_80185A44 sp10;
    s32 i;
    s32 ang;

    func_80185AE4(arg0, 0x1000, 0);
    sp10.vx = *(u16 *)(arg3 + 0x0);
    sp10.vz = *(u16 *)(arg3 + 0x2);
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_80185C00(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}

    void func_80185AE4(s32 arg0, s32 arg1, s32 arg2) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
        D_801C15F4 = ((DVECTOR *)arg0)->vx;
        D_801C15F6 = CAST_ALIAS(u16, (s32)arg0, 0x2);
        D_801C15F8 = arg1;
        D_801C15FA = arg2;
    }

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80185B14(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801C15F4 = sxy[0];
    D_801C15F6 = sxy[1];
}

    void func_80185B8C(s32 arg0) {
        *(s16 *)((s32)&D_801C15FA + 0x0) += arg0;
    }

void func_80185BA8(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_80185CD4();
    if (v0 >= 0) {
        func_80185C00(v0, (Rec_8018A6A4_80185A44 *)a0, a1, a2);
    }
}



/* func_80185C00 — SPLICE RECONCILE (bytes unchanged from the s6h draft).
 *
 * THREE in-TU collisions, all fixed without touching an emitted instruction
 * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c):
 *
 * (1) memcpy — cookbook §2959 / the sibling note at TU L3742.  The TU declares
 *     memcpy THREE times: L81 + L1518 with the builtin-compatible signature
 *     (void*, const void*, unsigned) and then L1524 as
 *     `extern void *memcpy(void *dst, void *src, s32 n);`.  L1524 disagrees with
 *     gcc's built-in, so duplicate_decls "throws away the built-in" (warning only,
 *     because the old decl was still DECL_BUILT_IN) and installs a PLAIN function
 *     decl.  Two consequences at the splice point (L3635):
 *       a. my own builtin-shaped redeclaration now conflicts with a plain decl —
 *          hard error ("conflicting types for `memcpy'", :3637 vs :1524);
 *       b. even if it compiled, the identifier `memcpy` is no longer a builtin
 *          here, so both copies would lower to `jal memcpy` — but the TARGET
 *          bytes are the INLINE block move (lwl 3 / lwr 0 / swl / swr, no jal).
 *     Fix = do not name memcpy at all: a 4-byte STRUCT ASSIGN through an
 *     ALIGN-1 struct (u8 x4).  That is exactly the sibling func_8018ADA8 lever
 *     in this same TU (TU L3736-3744, cookbook §48-C2): align 1 routes
 *     mips.c expand_block_move, which copy_addr_to_reg's the source into one
 *     held register -> the identical lwl/lwr + swl/swr pair, zero memcpy ref.
 *     The typedef is BLOCK-scoped so it cannot collide with the TU's own
 *     block-scoped `V4` at L3758.
 *
 * (2) func_80185C00 itself — the TU prototypes it at L3570 as
 *     `extern void func_80185C00(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_80185C00") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_801C15FC / rand — declared VERBATIM as the TU already has them
 *     (D_801C15FC: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_80185C00");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801C15FC);

    ((Unkstruct_80185C00 *)s1)->unk0 = (u16)((Unkstruct_80185C00_2 *)a1)->vx;

    *(B4_80185C00 *)((u8 *)s1 + 6) = *(B4_80185C00 *)a2;
    ((Unkstruct_80185C00 *)s1)->unk9 = 0;

    *(B4_80185C00 *)((u8 *)s1 + 10) = *(B4_80185C00 *)a3;
    ((Unkstruct_80185C00 *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = (u16)((Unkstruct_80185C00_2 *)a1)->vy;
    ((Unkstruct_80185C00 *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((Unkstruct_80185C00_2 *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_80185C00 *)s1)->unk4.u = (s16)v0;

    v0 = ((Unkstruct_80185C00_2 *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_80185C00 *)s1)->unk4.u;
        ((Unkstruct_80185C00 *)s1)->unk9 = 1;
        ((Unkstruct_80185C00 *)s1)->unk4.u = 0;
        ((Unkstruct_80185C00 *)s1)->unkD = (u8)v1;
    }
}




s32 func_80185CD4(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801C15FC + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_80185D10(s32 a0, s32 a1) {

    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801C15FC);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_80185D5C — 16-entry table walk, stride 0xE, over D_801C15FC.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_801C15FC; s16 *p = &D_801C15FC; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

void func_80185D5C(void) {

    s16 *p = &D_801C15FC;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_80185E38(i);
            switch (((Unkstruct_80181970 *)p)->unk9) {
            case 1:
                if (((Unkstruct_80181970 *)p)->unk4.s < ((Unkstruct_80181970 *)p)->unkD) {
                    ((Unkstruct_80181970 *)p)->unk4.s = ((Unkstruct_80181970 *)p)->unk4.s + 8;
                } else {
                    ((Unkstruct_80181970 *)p)->unk9 = 0;
                }
                break;
            case 2:
                t = ((Unkstruct_80181970 *)p)->unk4.s;
                if (t != 0) {
                    t -= 0x10;
                    ((Unkstruct_80181970 *)p)->unk4.s = t;
                    if (t > 0) {
                        break;
                    }
                }
                *p = 0;
                break;
            }
        }
        i++;
        p = (s16 *)((s32)p + 0xe);
    } while (i < 0x10);
}



/* func_80185E38 — draws one entry of the 16-slot D_801C15FC particle table:
 * bump-allocates a 0x1C-byte GPU packet out of D_800A5E60, fills it from the
 * table entry, runs two RotMatrixZ/ApplyMatrixSV passes to place the two
 * endpoints, then link-ins the packet into the current double-buffer's OT
 * (the PSY-Q `addPrim` macro pair) and calls func_80016638.
 *
 * STATUS: byte-MATCH, 177/177 instructions (match_one standalone AND spliced
 * into the real TU — the in-TU compile adds ZERO new cc1 diagnostics over the
 * unmodified TU baseline).
 *
 * ---------------------------------------------------------------------------
 * LEVERS (each byte-checked against asm/.../func_80185E38.s)
 *
 *  §48  STRUCT ASSIGN, not a hand-rolled temp copy.  `m = D_800AE620;` on a
 *       32-byte aggregate routes expr.c move_by_pieces, which emits the exact
 *       lw/lw/lw + sw/sw/sw (x2) + lw/lw + sw/sw grouping AND picks the
 *       target's registers ($a2 = source address, $v0/$v1/$a1 = carriers), and
 *       keeps the arg0*14 allocator chain OUT of the copy.  The manual
 *       three-temp form (DEFINE_func_8012B4B8, engine_core.h L29487) emits the
 *       same instruction MIX but a different allocation (+60 mismatches).
 *
 *  §21/T6  The double-buffer index guess_g_DoubleBufferIndex is read at ALL THREE use sites
 *       (three `lhu`s off ONE materialised `la`).  A PLAIN read is CSEd down to
 *       two AND keeps -G0 symbol addressing (lui+lhu per read, +1 insn); a
 *       POINTER local gives the `la` but lets cse fold the third read.  The
 *       `volatile u16 *` pointer local reproduces BOTH properties and leaves
 *       the TU's own `extern s16 guess_g_DoubleBufferIndex;` untouched.
 *
 *  T6   The OT base is bound to an s32 local (`ot`) so the tag read/write keep
 *       the `0x40($v1)` displacement form instead of folding into the pointer.
 *
 *  L4   `mp`, a pointer local bound to &m, is what puts the matrix address in a
 *       callee-saved register ($s2) and turns each argument setup into a move;
 *       passing the array directly re-materialises `addiu $aN,$sp,0x10` at
 *       every call site and drops $s6 from the frame entirely.
 *
 *  S1   `t = *(u16 *)ent;` is hoisted ABOVE the two `sh $zero` stores — the
 *       sp-relative stores are not disambiguated from the $s0-based load, so
 *       only SOURCE ORDER moves it (4 mismatches).
 *
 *  T-form  `u16 bx/by` (not s32) is what makes `addu $v0,$s3,$v0` come out with
 *       the accumulator first; through s32 locals combine canonicalises the
 *       zero_extend into operand 0 and both adds emit reversed.
 *
 *  §83c-inverse  FRAME: 0x70 = 16 args + 56 declared vars + 32 saved regs + an
 *       8-byte COMPILER TEMP that gcc allocates for the two `symbol+register`
 *       memory references (both D_800A651C).  So the DECLARED locals must total
 *       56, not 60: m(32)@0x10, sv(8)@0x30, out(8)@0x38, v(8)@0x40 — the third
 *       word of the vector handed to func_8004901C (sp+0x48) lands INSIDE that
 *       compiler temp.  `s32 v[3]` gives a 0x78 frame and 19 extra mismatches.
 *       Do NOT invent a dead local to reach the frame size.
 *
 * ---------------------------------------------------------------------------
 * THE TWO RESIDUAL CLUSTERS AND WHAT ACTUALLY CLOSED THEM
 * (both are gcc-2.7.2-map/sched.md §1 rule 7 "BIRTHING BOOST" + rule 5(b)
 *  "potential hazard"; diagnosed from the cc1 `-dS` ready-list trace, which
 *  names the decision verbatim: `;; insn 245 has a greater potential hazard`.)
 *
 *  (a) The three symbol loads before the first RotMatrixZ came out E4,EA,E6
 *      instead of EA,E4,E6.  `lh $a0,D_801C15FA` is a single-set SET(REG,…) —
 *      the sched1 birthing boost sinks it to just before its consumer (the
 *      jal), i.e. one slot too late.  Statement order CANNOT fix this: written
 *      as a plain local the load is combined into the call's arg setup, so its
 *      LUID is the call's either way (verified: two source orders, identical
 *      bytes).  `register s32 ang __asm__("$4")` keeps the load a separate insn
 *      AT its source position — zero extra instructions, +0 bytes.
 *
 *  (b) The tail's `lw $v1,0($s1)` (`*(u32 *)p`) belongs in the load-delay slot
 *      of `lhu $a0,0($a2)`; ours landed 7 insns later with `lui $a0,0xff00`
 *      taking the slot.  sched1 trace: at T-27 the ready list is
 *      `247 (7f000001) 245 (7f000001)` — BOTH boosted — and the tie goes to the
 *      LOAD via `potential_hazard` (memory-unit users beat ALU insns), so the
 *      load is picked first = placed LAST.  TWO edits are needed and neither
 *      works alone:
 *        1. KILL the boost on the load's destination — `pv` gets a real second
 *           SET: `pv &= 0xFF000000;` split into its own statement before the
 *           store (reg_n_sets=2; the target already has the `and`).  A dead
 *           trailing reassignment does not work, cse/flow removes it; reusing
 *           one local across BOTH addPrim halves does kill the boost but makes
 *           `pv` a 2-death GLOBAL allocno that loses $v1, §136.  With the boost
 *           dead, sched1 emits the target order exactly (T11 W49).
 *        2. PIN `pv` to $v1 (`register u32 pv __asm__("$3")`).  Without it,
 *           local-alloc gives $v1 to the shorter, denser index quantity and
 *           `pv` lands in $a1/$t0; sched2 then re-applies rule 5(b) and undoes
 *           sched1's order.  With `pv` in $v1 the index is pushed to $a0, the
 *           0xFF000000 constant reuses $a0, and its output-dependence on the
 *           index's `sll/addu` FREEZES it after them — which is precisely the
 *           target's shape, and what makes sched2 leave sched1's order alone.
 *
 *      Pin-trim log (all re-scored): dropping the $a2 `bidx` pin — MATCH;
 *      dropping the $a3 0xFFFFFF pin — MATCH; dropping `ang` — 4 mismatches
 *      (a dead-volatile boost-kill on `ang` does NOT substitute); dropping
 *      `pv` — 11; dropping the second SET of `pv` — 11.  Two pins are the
 *      minimum found.
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_801C15F4/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_801C15F8, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_80185E38 is byte-identical.
 */

void func_80185E38(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    Blk32_8018AA98_80185E38 m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P37 S+A t17_ov_S1) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_801C15FC);
    p = (u8 *)D_800A5E60;
    D_800A5E60 = (s32)p + 0x1C;

    p[3] = 6;
    p[7] = 0x32;
    p[4] = ent[6];
    p[5] = ent[7];
    p[6] = ent[8];
    p[0xC] = ent[0xA];
    p[0xD] = ent[0xB];
    p[0xE] = ent[0xC];
    p[0x14] = ent[0xA];
    p[0x15] = ent[0xB];
    p[0x16] = ent[0xC];

    ang = D_801C15FA;
    bx = (u16)D_801C15F4;
    by = (u16)D_801C15F6;
    RotMatrixZ(ang, mp);

    ((Unkstruct_80185E38_3 *)v)->vz = D_801C15F8;
    v[1] = ((Unkstruct_80185E38_3 *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_80185E38 *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_80185E38 *)ent)->unk2.s - (((s32)((Unkstruct_80185E38 *)ent)->unk4.u << 16) >> 17), mp);
    ApplyMatrixSV(mp, sv, out);
    *(s16 *)(p + 0x10) = bx + (u16)out[0];
    *(s16 *)(p + 0x12) = by + (u16)out[1];

    RotMatrixZ(CAST_SIGN(s16, ent, 4), mp);
    ApplyMatrixSV(mp, sv, out);
    bx += (u16)out[0];
    *(s16 *)(p + 0x18) = bx;
    by += (u16)out[1];
    *(s16 *)(p + 0x1A) = by;

    /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
    bidx = &aD800B9A02;
    pv = *(u32 *)p;
    pv &= 0xFF000000;
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_801860FC(void) {

    s16 *p = &D_801C14F4;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}

void func_80186120(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_80186148((s32)pv);
}



/* func_80186148 — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_801BFE6C instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_801861D0 arg0
 *   sp+0x18  s32 pv[4]   (16 bytes) -> pv[0] = copy dest, &pv[2]/&pv[3] = 0x20/0x24
 *
 * The lwl 0x3 / lwr 0x0 / swl 0x1B / swr 0x18 block move: a 4-byte struct assign
 * whose type has ALIGNMENT 1 (cookbook §48-C2).  Align 1 (not 2) is load-bearing —
 * it is what pushes the copy off the move_by_pieces path (which keeps the SYMBOL
 * in the address and emits a fresh `lui $at,%hi` per reference) onto mips.c
 * expand_block_move, which copy_addr_to_reg's the source address into ONE held
 * register first -> `lui $a1,%hi; addiu $a1,$a1,%lo; lwl 3($a1); lwr 0($a1)`.
 * A {u16,u16} (align 2) struct compiles to the same opcode sequence but with the
 * folded-symbol addressing: 4 mismatches.  Struct assign, NOT memcpy (memcpy
 * byte-matches in isolation but lowers to `jal memcpy` in any TU that declares
 * it — §2959).
 *
 * All four callee prototypes are copied VERBATIM from this TU (SetRotMatrix /
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_801861D0 from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_801BFE6C appears nowhere else in the TU.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80186148(s32 a0) {
    u16 sxy[4];
    s32 pv[4];

    *(V4_80186148 *)pv = D_801BFE6C;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_801861D0(sxy, pv, 0x10, 0x18);
}

extern void func_80186370(s32 a0, s16 a1, u16 a2);

void func_801861D0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_8018623C(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_80186370(i, j, arg3);
    }
}





void func_8018623C(void *a0, void *a1, s16 a2) {

    if (a0 != NULL) {
        D_801C14E8 = ((DVECTOR *)a0)->vx;
        D_801C14EA = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_801C14E8 = 0;
        D_801C14EA = 0;
    }

    D_801C14F0 = ((CVECTOR *)a1)->r;
    D_801C14F1 = ((CVECTOR *)a1)->g;
    D_801C14F2 = ((CVECTOR *)a1)->b;
    D_801C14EC = (u32)a2 << 16;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801862AC(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801C14E8 = sxy[0];
    D_801C14EA = sxy[1];
}

extern void func_80186370(s32 a0, s16 a1, u16 a2);

void func_80186324(s32 a0, s32 a1) {
    s32 result = func_8018648C();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_80186370(result, ext_a0, (u16)a1);
    }
}



/* func_80186370 — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_801C14F4.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_801C14F4 : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_801C14EE : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_80186370(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_80186370");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_801C14EE[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_80186370 *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_80186370 *)((s32)&D_801C14F4 + (a0 << 4));

    rad = a2;
    rad = a2 + (rand() % (rad >> 2) - (rad >> 3));

    ang = a1 + (rand() & 0x3f) - 0x20;
    p->f6 = ang;

    m = rad;
    t8 = (rcos(p->f6) * m) >> 12;
    tC = (rsin(p->f6) * m) >> 12;
    p->f8 = t8 << 16;
    p->fC = tC << 16;

    p->f0.s = (rand() & 0xf) + 0x10;
    p->f2 = m << 6;
    p->f4.s = (s32)D_801C14EE[0] * 64;
}




s32 func_8018648C(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801C14F4 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_801864C8 — the 16-slot particle/effect stepper over D_801C14F4[16]
 * (0x10-byte records; slot 0 = the `active` u16 that func_8018AD5C clears and
 * func_8018B0EC scans).  Layout used here, all as byte-offsets off ONE walked
 * base pointer:
 *   +0x0 u16 active   +0x2 s16 angle   +0x4 u16 dangle
 *   +0x6 s16 dir      +0x8 s32 x       +0xC s32 z
 *
 * IV shape (cookbook §3-Giv / gcc-map L1): the target has ONE biv (the walked
 * base, kept alive by the bare +0x0 accesses, which find_mem_givs excludes from
 * giv formation) plus ONE combined DEST_ADDR giv anchored at base+2
 * (`addiu $s1, $s2, 0x2`).  combine_givs takes g1 from the list HEAD and
 * record_giv PREPENDS, so *the last-emitted offset reference anchors*: the
 * `+= dangle` statement (which ends on a +0x2 store) must therefore come LAST
 * in the body.  Written before the two s32 updates it anchors at base+0xC
 * instead -> 14 mismatched immediates.
 *
 * Both rsin/rcos products are computed BEFORE any store because gcc-2.7.2's
 * sched.c makes every mem ref depend on last_function_call — a store emitted
 * between the two `jal`s could not have floated below the second one.
 *
 * `i++` precedes the pointer bump in the for-increment: that emission order is
 * what puts `addiu $s4,$s4,1` ahead of the giv's `addiu $s1,$s1,0x10` (the
 * biv's own bump then fills the branch delay slot).
 *
 * rcos / rsin keep this TU's file-scope prototypes verbatim
 * (L2197-2198, `s32` param) — the s16 field is sign-extended at the call site
 * by the `lh`, so the narrower m2c-style `s16` prototype is not needed (§17a-1).
 * D_801C14F4 uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

void func_801864C8(void) {

    extern s16 D_801C14EE;

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_801C14EE;
    p = &D_801C14F4;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_801865DC(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}



/* func_801865DC — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_801C14F4[a0] record, projects the
 * four corner offsets into the packet, then links the packet into the OT.
 *
 * Byte-verified levers (all three were needed; each is worth 8-31 insns):
 *
 *  A. THE OT LINK IS THE libgpu P_TAG BITFIELD, NOT HAND-MASKING.  Writing
 *     `*(u32*)q = (*(u32*)q & 0xFF000000) | (ot & 0xFFFFFF)` is byte-correct
 *     arithmetic but gives the WRONG register assignment (16 mismatches: the
 *     0xFFFFFF / 0xFF000000 / &guess_g_DoubleBufferIndex pseudos land in a0/a2/a3 permuted,
 *     and the `lw $v1,0($s3)` gets serialised behind the index load).  The
 *     `unsigned addr:24; unsigned len:8` bitfield insert reproduces both the
 *     allocation and the schedule exactly.  This is just `addPrim(ot, q)`.
 *
 *  B. THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`), NOT
 *     `*(s32*)((u8*)&D_800A651C + i*20)`.  With the pointer-arith spelling gcc
 *     allocates a phantom 8-byte stack temp that is never referenced, pushing
 *     the frame from 0x68 to 0x70 (cookbook D6 in reverse: the frame is too
 *     BIG).  The temp only appears when the SAME lookup expression occurs in
 *     two statements; the ARRAY_REF form (engine_core.h `OtBlk`) kills it.
 *
 *  C. THE LAST ApplyMatrixSV RECOMPUTES THE MATRIX ADDRESS.  The first four
 *     matrix arguments come out of $s4 (`addu $aX,$s4,$zero`), but the fifth is
 *     `addiu $a0,$sp,0x10`.  cse.c cannot be talked out of folding a fifth
 *     `&m` into the existing pseudo: the conditional above it is a
 *     "branch around a block", so cse_end_of_basic_block EXTENDS the basic
 *     block through the join label (status AROUND) and the equivalence class
 *     for (plus fp 16) is still live.  Every source-level attempt to break it
 *     (pointer local, `mp = m` in the skipped arm, a §21 zero-byte re-tie,
 *     do{}while(0) loop notes) either changed nothing or cost 3 insns by
 *     turning the pointer into a two-def global allocno.  Pinning a reader to
 *     $sp makes the expression `(plus (reg 29) 16)` — a different rtx from
 *     `(plus (reg fp) 16)`, so cse never looks it up, and the single-use pseudo
 *     is folded by combine into the one `addiu` the target has.
 *
 *  The svp/outp block around the FIRST ApplyMatrixSV is load-bearing too:
 *  removing it costs 6 insns and two extra callee-saved registers.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

/* 0x10-byte-stride record table at D_801C14F4 (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_801865DC(s32 a0) {

    extern u8 *D_800A5E60;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_801865DC *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_801865DC *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_801865DC *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_801865DC *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_801865DC *)q)->unk4.v0.unk4 = D_801C14F0;
    ((Unkstruct_801865DC *)q)->unk4.v0.unk5 = D_801C14F1;
    ((Unkstruct_801865DC *)q)->unk4.v0.unk6 = D_801C14F2;

    p = (Rec_8018B23C_801865DC *)((s32)&D_801C14F4 + (a0 << 4));
    x = p->f8.i.hi + (u16)D_801C14E8;
    y = p->fC.i.hi + (u16)D_801C14EA;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_801865DC_3 *)p)->f2;
    scale[1] = ((Unkstruct_801865DC_3 *)p)->f2;
    scale[2] = ((Unkstruct_801865DC_3 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_801865DC_2 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801865DC *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_801865DC *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_801865DC *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_801865DC *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_801865DC *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_801865DC *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_801865DC_2 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801865DC *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_801865DC *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_801865DC *bp = (Bidx_8018B23C_801865DC *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->f].a[0x10], q) */
        ((PTag_8018B23C_801865DC *)q)->b.addr =
            ((PTag_8018B23C_801865DC *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_801865DC *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}


#include "common.h"

/* -- declarations (law 2: adopt the destination TU's existing spellings) -- */
extern Unkstruct_80126B58 guess_g_PlayerActor;                    /* TU L4463/5371 (raw scalar, law 4) */ // Names ledger: config/names.tsv guess_g_PlayerActor

/* 16-byte-stride table; only the leading u16 field is read here.
   No prior declaration exists anywhere in src/, so the shape is free. */

void func_801868C0(s32 a0)
{

    /* Frame-pad induction (cookbook §5/§163e lever 3): the target reserves
       0x28 = 16 (arg area) + 16 (s0/s1/s2/ra) + 8 unused var_size bytes that
       no instruction ever addresses.  An address-taken-but-never-stored local
       array survives -O2 DCE and reserves exactly those 8 bytes; `(void)&pad`
       emits zero code.  Without it the frame is 0x20 and all ten save/restore
       displacements are 8 low. */
    s32 pad[2];
    s32 s0 = a0;
    s32 *anchor = &guess_g_PlayerActor;   /* &SYM in the entry block -> one $s2 base */
    short s1 = 0;
    (void)&pad;

    if (*(u8 *)((u8 *)s0 + 0x74) != 0) {
        if (((s32 (*)(s32))func_8012BE54)(a0) < 0x4000) {
            if (func_8014CB8C()) {
                /* increment before the call, store in the call's delay slot */
                *(u16 *)((u8 *)s0 + 0xFE) = *(u16 *)((u8 *)s0 + 0xFE) + 1;
                guess_StartPadVibration(&guess_g_RumblePatternShort);
                guess_SpawnActorNoArg(0x27D, s0);
                /* s1 = 1 is UNCONDITIONAL once this block is entered: it rides
                   the `bnez` delay slot below, which executes either way. */
                s1 = 1;
                if (*(s16 *)((u8 *)s0 + 0xFE) >= 9) {
                    s32 t1;
                    t1 = *(u16 *)((u8 *)s0 + 0xA) + 1;
                    *(u16 *)((u8 *)s0 + 0xA) = t1;
                    {
                        /* re-read 0x20 per store-separated run (§193-H) */
                        s32 vp = *(s32 *)((u8 *)s0 + 0x20);
                        s32 t2 = *(u16 *)((u8 *)vp + 0x18) - 0x10;
                        *(u16 *)((u8 *)vp + 0x18) = t2;
                    }
                    {
                        s32 vp = *(s32 *)((u8 *)s0 + 0x20);
                        s32 t3 = *(u16 *)((u8 *)vp + 0x18);
                        *(u16 *)((u8 *)vp + 0x1C) = t3;
                    }
                }
            }
        }
        {
            s32 t4 = D_801BA59C[*(s16 *)((u8 *)s0 + 0x100)].value - 1;
            s32 t5 = *(u16 *)((u8 *)s0 + 0xA) + t4;
            ((Unkstruct_80126B58 *)anchor)->unk8.i.hi.s = t5;   /* guess_g_PlayerActor + 0xA */
        }
    }

    {
        short v0;
        v0 = s1;
        if (v0 == 0) {
            *(u16 *)((u8 *)s0 + 0xFE) = 0;
        }
    }

    {
        /* The SImode `t6` and the HImode `u6` are two pseudos in two different
           basic blocks, so combine.c cannot fuse the truncating copy with the
           argument's zero-extension (LOG_LINKS never cross a block boundary).
           That is what mints the target's redundant `addu $a0,$v0,$zero`
           (reorg pulls it into the beqz delay slot) followed by
           `andi $a0,$a0,0xFFFF` in the bne delay slot.  Writing this as one
           s16 local, or as `t6 & 0xFFFF`, folds both into a single
           `andi $a0,$v0,0xFFFF` and loses 4 instructions' worth of bytes. */
        s32 t6 = *(s16 *)((u8 *)s0 + 0xFC);
        u16 u6 = t6;
        if (t6 != 0) {
            if ((*(u16 *)((u8 *)s0 + 0xFE) & 0xF) == 1) {
                guess_RequestSound(u6, 0);
            }
        }
    }

    {
        s32 t7 = *(s16 *)((u8 *)s0 + 0x102) + 0xA0;
        if (t7 < *(s16 *)((u8 *)s0 + 0xA)) {
            ((void (*)(s32))guess_FreeActor)(s0);
        }
    }
}

void func_80186A1C(void *a0) {
    D_801BA5B4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_80186A58 — companion of func_80185730 (same TU, same idiom family):
 * allocates a "particle/effect" slot via guess_AllocModelObject, picks one of two
 * table entries by a random 1/2 flip, and if the slot+table entry are both
 * valid, seeds a batch of random spawn fields and (sometimes) attaches a
 * secondary effect via func_80132EF4.
 *
 * Declarations: guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject are already
 * file-scope in this TU with these EXACT signatures (grepped), so re-declared
 * identically here (law 2). func_80132EF4 is declared identically across many
 * sibling TUs (extern s32 func_80132EF4(void *a0, s32 a1);) though not yet in
 * THIS TU — adopting that convention. func_80186C20 is defined later in this
 * same TU (INCLUDE_ASM) with no separate prototype anywhere else, so this is
 * a fresh forward declaration by access shape (one pointer arg, no return
 * used). guess_g_PlayerPosX/62/66 already extern u16 in this TU (law 2).
 *
 * §193-E/H: *(s32*)(a0+0x20) is a pointer-derived base load that dies across
 * every jal — the target reloads it via a fresh `lw` after each call and
 * shares one load across a call-free run of uses. Written as a raw pointer
 * expression (not cached in a persisting local across calls), so CSE
 * reproduces the target's exact reload count on its own.
 */
void func_80186A58(void *a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    s32 *tbl;
    s32 v0;
    Unkstruct_8011DB30 *v1;
    s32 a1;
    s16 s1;

    tbl = (s32 *)((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.unkDC.val;

    s1 = (rand() & 1) + 1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0
        || tbl == 0
        || (a1 = tbl[s1]) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, a1);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;

    {
        s32 spread = (rand() & 0x3F0) + 0xA00;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)((u8 *)v1 + 0x1C) = spread;
        v1->unk18.i.hi.u = spread;
        v1->unk18.i.lo = spread;
    }

    {
        s32 spread2 = rand() & 0xFF0;
        CAST_ALIAS(u16, *(s32 *)((s32)a0 + 0x20), 0x12) = spread2;
    }

    CAST_ALIAS(u16, (s32)a0, 0xFE) = guess_g_PlayerPosX;
    CAST_ALIAS(u16, (s32)a0, 0x6) = guess_g_PlayerPosX;
    CAST_ALIAS(u16, (s32)a0, 0xA) = guess_g_PlayerPosY;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186BE4.unk100 = guess_g_PlayerPosZ;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = guess_g_PlayerPosZ;

    *(u16 *)((s32)a0 + 0xE2) = (rand() & 0x1C) + 0x18;

    ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFE80000;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x8000;
    CAST_WIDTH(s32, (s32)a0, 0x18) = 0x50000;

    ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186BE4.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186BE4.unk108 = rand() & 0xF0;

    func_80186C20(a0);

    if (s1 != 1) {
        v1 = func_80132EF4((s32)a0, 0x22);
        if (v1 != 0) {
            v1->unk34.i.lo.u = 0x3001;
            v1->unk14.val.s = 0xFFFC0000;
        }
    }

    func_8012AD50(a0);
}

void func_80186BE4(void *a0) {
    D_801BA5BC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* §193-A banked twin: ov_SC06_018:func_8018AF88 (sim 0.708) establishes the
 * `local = D_800AE620;` whole-struct-copy idiom for this exact symbol, with
 * the address cached in a pointer local (forced into $s1, callee-saved,
 * live across the RotMatrixY + follow-up calls). Same-TU sibling
 * func_80185730 (src/ov_SC03_024/ov_SC03_024_jr_8017DF84.c ~L5479) is an
 * even closer structural relative: `m = D_800AE620;` on an 8-word Mat32_*
 * typedef (§48 struct-assign -> 3+3+2 lw/sw grouping), RotMatrixY's angle
 * arg read as `*(s16*)(*(s32*)((s32)a0 + 0x20) + 0x12)` mirrors this
 * target's own `lw v0,0x20($s0); lh a0,0x12($v0)` chain almost verbatim
 * (that sibling has one extra outer +0x64 hop this target does not).
 * RotTransSV / SetRotMatrix / SetTransMatrix already carry file-scope
 * `void *` decls in the destination TU (~L2639-2641) -- reused verbatim.
 * SV4 {s16 a,b,c,d;} (src/shared/engine_types.h:598) is already used
 * alongside RotTransSV/D_801C112C in the same TU and is the exact 8-byte
 * shape both local vectors need (frame math: 16B implicit arg-spill +
 * 32B Mat32 m + 8B sv + 8B out = 64B locals, + 12B saves + 4B pad = 0x50,
 * matching the target's `addiu $sp,$sp,-0x50` exactly -- no 12-byte VECTOR
 * fits, ruling that guess out).
 */


#define SHARED_FN func_80186C20
#include "../shared/ov/cls_9212f2c13ba1.h"
#undef SHARED_FN


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80186D10(void *a0)
{
    void *s1 = CAST_SIGN(void *, (s32)a0, 0xDC);

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0
        || s1 == 0 || *(s32 *)s1 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, *(s32 *)s1);

    {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
    }
    {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = CAST_SIGN(u16, (s32)a0, 0x70);
    }
    {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(u16, v1, 0x1C) = CAST_SIGN(u16, (s32)a0, 0x70);
    }

    ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186A1C.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186A1C.unk102 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    if (((Unkstruct_801202A0 *)a0)->unk70.s >= 0x1001) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186A1C.unk100 = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8400;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;

    {
        s32 idx = ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186A1C.unk100;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801BA594[idx << 4];
        func_8012AD50(a0);
    }
}


#include "common.h"

void func_80186E08(void *a0)
{
    s32 v1;

    CAST_WIDTH(s32, (s32)a0, 0x8) += ((Unkstruct_801202A0 *)a0)->unk14.val;
    v1 = ((Unkstruct_801202A0 *)a0)->unk14.val + ((Unkstruct_801202A0 *)a0)->unk44.w.unk48;
    ((Unkstruct_801202A0 *)a0)->unk14.val = v1;
    if (-0x20000 < v1) {
        guess_FreeActor(a0);
        return;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u += 0x30;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, (s32)a0, 0x106);
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += ((Unkstruct_801202A0 *)a0)->extD.kSC03_024_80186BE4.unk108;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_024_80186BE4.unkE0 += CAST_WIDTH(s32, (s32)a0, 0x18);
    func_80186C20(a0);
}






