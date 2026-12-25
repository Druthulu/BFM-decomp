# T18.c1 notes (judge, wave A2, list 1: 19 family types + 52 ov_SC03_001 singles)

Cost: 71 types judged, 71 rows (no per-source splits, no keys files), about 80 minutes.
Verdicts: absorb 49 (actor 44, model 3, sprite 1, fx 1), fold 13, survivor 7, refuse 2.

## New variants (actor slot gaps)
- extC.kSC03_118_80183280: kind 450 (asm/ov_SC03_118/data/tail.data.s:49818), member `s16 unkE2` at extC+0x2 (Args_801837B0).
- extC.kSC03_014_80183CF0: kind 502 (asm/ov_SC03_014/data/tail.data.s:48446), member at extC+0x0
  `union { s32 val; struct { u16 lo; s16 hi; } i; } unkE0` (Ent58_fx); family partner Ent_80184058 (s16 E0..EA) belongs here too.
- extC.kSC03_001_801862B4: kind 171, `s32 unkE4` at extC+0x4 (Unkstruct_8018631C, a script-word function).
- extC.kSC03_001_80184900: kind 168, `s32 unkE4` at extC+0x4 (Unkstruct_80184968, script word of D_801925AC).
  Both E4 writes come from functions the script interpreter calls; blkDC.w[2] is the alternative if the applier prefers.
- Reused: extE.kSC03_001_80187DAC (kind 97, already has s32 unkB0) for Unkstruct_801806E8_2.

## New roots / survivors
- Unkstruct_80135EB0: hit-box record (+0x0 next, s16 AABB). Same class as survivor Unkstruct_801873FC (not in list): expert should
  fold 801873FC into 80135EB0 (or the reverse); they are one object type.
- Unkstruct_80126948: camera record (guess_g_MainCamera 0x80126948); Unkstruct_8017D120 folds into it.
- PrimTag: libgpu tag word (SDK value); W_S40_8018B238_80187EA0 folds into it (needs a u32 leaf).
- PolyFT3 / PolyGT3 / PolyGT4: SDK packets POLY_FT3/GT3/GT4, not declared in the tree (survivor class sdk, like Unkstruct_8018234C).
- S115118: resident global guess_g_MenuTransitionTimer block 0x80115118.

## Surprises / for the applier
- ov_SC03_001 actor table D_801BF0C0 (header +0x60, asm tail.data.s:10532) runs on through D_801C0004 (false data label) up to
  the small table D_801C0030 (+0x5C): 988 entries; kind 985 = func_80188B44 lives in the D_801C0004 piece.
- Header +0x64 = D_801BEEC0 is the fx table (fx kind 17 = func_8017BED8, Unkstruct_8017C100_3).
- Callbacks given to func_801788B8 (src/shared/ov/func_801788B8.h) run on the spawned child (guess_SpawnActor kind 0x83, callback at
  +0xDC, parent at +0x64): 6 types are the child (+0x64 reads), 3 are the parent (child->unk64 then +0x2). Kind "131" = 0x83 as passed
  to guess_SpawnActor in this overlay; its handler was not traced to a function name, so no variant was needed (common fields only).
- Copies: the singles' other sources are the same bodies in ov_SC03_002/124/125, SC04_015/018/020, SC05_017/018; kinds were traced
  in ov_SC03_001 only (C0630: kind numbers differ per overlay, but none of these rows needs a per-overlay variant except the +0xE4 ones,
  which have one source each).
- Packet family: PolyF3 folds to the existing survivor Unkstruct_8018234C (POLY_F3 by T16), PolyF4 -> POLY_F4, PolyFT4 -> POLY_FT4;
  all write rgb/uv words as u32, so the targets need word leaves. Unkstruct_8017F368's last 5 sites per copy address a POLY_F4.
- Unkstruct_80181FAC_2 -> DVECTOR is judged on shape plus three sampled sources (65 unrelated callers); medium.
- W4's fold to CVECTOR must keep the lwl/lwr copy (CVECTOR is align 1): verify bytes.

## Refusals
- Unkstruct_8017D664, Unkstruct_8017D6D4: handlers of the 0x24 event records listed at header +0xC8 (D_8019137C). The code that walks
  header +0xC8 and passes a0 is not in src/ (asm only; checked by retriever-code); the static record is 0x24 but the view needs
  >= 0x2C, so a0 is some other object. Missing: the walker's C or a traced asm caller.
