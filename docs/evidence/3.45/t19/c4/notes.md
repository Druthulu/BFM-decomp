# T19.c4 judge notes (ov_SC04 wave A3, 73 types)

Verdicts: absorb 64 (actor Unkstruct_801202A0 51, sprite Unkstruct_800B5BD8 3, model Unkstruct_8001C9D0 3,
player Unkstruct_80126B58 2, fx Unkstruct_8011DB30 2, RenderHead 2, Dst 1); fold 4 (GroupRec_801EB5C8, Poly12Obj,
PrimTag, SVECTOR); survivor 4 (Unkstruct_80175AB8_2, Unkstruct_80180570, Unkstruct_8018985C, Unkstruct_8018B1B4);
scalar 0; refuse 0. One row per type (no type split across parents).

## New variants (actor gaps)
- extD.kSC04_009_8017D450 (kind 647 SC04_009, handler func_8017D450): {union u/s unk100; u16 unk102; union u/s unk104;
  u16 unk106; union u/s unk108} from Unkstruct_8017D4AC/8017D48C (script words of D_8018259C).
- extC.kSC04_011_8018445C (kind 512 = 0x200 chain segment, handler func_8018445C): {union u/s unkE4, unkE6, unkE8}
  from Unkstruct_80185648/80184FC4/801859E4.
## Existing variants extended / reused
- extC.kSC04_011_801832DC (kind 509): + u16 unkE0 (Unkstruct_80187068), + u16 unkF6 (Unkstruct_801827DC); E2 and F4
  read both signs: unions.
- extD.kSC04_011_8018445C (kind 512): + u16 unk104/106/108 (Unkstruct_801853D0).
- extD.kSC04_011_80188818 (kind 681; named after id-table fn D_80194828[3], handler is func_80188794): unk104 union u/s.
- reused exact: extE.kcls_431f99de0b6a (kind 646 SC04_009), extE+extD kSC04_011_801896BC (kind 600),
  extD.kSC04_011_8018FCC8 (kind 817).
- other parents: model Unkstruct_8001C9D0 needs s32 unk70 (pad70); Poly12Obj needs u8 at +0xB (pad_08); actor unk10A
  needs a byte pair (u8 reads of +0x10A/+0x10B, kind 512).

## New roots / paths found
- Overlay header +0x58 = player action table (func_80144B9C.h:236 p10->f1F0 = hdr->f58; func_80151780.h:14-26 calls
  tbl[player+0xDD-1](player)): Unkstruct_8017F07C is the player.
- Header +0x5C = small-object kind table (D_80126728; func_80165CA0.h:16).
- SC04_011 kind 509 (func_801832DC) is a boss with 21 kind-512 segments D_801EFC4C[] (func_801862A4 spawns 0x200 x 0x15);
  segment +0x20 model, +0xCC sprite (func_8018B5E4). ~25 of the 73 types are views of these two kinds.
- Kind 0x278 (632) is a kind-0x1B actor retagged by func_80188E00; slot init runs kind 27 state 0 at once
  (func_8012C890__1bddfa15.h:55), which stores a sprite at +0xCC (func_80144364__3c74c1b8.h:8-13).
- Survivor statics: D_80188390 (SC04_004, F3 source for main func_80017168), D_801942EC..D_80194328 (camera presets),
  D_80194950 (bounds), D_801F00C0[8] x 0x20 (tail19.data.s:6594).

## Surprises
- Unkstruct_80188094 is an fx record (fx kind 92 SC04_011, fx kind 98 SC06_016), not an actor: T17/where.py kind edges
  to actor 509/728 came from comment text matching the function name. where.py `src:` lines that are comments are noise.
- Unkstruct_801833D4: census sees 1 source, but src/ has deref casts in 7 more files (SC06_008/010/022/024/032/033,
  cls_c1e849705c1e.h), all `*(s32 *)(a0 + 0x64)` = parent actor; same absorb, applier must retype them all.
- Existing extE variant `kSC04_011_801EFC54` is named after a data address (D_801EFC54), not a handler: check its owner.
- Many dispatchers cast actors as Unkstruct_80126B58 (player) to read unk2; harmless but those sites retype too.
- Unkstruct_8017E498/8017D620 etc: top_cand hints (Unkstruct_8017FBB0, DVECTOR, G4, Obj1CDC ...) were all wrong.

## Method / tools
- scratch:3.45/t19/c4/kind.py <ovl> <func>...: actor (+0x60) / fx (+0x64) table index of a function. gather.sh: dossiers.
- Cost: 73 types judged, about 80 minutes.
