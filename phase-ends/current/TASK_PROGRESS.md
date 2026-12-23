# T22.c60 progress (coder handoff, context threshold)

## Done so far
- H1 header commit 430e498b1b. scratch_cmp vs HEAD 4284/4284 IDENTICAL on the full set (.run/3.45/t22/c60/cmp_H1.log), taken before the
  7 unused records, actor unkD4 `t` and the 8013D53C pad fill were taken out; R22 of the gate run judges the committed tree.
- Method: re-nested members got a temporary name `X__N`, so each old user was a compile error; wave.py respelled 13,347 + 133 sites in about
  1,310 files from the error lines (0 ambiguous). layout.py: 556 size/align/offset symbols vs HEAD, 2 differ, both intended.
- Views now in the headers (one name per view):
  - small object: unk34 `.pl` player, `.s` sprite; unk30 `.b`, `.act`; unk10/14/18 `.s`; unk24 `{w{unk24,26,28,2A}; seq}` (w.unk24 has `.u`); unk38 `.q[2]`
  - actor: unk7C `.sv`; unkD0 `.w` (s32 *), `.a`, `.s`; unkD8 `.a`; unkF8 `.u.lo/hi`; extC kSC07_004_801A2D78.unkE6 `.s/.u`,
    kSC07_003_801A48A8 `{SVECTOR unkE4}`; extD kSC07_004_801A2D78.unk100 `.b`
  - fx: unk34 `.act`, `.e`; unk30 `.b`; unk24 `.val/.poly`
  - player: unk2C, unk78 `.val/.i`; unk7C/7E/82 `.u/.s`; unk80 s16; unk184 `.a`; unk18C actor *; unk1C2; unk217 `.u/.s`
  - Ent: unk10 `{w,v,q}`; unk20 `.s`; unk24 `{w,h{unk2C,unk2E},m}`; unk44 `{w,m,h}`; unk4C `.e`; f50 `.val/.c`; unk58 `{w,sv,c}`; unk66 `.b`
  - HUD Unkstruct_8011F7A8: unk5, unk6; unk18/20/28/30/38/40 pointer pairs; unkE0 = Unkstruct_80078E78 (new s16 view unk2C.v2.unk2E);
    size 0x12C -> 0x178 (ZeroMemory(+0xE0, 0x98), func_80175308.h:29; expert decision)
  - Sp_80175DA8 xy `{p{x,y}; w}`, uv `.t{u0,v0,clut}`, wh `{w; s{w,h}}`; Unkstruct_8017FA5C unk10 COORD2; Unkstruct_80126948 unk34 `.path`, unk3C `.h`;
    Unkstruct_80162870 unk0, unk4 (player *), unk8 `.s`; Unkstruct_8001C9D0 unk34 `.q[2]`; RenderHead unk20 `.rec`; Poly12Obj c2, c3;
    Entry_8016E95C unk8[0xC]; Src_80016C28 unk20.v3.w[4]; Unkstruct_8017D730 6 u8; Ent_8017D6EC unk0 u16 *; Unkstruct_8017D0D0_2 unk8, unkC
    (0x8 -> 0x10, pointer-only users); S0_801347A0 f0 `.u/.b`; Ent_956C f3A `.u/.s`.
- Reused, not added: LINE_F2 = LineF2_80015F04; SpuVoiceAttr = Unkstruct_80039308_3; HudDirty = Unkstruct_80078E78; TMD draw object (j38:23,
  j38:50) = Unkstruct_8017FA5C; RenderHead view of actor unkD0 (j37/j38 ACTD0H) = the sprite view `.s` (j39:16 stores a sprite there).
- Already landed or settled before c60: CardSlot val, Unkstruct_8002F4E4.unk18, Timer_800A64B0, Rec48_8006A69C (c53/c55); VabSlot18 rows
  j19:32/33 (RSC func_8002FF0C, func_800301C8: two attempts, kept CAST_ALIAS in c55 B5).

## In flight
- Nothing half-made. No key typed yet: K is untouched, no record user spelled.

## Hypotheses rejected with evidence
- Unkstruct_8013D53C with pad0 filled (j38:15): its layout is then ZnRec's (src/shared/engine_types.h:1098): type_census dup_classes=1, gates RED
  (run T22c60-H1). Backed out. Right end: fold Unkstruct_8013D53C (and look at Unkstruct_8017E4B4_2, same 14-byte rows) onto ZnRec, then
  func_8017D484__c0e31b07.h:param_1 --type ZnRec.
- `Pair16` as a new name: taken (struct {SVECTOR x, y}, struct_types.h). Use HalfPair_801B01C4 (records_h2.txt).

## Current hypothesis
- With the holders' `a0` typed first, most of K types through the engine; the HUD bodies (st/s0b/flag/e/pp) and the record sites need hand spells.

## Next 5 steps
1. K file: .run/3.45/t22/c60/keys_draft.tsv (317 rows: judge, action, key, type or None + arg). Drop one-file rows whose type is not named in the
   brief (800_c.c, boot.c, md_MAIN_003, SaveSlot80, STREAM, 8013D53C ...). ACTD0H keys: --type Unkstruct_800B5BD8. U34P keys: --type Unkstruct_80126B58.
2. Holders first: `a0` of func_8017E078/E298/E394/E468/E4F8/E5B4/E6B0/E784/E814, 8017C69C/C770/C800/CE7C/CF44/D140 is still `void *`:
   add <file>:<fn>:a0 --type Unkstruct_8011D030 ahead of their obj/p keys.
3. Copy c59/batch2.sh to c60 with `--task T22.c60`; label T22c18-pass192 is next (ledger max pass191). 6-10 wide keys took 2700-3600 s.
4. Hand spells with their records from .run/3.45/t22/c60/records_h2.txt, each with its user and a survivor row (unused records were left out
   to keep the census clean): GsDOBJ5 (800.c:10585,10686,10763; md_MAIN_034 func_800CB00C, func_800CAE88), DIRENTRY (800_b.c:713),
   SpuCommonAttr (800_b_2.c:359-385), SndCmd4_8006451C (800_b_2.c:1127,1190,2179), CollBox (func_80164530.h:39), SprtTmpl (func_80175DA8 x3),
   HalfPair_801B01C4 (md_SC07_004.c:3699,3795,5769) + actor unkD4 `t`, LineF2_80015F04 (md_SC07_004.c:7290).
5. ZnRec fold; then the not-yet-tried rows: Poly12Obj c0 word view (j20:111; raises its alignment to 4, one site), M8_801312D0 s32 view
   (j39:18; alignment 2 -> 4), local unions (j29:50, j30:68), Ent unk10 sprite view ENT10S (j20:71).

## Gotchas
- errs.sh (c48's copy) now prints its last count; its error text is the only safe source for a respell: same-named members exist on many types.
- Header edits move line-keyed cites: reline.py [--write] remaps config/struct_dispositions.tsv from HEAD's lines. Run it once, on HEAD's
  ledger (git show HEAD:config/struct_dispositions.tsv first), before gates.sh.
- README.md and decomp-architect/corpus/tools/* were already modified in the tree before c60: not mine, not committed.

## State to carry verbatim
- Brief: .run/3.45/t22/c60/brief.md (DECISIONS binding). Gate: `bash .run/3.45/t22/c33/gates.sh <label>` under tools/pa_guard.py.
- Gates T22c60-H1b GREEN: R22 218/218, dispositions pending 0, ratchet unchanged on every metric (casts_P 85042, casts_C 277329, casts_I 36834).
