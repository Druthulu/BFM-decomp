/* Shared -O0 body for the whale func_80144B9C (reach-134, byte-identical across all 134
 * overlays). Included by each overlay's ov_<ov>_o0b.c (compiled -O0 via the Makefile).
 * Self-contained: only common.h types + the local externs/typedefs below. */

/* ============================================================================
 * func_80144B9C  (ov_SC01_077, vram 0x80144B9C) -- 770 ins, the single biggest
 * byte-weight lever in the T7 batch.
 *
 * OUTCOME: MATCH (770 ins), banked as compiled -O0 C, whole-binary byte-gated
 * (ov_SC01_077 == d19c9580).  reach-134 (byte-identical in all 134 overlays) ->
 * ~+1.6% byte-weight when propagated x134.  The crack was the memcpy (see below).
 *
 * >>> THIS IS AN -O0 FUNCTION <<<  prologue sig 21F0A003 (frame pointer $fp),
 * every local reloaded before each use, unfilled load-delay nops.  It sits at
 * 0x80144B9C -- ABOVE the already-split -O0 cluster (0x8013B568..0x8013C98C in
 * ov_SC01_077_o0.c), so it is a SECOND -O0 region in the -O2 "after" segment.
 * The standard match_one.py compiles -O2 (only 458/770); an -O0 clone verified it
 * (scratch:t7b/work/func_80144B9C/match_o0.py).  Banked via a 2nd per-file -O0 split:
 * config/splat.ov_SC01_077.yaml carves the o0b subseg + the Makefile forces
 * CC1FLAGS=-O0 on build/src/ov_SC01_077/ov_SC01_077_o0b.o (ov_SC01_077_o0.o precedent).
 *
 * -O0 IDIOMS CRACKED (cookbook-worthy):
 *  1. Far-global $s0 base (boot.c GameModeDispatch precedent): `register u8 *p =
 *     guess_g_RenderWork;` -> $s0 held across all calls; globals at p+0xA3D8/0xA3DA/0xA3DC
 *     (currentLocationId etc.) assemble via the +0x10000/-0x5Cxx split automatically.
 *  2. STRUCT-MEMBER FOLD: at -O0, `struct->field` folds to `lw off(reg)`, but
 *     `*(T*)(base+const)` AND array `b[k]` both MATERIALIZE an extra `addu`.  All
 *     bases (p10/p14/p18/p1C/hdr/ent) must be struct pointers with exact offsets.
 *     p10->f20 is a pointer-to-struct field: `p10->f20->unk12` folds to `sh 0x12(reg)`.
 *  3. Chained store `a->x = a->y = a->z = SRC;` reproduces the -O0 shared-value
 *     multi-store (one load, base addresses computed left-to-right, stored C..A).
 *  4. Loop counter `for(i=0;i<8;i++)` (i++ NOT i=i+1): i++ emits the extra
 *     `addiu v1,v0,1; addu v0,v1,0; sh v0` copy the target has; i=i+1 omits it.
 *  5. Branch polarity read off the OPCODE: first if is `if (p18->f8 == 0)` (full-
 *     init in the fall-through arm) to get `bnez ...,else`, not Ghidra's `!= 0`.
 *
 * THE CRACK (the last 2 insns) -- STRUCT ASSIGN, not an explicit memcpy() call.
 * The target marshals the memcpy args through temp pseudos (src ent->$v0, dst
 * &D_80078E50->$v1, then `addu $a0,$v1 ; addu $a1,$v0`), which an explicit
 * `memcpy(&D_80078E50, ent, 0x24)` does NOT emit.  That precompute is the signature
 * of gcc's emit_block_move -> emit_library_call(memcpy): the original C was
 *     D_80078E50 = *ent;     (sizeof(ENT) == 0x24)
 * gcc-2.7.2 -O0 expands a >MOVE_RATIO-word struct copy to a memcpy library call whose
 * args go through copy_to_mode_reg (pseudos) then into $a0/$a1 = the 2 `addu` moves.
 * memcpy is named at 0x8005C324 via symbols.resident.txt (overlays only; main keeps
 * its own MEMCPY.o symbol).  Reusable -O0 idiom: struct-assign for the precompute form.
 * ============================================================================ */


/* func_80144B9C — -O0 function (prologue sig 21F0A003). Struct-base idiom: at -O0 struct member
 * access folds to lw off(reg) but raw casts / array-index materialize an extra addu, so the bases
 * are struct pointers. Far-global $s0 base p=guess_g_RenderWork (boot.c GameModeDispatch precedent):
 * globals p+0xA3D8.. via the +0x10000/-0x5Cxx split. */



   /* guess_g_PlayerRecord */


                        /* guess_g_MainCamera */



extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern Dst D_800AE6A8;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern Blob36 D_80078E50;
extern u8 guess_g_PlaceholderText[]; // Names ledger: config/names.tsv guess_g_PlaceholderText
extern u8 D_80126DB0[];
extern u8 D_801151F0[];
extern s32 D_8011DB14;
extern s32 D_8011DB1C;
extern s32 D_80128150;
extern s16 D_80126DB6;
extern s32 D_800A5E88, D_800A5E8C, D_800A5E90;
extern u8  D_800A5E94, D_800A5E95, D_800A5E96;
extern s32 D_800A5E98, D_800A5E9C, D_800A5EA0;
extern u8  D_800A5EA4, D_800A5EA5, D_800A5EA6;
extern s32 D_800A5EA8, D_800A5EAC, D_800A5EB0;
extern u8  D_800A5EB4, D_800A5EB5, D_800A5EB6;
extern s16 guess_g_BackgroundLayerPriority, D_800B9B00; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern s32 D_800B9AC4, D_800B9B18, D_800B9AC8, D_800B9B1C;
extern s16 D_800B9AB2, D_800B9B06, D_800B9AB6, D_800B9B0A;
extern u8  D_800B9ABC, D_800B9ABD, D_800B9ABE, D_800B9B10, D_800B9B11, D_800B9B12;
extern u8  D_800B9ABF, D_800B9AC0, D_800B9AC1, D_800B9B13, D_800B9B14, D_800B9B15;
extern void (**D_80126728)(Unkstruct_8011D030 *); extern s32 D_8011DB08, D_80126AEC;
extern s32 D_801274C8, D_801274CC, D_801274D0, D_801274D4, D_801270B8, D_80127520;
extern s32 D_801151D8, D_8011DB28;
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera

