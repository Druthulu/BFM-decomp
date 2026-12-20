# T22.c42 progress (handoff after B6)
## Done so far
- Commits: ea8e346d0e B1, 5d8919b8a1 B2, 10fb65fcde B4, 8b564a0726 B5, 1417e94f21 pass141 (rung T), 085bc875ba B6. All gates green.
- Full per-batch detail: phase-ends/current/logs/T22.c42.md. Holds/walls: .run/3.45/t22/c42/held.txt.
## In flight
- Nothing. Tree src/include/config/docs clean at 085bc875ba; no loop/type_batch/restruct process.
## Hypotheses rejected with evidence
- j14:40 Unkstruct_80135EB0 *p: .u and .s members both DIFF 3/3 (s1/s2 swap func_80135480+0x2f0).
- CAM via `*(BigCopy *)X`: casts_I +4 (census diff); typed asm aliases fix it.
- S16F18 colour copy via `*(CVECTOR *)&prim.unk30`: untypeable +2; union member `c` fixes it.
## Current hypothesis
- Remaining rows need slot/prototype work (C0701) or new records before rung T can type them (held.txt reasons).
## Next 5 steps
1. Callee slots batch: func_8016BFA8 a0, guess_SetWaitTimer_2 a0 (cls_b039ed440779.h), func_80138C60/80138AB4/guess_CloseTextWindow
   a0 -> rerun func_8016BCC0:arg0, func_801380E0:arg0 (pass142).
2. AVTP proto (j15:33 35 37 38): md_SC07_004 per-instance guess_AddVelocityToPos(Unkstruct_8011DB30 *), then --type.
3. Records batch (j14:15 38, j15:69, HUD28 element) with survivor rows + Dead kept bullets (C0709).
4. PKT local pointer union (12 bodies) and TILE view (Sp_80175DA8 unions), one byte check each.
5. Two-lifetime splits (j14:92 97 101, j15:24 26 28), one scratch_cmp each.
## Gotchas
- Keep line counts in files with REINTERP macros and in include/struct_types.h (cites); edit headers on the same line.
- Gate RED: save diff to .run/3.45/t22/c18/red_<label>.diff, restore, run c41/srcdiff.sh <label> then c41/idiff.py P|I (C0710).
- Next rung-T label: T22c18-pass142.
## State to carry verbatim
- Ratchet at 085bc875ba: casts_C 281022 · P 90038 · I 43498 · X 10235 · M 3737 · untypeable 28394 · decl_param_pending 25.
