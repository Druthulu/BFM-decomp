# T19.c8 second-pass judge notes (8 rows from c3/c5/c6/c7: 7 refusals + 1 scalar)

Output: judgments.tsv (8 rows, one per type; generator w/mk.py checks coverage, closed verdicts, >=2 cites). Keys files
copied from c6/c7 (same keys). Helpers in w/: scan.py (jal/j/word/lui+addiu|ori refs in build/<ov>/<ov>, base 0x80128158),
twin.py (relocation-masked byte twins of a function over every build/ov_*, md_*), all.py (jal/j/word over every binary),
imm.py (li <imm> sites + nearby jals), plc.py (spawn records by kind at +6), sw.py / lw.py / lwj.py (field store/load scans).
Tally: absorb 2, scalar 1, refuse 5.

## What cracked each
- Unkstruct_8017E9E8 -> absorb S8012C658 +0x0 (high). Header +0xBC is installed as D_801274D0 by func_80144B9C.h:251; the
  walker func_8013E370 runs it over the D_801274CC spawn-record list (header +0xB8, stride 0x14) through func_8013E448,
  whose default is the same distance test. param_1 = spawn record; +6 = kind. c3's retriever missed it (indirect via global).
- Unkstruct_801819B4_2 -> absorb Ent_80164930_80164930 +0x0 (high). c7 missed a jal: func_800CB190 (state 1 of
  D_800CB8BC, dispatched by func_800CAFE8) calls func_800CB3D8; func_800CAFE8 frees its arg0 as a 0x68 object (POOL68).
- Unkstruct_80183A88 -> scalar (med). Kind 341 (func_8018339C) spawns kind 342 as child; func_8012C890 copies spawn record
  +0x10 into actor +0xDC; the only kind-0x155 spawn record D_8018FA08 has +0x10 = D_801AB53C = 3 function words. h is a
  function-pointer array, called [1]. Alternative flagged in conflicts (declare D_801AB53C typed -> survivor).
- Unkstruct_8013C414_3 -> refuse (was scalar). It is a record: 0x1C mesh group header in the packet-model blob (tag 'C'
  0x43, same family as T18's unbuilt Unkstruct_8013B83C blob root): {vtxOff, nVtx, s16 bounds, primOff, nPrim}, data at
  ov_SC02_005 D_801D91D4+0x40. No existing type; retriever: no other reader. Recommend building the blob types.
- Unkstruct_80183438, Unkstruct_80184B70, Unkstruct_80187368: dead. Byte-twin search over all overlays found 4 / 10 / 2
  copies; none has a jal, j, data word or la reference in its own built overlay. No live copy, so C0653 cannot decide.
- Rec_80166690_80166690 (refuse keys): sharper but still refused. Model head.unk20 = anim frame entry + 0x10
  (func_8015444C.h:230), so the 12-byte unit is at frame +0xA0 of the parent kind's (func_80183A70) anim data; no type.

## Surprises
- Actor +0xDC is per-kind: spawn-record +0x10 word (func_8012C890), a byte frame counter in the anim interpreter
  (func_80154190/func_8015444C), a data pointer for other SC02_027 kinds (8018A564.c:3161, :3278).
- Main exe and resident contain no `lw 0xBC` + jalr: header slots are copied into globals at overlay init
  (func_80144B9C.h:241-255); trace header words through those globals, not through header loads.
- md_MAIN_033's in-module calls are visible only as jals in build/md_MAIN_033 (all.py); C caller grep found them too once named.

## Cost
8 types; ~60 tool calls; 1 retriever (group-record readers: none).
