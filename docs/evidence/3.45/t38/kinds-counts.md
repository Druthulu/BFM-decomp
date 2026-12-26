# T38.c3 counts (baseline: T38.c2's tree; spelling: field macros)

| | 656 | 52 | 338 | 342 | total |
|---|---|---|---|---|---|
| bodies retyped (own / shared) | 24 / 0 | 9 / 0 | 16 / 1 | 12 / 6 | 61 / 7 |
| lines changed, kind's files | 267 | 48 | 156 | 136 | 607 |
| lines changed, shared bodies | 0 | 0 | 6 | 24 | 30 |
| lines changed, declarations | 8 | 5 | 0 | 7 | 20 |
| struct lines (with comment and size check) | 28 | 16 | 18 | 22 | 84 |
| unions in the struct: common / own | 12 / 0 | 12 / 0 | 12 / 0 | 12 / 0 | |
| value conversions added | 1 | 0 | 0 | 0 | 1 |
| value conversions dropped | 0 | 0 | 9 | 1 | 10 |
| casts added: slot to a shared helper | 24 | 8 | 16 | 37 | 85 |
| casts added: reading another actor | 0 | 1 | 0 | 0 | 1 |
| casts added: slot into a slot-typed field | 0 | 0 | 0 | 0 | 0 |
| casts added: other | 2 | 0 | 0 | 0 | 2 |
| slot casts on the changed lines, before | 248 | 3 | 168 | 93 | 512 |
| casts of any form on the changed lines, before / after | 330 / 48 | 34 / 19 | 235 / 28 | 175 / 55 | 774 / 150 |
| sources changed / different | 1 / 0 | 1 / 0 | 4 / 0 | 2 / 0 | 8 / 0 |