extern void *func_801457A4(s32 a0);
extern void func_80019018(void);
extern void func_80018E78(void);
extern void func_8002AB64(void);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8012A1BC(void);
extern void func_8002850C(s32 a0, s32 a1, s32 a2);
extern void guess_SetFlatLightOrDefault(s32 a0, void *a1);
extern void func_80129398(void);
extern void func_8012944C(void);
extern void func_801336E8(s32 a0, s32 a1, s32 a2);
extern void func_8013B83C(Unkstruct_8017FA5C_2 *a0, s32 a1, s32 a2);
extern void func_8013B568(s32 a0);
extern void func_800D02C0(s32 a0);
extern void func_80011E84(s32 a0);
extern void func_8013D3D4(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8005C324(void *a0, Blob36 *a1, s32 a2);
extern s32 func_800CF854(s32 arg0);
extern void func_8001C14C(void);
extern void func_8012A110(void);

void func_80144B9C(void) {
    Unkstruct_80126B58 *p10 = (Unkstruct_80126B58 *)&guess_g_PlayerActor;
    Unkstruct_80078E78 *p14 = &guess_g_PlayerRecord;
    register Unkstruct_8012956C *p = ((u8 *)guess_g_RenderWork);
    Dst *p18 = &D_800AE6A8;
    Unkstruct_80126948 *p1C = (Unkstruct_80126948 *)((u8 *)guess_g_MainCamera);
    HDR *hdr;
    Blob36 *ent;
    Blob36 **tbl;
    s16 i;
    void (*calltmp)(void);
    s32 flag;

    func_80019018();
    func_80018E78();
    if (p18->w8 == 0) {
        hdr = (HDR *)func_801457A4(p->unkA3D8);
        p18->b16 = 0;
        flag = 1;
        D_8011DB14 = p14->hp_max.u;
        D_8011DB1C = p14->bp_max.u;
        D_80128150 = 100;
        func_8002AB64();
    } else {
        hdr = (HDR *)func_801457A4(p->unkA3D8);
        flag = 0;
    }
    p18->unk1C = hdr->fC8;
    tbl = hdr->fC8;
    if (p18->b16 == 0xFF) {
        ent = &D_80078E50;
    } else {
        ent = tbl[p18->b16];
    }
    p18->unkC = ent->unk0.v1.unk8;
    p18->unk14 = 0;
    p10->unk4D = 0;
    if (ent->unk0.v1.unkC != (s32)guess_g_PlaceholderText) {
        p10->unk198 = ent->unk0.v1.unkC;
    }
    if (p->unkA3DA == 0x1000 && p->unkA3DC == 0x1000) {
        p10->unk4.i.hi.u = p10->unk88.u.vx = p10->unk90.u.vx = p18->unk20;
        p10->unk8.i.hi.u = p10->unk88.u.vy = p10->unk90.u.vy = p18->unk22;
        p10->unkC.i.hi.u = p10->unk88.u.vz = p10->unk90.u.vz = p18->unk24;
        p10->unk20.h->unk10.w.unk12.u = p18->unk26;
        p18->unk18 = 0;
    } else {
        p10->unk4.i.hi.u = p10->unk88.u.vx = p10->unk90.u.vx = ent->unk0.v1.unk10;
        p10->unk8.i.hi.u = p10->unk88.u.vy = p10->unk90.u.vy = ent->unk0.v1.unk12;
        p10->unkC.i.hi.u = p10->unk88.u.vz = p10->unk90.u.vz = ent->unk0.v1.unk14;
        p10->unk20.h->unk10.w.unk12.u = ent->unk0.v1.unk16;
    }
    p10->unk154.u.vx = p10->unk15C.u.vx = p10->unk4.i.hi.u;
    p10->unk154.v.vy = p10->unk15C.u.vy = p10->unk8.i.hi.u;
    p10->unk154.u.vz = p10->unk15C.u.vz = p10->unkC.i.hi.u;
    guess_CopyVec3HighHalves((void *)((s32)p10 + 4), D_80126DB0);
    D_80126DB6 = p10->unk20.h->unk10.w.unk12.u;
    if (p->unkA3DA == 0x1000 &&
        (p->unkA3DC == 0x1000 || p->unkA3DC == 0x2000) && flag == 0) {
        ent->unk0.v1.unk18();
        func_8012A1BC();
    } else {
        if (p->unkA3DA == 0x1000 && p->unkA3DC == 0x3000) {
            p1C->unkA0.b = ent->unk0.v1.unk3;
        } else {
            p1C->unkA0.b = 0;
        }
        ent->unk0.v1.unk18();
    }
    if (p->unkA3D8 == 0x3069) {
        p1C->unkA0.b = ent->unk0.v1.unk3;
    }
    guess_g_ActiveCamera = (s32)p1C;
    func_8002850C(hdr->f0, hdr->f2, hdr->f4);
    D_800A5E88 = hdr->f6;
    D_800A5E8C = hdr->f8;
    D_800A5E90 = hdr->fA;
    D_800A5E94 = hdr->fC;
    D_800A5E95 = hdr->fD;
    D_800A5E96 = hdr->fE;
    guess_SetFlatLightOrDefault(0, &D_800A5E88);
    D_800A5E98 = hdr->f10;
    D_800A5E9C = hdr->f12;
    D_800A5EA0 = hdr->f14;
    D_800A5EA4 = hdr->f16;
    D_800A5EA5 = hdr->f17;
    D_800A5EA6 = hdr->f18;
    guess_SetFlatLightOrDefault(1, &D_800A5E98);
    D_800A5EA8 = hdr->f1A;
    D_800A5EAC = hdr->f1C;
    D_800A5EB0 = hdr->f1E;
    D_800A5EB4 = hdr->f20;
    D_800A5EB5 = hdr->f21;
    D_800A5EB6 = hdr->f22;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
    func_80129398();
    guess_g_BackgroundLayerPriority = hdr->f24;
    D_800B9B00 = hdr->f26;
    D_800B9AC4 = hdr->f28;
    D_800B9B18 = hdr->f2C;
    D_800B9AC8 = hdr->f30;
    D_800B9B1C = hdr->f34;
    D_800B9AB2 = hdr->f38;
    D_800B9B06 = hdr->f3A;
    D_800B9AB6 = hdr->f3C;
    D_800B9B0A = hdr->f3E;
    D_800B9ABC = hdr->f40[0];
    D_800B9ABD = hdr->f40[1];
    D_800B9ABE = hdr->f40[2];
    D_800B9B10 = hdr->f40[3];
    D_800B9B11 = hdr->f40[4];
    D_800B9B12 = hdr->f40[5];
    D_800B9ABF = hdr->f40[6];
    D_800B9AC0 = hdr->f40[7];
    D_800B9AC1 = hdr->f40[8];
    D_800B9B13 = hdr->f40[9];
    D_800B9B14 = hdr->f40[10];
    D_800B9B15 = hdr->f40[11];
    func_8012944C();
    p10->unkB0.s = hdr->f4C;
    p10->unkCC.s = hdr->f50;
    p10->unk1E8 = hdr->f54;
    p10->unk1F0 = hdr->f58;
    D_80126728 = hdr->f5C;
    D_8011DB08 = hdr->f60;
    D_80126AEC = hdr->f64;
    p10->unk19C = (s32)hdr + 0x68;
    func_801336E8(hdr->f88, hdr->f8C, hdr->f90);
    func_8013B83C(hdr->f94, hdr->f98, hdr->f9C);
    func_8013B568(hdr->fA8);
    func_800D02C0(hdr->fD4);
    func_80011E84(hdr->fD8);
    for (i = 0; i < 8; i++) {
        D_801151F0[i] = *(i + hdr->_AC);
    }
    D_801274C8 = hdr->fB4;
    D_801274CC = hdr->fB8;
    D_801274D0 = hdr->fBC;
    D_801274D4 = hdr->fC0;
    D_801270B8 = hdr->fC4;
    D_80127520 = hdr->fC4;
    D_801151D8 = 0;
    D_8011DB28 = 0;
    calltmp = ent->unk0.v1.unk20;
    calltmp();
    func_8013D3D4(hdr->fA0, hdr->fA4);
    guess_RequestSound(0x1E, 0);
    if (p18->w8 == 0) {
        D_80078E50 = *ent;
    }
    p18->unk4 = (s32)&D_80078E50;
    p18->w8 = p18->w8 & 0x7F000000;
    if (KR_AS(s32, func_800CF854)() != 0) {
        func_8001C14C();
        func_8012A110();
    }
}

