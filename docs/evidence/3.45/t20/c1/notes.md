# T20.c1 judge notes (wave A4 list 1: 87 types, main+resident engine + md/ov singles)

Output: judgments.tsv (92 rows, 87 types; check w/check.py: list == judged). Rows by verdict: absorb 37, survivor 27,
fold 23, scalar 4, refuse 1. Writer: w/write.py (rows table), dump helper w/dump.py.

## New roots (survivors naming a real object; parents for other judges)
- `Ent30D80`: sound slot record, D_800A46E8[16] x 0x54 (D_800A4988 = element 8, src/800_b_2.c:5481-5483). Absorbs
  800316F8, 80031988, 8002C8F4, 80033324, 800335B8, 8003491C, 80034A54, 80034A9C; folds 80031BE0. Outside this list,
  same object: Slot54, Slot54View, Chan32A74, Chan336A8, Snd54, F1ccRec -> fold onto Ent30D80. Slots 0..7 vs 8..15
  disagree on +0 (u16 flags vs s32) and +0x2C/+0x2E: named unions.
- `Unkstruct_80034DFC`: request queue element D_80076118[4] x 0x30 (callbacks +8/+0x1C/+0x24 run on self,
  src/800_b_2.c:7004-7040). Absorbs callback views 80035270, 800359B0; folds 80034CF0_2. MATRIX_L48 (CdReq_800_c local
  req, src/800_c.c:1381,1495) is the same request record: fold it here (other judge).
- `Unkstruct_80037F3C`: SPU voice channel D_800C6DD0[16] x 0x60; SpuVoiceAttr member at +0x10 (`Unkstruct_80039308_3`).
- `Unkstruct_80039C70`: sequencer record D_800B9CD8[2] x 0x1FC; member chan[16] x 0x1A at +0x1A (`Unkstruct_80039C70_2`);
  VAB pointers +0x1D8 header, +0x1DC ProgAtr table, +0x1E0 VagAtr table (D_800C1320, src/800_c.c:2448-2450).
- SDK values with no type in include/ (survivors to name): GsSPRITE (8001E7E0), SpuVoiceAttr (80039308_3), VagAtr
  (80039308_4), ProgAtr (80039308_5, low), SPRT (8017DD28), DR_TPAGE (`DRM`; GDrMode folds onto it), GsOT (80027C10_2).
- `RecDA34`: sprite cell record (0xC) of the list at sprite +0x20; 8001D3FC_3, 8001D8C4, 8001EFE0_2 fold onto it.
- TMD prim records: `Face2` (G3 0x14), `Src_249F0_t` (F3 lit 0x10) survivors; 80025A30 folds onto FaceGT4.
- Others: Blk36_800296F8 (D_80079204), Blob36 (D_80078E50), Blk2DC (memcard save payload D_80075CC0), Blk41 (memcard
  title copy unit, like Blk32u), Unkstruct_8017C120 (menu panel record), Unkstruct_8017FA24 (D_801A7F8C),
  TblEntry_80189854 (D_80189854), Blk38 (D_8018A4F0 / D_8019F0F0 rows), 800193B8 / 800193B8_2 (disc directory sector,
  disc header local), 8002F4E4 (record at *D_800A4EE8), BlockData (packed copy unit, D_801E9E34).

## Surprises / spec-relevant
- SPEC: T19 root `OtBlk_80180894` sits at D_800A651C, 4 bytes into the real GsOT array guess_g_OrderingTables 0x800A6518
  x 0x14 (config/names.tsv:1178: length +0, org +4). func_80027C10's a1 is the true-based GsOT (src/800.c:10631,10780).
  Expert: rebase OtBlk to 0x800A6518 or fold it into the GsOT survivor.
- RenderWork+0x9DA8: 64 x 0x10 tagged entries (tag 1 -> func_80015608, 2 -> func_80015760; src/800.c:1988-2014). Element
  root is Obj_80015760 (apart own, outside list): 800153A4/80015424 fold onto it; RenderWork needs member rec9DA8[64].
- OBJ598 and OBJ_80020A28 (outside list) are the same array (one list passed to both, src/800.c:10737/10741): merge.
- Sprite render-kind table D_8006351C (asm/data/53198.data.s:1297-1308, 11 entries) and model draw table D_80063500
  decide every main draw-function arg0: sprite or model record. Grep them before judging a main 0x30-0x84 view.
- md_MAIN modules mix pools: md_MAIN_028 frees one group as small object (guess_FreeSmallObject) and another as POOL68
  (guess_FreeObjectAndSubObject_13, 0x68); judge per function group, not per module.
- Script op 0x33 cursor: D_801EF3EC (ov_SC03_001) / D_801E256C (ov_SC03_124) point at the next Cmd_80178D40; md
  modules patch its +4 arg (801E2D50, 801EFBC0 fold onto Cmd_80178D40).
- DRM aliases Pair8/E8_8018E450 type ov_SC02_005 globals D_801E4998/D_801E499C that are 8-byte pairs, not packets.

## Refusal
- Unkstruct_800CD314_2 source D_8011F758@md_MAIN_047: the record at resident 0x8011F758 is not decided (only md_MAIN_047
  reads +4/+0x18/+0x1A; no writer, no names.tsv row; the D_8011F730..54 block beside it is untyped).

## Low confidence
- 80015A08 (fold VECTOR; no caller found), 80039308_5 (ProgAtr; odd (vag-1)>>1 index), 8001F97C model (no caller found).

## Cost
87 types judged, ~95 minutes, one context.