- Bodies: 656 = the 21 listed + func_80180030, func_80181170, func_80181268 (take the slot, don't read it). func_8017F970 takes another actor: retyped to the slot type, not counted.
- "slot to a shared helper": now explicit; before, these calls converted silently or used an `(s32)` / `(s32 *)` / function-pointer cast. 338 has 4 `(u8 *)` (func_8012DFD4 is declared u8 *), 12 slot casts. 342 has 4 to bodies shared with other kinds (cls_71c351e41207, cls_2e3772ddf907) and 1 to a callback in the parent's table. 52 has 2 to func_801AA60C / func_801AAF34 (other kinds call them), 2 to `void *` parameters that would not need one.
- another actor: `(ActorKind52 *)guess_SpawnActor(0x34, ..)`: kind 52 spawns its own kind (replaces `(s32 *)`). unk64 / table reads needed no new cast: those pointers are slot-typed.
- other: `(Unkstruct_801202A0 *)func_8012C51C(..)` twice, the helper returns s32.
- The slot into a global: `D_801DDB28 = (s32)a0` keeps the cast it had.
- `casts of any form` = regex over changed lines: (T), (T *), function-pointer casts, CAST_*.
- struct_types.h in total: +164 -55 (84 kind lines; the rest is the shared segments, whose 55 field lines moved out of the slot, and blank lines).

## Unions left in each kind's struct: all 12 are in the common part
- HiLo32 at unk4, unk8, unkC, unk10, unk14, unk18: word and high half both used (kind 52: unk4 .val and .i.hi.s / .u); T38.c2 kept HiLo32.
- unk20: render pointer, model or sprite by actor. unk38, unk44, unk50, unk5C, unk7C: word, halfword and vector views used by helpers and other kinds.
- Of these the kinds themselves use: 656 unk8 unk14 unk20; 52 unk4 unk8 unkC unk10 unk14 unk18 unk20 unk44; 338 unk4 unk8 unkC unk20; 342 unk4 unk8 unkC unk14 unk20 unk5C. They stay because the common part is spelled once.
- The former gap unions are plain: 656 unk102 unk106 unkFE unk10A(u16) unkCC-unkD8; 52 unkCC unkD0 unkFE; 338 unk100 unk102 unkFC unkFE; 342 unkFC unkFE.

## Fields from 0xA0 up that engine helpers touch (machine code, every kind's closure)
- 0xAA, 0xAC, 0xB0, 0xB4, 0xBC, 0xC1-0xC3, 0xC4 (func_8012F5F4..func_80131E38 block), 0xC8, 0xC9 (guess_PostActorEvent, func_80131B14): ACTOR_FIELDS_AA. None of the four kinds reaches these.
- 0xD4, 0xD8, 0xF8, 0x10A and the words 0xDC-0xF7 by index: the event script func_80178D40 (reached from 656 and 342). Their type varies by kind (656 keeps spawned actors at 0xD4 / 0xD8), so they are named in the kind, not in a macro.
- 0xAE by one kind's handler and 0xCC, 0xFC, 0xFE by func_801439C0 / func_801439FC / func_8017BEBC: child effects and handlers in the engine block, not helpers; left to the kind.

## Spellings, on 656 and 52 (both: 31 of 31 objects identical, so 0 differ)
| | nested members (a) | field macros (b) |
|---|---|---|
| source lines changed, 656 / 52 | 272 / 72 | 267 / 48 |
| struct_types.h | +118 -0 | +122 -55 |
| accesses with a segment prefix | 256 | 0 |
| reads as | `a0->mid.unk34 = a0->mid.unk34 + 1` | `a0->unk34 = a0->unk34 + 1` |
| common part spelled | twice (slot and segments) | once, the slot uses the macros |
| 0xAA | outside its segment: s32 members align it to 0xAC | inside |

## Slot variants whose last use is gone (6 members, not removed here)
kSC06_029_8017EB24 (extC, extD), kSC06_029_8017EBC4, kSC02_027_80183938, kcls_24b770e3f65a, kcls_6d2ffa14de65. Still used elsewhere: kSC02_035_8017D548 (SC03_101), kSC07_004_801A9674 (md_SC07_004.c:2975), kSC06_029_80182D74.

## One handler: func_8017D3F4, kind 338
### Before
```c
void func_8017D3F4(s32 a0) {

    extern u8 D_801847FC[];

    s32 v0 = CAST_SIGN(u16, a0, 0x70) & 0xF;
    u16 flag;

    if (func_8012C438(a0, (s32)(D_8019489C + v0 * 52)) != 0) {
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_801847FC);
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8040;

        ((Unkstruct_801202A0 *)a0)->unkFE.h = D_801949A0[((Unkstruct_801202A0 *)a0)->unkFC.h * 4];
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk100.s = D_801949A2[((Unkstruct_801202A0 *)a0)->unkFC.h * 4];
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk102.s = D_801949A4[((Unkstruct_801202A0 *)a0)->unkFC.h * 4];
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_8017D548.unk104 = D_801949A6[((Unkstruct_801202A0 *)a0)->unkFC.h * 4];
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x104, 0xDC);

        flag = CAST_SIGN(u16, a0, 0x70) & 0xF0;
        switch (flag) {
        case 0:
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            break;
        case 0x10:
            ((Unkstruct_801202A0 *)a0)->unk2 = 2;
            break;
        case 0x20:
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
            break;
        }
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}
```

### After
```c
void func_8017D3F4(ActorKind338 *a0) {

    extern u8 D_801847FC[];

    s32 v0 = a0->unk70 & 0xF;
    u16 flag;

    if (func_8012C438((Unkstruct_801202A0 *)a0, (s32)(D_8019489C + v0 * 52)) != 0) {
        guess_StartActorSequence((Unkstruct_801202A0 *)a0, (s32)D_801847FC);
        a0->unk75 = 0;
        *(u32 *)(a0->unk20.p + 0x4) |= 0x8040;

        a0->unkFE = D_801949A0[a0->unkFC * 4];
        a0->unk100 = D_801949A2[a0->unkFC * 4];
        a0->unk102 = D_801949A4[a0->unkFC * 4];
        a0->unk104 = D_801949A6[a0->unkFC * 4];
        func_8001D0E8(a0->unk20.p, 0x104, 0xDC);

        flag = a0->unk70 & 0xF0;
        switch (flag) {
        case 0:
            a0->unk2 = 1;
            break;
        case 0x10:
            a0->unk2 = 2;
            break;
        case 0x20:
            a0->unk2 = 3;
            break;
        }
        guess_SpawnActorNoArg(0x1C4, (Unkstruct_801202A0 *)a0);
    }
}
```
