/* include/struct_types.h — the struct map's canonical layouts (P38 T3). One definition per type, visible to every space through common.h. Hand-edited throughout: the formerly generated blocks each open with one `provenance (<block>):` comment line (generators retired P3.45 T6). Naming law G62: Unkstruct_<addr>, unkHEX fields, 0xNN offset comments. */
#ifndef STRUCT_TYPES_H
#define STRUCT_TYPES_H

/* T21.c23: Unkstruct_800B5CB8 (the head_types block's last type: tools/head_types.py max-site split at D_800B5CB8, generator retired P3.45 T6) deleted: every source applied onto its judged parent (actor Unkstruct_801202A0, sprite, model, ...; config/struct_dispositions.tsv) */

/* T18.c13: SVECTOR moved ahead of the model record (unk80 SVECTOR *; byte-neutral) */
typedef struct { short vx, vy, vz, pad; } SVECTOR;
typedef struct { s16 vx, vy; } DVECTOR; /* T22.c75: moved ahead of RenderHead (byte-neutral) */
/* HiLo32: a fixed-point position word: .val the word, .i.hi its integer half (T22.j9; actor/player/small object unk4/unk8/unkC) */
typedef union { s32 val; struct { u16 lo; union { u16 u; s16 s; } hi; } i; } HiLo32;

/* Unkstruct_801343C4: four halfwords no reader explains as a vector (screen offsets, parameter blocks, table columns). T22.c90: vectors are SVECTOR, rectangles RECT. */
typedef struct {
    /* Unkstruct_e505dcd3: P37 struct map 868 sites in 124 bodies; evidence {'PV': 1, 'P': 1, 'L': 1}; type_folds.tsv evidence single-fn; P3.40 T2 */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ union { u16 u; u8 b; } unk6; /* b: result flag byte written by func_80133784 */
} Unkstruct_801343C4; /* size = 0x8 */

/* T22.c60: Blk16_956C and the pair-sequence cursor moved ahead of the model record and the small object (byte-neutral) */
typedef struct {
    /* 0x0000 */ s32 a;
    /* 0x0004 */ s32 b;
    /* 0x0008 */ s32 c;
    /* 0x000c */ s32 d;
} Blk16_956C; /* size = 0x10 */
typedef struct { union { s32 w; struct { u16 a; u16 b; } h; } v; u32 flags; /* & 0x3F count, 0x80 loop, 0xC0 end */ } PairSeqEnt_80128EA8; /* size = 0x8 */
typedef struct { PairSeqEnt_80128EA8 *table; s16 idx; s16 cnt; } PairSeqCur_80128D60; /* size = 0x8; lives at fx +0x24, small object +0x24 and actor extA */

/* T17.c24b: MATRIX moved ahead of its aliases (byte-neutral) */
/* T20.c10: and ahead of the small object (unk38.mat) */
/* T20.c11: and ahead of the sprite record (unk34.mat) */
/* T21.c10: and ahead of RenderHead and the model record (unk34.coord, unk54.workm) */
typedef struct { short m[3][3]; long t[3]; } MATRIX;

/* RenderHead — shared render head: first 0x30 bytes (0x14 until T18.c19) of the sprite record Unkstruct_800B5BD8 (pool tag 2, src/800.c:8585-8735)
   and the model record Unkstruct_8001C9D0 (pool tag 1); slot init tags model 1 / sprite 2 (func_8012C890__1bddfa15.h:55-70). T17.c38. */
typedef struct {
    /* 0x0000 */ union { u16 u; s16 s; } unk0;
    /* 0x0002 */ union { u16 u; s16 s; } unk2;
    /* 0x0004 */ union { s32 s; u32 u; } unk4;
    /* 0x0008 */ union { struct { union { s16 s; u16 u; } unk8; union { s16 s; u16 u; } unkA; union { s16 s; u16 u; } unkC; union { u16 u; s16 s; } unkE; } w; SVECTOR sv; DVECTOR xy; } unk8; /* xy: screen pair (func_80021D38); sv: 8-byte position copy unit (T21.c10, judge c5 Obj_8018048C: ov_SC06_016 func_8018048C copies an SVECTOR into sprite +0x8) */
    /* T18.c19: grown 0x14 -> 0x30 over the span model and sprite share (judge c12 + expert x: +0x14..+0x1D agree; +0x1E is
       sprite unk1E, unread by the model; +0x24 is model s32 / sprite 4 x u8, held as a union). Was size 0x14. */
    /* 0x0010 */ union { struct { union { s16 s; u16 u; } unk10; union { s16 s; u16 u; } unk12; union { s16 s; u16 u; } unk14; u8 pad16[0x2]; } w; SVECTOR m; } unk10; /* m: the rotation as a whole, given to RotMatrixZYX (T22.c90; was a copy unit, T18.c20; copied head to head, e.g. src/ov_SC06_024/ov_SC06_024_jr_80186F00.c:3789) */
    /* 0x0018 */ union { struct { union { s16 s; u16 u; } unk18; union { s16 s; u16 u; } unk1A; union { s16 s; u16 u; } unk1C; union { s16 s; u16 u; } unk1E; } w; SVECTOR m; s32 val; } unk18; /* m: the scale as a whole (T22.c90; was a copy unit, T18.c20; copied head to head, e.g. src/ov_SC06_024/ov_SC06_024_jr_80186F00.c:3794); val: word copy of unk18/unk1A (T20.c11, judge 800CC024_3) */
    /* 0x0020 */ union { s32 s; u32 u; struct RecDA34 *rec; } unk20; /* rec: sprite-table record (src/800.c func_8001DA34; T22.c60 j19:22) */
    /* 0x0024 */ union { s32 w; struct { union { u8 u; s8 s; } unk24; union { u8 u; s8 s; } unk25; u8 unk26; union { u8 u; s8 s; } unk27; } b; } unk24;
    /* 0x0028 */ union { s32 val; struct { union { s16 s; u16 u; } unk28; union { s16 s; u16 u; } unk2A; } w; } unk28; /* val: packed screen xy word (0x7FFF7FFF = none, func_80021174; T20.c11, judge 8001EFE0) */
    /* 0x002c */ union { u16 u; s16 s; } unk2C;
    /* 0x002e */ union { u16 u; s16 s; } unk2E;
} RenderHead; /* size = 0x30 */

typedef struct {
    /* Unkstruct_ea207b39: P3.40 T3 band rank 1119; 16 TNC sites in 1 bodies; struct map 16 sites; restruct.py --decide-band */
    /* 0x0000 */ RenderHead head; /* shared render head (model record, tag 1); T17.c38 */
    /* 0x0030 */ s32 unk30;
    /* 0x0034 */ union { struct { u8 pad0[0x14]; s32 unk48; s32 unk4C; s32 unk50; } f; MATRIX coord; Blk16_956C q[2]; } unk34; /* q: the coord matrix copied as two 16-byte halves (md_MAIN_032 func_800CB0B0; T22.c60); coord: GsCOORDINATE2 coord, f: its t[] words (T21.c10, judges c1 OBJ_8001FC08/MTX2_8001FC08/Src_80167540, c2 Obj221A8: func_8001FC08, func_800221A8) */
    /* 0x0054 */ union { struct { u8 pad0[0x14]; s32 unk68; s32 unk6C; s32 unk70; } f; MATRIX workm; } unk54; /* workm: GsCOORDINATE2 workm, f: its t[] words (T21.c10) */
    /* 0x0074 */ union { s32 val; struct { s16 unk74; s16 unk76; } w; } unk74; /* val: word store (T20.c11, judge 8001CA88) */
    /* 0x0078 */ s32 unk78;
    /* 0x007c */ u8 pad7C[0x4];
    /* 0x0080 */ union { SVECTOR *sv; s32 val; } unk80; /* val: the word read as an address (func_8001FC08 `+ 0x30`; C0626 stores; T21.c10) */
} Unkstruct_8001C9D0; /* size = 0x84 */

/* Packed8: the 8-byte packed copy unit at player +0x140 (D_80126C98 = *a0, src/shared/ov/func_8014CB9C.h; T21.c20 moved here from
   src/shared/engine_types.h so the player record can hold it) */
struct Packed8 {
    int a;
    int b;
} __attribute__((packed));

typedef struct {
    /* P37 struct map: 65397 sites in 17047 bodies; evidence {'PV': 1050, 'L': 1271, 'AT': 1, 'P': 1050, 'PTR': 1, 'FLD': 14}; at guess_g_PlayerActor; resolved by tools/head_types.py (max-site split); decisions: docs/struct-map-decisions.md */
    /* T16.c5: 0x254 bytes: guess_ZeroMemory(&guess_g_PlayerActor, 0x254) (src/shared/ov/func_80145CEC__05c7cfc4.h:51) */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ union { u16 u; s16 s; } unk2;
    /* 0x0004 */ HiLo32 unk4;
    /* 0x0008 */ HiLo32 unk8;
    /* 0x000c */ HiLo32 unkC;
    /* 0x0010 */ union { s32 val; struct { u16 lo; u16 hi; } i; struct { s16 lo; s16 hi; } s; } unk10; /* s: S_8014A3E0 view (T21.c13) */
    /* 0x0014 */ s32 unk14;
    /* 0x0018 */ union { s32 val; struct { u16 lo; u16 hi; } i; struct { s16 lo; s16 hi; } s; } unk18;
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ union { s32 val; Unkstruct_8001C9D0 *m; RenderHead *h; } unk20;
    /* 0x0024 */ union { s32 val; struct { s16 lo; s16 hi; } i; } unk24;
    /* 0x0028 */ s32 unk28;
    /* 0x002c */ union { s32 val; struct { s16 lo; s16 hi; } i; } unk2C; /* i.hi: s16 +0x2E (func_8015B950__t154619a5.h:79; T22.c60) */
    /* 0x0030 */ s32 unk30;
    /* 0x0034 */ s32 unk34;
    /* 0x0038 */ s32 unk38;
    /* 0x003c */ u16 unk3C;
    /* 0x003e */ union { u16 u; s16 s; } unk3E;
    /* 0x0040 */ union { u16 u; s16 s; } unk40;
    /* 0x0042 */ union {
        s16 s;
        u16 u;
    } unk42;
    /* 0x0044 */ union {
        u32 u;
        s32 s;
    } unk44;
    /* 0x0048 */ u32 unk48;
    /* 0x004c */ s8 unk4C;
    /* 0x004d */ u8 unk4D;
    /* 0x004e */ u8 unk4E;
    /* 0x004f */ u8 unk4F;
    /* 0x0050 */ s32 unk50;
    /* 0x0054 */ s32 unk54;
    /* 0x0058 */ s32 unk58;
    /* 0x005c */ s32 unk5C;
    /* 0x0060 */ union {
        u16 u;
        s16 s;
    } unk60;
    /* 0x0062 */ union {
        u16 u;
        s16 s;
    } unk62;
    /* 0x0064 */ union {
        u16 u;
        s16 s;
    } unk64;
    /* 0x0066 */ union { u16 u; s16 s; } unk66;
    /* 0x0068 */ s16 unk68;
    /* 0x006a */ s16 unk6A;
    /* 0x006c */ s16 unk6C;
    /* 0x006e */ u8 pad6E[0x2];
    /* 0x0070 */ s16 unk70;
    /* 0x0072 */ s16 unk72;
    /* 0x0074 */ s16 unk74;
    /* 0x0076 */ u8 pad76[0x2];
    /* 0x0078 */ union { s32 val; struct { s16 lo; s16 hi; } i; } unk78; /* +0x78..+0x83 s16 views: func_801628F4.h, func_80162968.h (T22.c60 j29:44) */
    /* 0x007c */ union { u16 u; s16 s; } unk7C;
    /* 0x007e */ union { u16 u; s16 s; } unk7E;
    /* 0x0080 */ s16 unk80;
    /* 0x0082 */ union { u16 u; s16 s; } unk82;
    /* 0x0084 */ s16 unk84;
    /* 0x0086 */ u16 unk86;
    /* 0x0088 */ union { SVECTOR v; struct { u16 vx, vy, vz, pad; } u; } unk88; /* copied whole from unk90 (func_80172358; T22.c88) */
    /* 0x0090 */ union { s32 val; SVECTOR v; struct { u16 vx, vy, vz, pad; } u; } unk90; /* position, high halves of unk4..unkC (func_80172358; T22.c88) */
    /* 0x0098 */ union { SVECTOR v; struct { u16 vx, vy, vz, pad; } u; } unk98; /* copied whole by func_8014BDE8 (T22.c88) */
    /* 0x00a0 */ union { s16 s; u16 u; } unkA0;
    /* 0x00a2 */ union { s16 s; u16 u; } unkA2;
    /* 0x00a4 */ union { s16 s; u16 u; } unkA4;
    /* 0x00a6 */ u8 padA6[0x2];
    /* 0x00a8 */ union { u8 u; s8 s; } unkA8;
    /* 0x00a9 */ u8 unkA9;
    /* 0x00aa */ union { u16 u; s16 s; } unkAA;
    /* 0x00ac */ union {
        u16 u;
        s16 s;
    } unkAC;
    /* 0x00ae */ u16 unkAE;
    /* 0x00b0 */ union { s32 s; u32 u; s32 *p; } unkB0; /* p: anim table (func_80154190) */
    /* 0x00b4 */ union { s32 val; s32 *p; } unkB4;
    /* 0x00b8 */ union { u16 u; s16 s; struct { u8 lo; u8 hi; } b; } unkB8; /* b: as unk20C/unk244 */
    /* 0x00ba */ u16 unkBA;
    /* 0x00bc */ u8 unkBC;
    /* 0x00bd */ union { u8 u; s8 s; } unkBD;
    /* 0x00be */ u8 unkBE;
    /* 0x00bf */ u8 unkBF;
    /* 0x00c0 */ s32 unkC0;
    /* 0x00c4 */ u8 padC4[0x4];
    /* 0x00c8 */ union { s32 w; /* whole-word flags: | 0x1000000, & 0xC0FFFFFF (func_80154ED8, func_80154F9C; X04 T22.c48) */
                         struct { u8 unkC8; u8 unkC9; u8 padCA[0x2]; } b; /* byte tests (ov_SC06_018_jr_80187AEC.c:7055) */
    } unkC8;
    /* 0x00cc */ union { u32 u; s32 s; s32 *p; } unkCC; /* p: texanim table (guess_SetTexAnim, func_80154A74.h) */
    /* 0x00d0 */ union { s32 val; s32 *p; } unkD0; /* p: texanim table indexed by unkD8 (func_80154C24) */
    /* 0x00d4 */ union { u16 u; u8 b; } unkD4; /* b: func_80154C24 byte read (j17:56) */
    /* 0x00d6 */ union { s16 s; u16 u; } unkD6;
    /* 0x00d8 */ union { u8 u; s8 s; } unkD8;
    /* 0x00d9 */ s8 unkD9;
    /* 0x00da */ u8 unkDA;
    /* 0x00db */ u8 padDB[0x1];
    /* 0x00dc */ union { u8 u; s8 s; } unkDC;
    /* 0x00dd */ u8 unkDD;
    /* 0x00de */ union {
        s8 s;
        u8 u;
    } unkDE;
    /* 0x00df */ u8 unkDF;
    /* 0x00e0 */ s16 unkE0;
    /* 0x00e2 */ s16 unkE2;
    /* 0x00e4 */ s16 unkE4;
    /* 0x00e6 */ u8 padE6[0x2];
    /* 0x00e8 */ s32 unkE8;
    /* 0x00ec */ s16 unkEC;
    /* 0x00ee */ s16 unkEE;
    /* 0x00f0 */ u16 unkF0;
    /* 0x00f2 */ union { u16 u; s16 s; } unkF2;
    /* 0x00f4 */ union { u16 u; s16 s; } unkF4;
    /* 0x00f6 */ s16 unkF6;
    /* 0x00f8 */ u8 padF8[0x4];
    /* 0x00fc */ s16 unkFC;
    /* 0x00fe */ u8 padFE[0x1];
    /* 0x00ff */ u8 unkFF;
    /* 0x0100 */ union { u16 u; s16 s; } unk100;
    /* 0x0102 */ union { u16 u; s16 s; } unk102;
    /* 0x0104 */ union { u16 u; s16 s; } unk104;
    /* 0x0106 */ u8 pad106[0x2];
    /* 0x0108 */ union { u16 u; s16 s; } unk108;
    /* 0x010a */ union { u16 u; s16 s; } unk10A;
    /* 0x010c */ s16 unk10C;
    /* 0x010e */ u8 pad10E[0xa];
    /* 0x0118 */ union { u16 u; s16 s; } unk118;
    /* 0x011a */ union { u16 u; s16 s; } unk11A;
    /* 0x011c */ union { u16 u; s16 s; } unk11C;
    /* 0x011e */ u8 pad11E[0x2];
    /* 0x0120 */ SVECTOR unk120; /* copied whole by func_80147514 (T22.c88) */
    /* 0x0128 */ union { u16 u; s16 s; } unk128;
    /* 0x012a */ union { u16 u; s16 s; } unk12A;
    /* 0x012c */ union { u16 u; s16 s; } unk12C;
    /* 0x012e */ s16 unk12E;
    /* 0x0130 */ union { u16 u; s16 s; } unk130;
    /* 0x0132 */ union { s16 s; u16 u; } unk132;
    /* 0x0134 */ s16 unk134;
    /* 0x0136 */ union { u16 u; s16 s; } unk136;
    /* 0x0138 */ s16 unk138;
    /* 0x013a */ s16 unk13A;
    /* 0x013c */ s16 unk13C;
    /* 0x013e */ s16 unk13E;
    /* 0x0140 */ union { struct Packed8 p; SVECTOR v; } unk140; /* D_80126C98: packed 8-byte copy target of func_8014CB9C (T21.c20) */
    /* 0x0148 */ u8 pad148[0xC];
    /* 0x0154 */ union { SVECTOR v; struct { u16 vx, vy, vz, pad; } u; } unk154; /* written whole by func_8014C860 (T22.c88) */
    /* 0x015c */ union { SVECTOR v; struct { u16 vx, vy, vz, pad; } u; } unk15C; /* written whole by func_8014C8C8 (T22.c88) */
    /* 0x0164 */ SVECTOR unk164; /* T22.c45 (j17:63): unk164 = model head unk10.m copy (func_8014C6F4.h) */
    /* 0x016c */ u16 unk16C;
    /* 0x016e */ u16 unk16E;
    /* 0x0170 */ struct Unkstruct_801202A0 *unk170; /* ObjectTable walk slot (func_8014DD8C.h:33) */
    /* 0x0174 */ struct Unkstruct_801202A0 *unk174; /* stood-on actor (guess_ClearStoodOnActor) */
    /* 0x0178 */ struct Unkstruct_801202A0 *unk178;
    /* 0x017c */ struct Unkstruct_801202A0 *unk17C;
    /* 0x0180 */ struct Unkstruct_801202A0 *unk180;
    /* 0x0184 */ union { s32 s; u32 u; struct Unkstruct_801202A0 *a; } unk184; /* a: the held actor (func_80163EC8; T22.c60 j25:89) */
    /* 0x0188 */ union { u16 u; s16 s; } unk188;
    /* 0x018a */ union { u16 u; s16 s; } unk18A;
    /* 0x018c */ struct Unkstruct_801202A0 *unk18C; /* held ObjectTable slot (func_8014A850.h:19-29; T22.c60) */
    /* 0x0190 */ s32 unk190;
    /* 0x0194 */ u16 unk194;
    /* 0x0196 */ u8 unk196;
    /* 0x0197 */ u8 unk197;
    /* 0x0198 */ s32 unk198;
    /* 0x019c */ s32 unk19C;
    /* 0x01a0 */ u8 unk1A0;
    /* 0x01a1 */ u8 pad1A1[0x3];
    /* 0x01a4 */ struct Unkstruct_801202A0 *unk1A4; /* an actor: read at +0xDC, +0xFC (func_80150C48.h) */
    /* 0x01a8 */ u8 unk1A8;
    /* 0x01a9 */ u8 unk1A9;
    /* 0x01aa */ u8 unk1AA;
    /* 0x01ab */ u8 unk1AB;
    /* 0x01ac */ union { s32 s; u32 u; } unk1AC;
    /* 0x01b0 */ s32 unk1B0;
    /* 0x01b4 */ s32 unk1B4;
    /* 0x01b8 */ u16 unk1B8;
    /* 0x01ba */ u16 unk1BA;
    /* 0x01bc */ union { u8 u; s8 s; } unk1BC;
    /* 0x01bd */ u8 unk1BD;
    /* 0x01be */ u8 unk1BE;
    /* 0x01bf */ u8 pad1BF[0x1];
    /* 0x01c0 */ u8 unk1C0;
    /* 0x01c1 */ u8 pad1C1[0x1];
    /* 0x01c2 */ u8 unk1C2; /* func_8016F804.h (T22.c60) */
    /* 0x01c3 */ u8 unk1C3;
    /* 0x01c4 */ union { s8 s; u8 u; } unk1C4; /* s8 func_8014B5B0, u8 func_8014B5B8 */
    /* 0x01c5 */ u8 unk1C5;
    /* 0x01c6 */ u8 unk1C6;
    /* 0x01c7 */ s8 unk1C7;
    /* 0x01c8 */ union { u16 u; s16 s; } unk1C8;
    /* 0x01ca */ s16 unk1CA;
    /* 0x01cc */ s16 unk1CC;
    /* 0x01ce */ s16 unk1CE;
    /* 0x01d0 */ s16 unk1D0;
    /* 0x01d2 */ u8 pad1D2[0x2];
    /* 0x01d4 */ s32 unk1D4;
    /* 0x01d8 */ s32 unk1D8;
    /* 0x01dc */ s32 unk1DC;
    /* 0x01e0 */ s32 unk1E0;
    /* 0x01e4 */ union { s32 val; struct { s16 lo; union { s16 s; u16 u; } hi; } i; } unk1E4; /* s32 func_80149204; s16/u16 +0x1E6 func_80149210/_8228 */
    /* 0x01e8 */ s32 unk1E8;
    /* 0x01ec */ u8 pad1EC[0x4];
    /* 0x01f0 */ s32 unk1F0;
    /* 0x01f4 */ u32 unk1F4;
    /* 0x01f8 */ union {
        s32 s;
        u32 u;
    } unk1F8;
    /* 0x01fc */ s32 *unk1FC;
    /* 0x0200 */ s32 unk200;
    /* 0x0204 */ union { s32 s; u32 u; struct { u16 lo; s16 hi; } i; } unk204;
    /* 0x0208 */ union { s32 val; struct { u16 lo; u16 hi; } i; } unk208;
    /* 0x020c */ union { s16 s; u16 u; struct { u8 lo; u8 hi; } b; } unk20C;
    /* 0x020e */ union { s16 s; u16 u; } unk20E;
    /* 0x0210 */ union { s16 s; u16 u; } unk210;
    /* 0x0212 */ union { s16 s; u16 u; } unk212;
    /* 0x0214 */ union { u8 u; s8 s; } unk214;
    /* 0x0215 */ union { s8 s; u8 u; } unk215;
    /* 0x0216 */ u8 unk216;
    /* 0x0217 */ union { u8 u; s8 s; } unk217; /* script sub-branch flag: u func_80170CF0.h:12, s func_80171A04.h:4 (T22.c60) */
    /* 0x0218 */ u8 unk218;
    /* 0x0219 */ u8 pad219[0x3];
    /* 0x021c */ s32 unk21C;
    /* 0x0220 */ union { u8 u; s8 s; } unk220;
    /* 0x0221 */ union { u8 u; s8 s; } unk221;
    /* 0x0222 */ union { u8 u; s8 s; } unk222;
    /* 0x0223 */ u8 unk223;
    /* 0x0224 */ u8 pad224[0x10];
    /* 0x0234 */ union { s32 val; struct { u16 lo; u16 hi; } i; } unk234;
    /* 0x0238 */ union { s32 val; struct { u16 lo; u16 hi; } i; } unk238;
    /* 0x023c */ s32 unk23C;
    /* 0x0240 */ union { s32 val; struct { u16 lo; u16 hi; } i; } unk240;
    /* 0x0244 */ union { u16 u; s16 s; struct { u8 lo; u8 hi; } b; } unk244;
    /* 0x0246 */ union { u16 u; s16 s; } unk246;
    /* 0x0248 */ union { u16 u; s16 s; } unk248;
    /* 0x024a */ union { s16 s; u16 u; } unk24A;
    /* 0x024c */ u8 pad24C[0x8];
} Unkstruct_80126B58; /* size = 0x254 */

/* T16.c6: defined ahead of Unkstruct_801202A0 (moved, byte-neutral, Unkstruct_80185680_2 from below, its alias and SubStruct
   from src/shared/engine_types.h): the parent's absorbed views MainStruct / Unkstruct_801202A0 spell them. */
typedef struct {
    /* Unkstruct_91b15ded: P3.40 T3 band rank 1770; 10 TNC sites in 1 bodies; struct map 10 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ s16 unk6;
} Unkstruct_80185680_2; /* size = 0x8 */

/* T17.c29: the 8-byte record at (actor unk90[i].unk0 & 0xfeffffff) + 0x50 (model data the element's tagged pointer names;
   bit 24 is the tag). Reads: func_80181824 src/ov_SC03_030/ov_SC03_030_jr_8017AE2C.c: u32 +0 whole and u8 +1, s8 +3/+4/+5,
   s16 +6. */
typedef struct {
    /* 0x0000 */ union { u32 w; struct { u8 unk0; u8 unk1; u8 unk2; s8 unk3; } b; } unk0;
    /* 0x0004 */ s8 unk4;
    /* 0x0005 */ s8 unk5;
    /* 0x0006 */ s16 unk6;
} Rec_80181824; /* size = 0x8 */

/* T17.c24b: Unkstruct_8013B83C moved ahead of Unkstruct_801202A0 (byte-neutral): the actor's +0x44 union spells it. */
typedef struct {
    /* Unkstruct_630777a3: P3.40 T3 band rank 56; 399 TNC sites in 266 bodies; struct map 399 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 unk0;
    /* 0x0001 */ u8 unk1;
    /* 0x0002 */ u8 unk2;
    /* 0x0003 */ u8 unk3;
    /* 0x0004 */ u8 unk4;
    /* 0x0005 */ u8 unk5;
    /* 0x0006 */ u8 unk6;
    /* 0x0007 */ u8 unk7;
} Unkstruct_8013B83C; /* size = 0x8 */

/* T22.c74: the bounding box a kind keeps at its +0x58 (pointer with tag bits: & 0xFFFFFFF | 0x80000000): 16 bytes, copied whole by func_8014DCE0; low and high
   edge per axis, read by func_8012D714, func_8012DBD0, func_8012F968, func_80164530, cls_bb092e2ab9f0, cls_c1e5e73bd257, md_MAIN_013. */










/* Unkstruct_801202A0 — the actor slot (guess_g_ObjectTable 0x801202A0 x 96, 0x10C each; P3.45 T16.c1 model).
   Common fields flat; extA/extB/extC/extD are the per-kind gap unions (`raw` + one struct member per class variant, T16.c5). */
/* T17.c20: definition = T17.c19 model (.run/3.45/t17/c19/model.md; promoted common fields +0xAA/+0xB4/+0xBC/+0xC0..+0xC4,
   +0xCC/+0xD0, gaps re-cut extB/extE/padB8/extF, sign unions per vconf.tsv, extD sign-union variants pre-declared;
   evidence: src/shared/ov/func_8017849C.h:23-29 pool walker, func_8017869C.h:7-14, func_80130D0C__0ba44c04.h:4). */
typedef struct Unkstruct_801202A0 {
    /* T16.c5 + T17.c19: actor slot; gaps extA 0x24 (0x10), extB 0xA0 (0xA), extE 0xAC (0x8), extF 0xC8 (0x4), extC 0xE0 (0x18), extD 0x100 (0xA) */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ union { u16 u; s16 s; } unk2;
    /* 0x0004 */ HiLo32 unk4;
    /* 0x0008 */ HiLo32 unk8;
    /* 0x000c */ HiLo32 unkC;
    /* 0x0010 */ HiLo32 unk10;
    /* 0x0014 */ HiLo32 unk14;
    /* 0x0018 */ HiLo32 unk18;
    /* 0x001c */ union { s32 s; u32 u; } unk1C;
    /* 0x0020 */ union { void *p; Unkstruct_8001C9D0 *m; struct Unkstruct_800B5BD8 *s; RenderHead *h; s32 val; } unk20; /* render pointer: slot init tags model 1 / sprite 2 (func_8012C890__1bddfa15.h:55-70) */
    /* 0x0024 */ union { u8 raw[0x10]; struct { u8 pad0[0x4]; s16 unk28; } kcls_08c5824beac9; struct { u8 pad0[0x8]; u16 unk2C; u16 unk2E; } kcls_ae1124e6e4cc; struct { u8 pad0[0x4]; s16 unk28; } kSC01_077_801867E0; struct { u8 unk24; u8 unk25; u8 unk26; u8 unk27; u8 pad4[0x2]; u16 unk2A; u16 unk2C; u16 unk2E; } kSC04_003_8017E040; struct { u8 pad0[0x8]; u16 unk2C; u16 unk2E; } kSC04_007_8017FF08; struct { u8 pad0[0x4]; s16 unk28; } kcls_fbecc647cdc0; struct { u8 unk24; u8 unk25; u8 unk26; u8 unk27; u8 pad4[0x2]; u16 unk2A; } kSC04_007_80180324; } extA;
    /* 0x0034 */ union { u16 u; s16 s; } unk34;
    /* 0x0036 */ union { u16 u; s16 s; } unk36;
    /* 0x0038 */ union { /* X01 (T22.c48, j17:9): three s32 words (func_8012AF0C.h:25-27) over s16 lo / u16|s16 hi pairs; 12 B, BLKmode */
        struct {
            s16 unk38; union { u16 u; s16 s; } unk3A; s16 unk3C; union { u16 u; s16 s; } unk3E;
            s16 unk40; union { u16 u; s16 s; } unk42;
        } h;
        struct { s32 w38; s32 w3C; s32 w40; } w; } unk38;
    /* 0x0044 */ union { struct { s32 unk44; s32 unk48; } w; Unkstruct_8013B83C m; struct { s16 unk44; s16 unk46; s16 unk48; s16 unk4A; } h; } unk44; /* m: 8-byte record copy (func_8016380C.h) */
    /* 0x004c */ s32 unk4C;
    /* 0x0050 */ union { struct { union { u16 u; s16 s; } unk50; union { u16 u; s16 s; } unk52; union { u16 u; s16 s; } unk54; u8 pad56[0x2]; } w; SVECTOR m; } unk50; /* m: the three halfwords as a vector (T22.c90; was a copy unit, T18.c20; copied actor to actor, e.g. src/ov_SC06_024/ov_SC06_024_jr_80186F00.c:3784) */
    /* 0x0058 */ union { s32 s; u32 u; } unk58;
    /* 0x005c */ union { /* X02 (T22.c48, j17:10): the s32 word at +0x5C (`& 0xC100` tests) over the halves; 8 B with +0x60, BLKmode */
        struct { union { s16 s; u16 u; } unk5C; union { u8 b; u16 u; s16 s; } unk5E; union { s16 s; u16 u; } unk60; u16 unk62; } h;
        struct { s32 w5C; s32 w60; } w;
    } unk5C;
    /* 0x0064 */ struct Unkstruct_801202A0 *unk64;
    /* 0x0068 */ struct S8012C658 *unk68; /* A01 (T22.c48): was void * */
    /* 0x006c */ struct Unkstruct_801202A0 *unk6C;
    /* 0x0070 */ union { u16 u; s16 s; u8 b; } unk70; /* b: byte read by kind 38 (SC01_084 func_8017EDBC, T20.c14) */
    /* 0x0072 */ u16 unk72;
    /* 0x0074 */ u8 unk74;
    /* 0x0075 */ u8 unk75;
    /* 0x0076 */ union { s16 s; u16 u; } unk76;
    /* 0x0078 */ struct Unkstruct_80186C30 *unk78;
    /* 0x007c */ union { struct { s16 unk7C; s16 unk7E; s16 unk80; s16 unk82; } w; SVECTOR sv; } unk7C; /* sv: a position (T22.c90: was a copy unit beside it; written from an event argument, src/shared/ov/func_8014C4AC.h:30) */
    /* 0x0084 */ union { s16 s; u16 u; } unk84;
    /* 0x0086 */ union { u16 u; s16 s; } unk86;
    /* 0x0088 */ union { u16 u; s16 s; } unk88;
    /* 0x008a */ union { u16 u; s16 s; } unk8A;
    /* 0x008c */ union { u16 u; s16 s; } unk8C;
    /* 0x008e */ u8 pad8E[0x2];
    /* 0x0090 */ Unkstruct_80185680_2 *unk90;
    /* 0x0094 */ union { s32 s; u32 u; } unk94;
    /* 0x0098 */ union { s16 s; u16 u; } unk98;
    /* 0x009a */ s16 unk9A;
    /* 0x009c */ s32 unk9C;
    /* 0x00a0 */ union { u8 raw[0x4]; } extB; /* extB split per word (T17.c35): an s32 variant member pads a 0xA union to 0xC (C0635) */
    /* 0x00a4 */ union { u8 raw[0x4]; struct { s32 unkA4; } kSC02_000_80189304; } extB4;
    /* 0x00a8 */ union { u8 raw[0x2]; struct { s16 unkA8; } kSC02_000_80189304; } extB8;
    /* 0x00aa */ s16 unkAA;
    /* 0x00ac */ union { u8 raw[0x8]; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_8018B660; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_8018B614; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_80185978; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_80184460; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_80183838; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_8017FAAC; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_8017FA58; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_118_80181E58; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_014_80188670; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_014_80187300; struct { s16 unkAC; } kMAIN_012_80130A18; struct { s16 unkAC; } kMAIN_012_8012F968; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_801831A4; struct { u8 pad0[0x4]; s32 unkB0; } kSC01_000_80131E00; struct { u8 pad0[0x4]; s32 unkB0; } kcls_1ffadb9a164c; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_014_80187CA8; struct { u8 pad0[0x4]; s32 unkB0; } kSC02_009_801E4C64; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_80182A8C; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_801838A8; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_090_8018745C; struct { u8 pad0[0x2]; union { s16 s; u16 u; } unkAE; } kSC06_018_80183A00; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_022_8017DBA4; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_022_8017E920; struct { u8 pad0[0x4]; s32 unkB0; } kSC03_001_80187DAC; struct { u8 pad0[0x2]; s16 unkAE; } kSC04_011_801896BC; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_018_8018A61C; struct { u8 pad0[0x4]; s32 unkB0; } kSC01_005_80182000; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_80182EB0; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_801892CC; struct { u8 pad0[0x4]; s32 unkB0; } kSC02_009_801E5450; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_011_8017CF54; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_011_8017D370; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_017_8017FB00; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_026_8017DC3C; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_026_801808D0; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_027_80180FE0; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_028_801822F0; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_041_80180438; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_041_80180ED4; struct { u8 pad0[0x4]; s32 unkB0; } kSC03_001_80183C30; struct { u8 pad0[0x4]; s32 unkB0; } kSC03_001_8018444C; struct { u8 pad0[0x4]; s32 unkB0; } kSC03_001_80188518; struct { u8 pad0[0x4]; s32 unkB0; } kSC03_001_80188570; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_002_8017CF30; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_007_80181BE8; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_024_80185334; struct { s16 unkAC; s16 unkAE; } kSC03_028_80182E2C; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_028_80183020; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_028_80186754; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_092_80181694; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_093_801813E0; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_094_8017E7B0; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_105_8017E794; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_105_8017EC5C; struct { s16 unkAC; } kSC03_105_80180100; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_116_801819F4; struct { u8 pad0[0x2]; s16 unkAE; } kSC04_000_8017F1A4; struct { u8 pad0[0x2]; s16 unkAE; } kSC04_000_801803BC; struct { u8 pad0[0x2]; s16 unkAE; } kSC04_002_80184E8C; struct { u8 pad0[0x2]; s16 unkAE; } kSC04_005_8017F210; struct { u8 pad0[0x2]; s16 unkAE; } kSC04_005_801831B4; struct { u8 pad0[0x2]; s16 unkAE; } kSC04_012_8017D698; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_8017E9C0; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_8017EA0C; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_8017F1C8; struct { u8 pad0[0x4]; s32 unkB0; } kSC04_018_8017F224; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_003_8017F68C; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_005_8017CBB0; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_010_80180AA0; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_010_801813F4; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_010_801828E0; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_010_801829F0; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_010_80182AC0; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_010_80183C84; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_000_801846BC; struct { s16 unkAC; } kSC06_008_8017FC84; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_008_80182838; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_008_80182E8C; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_010_801836D4; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_011_8017DAB8; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_011_8017DDD8; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_011_8017ED68; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_011_8017F09C; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_013_8017E534; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_016_8017DEC4; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_018_8017DC60; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_018_801932EC; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_022_8017F598; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_022_80180310; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_024_8017D804; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_024_80180894; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_024_8018090C; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_025_8017E290; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_025_8018129C; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_033_8017E594; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_033_8018C2D8; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_033_8018D7B4; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_033_8018D98C; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_033_8018E4A4; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_033_8018F194; struct { u8 pad0[0x2]; s16 unkAE; } kSC07_001_8017E448; struct { u8 pad0[0x2]; s16 unkAE; } kSC07_003_801A01D4; struct { u8 pad0[0x2]; s16 unkAE; } kSC07_004_801A2D78; struct { u8 pad0[0x2]; s16 unkAE; } kSC07_004_801A4420; struct { u8 pad0[0x2]; s16 unkAE; } kcls_33a5615dfde0; struct { u8 pad0[0x2]; s16 unkAE; } kcls_431f99de0b6a; struct { u8 pad0[0x2]; s16 unkAE; } kcls_592a9370d0bd; struct { u8 pad0[0x2]; s16 unkAE; } kcls_7edb30ee0251; struct { u8 pad0[0x2]; s16 unkAE; } kcls_99f444c3ad2b; struct { u8 pad0[0x2]; s16 unkAE; } kcls_b182d769c468; struct { u8 pad0[0x2]; s16 unkAE; } kcls_d736d5fea74c; struct { u8 pad0[0x2]; s16 unkAE; } kcls_ffd29a8c26ea; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_801822EC; struct { u8 pad0[0x4]; s32 unkB0; } kSC03_001_801853D0; struct { u8 pad0[0x2]; s16 unkAE; } kSC04_002_80180090; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_005_8017F840; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_010_80182BD0; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_008_80181EE0; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_016_8017EC50; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_029_80183A1C; struct { u8 pad0[0x2]; s16 unkAE; } kcls_f3fd007e5bd8; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_80184358; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_801851E0; struct { u8 pad0[0x4]; s32 unkB0; } kSC03_124_8017EDE8; struct { u8 pad0[0x2]; s16 unkAE; } kSC04_011_801EFC54; struct { u8 pad0[0x4]; s32 unkB0; } kSC05_017_801834F8; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_027_80184BE4; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_028_801855C8; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_035_8017E724; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_037_80182B58; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_089_801830D8; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_090_80182DB4; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_091_80183C5C; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_094_8017FAAC; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_098_801802B4; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_099_8017E518; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_100_8017FF44; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_102_80182514; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_103_8017F784; struct { u8 pad0[0x2]; s16 unkAE; } kSC03_104_80186F28; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_010_80180854; struct { u8 pad0[0x2]; s16 unkAE; } kSC05_010_80181B4C; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_000_80183088; struct { s16 unkAC; } kSC06_010_80182138; struct { s16 unkAC; } kSC06_018_8017FA90; struct { s16 unkAC; } kSC06_022_8018C8EC; struct { union { s16 s; u16 u; } unkAC; } kSC06_024_8018EDC4; struct { s16 unkAC; } kSC06_033_8019041C; struct { u8 pad0[0x2]; s16 unkAE; } kSC07_003_801A3190; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_8018550C; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_032_8019303C; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_033_8018BCD4; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_033_8018E89C; struct { u8 pad0[0x2]; s16 unkAE; } kcls_b4ff33593fa2; struct { u8 pad0[0x2]; s16 unkAE; } kSC02_005_8018431C; struct { u8 pad0[0x2]; s16 unkAE; } kSC06_014_8017E164; struct { u8 pad0[0x2]; u16 unkAE; } kMAIN_012_8012DBD0; } extE;
    /* 0x00b4 */ union { s32 s; u32 u; } unkB4;
    /* 0x00b8 */ u8 padB8[0x4];
    /* 0x00bc */ s32 unkBC;
    /* 0x00c0 */ union { u8 u; s8 s; } unkC0;
    /* 0x00c1 */ union { u8 u; s8 s; } unkC1;
    /* 0x00c2 */ union { u8 u; s8 s; } unkC2;
    /* 0x00c3 */ u8 unkC3;
    /* 0x00c4 */ s32 unkC4;
    /* 0x00c8 */ union { u8 raw[0x4]; struct { u8 unkC8; } kMAIN_func_8002A520; struct { u8 unkC8; u8 unkC9; } kSC06_018_80183A00; struct { u8 unkC8; u8 unkC9; } kMAIN_012_80131B14; struct { u8 unkC8; u8 unkC9; } kSC02_027_80181328; struct { u8 unkC8; u8 unkC9; } kSC05_010_80181B4C; struct { u8 unkC8; u8 unkC9; } kSC06_016_8017EC50; struct { u8 unkC8; u8 unkC9; } kSC06_018_801932EC; struct { u8 unkC8; u8 unkC9; } kSC06_030_8017DF70; struct { u8 unkC8; u8 unkC9; } kSC06_033_801895AC; struct { u8 unkC8; u8 unkC9; } kSC06_033_80189B9C; struct { u8 unkC8; u8 unkC9; } kSC06_033_80189D30; struct { u8 unkC8; u8 unkC9; } kSC06_033_80189EC4; struct { u8 unkC8; u8 unkC9; } kSC06_033_8018A318; struct { u8 unkC8; u8 unkC9; } kSC06_033_8018A6F8; struct { u8 unkC8; u8 unkC9; } kSC07_003_801A3190; struct { u8 unkC8; u8 unkC9; } kSC06_033_8018AAF4; struct { u8 unkC8; u8 unkC9; } kSC02_026_8017E130; struct { u8 unkC8; } kSC03_028_80183020; struct { u8 unkC8; u8 unkC9; } kSC06_032_8019303C; struct { u8 unkC8; } kSC05_010_80183C84; } extF;
    /* 0x00cc */ union { s32 val; void *p; struct { s16 lo; s16 hi; } i; struct { u16 lo; u16 hi; } u; struct Unkstruct_801202A0 *a; struct Unkstruct_800B5BD8 *s; Unkstruct_8001C9D0 *m; } unkCC; /* a: actor link (cls_085da4b59da4.h:11), s: sprite (cls_290930e82a15.h:8); T22.c11 */
    /* 0x00d0 */ union { s32 val; void *p; struct { s16 lo; s16 hi; } i; struct { u16 lo; u16 hi; } u; struct Unkstruct_80180CCC_2 *r; s32 *w; struct Unkstruct_801202A0 *a; struct Unkstruct_800B5BD8 *s; } unkD0; /* w: word table (cls_8d58b29c1fa1.h:7), a: child actor (md_SC07_004 func_801A9674), s: sprite (func_8017E3E4.h:19; T22.c60) */ /* r: cls_30a60e301291.h:10 (T22.c11) */
    /* 0x00d4 */ union { struct Unkstruct_801202A0 *p; struct { u16 lo; u16 hi; } u; s32 val; struct Unkstruct_800B5BD8 *s; struct Unkstruct_8011DB30 *fx; } unkD4; /* fx: effect (md_SC07_004 func_801A8528); s: kind 418 (SC03_093-097) keeps a sprite here (func_80180208 and copies); its +0x28/+0x2A writes were extA variants until T18.c15 */
    /* 0x00d8 */ union { s32 val; void *p; struct { u16 lo; u16 hi; } u; struct Unkstruct_801202A0 *a; } unkD8; /* a: spawned actor (md_SC07_003 func_801A1B28; T22.c60) */
    /* 0x00dc */ union { s32 w[7]; /* 0xDC-0xF7 word view: the script interpreter (func_80178D40, ex Actor_80178D40) indexes it */ struct { union { s32 val; struct { union { s16 s; u16 u; } lo; union { u16 u; s16 s; } hi; } i; void *p; struct Unkstruct_8017D0D0_2 *k; u8 *b; } unkDC; union { u8 raw[0x18]; struct { s32 unkE0; u8 pad4[0x4]; s32 unkE8; } kSC07_003_801A3638; struct { s32 unkE0; } kSC07_003_801A3334; struct { u8 pad0[0x2]; s16 unkE2; } kcls_a4a18dc8798f; struct { u8 pad0[0x2]; s16 unkE2; } kcls_a49bc87c4a0e; struct { u8 pad0[0x2]; s16 unkE2; } kcls_8e7cbde12e32; struct { u8 pad0[0x2]; s16 unkE2; } kcls_74cf3dd7a1fc; struct { u8 pad0[0x2]; s16 unkE2; } kcls_2c6831e6ad3b; struct { u8 pad0[0x2]; s16 unkE2; } kcls_0aaa0aa686f1; struct { u8 pad0[0x2]; s16 unkE2; } kcls_06a3588b2e1c; struct { u8 pad0[0x14]; s16 unkF4; } kSC07_004_801A9674; struct { u8 pad0[0x8]; u16 unkE8; u16 unkEA; } kSC07_004_801A3594; struct { u8 pad0[0x8]; u16 unkE8; u16 unkEA; } kSC07_004_801A34FC; struct { u8 pad0[0x4]; u16 unkE4; } kSC07_004_801A19C0; struct { s32 unkE0; } kSC07_003_801A3788; struct { s32 unkE0; } kSC07_003_801A3490; struct { s32 unkE0; } kSC07_003_801A2918; struct { u8 pad0[0xC]; s32 unkEC; } kSC07_003_801A1B28; struct { s32 unkE0; } kSC07_003_801A143C; struct { s32 unkE0; } kSC07_003_801A0E28; struct { s32 unkE0; } kSC03_118_80184B94; struct { s32 unkE0; s32 unkE4; } kSC02_000_8018825C; struct { u8 pad0[0x4]; s32 unkE4; s32 unkE8; } kSC02_000_80188134; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC02_000_80188028; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC02_000_80187DB8; struct { u16 unkE0; } kSC02_000_8018419C; struct { u16 unkE0; } kSC02_000_80184174; struct { u16 unkE0; u16 unkE2; u16 unkE4; } kSC02_000_801808C4; struct { s32 unkE0; s32 unkE4; } kSC07_004_801AD068; struct { s16 unkE0; u8 pad2[0x2]; s16 unkE4; s16 unkE6; union { u32 u; s32 s; } unkE8; } kSC02_005_801831A4; struct { s32 unkE0; u8 pad4[0x4]; s32 unkE8; } kSC06_032_80182588; struct { union { s32 s; u32 u; } unkE0; s32 unkE4; s32 unkE8; } kSC07_003_801A01D4; struct { s32 unkE0; u8 pad4[0x4]; s32 unkE8; } kSC05_003_80180E58; struct { u8 pad0[0x8]; s32 unkE8; } kcls_0b021a360555; struct { u8 pad0[0x4]; s32 unkE4; s32 unkE8; } kcls_725f5619f306; struct { u8 pad0[0x4]; s32 unkE4; } kcls_b6ccd7c343f8; struct { s32 unkE0; s32 unkE4; } kcls_e21d5c1a17d3; struct { u8 pad0[0x4]; s32 unkE4; } kcls_fed17b629198; struct { s32 unkE0; } kSC02_039_8017DDB0; struct { u8 pad0[0x4]; s32 unkE4; s32 unkE8; } kSC06_014_8017E220; struct { union { s16 s; u16 u; } unkE0; s16 unkE2; } kSC03_117_8017E9BC; struct { s32 unkE0; s32 unkE4; u8 pad8[0x8]; s32 unkF0; } kSC01_080_8017F500; struct { u8 pad0[0x4]; s32 unkE4; s32 unkE8; u8 padC[0x8]; s32 unkF4; } kSC01_080_8017FF78; struct { s32 unkE0; } kSC06_029_80182D74; struct { union { s32 s; u32 u; } unkE0; s32 unkE4; s32 unkE8; u8 padC[0x8]; s32 unkF4; } kSC02_041_80181B04; struct { s32 unkE0; } kSC02_026_80182E1C; struct { s32 unkE0; u16 unkE4; u16 unkE6; u16 unkE8; } kSC07_002_80182228; struct { s32 unkE0; s32 unkE4; } kSC03_006_801838FC; struct { s32 unkE0; } kSC03_118_80184940; struct { s32 unkE0; u8 pad4[0x2]; u16 unkE6; } kSC02_011_8018C734; struct { union { s32 s; u32 u; } unkE0; s32 unkE4; s32 unkE8; s16 unkEC; s16 unkEE; } kSC06_018_80183A00; struct { s32 unkE0; } kSC03_105_80188040; struct { u8 pad0[0x6]; union { s16 s; u16 u; } unkE6; u8 pad8[0x4]; s16 unkEC; s16 unkEE; } kSC07_004_801A2D78; struct { u8 pad0[0x4]; SVECTOR unkE4; } kSC07_003_801A48A8; struct { union { s16 s; u16 u; } unkE0; } kSC03_029_80182B90; struct { s32 unkE0; } kSC03_007_8017EF98; struct { u8 pad0[0x4]; s16 unkE4; union { s16 s; u16 u; } unkE6; } kSC06_022_801813C8; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_801816FC; struct { s32 unkE0; u8 pad4[0x4]; s32 unkE8; s32 unkEC; } kSC06_029_8017EB24; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC02_011_80182D60; struct { u16 unkE0; s16 unkE2; u16 unkE4; u16 unkE6; u16 unkE8; s16 unkEA; s16 unkEC; s16 unkEE; s16 unkF0; union { s16 s; u16 u; } unkF2; union { u16 u; s16 s; } unkF4; union { u16 u; s16 s; } unkF6; } kSC04_011_801832DC; struct { s32 unkE0; s32 unkE4; u8 pad8[0xC]; s32 unkF4; } kSC03_105_80180100; struct { s16 unkE0; u8 pad2[0x2]; s16 unkE4; u8 pad6[0x2]; s16 unkE8; s16 unkEA; } kSC03_006_801875B4; struct { s32 unkE0; s32 unkE4; } kSC01_077_8017F6D8; struct { u8 pad0[0x8]; s32 unkE8; } kSC01_077_80183834; struct { s32 unkE0; s32 unkE4; } kSC01_077_80186574; struct { s32 unkE0; s32 unkE4; } kSC01_084_801801BC; struct { s32 unkE0; s32 unkE4; } kSC01_084_801814E8; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_80181900; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_801820E4; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_801824D0; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_80182A8C; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_80183610; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_801838A8; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_80185E80; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_8018675C; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_80186F14; struct { s32 unkE0; } kSC02_017_8017FE3C; struct { u8 pad0[0x4]; s32 unkE4; } kSC02_017_8017FE78; struct { s32 unkE0; } kSC02_026_8017E130; struct { s32 unkE0; } kSC02_031_80182078; struct { s32 unkE0; s32 unkE4; } kSC02_035_80183258; struct { s32 unkE0; } kSC02_039_8017E910; struct { s32 unkE0; s32 unkE4; } kSC03_001_8017FBC4; struct { u8 pad0[0x8]; s32 unkE8; } kSC03_001_80187994; struct { u8 pad0[0x8]; s32 unkE8; } kSC03_001_80187A64; struct { s32 unkE0; } kSC03_006_801865E8; struct { s32 unkE0; } kSC03_007_80181668; struct { s32 unkE0; } kSC03_010_8017EE30; struct { s32 unkE0; s32 unkE4; } kSC03_089_80183FF0; struct { u8 pad0[0xc]; s16 unkEC; s16 unkEE; } kSC03_089_80185880; struct { s32 unkE0; } kSC03_090_8018745C; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC03_093_801813E0; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_094_801837FC; struct { s32 unkE0; } kSC03_105_8017EC5C; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC03_107_8017D92C; struct { u8 pad0[0x8]; s32 unkE8; } kSC03_125_8017F554; struct { s32 unkE0; s32 unkE4; } kSC04_000_80180FBC; struct { u8 pad0[0x14]; s32 unkF4; } kSC04_002_80185264; struct { u8 pad0[0x8]; s32 unkE8; } kSC04_002_801853F8; struct { s32 unkE0; } kSC04_002_80185DA8; struct { s32 unkE0; } kSC04_002_80186078; struct { u8 pad0[0x14]; s32 unkF4; } kSC04_002_8018615C; struct { u8 pad0[0x8]; s32 unkE8; } kSC04_002_80187174; struct { s32 unkE0; u8 pad4[0x4]; s32 unkE8; } kSC04_002_801871EC; struct { u8 pad0[0x4]; s32 unkE4; } kSC04_006_8017F354; struct { s32 unkE0; } kSC04_011_8018914C; struct { u8 pad0[0xC]; s32 unkEC; u8 pad10[0x4]; s32 unkF4; } kSC04_016_8017DCDC; struct { s32 unkE0; s32 unkE4; } kSC05_005_8017FA1C; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC05_005_8017FABC; struct { u8 pad0[0xc]; s16 unkEC; } kSC05_005_8017FD44; struct { s32 unkE0; } kSC05_010_8018060C; struct { s32 unkE0; } kSC06_008_8017FAD4; struct { u8 pad0[0x12]; u16 unkF2; } kSC06_018_80188088; struct { s32 unkE0; } kSC06_018_801899F8; struct { s32 unkE0; } kSC06_018_8018B65C; struct { s32 unkE0; } kSC06_022_8017DBA4; struct { s32 unkE0; } kSC06_022_8017E920; struct { s32 unkE0; s32 unkE4; } kSC06_024_8017D804; struct { u8 pad0[0x8]; s32 unkE8; } kSC06_025_80181260; struct { s32 unkE0; u8 pad4[0x4]; s32 unkE8; } kSC06_029_80181848; struct { s32 unkE0; } kSC06_029_80181DF8; struct { s32 unkE0; u8 pad4[0x10]; s32 unkF4; } kSC06_029_801827D0; struct { s32 unkE0; s32 unkE4; s32 unkE8; s16 unkEC; s16 unkEE; u8 pad10[0x2]; u16 unkF2; } kSC06_029_80183D48; struct { s32 unkE0; } kSC06_029_80189B38; struct { s32 unkE0; s32 unkE4; } kSC06_033_8017DDC4; struct { s32 unkE0; } kSC07_001_8017E448; struct { s32 unkE0; } kSC07_003_801A50FC; struct { u8 pad0[0x14]; s32 unkF4; } kSC07_007_801802BC; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kcls_225ef5f3fe50; struct { s32 unkE0; } kcls_6b369e5acc38; struct { s32 unkE0; } kcls_9dcd4c27736a; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kcls_9e05b01e804c; struct { s32 unkE0; } kcls_f24504189a72; struct { u8 pad0[0x14]; s32 unkF4; } kcls_f3aff223cfe8; struct { s32 unkE0; } kSC03_024_80186BE4; struct { s32 unkE0; u16 unkE4; u16 unkE6; u16 unkE8; } kSC07_002_801827DC; struct { s32 unkE0; } kcls_25e5e01a3229; struct { s32 unkE0; } kcls_8d77555e2e34; struct { union { s32 val; struct { u16 lo; u16 hi; } i; } unkE0; u8 pad4[0x8]; s16 unkEC; s16 unkEE; u8 pad10[0x4]; s32 unkF4; } kSC06_018_801932EC; struct { u8 pad0[0x14]; s32 unkF4; } kSC06_033_80189B9C; struct { u8 pad0[0x14]; s32 unkF4; } kSC06_033_80189D30; struct { s32 unkE0; } kSC02_011_8018E678; struct { s32 unkE0; } kSC02_039_8017E758; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_041_80183AE8; struct { s32 unkE0; } kSC03_013_8017F5FC; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC03_108_8017F0B0; struct { s32 unkE0; } kSC03_112_8017EBE4; struct { s32 unkE0; s32 unkE4; s32 unkE8; s16 unkEC; } kSC05_003_8017F68C; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC07_003_801A5860; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kcls_86815c334e35; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_80181F04; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_8018203C; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_801821C8; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_80183074; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_80187D0C; struct { u8 pad0[0x8]; s32 unkE8; } kSC02_005_80187E18; struct { s32 unkE0; } kSC02_011_8018E5E4; struct { u8 pad0[0x4]; s32 unkE4; s32 unkE8; } kSC04_002_8018543C; struct { s32 unkE0; } kSC04_006_8017EB54; struct { u8 pad0[0xc]; s16 unkEC; } kSC05_005_80180DF0; struct { u8 pad0[0x8]; s32 unkE8; } kSC05_007_8017F42C; struct { s32 unkE0; } kSC06_029_80183B1C; struct { s32 unkE0; } kSC07_003_801A23FC; struct { s32 unkE0; } kSC02_000_801868D4; struct { s32 unkE0; s32 unkE4; } kSC02_005_801894C8; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC02_026_8018144C; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC02_035_8017F2A0; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC03_090_801859A8; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC03_091_80186850; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC03_094_80180628; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC03_098_80180E30; struct { s32 unkE0; } kSC06_022_80180EA4; struct { s32 unkE0; } kSC06_024_8018337C; struct { s32 unkE0; } kSC07_003_801A5638; struct { s32 unkE0; s32 unkE4; } kSC07_004_801AD1E4; struct { s32 unkE0; } kSC02_039_8017E794; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_095_8017F9A8; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_096_8017F528; struct { s32 unkE0; } kSC03_108_8017E27C; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC03_110_8017F43C; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC03_112_80181054; struct { u8 pad0[0x8]; s32 unkE8; } kSC04_007_80182B48; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC05_001_80182D7C; struct { s32 unkE0; } kSC06_018_80187924; struct { s32 unkE0; } kSC06_024_80187E90; struct { s32 unkE0; } kSC06_029_8018562C; struct { s32 unkE0; } kSC06_032_801826C8; struct { s32 unkE0; } kSC06_032_80186834; struct { s32 unkE0; } kSC06_033_801863AC; struct { s32 unkE0; s32 unkE4; s32 unkE8; } kSC07_011_8017DD78; struct { union { s32 val; struct { u16 lo; u16 hi; } i; } unkE0; union { s32 val; struct { u16 lo; u16 hi; } i; } unkE4; } kSC06_018_8018A61C; struct { u8 pad0[0x8]; s32 unkE8; } kSC04_005_801864DC; struct { union { s32 val; struct { s16 lo; s16 hi; } i; } unkE0; union { s32 val; struct { s16 lo; s16 hi; } i; } unkE4; } kSC06_018_8018BB18; struct { s32 unkE0; u8 pad4[0x8]; s16 unkEC; s16 unkEE; } kSC06_032_8019303C; struct { s32 unkE0; u8 pad4[0x8]; s16 unkEC; s16 unkEE; } kSC06_033_8018BCD4; struct { s32 unkE0; s32 unkE4; } kSC03_001_80180A88; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_001_8018190C; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_001_80181ED4; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_001_80182824; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_001_8018333C; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_001_80183A88; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_001_80184210; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_001_80184900; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_001_801850A0; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_001_801862B4; struct { u8 pad0[0x14]; s16 unkF4; } kSC03_001_80187DAC; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_002_80181054; struct { s32 unkE0; } kSC03_002_80181808; struct { u8 pad0[0x2]; s16 unkE2; } kSC03_010_8017F7E0; struct { u8 pad0[0x2]; u16 unkE2; s16 unkE4; } kSC03_011_8017E620; struct { u8 pad0[0x8]; s16 unkE8; } kSC03_011_8017EB4C; struct { union { u16 u; s16 s; } unkE0; u16 unkE2; u16 unkE4; u16 unkE6; u16 unkE8; } kSC03_012_8017D890; struct { union { s32 val; struct { u16 lo; s16 hi; } i; } unkE0; s16 unkE4; u8 pad6[0x2]; s16 unkE8; s16 unkEA; } kSC03_014_80183CF0; struct { u8 pad0[0x8]; u16 unkE8; } kSC03_014_80187D80; struct { u8 pad0[0x8]; u16 unkE8; } kSC03_028_80182E2C; struct { union { u32 u; s32 s; } unkE0; union { u32 u; s32 s; } unkE4; union { u32 u; s32 s; } unkE8; } kSC03_028_80184A40; struct { s32 unkE0; } kSC03_090_80187378; struct { s32 unkE0; } kSC03_102_801809C4; struct { union { s16 s; u16 u; } unkE0; union { s16 s; u16 u; } unkE2; } kSC03_103_8017E7D0; struct { union { s32 val; struct { u16 lo; s16 hi; } i; } unkE0; union { s32 val; struct { u16 lo; s16 hi; } i; } unkE4; u16 unkE8; u8 padA[0x2]; union { u16 u; s16 s; } unkEC; union { u16 u; s16 s; } unkEE; } kSC03_118_80183280; struct { s32 unkE0; } kSC03_124_8017E8AC; struct { s32 unkE0; } kSC03_125_8017EDD8; struct { u8 pad0[0x4]; s32 unkE4; } kSC04_018_80180B6C; struct { s32 unkE0; s32 unkE4; } kSC04_018_80181924; struct { u8 pad0[0x4]; s32 unkE4; } kSC04_018_80182C98; struct { u8 pad0[0x4]; s32 unkE4; } kSC04_018_80183438; struct { u8 pad0[0x4]; s32 unkE4; } kSC04_018_80183A68; struct { u8 pad0[0x4]; s32 unkE4; } kSC04_018_80184130; struct { s32 unkE0; } kSC04_020_8017EFF4; struct { s32 unkE0; s32 unkE4; } kSC05_017_8018BB38; struct { s32 unkE0; } kSC05_018_80182290; struct { u8 pad0[0x8]; u16 unkE8; } kSC06_030_801800D4; struct { s16 unkE0; s16 unkE2; } kSC02_000_80183F64; struct { u8 pad0[0x8]; u16 unkE8; } kSC02_005_8018550C; struct { s16 unkE0; u8 pad2[0x2]; s16 unkE4; s16 unkE6; s16 unkE8; u8 padA[0x2]; s16 unkEC; s16 unkEE; s16 unkF0; u8 pad12[0x2]; s16 unkF4; s16 unkF6; } kSC02_041_801834B4; struct { u8 pad0[0x4]; union { s16 s; u16 u; } unkE4; union { s16 s; u16 u; } unkE6; union { s16 s; u16 u; } unkE8; } kSC04_011_8018445C; struct { u8 pad0[0x4]; s32 unkE4; } kSC04_018_8018233C; struct { u8 pad0[0x4]; s32 unkE4; } kSC04_020_80180840; struct { u16 unkE0; } kSC06_000_80182348; struct { s16 unkE0; } kSC06_008_8017E1A0; struct { s32 unkE0; s32 unkE4; } kSC06_018_8017D8F8; struct { u8 pad0[0x4]; s32 unkE4; } kSC06_020_8017D6F0; struct { s16 unkE0; u16 unkE2; } kSC01_084_8017F198; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_073_801EFB84; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_074_801EFB84; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_075_801EFB84; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_076_801F22D8; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_077_801EFCB4; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_078_801EFB84; struct { u8 pad0[0x4]; s32 unkE4; } kSC03_079_801EFCF0; struct { s16 unkE0; u8 pad2[0x2]; s16 unkE4; s16 unkE6; s16 unkE8; } kSC04_005_80185EA8; struct { u16 unkE0; u16 unkE2; } kSC05_008_8017E318; struct { u8 pad0[0x4]; s32 unkE4; } kSC05_017_8017ED1C; struct { u8 pad0[0x4]; s32 unkE4; } kSC05_017_8017F3C4; struct { u8 pad0[0x4]; s32 unkE4; } kSC05_017_8017F98C; struct { u8 pad0[0x4]; s32 unkE4; } kSC05_017_801804F0; struct { u8 pad0[0x4]; s32 unkE4; } kSC05_017_80180DA4; struct { u8 pad0[0x4]; s32 unkE4; } kSC05_017_80181B30; struct { u8 pad0[0x4]; s32 unkE4; } kSC05_017_80182234; struct { u8 pad0[0x4]; s32 unkE4; } kSC05_017_80182BB0; struct { u8 pad0[0x4]; s32 unkE4; } kSC05_018_80183DF0; struct { u8 pad0[0xC]; u8 unkEC; u8 unkED; u8 unkEE; u8 padF; u8 unkF0; u8 unkF1; u8 unkF2; u8 pad13; u8 unkF4; u8 unkF5; u8 unkF6; } kSC06_024_80189F64; struct { u8 pad0[0x6]; s16 unkE6; } kcls_68d72a52b3dc; struct { u16 unkE0; u16 unkE2; u16 unkE4; } kcls_6283fd0b43b5; struct { u8 pad0[0x2]; u16 unkE2; } kcls_9212f2c13ba1; } extC; } f; } blkDC;
    /* 0x00f8 */ union { union { s32 s; u32 u; } val; struct { s16 lo; u16 hi; } i; struct { u16 lo; u16 hi; } u; struct { u8 b0; u8 b1; u8 b2; u8 b3; } b; } unkF8; /* b: kind 680 rgb3 bytes (T20.c16) */
    /* 0x00fc */ union { u16 u; s16 s; u8 b; s8 sb; } unkFC;
    /* 0x00fe */ union { s16 s; u16 u; struct { u8 lo; u8 hi; } b; } unkFE;
    /* 0x0100 */ union { u8 raw[0xA]; struct { u8 pad0[0x4]; u16 unk104; } kcls_f3ae3c3e3269; struct { u8 pad0[0x5]; u8 unk105; } kcls_c7445a3f6219; struct { u16 unk100; } kcls_a5af90662c87; struct { u16 unk100; } kcls_44425dd55bc2; struct { u8 pad0[0x2]; u16 unk102; } kSC07_004_801ABA74; struct { u16 unk100; u16 unk102; } kSC07_004_801AB9AC; struct { union { u16 u; struct { u8 lo; u8 hi; } b; } unk100; union { u16 u; struct { u8 lo; u8 hi; } b; } unk102; } kSC07_004_801A7604; struct { u16 unk100; } kSC07_004_801A1F3C; struct { u16 unk100; } kSC07_004_801A19C0; struct { u16 unk100; u16 unk102; } kSC07_004_801A1470; struct { u8 pad0[0x8]; s16 unk108; } kSC05_001_8017E3E4; struct { s16 unk100; s16 unk102; } kSC04_018_80185978; struct { u8 pad0[0x8]; s16 unk108; } kSC04_002_8017DB3C; struct { u8 pad0[0x8]; s16 unk108; } kSC04_000_8017D820; struct { u8 pad0[0x8]; s16 unk108; } kSC02_031_8017CC04; struct { u8 pad0[0x8]; s16 unk108; } kSC02_027_8017C940; struct { u8 pad0[0x8]; s16 unk108; } kSC02_016_8017CD18; struct { u8 pad0[0x8]; u16 unk108; } kSC02_000_80186424; struct { s16 unk100; } kMAIN_012_801432FC; struct { s16 unk100; } kMAIN_012_801430F4; struct { s16 unk100; } kMAIN_012_80142F68; struct { u8 pad0[0x2]; s16 unk102; } kMAIN_012_80142C9C; struct { union { u16 u; s16 s; } unk100; } kMAIN_012_80142B2C; struct { s16 unk100; } kMAIN_012_80142838; struct { u8 pad0[0x4]; s16 unk104; } kSC03_011_8017EB4C; struct { union { u16 u; s16 s; } unk100; } kSC06_018_8017FBE8; struct { union { u16 u; s16 s; } unk100; s16 unk102; } kSC02_011_801894E0; struct { u8 pad0[0x2]; s16 unk102; } kSC07_000_80180200; struct { u16 unk100; } kSC02_017_8017DF34; struct { s16 unk100; s16 unk102; } kSC02_005_801831A4; struct { u8 pad0[0x6]; s16 unk106; } kcls_0b021a360555; struct { s16 unk100; s16 unk102; } kcls_e21d5c1a17d3; struct { s16 unk100; } kcls_01aff3bded90; struct { u8 pad0[0x2]; s16 unk102; } kcls_24b770e3f65a; struct { u8 pad0[0x8]; u16 unk108; } kcls_2bf2dadd09e0; struct { u8 pad0[0x8]; u16 unk108; } kcls_435526158d52; struct { s16 unk100; } kcls_62ffa82e5d5f; struct { u8 pad0[0x4]; s16 unk104; } kcls_640487f29081; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kcls_68d72a52b3dc; struct { u8 pad0[0x6]; s16 unk106; } kcls_6d2ffa14de65; struct { u8 pad0[0x2]; s16 unk102; } kcls_7d23846950fc; struct { u8 pad0[0x2]; s16 unk102; } kcls_8dd04c3ce13b; struct { s16 unk100; } kcls_9212f2c13ba1; struct { union { u16 u; s16 s; } unk100; } kSC02_005_80184D44; struct { union { u16 u; s16 s; } unk100; s16 unk102; } kSC02_005_8018C08C; struct { union { u16 u; s16 s; } unk100; s16 unk102; } kSC02_011_8018C734; struct { union { u16 u; s16 s; } unk100; } kSC02_031_80183314; struct { union { u16 u; s16 s; } unk100; union { u16 u; s16 s; } unk102; } kSC02_035_80181E98; struct { union { u16 u; s16 s; } unk100; } kSC03_006_80182290; struct { union { u16 u; s16 s; } unk100; } kSC03_031_801815EC; struct { union { u16 u; s16 s; } unk100; } kSC03_105_8017E794; struct { union { u16 u; s16 s; } unk100; s16 unk102; u16 unk104; u16 unk106; u16 unk108; } kSC04_011_8018445C; struct { union { u16 u; s16 s; } unk100; s16 unk102; s16 unk104; u8 pad6[0x2]; u16 unk108; } kSC04_016_8017DCDC; struct { s16 unk100; union { u16 u; s16 s; } unk102; } kSC06_000_801846BC; struct { union { u16 u; s16 s; } unk100; s16 unk102; } kSC06_010_80180450; struct { u16 unk100; u8 pad2[0x2]; union { s16 s; u16 u; } unk104; union { u16 u; s16 s; } unk106; u16 unk108; } kSC06_018_8018A61C; struct { union { s16 s; u16 u; } unk100; union { s16 s; u16 u; } unk102; union { u16 u; s16 s; } unk104; } kSC06_033_8017DDC4; struct { union { u16 u; s16 s; } unk100; union { u16 u; s16 s; } unk102; union { s16 s; u16 u; } unk104; u16 unk106; u16 unk108; } kSC07_002_80182228; struct { union { u16 u; s16 s; u8 b; } unk100; union { u16 u; s16 s; } unk102; s16 unk104; s16 unk106; u16 unk108; } kSC07_004_801A2D78; struct { s16 unk100; s16 unk102; } kSC03_010_8017E660; struct { s16 unk100; s16 unk102; s16 unk104; } kSC03_013_8017E9CC; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; u8 pad6[0x2]; u16 unk108; } kSC01_009_8017F360; struct { u8 pad0[0x8]; u16 unk108; } kSC06_030_801800D4; struct { s16 unk100; u8 pad2[0x2]; s16 unk104; s16 unk106; s16 unk108; } kSC01_005_8017FF74; struct { s16 unk100; } kSC02_028_801808D0; struct { u8 pad0[0x6]; u16 unk106; } kSC03_029_80180E94; struct { u8 pad0[0x2]; s16 unk102; } kSC06_008_80182E8C; struct { s16 unk100; s16 unk102; u8 pad4[0x2]; s16 unk106; } kSC02_016_80181AE8; struct { u16 unk100; } kcls_43c2c594289f; struct { s16 unk100; s16 unk102; } kSC03_089_80181F60; struct { s16 unk100; } kSC02_041_80180438; struct { s16 unk100; } kSC02_027_8018339C; struct { s16 unk100; s16 unk102; s16 unk104; } kSC02_005_8018550C; struct { u8 pad0[0x8]; u16 unk108; } kSC03_014_80187D80; struct { s16 unk100; } kSC07_000_8017F3C0; struct { u8 pad0[0x2]; s16 unk102; } kSC07_000_801801C4; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC03_002_8017CF30; struct { s16 unk100; s16 unk102; } kSC01_080_8017F500; struct { union { s16 s; u16 u; } unk100; s16 unk102; union { s16 s; u16 u; } unk104; } kSC02_017_80184B18; struct { union { s16 s; u16 u; } unk100; s16 unk102; union { s16 s; u16 u; } unk104; s16 unk106; } kSC03_006_801838FC; struct { union { s16 s; u16 u; } unk100; union { s16 s; u16 u; } unk102; union { s16 s; u16 u; } unk104; } kSC03_107_8017D92C; struct { s16 unk100; s16 unk102; } kSC02_011_8018BFBC; struct { s16 unk100; s16 unk102; s16 unk104; } kSC03_007_8017E0B4; struct { union { s16 s; u16 u; } unk100; union { s16 s; u16 u; } unk102; } kSC03_007_801827CC; struct { s16 unk100; union { s16 s; u16 u; } unk102; s16 unk104; union { u16 u; s16 s; } unk106; } kSC06_029_8017EB24; struct { s16 unk100; s16 unk102; s16 unk104; } kSC03_007_80181668; struct { u8 pad0[0x2]; s16 unk102; } kSC03_023_8017DF1C; struct { u8 pad0[0x4]; s16 unk104; } kSC02_011_80182D60; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC04_011_801832DC; struct { u8 pad0[0x2]; s16 unk102; } kSC02_005_801824D0; struct { u8 pad0[0x8]; u16 unk108; } kSC02_017_8017FE78; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; } kSC02_035_80183258; struct { s16 unk100; } kSC02_039_8017E910; struct { u8 pad0[0x6]; s16 unk106; } kSC03_001_80187994; struct { u8 pad0[0x6]; s16 unk106; } kSC03_001_80187A64; struct { s16 unk100; u8 pad2[0x2]; s16 unk104; s16 unk106; u16 unk108; } kSC03_093_801813E0; struct { s16 unk100; u8 pad2[0x2]; s16 unk104; s16 unk106; u16 unk108; } kSC03_094_801837FC; struct { s16 unk100; s16 unk102; } kSC03_105_8017EC5C; struct { u8 pad0[0x6]; s16 unk106; } kSC03_125_8017F554; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kSC06_018_8018B65C; struct { s16 unk100; s16 unk102; u8 pad4[0x2]; s16 unk106; u16 unk108; } kSC06_024_8017D804; struct { s16 unk100; } kSC06_029_80181848; struct { s16 unk100; s16 unk102; u8 pad4[0x2]; s16 unk106; u16 unk108; } kSC01_005_80182000; struct { u8 pad0[0x2]; s16 unk102; } kSC01_009_8017FA14; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kSC01_009_8017FDAC; struct { s16 unk100; } kSC01_009_80182634; struct { s16 unk100; } kSC01_077_80183834; struct { u8 pad0[0x4]; s16 unk104; } kSC02_005_80182998; struct { s16 unk100; } kSC02_005_80184E30; struct { s16 unk100; s16 unk102; } kSC02_005_80185E54; struct { union { u16 u; s16 s; } unk100; } kSC02_005_80188BB4; struct { s16 unk100; s16 unk102; s16 unk104; } kSC02_005_80189AF4; struct { s16 unk100; } kSC02_005_8018A968; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; u8 pad6[0x2]; u16 unk108; } kSC02_011_8017D50C; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC02_011_8017D710; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; u8 pad6[0x2]; u16 unk108; } kSC02_011_8017DB04; struct { u8 pad0[0x8]; u16 unk108; } kSC02_011_8017E024; struct { s16 unk100; } kSC02_011_8017E220; struct { s16 unk100; } kSC02_011_80189B28; struct { s16 unk100; } kSC02_011_801900B4; struct { s16 unk100; s16 unk102; } kSC02_016_8017F1C8; struct { s16 unk100; } kSC02_017_8017FE3C; struct { s16 unk100; u8 pad2[0x6]; u16 unk108; } kSC02_017_8018068C; struct { s16 unk100; } kSC02_017_801876AC; struct { s16 unk100; } kSC02_026_8017DFE0; struct { union { s16 s; u16 u; } unk100; s16 unk102; s16 unk104; s16 unk106; } kSC02_026_8017E130; struct { s16 unk100; s16 unk102; u16 unk104; } kSC02_026_8017EEB0; struct { union { u16 u; s16 s; } unk100; } kSC02_026_80182F00; struct { u8 pad0[0x2]; s16 unk102; } kSC02_026_80183CAC; struct { s16 unk100; } kSC02_026_80184494; struct { u8 pad0[0x2]; s16 unk102; } kSC02_026_80184DA4; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; } kSC02_027_80183938; struct { s16 unk100; u8 pad2[0x2]; s16 unk104; s16 unk106; } kSC02_027_80189E74; struct { s16 unk100; } kSC02_039_8017DFE8; struct { u8 pad0[0x2]; s16 unk102; } kSC02_039_8017E758; struct { s16 unk100; } kSC02_039_8017E794; struct { s16 unk100; s16 unk102; } kSC02_039_8017EE9C; struct { s16 unk100; s16 unk102; } kSC02_041_80180ED4; struct { s16 unk100; u8 pad2[0x2]; s16 unk104; } kSC03_001_8017DA48; struct { s16 unk100; } kSC03_001_8017F920; struct { s16 unk100; s16 unk102; u8 pad4[0x4]; u16 unk108; } kSC03_001_80187DAC; struct { u8 pad0[0x8]; u16 unk108; } kSC03_001_80188618; struct { u8 pad0[0x8]; u16 unk108; } kSC03_001_801886A0; struct { u8 pad0[0x2]; s16 unk102; } kSC03_002_80182298; struct { u8 pad0[0x2]; s16 unk102; } kSC03_002_801822C8; struct { s16 unk100; } kSC03_006_8018A86C; struct { s16 unk100; } kSC03_014_801848E4; struct { u8 pad0[0x8]; u16 unk108; } kSC03_014_80185144; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; } kSC03_014_80187CA8; struct { s16 unk100; } kSC03_014_80188DC4; struct { s16 unk100; } kSC03_024_801824F8; struct { s16 unk100; s16 unk102; } kSC03_024_80186A1C; struct { s16 unk100; u8 pad2[0x4]; s16 unk106; u16 unk108; } kSC03_024_80186BE4; struct { u8 pad0[0x8]; u16 unk108; } kSC03_028_80182E2C; struct { s16 unk100; } kSC03_028_80184A40; struct { s16 unk100; } kSC03_028_80186754; struct { s16 unk100; } kSC03_028_801EC450; struct { u8 pad0[0x8]; u16 unk108; } kSC03_029_80182708; struct { s16 unk100; } kSC03_030_8017FB04; struct { s16 unk100; } kSC03_089_80183FF0; struct { s16 unk100; union { s16 s; u16 u; } unk102; s16 unk104; } kSC03_101_8017FEE0; struct { s16 unk100; } kSC03_105_8017F1F8; struct { s16 unk100; } kSC03_105_801867D0; struct { s16 unk100; } kSC03_105_8018868C; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC03_107_80180428; struct { u8 pad0[0x8]; u16 unk108; } kSC03_107_801819C8; struct { s16 unk100; } kSC03_111_80180FB4; struct { s16 unk100; } kSC03_116_80180FBC; struct { s16 unk100; } kSC03_116_801814B0; struct { union { s16 s; u16 u; } unk100; u16 unk102; u8 pad4[0x2]; s16 unk106; u16 unk108; } kSC03_117_8017E9BC; struct { s16 unk100; s16 unk102; } kSC03_118_801825B0; struct { u8 pad0[0x8]; u16 unk108; } kSC03_118_80188DE4; struct { s16 unk100; s16 unk102; s16 unk104; } kSC03_121_8017F4C8; struct { s16 unk100; } kSC03_124_801814A4; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; s16 unk106; } kSC04_002_801831B8; struct { s16 unk100; } kSC04_002_80184430; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kSC04_003_8017E040; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; } kSC04_003_8017F858; struct { u8 pad0[0x6]; s16 unk106; } kSC04_007_8017FB1C; struct { u8 pad0[0x4]; union { s16 s; u16 u; } unk104; } kSC04_011_80188818; struct { u8 pad0[0x8]; u16 unk108; } kSC04_011_8018914C; struct { s16 unk100; } kSC04_011_801896BC; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kSC04_011_8018A3F0; struct { u8 pad0[0x8]; u16 unk108; } kSC04_011_8018AA34; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kSC04_011_8018B024; struct { s16 unk100; s16 unk102; } kSC04_011_8018FCC8; struct { s16 unk100; } kSC04_015_801833C8; struct { s16 unk100; } kSC04_016_8017F4A0; struct { s16 unk100; } kSC05_000_8017DC9C; struct { s16 unk100; s16 unk102; } kSC05_001_8017FAC8; struct { s16 unk100; } kSC05_008_8017E318; struct { s16 unk100; } kSC05_008_801823B8; struct { s16 unk100; } kSC05_010_80184298; struct { s16 unk100; s16 unk102; s16 unk104; } kSC05_010_80184AA4; struct { u8 pad0[0x8]; u16 unk108; } kSC05_011_8017D4A4; struct { u8 pad0[0x8]; u16 unk108; } kSC05_011_8017D610; struct { s16 unk100; union { u16 u; s16 s; } unk102; } kSC06_000_80182950; struct { s16 unk100; } kSC06_000_80183574; struct { s16 unk100; s16 unk102; } kSC06_008_8017F9FC; struct { s16 unk100; s16 unk102; s16 unk104; } kSC06_008_80181EE0; struct { s16 unk100; s16 unk102; } kSC06_010_80183884; struct { s16 unk100; u8 pad2[0x2]; s16 unk104; } kSC06_010_80183B10; struct { s16 unk100; u8 pad2[0x2]; s16 unk104; } kSC06_010_801857F4; struct { s16 unk100; } kSC06_010_801858F4; struct { s16 unk100; } kSC06_018_80183A00; struct { union { s16 s; u16 u; } unk100; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC06_018_80187924; struct { u8 pad0[0x4]; s16 unk104; } kSC06_018_80188088; struct { s16 unk100; s16 unk102; } kSC06_018_801894B4; struct { s16 unk100; } kSC06_018_8018BB18; struct { s16 unk100; s16 unk102; } kSC06_022_8017E40C; struct { s16 unk100; u8 pad2[0x4]; union { u16 u; s16 s; } unk106; } kSC06_022_80180310; struct { u8 pad0[0x8]; u16 unk108; } kSC06_022_801813C8; struct { s16 unk100; s16 unk102; s16 unk104; } kSC06_030_8017E120; struct { u8 pad0[0x2]; s16 unk102; } kSC06_030_8017F0A0; struct { u8 pad0[0x8]; union { u16 u; s16 s; } unk108; } kSC06_033_8017E594; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kSC07_000_80180584; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kSC07_000_80180818; struct { s16 unk100; s16 unk102; s16 unk104; u8 pad6[0x2]; u16 unk108; } kSC07_002_801827DC; struct { s16 unk100; s16 unk102; union { s16 s; u16 u; } unk104; union { s16 s; u16 u; } unk106; } kSC07_002_80183A70; struct { u8 pad0[0x8]; s16 unk108; } kSC02_011_8018EBEC; struct { s16 unk100; s16 unk102; } kSC07_003_801A50FC; struct { s16 unk100; s16 unk102; s16 unk104; } kSC07_004_801A5B20; struct { s16 unk100; s16 unk102; } kSC07_004_801A77CC; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC07_004_801A8954; struct { s16 unk100; s16 unk102; s16 unk104; } kSC07_006_80189098; struct { s16 unk100; s16 unk102; } kcls_1e87b69413a8; struct { s16 unk100; s16 unk102; s16 unk104; u8 pad6[0x2]; u16 unk108; } kcls_25e5e01a3229; struct { u8 pad0[0x6]; s16 unk106; } kcls_33a5615dfde0; struct { s16 unk100; s16 unk102; } kcls_4a3ca2577184; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; } kcls_5046188d617f; struct { s16 unk100; } kcls_5e983477cf41; struct { s16 unk100; } kcls_719635c74644; struct { u8 pad0[0x4]; s16 unk104; } kcls_8074e7d22391; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; s16 unk106; } kcls_817cdb5a1717; struct { s16 unk100; u8 pad2[0x4]; s16 unk106; u16 unk108; } kcls_8d77555e2e34; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kcls_9151cf12b140; struct { s16 unk100; s16 unk102; } kcls_993fd4d01ab4; struct { s16 unk100; } kcls_9dcd4c27736a; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; } kcls_9df4729513ee; struct { s16 unk100; } kcls_9e975aed2dc2; struct { s16 unk100; s16 unk102; } kcls_d736d5fea74c; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; } kcls_e0c08fca20f2; struct { u8 pad0[0x2]; s16 unk102; } kcls_f24504189a72; struct { s16 unk100; } kSC02_026_801808D0; struct { s16 unk100; } kSC03_092_80181694; struct { s16 unk100; s16 unk102; } kSC05_010_801828E0; struct { s16 unk100; } kSC05_010_80182AC0; struct { s16 unk100; } kSC02_000_801898C8; struct { union { s16 s; u16 u; } unk100; union { s16 s; u16 u; } unk102; s16 unk104; u16 unk106; s16 unk108; } kSC02_035_8017D548; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC03_007_80185898; struct { s16 unk100; } kSC03_092_801838CC; struct { u8 pad0[0x8]; u16 unk108; } kSC04_011_8018A748; struct { s16 unk100; s16 unk102; } kSC06_022_80180EA4; struct { s16 unk100; u8 pad2[0x6]; u16 unk108; } kSC07_010_80180138; struct { s16 unk100; s16 unk102; } kcls_b4ff33593fa2; struct { u8 pad0[0x4]; s16 unk104; } kSC01_009_8018144C; struct { u8 pad0[0x4]; s16 unk104; } kSC01_009_80181960; struct { u8 pad0[0x4]; s16 unk104; } kSC01_009_80181988; struct { u8 pad0[0x4]; s16 unk104; s16 unk106; } kSC01_009_80181C64; struct { s16 unk100; } kSC02_005_801846CC; struct { s16 unk100; } kSC02_005_801877FC; struct { s16 unk100; } kSC03_010_8017E3B8; struct { u8 pad0[0x2]; s16 unk102; } kSC03_118_801825EC; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; s16 unk106; } kSC04_002_80181F40; struct { s16 unk100; } kSC04_002_80181FE0; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; s16 unk106; } kSC04_011_801837C4; struct { u8 pad0[0x2]; s16 unk102; } kSC04_011_80188650; struct { s16 unk100; } kSC06_018_8018D40C; struct { s16 unk100; } kSC06_018_8018D514; struct { s16 unk100; } kSC06_022_8018034C; struct { s16 unk100; } kSC06_029_801DDB28; struct { u8 pad0[0x6]; s16 unk106; } kSC06_030_801806D4; struct { s16 unk100; } kSC07_004_801A5414; struct { s16 unk100; } kSC07_010_8017E3EC; struct { u8 pad0[0x8]; u16 unk108; } kSC01_009_8017FFD0; struct { u8 pad0[0x2]; s16 unk102; } kSC01_009_80182740; struct { s16 unk100; } kSC02_011_801901C0; struct { s16 unk100; } kSC02_027_80184BE4; struct { union { s16 s; u16 u; } unk100; u16 unk102; u16 unk104; } kSC02_027_801877E4; struct { s16 unk100; } kSC02_028_801855C8; struct { s16 unk100; } kSC02_035_8017E724; struct { s16 unk100; } kSC02_037_80182B58; struct { s16 unk100; } kSC03_089_801830D8; struct { s16 unk100; } kSC03_090_80182DB4; struct { s16 unk100; } kSC03_091_80183C5C; struct { s16 unk100; } kSC03_094_8017FAAC; struct { s16 unk100; } kSC03_098_801802B4; struct { s16 unk100; } kSC03_099_8017E518; struct { s16 unk100; } kSC03_100_8017FF44; struct { s16 unk100; } kSC03_102_80182514; struct { s16 unk100; } kSC03_103_8017F784; struct { s16 unk100; } kSC03_104_80186F28; struct { s16 unk100; } kSC03_109_8017DE74; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC03_112_801840E4; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC03_117_8018316C; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC03_118_801878B8; struct { s16 unk100; } kSC04_000_80182DAC; struct { s16 unk100; } kSC04_009_8017E618; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; u16 unk108; } kSC05_004_801806FC; struct { s16 unk100; } kSC05_009_8017E55C; struct { u8 pad0[0x2]; s16 unk102; } kSC06_008_801821F8; struct { s16 unk100; } kSC06_008_80184B5C; struct { u8 pad0[0x2]; s16 unk102; } kSC06_010_801846AC; struct { u8 pad0[0x2]; s16 unk102; } kSC06_018_80182004; struct { s16 unk100; s16 unk102; } kSC06_018_801932EC; struct { u8 pad0[0x2]; s16 unk102; } kSC06_022_80189EB4; struct { s16 unk100; s16 unk102; } kSC06_024_8018337C; struct { u8 pad0[0x2]; s16 unk102; } kSC06_024_8018C38C; struct { s16 unk100; } kSC06_029_80183D48; struct { u8 pad0[0x2]; s16 unk102; } kSC06_032_80189D44; struct { s16 unk100; s16 unk102; } kSC06_032_8019303C; struct { u8 pad0[0x2]; s16 unk102; } kSC06_033_80180A8C; struct { s16 unk100; s16 unk102; } kSC06_033_8018D05C; struct { s16 unk100; s16 unk102; } kSC06_024_80187E90; struct { s16 unk100; } kSC06_029_8018562C; struct { s16 unk100; s16 unk102; } kSC06_032_801826C8; struct { u8 pad0[0x6]; s16 unk106; u16 unk108; } kSC06_032_80186834; struct { s16 unk100; s16 unk102; } kSC06_033_801863AC; struct { u8 pad0[0x8]; u16 unk108; } kSC02_011_8018EC28; struct { s16 unk100; } kSC02_011_80190334; struct { s16 unk100; } kSC02_027_80181858; struct { s16 unk100; } kSC02_027_80181AE4; struct { s16 unk100; } kSC02_027_80182460; struct { u8 pad0[0x2]; s16 unk102; } kSC03_002_8018225C; struct { u8 pad0[0x8]; u16 unk108; } kSC03_006_80186D18; struct { s16 unk100; } kSC03_028_80184568; struct { u8 pad0[0x8]; u16 unk108; } kSC03_029_80185378; struct { union { s16 s; u16 u; } unk100; u16 unk102; } kSC03_030_801814F4; struct { s16 unk100; } kSC03_092_80181124; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; u8 pad6[0x2]; u16 unk108; } kSC03_111_801831D0; struct { u8 pad0[0x2]; s16 unk102; s16 unk104; u8 pad6[0x2]; u16 unk108; } kSC03_113_80181E68; struct { s16 unk100; } kSC03_118_8018545C; struct { s16 unk100; s16 unk102; } kSC04_008_8017E628; struct { s16 unk100; u8 pad2[0x4]; s16 unk106; u16 unk108; } kSC05_006_8017F130; struct { s16 unk100; } kSC05_010_80180108; struct { s16 unk100; } kSC05_010_801813F4; struct { s16 unk100; } kSC06_000_80186688; struct { s16 unk100; } kSC06_029_80183A1C; struct { s16 unk100; } kSC06_032_8018D15C; struct { s16 unk100; } kSC06_032_8018D264; struct { s16 unk100; } kSC06_033_8018CD5C; struct { s16 unk100; } kcls_19b9a1afce73; struct { s16 unk100; s16 unk102; s16 unk104; s16 unk106; } kcls_c4a2d38bbd6f; struct { s16 unk100; } kcls_d47f0640740a; struct { s16 unk100; } kSC06_033_8018BCD4; struct { s16 unk100; } kSC03_092_80181CD4; struct { s16 unk100; } kSC03_093_80180864; struct { s16 unk100; } kSC03_095_8017EE2C; struct { s16 unk100; } kSC03_096_8017E230; struct { s16 unk100; } kSC03_097_8018358C; struct { s16 unk100; } kSC03_101_8017F328; struct { u8 pad0[0x8]; s16 unk108; } kSC02_005_8017C0F4; struct { u8 pad0[0x6]; s16 unk106; s16 unk108; } kSC02_011_8017CF54; struct { u16 unk100; } kSC03_030_80180458; struct { u8 pad0[0x2]; s16 unk102; } kSC03_105_80180100; struct { union { u16 u; s16 s; } unk100; } kSC03_118_80184940; struct { u8 pad0[0x4]; u16 unk104; } kSC02_005_80189204; struct { s16 unk100; u8 pad2[0x2]; s16 unk104; s16 unk106; s16 unk108; } kSC02_041_801834B4; struct { union { u16 u; s16 s; } unk100; u16 unk102; u16 unk104; u16 unk106; u16 unk108; } kSC04_009_8017D450; struct { s16 unk100; } kSC06_008_8017E1A0; struct { s16 unk100; } kSC06_018_8017D8F8; struct { u8 pad0[0x8]; s16 unk108; } kSC01_008_8017F124; struct { u16 unk100; } kSC03_099_80181474; struct { s16 unk100; u16 unk102; } kSC05_010_80184084; struct { u16 unk100; u16 unk102; u16 unk104; } kSC05_010_80184388; struct { u8 pad0[0x8]; s16 unk108; } kcls_0dc7d970a3a5; struct { u8 pad0[0x8]; s16 unk108; } kcls_8ffd14aea243; struct { s16 unk100; } kcls_c30f155148f0; struct { u16 unk100; } kSC02_027_80185760; struct { u16 unk100; } kSC04_004_801808B4; struct { s16 unk100; } kSC06_029_8017EBC4; struct { s16 unk100; } kSC06_018_8018D870; struct { s16 unk100; } kSC06_018_8018E188; } extD;
    /* 0x010a */ union { s16 s; u16 u; struct { u8 lo; u8 hi; } b; } unk10A;
} Unkstruct_801202A0; /* size = 0x10c */

/* Unkstruct_800B5BD8 — the sprite record (0x38, guess_g_RenderWork+0x65A8; render head +0x0..+0x10 shared with the 0x84 model record
   Unkstruct_8001C9D0; P3.45 T16.c1 model). */
typedef struct Unkstruct_800B5BD8 {
    /* T16.c5: sprite record; +0x0 pool tag 2, +0x2 render kind (src/800.c:8585-8735), +0x18 scale (src/800.c:8740) */
    /* 0x0000 */ RenderHead head; /* shared render head (sprite record, tag 2); T17.c38 */
    /* 0x0030 */ union {
        s16 s;
        u16 u;
    } unk30;
    /* 0x0032 */ union {
        s16 s;
        u16 u;
    } unk32;
    /* 0x0034 */ union {
        s32 s;
        u32 u;
        MATRIX *mat; /* rotation matrix pointer (T20.c11, judge 800CB190: md_MAIN_033 func_800CB3D8) */
    } unk34;
} Unkstruct_800B5BD8; /* size = 0x38 */

/* Unkstruct_8011DB30 — the fx record (D_8011DB30 x 128, 0x38 each; free when +0x0 == 0: src/shared/ov/func_801291C0.h:5-17). */
typedef struct Unkstruct_8011DB30 {
    /* T16.c5: fx record */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ union {
        u16 u;
        s16 s;
    } unk2;
    /* 0x0004 */ union {
        union { s32 s; u32 u; } val;
        struct { u16 lo; union { s16 s; u16 u; } hi; } i;
    } unk4;
    /* 0x0008 */ union {
        union { s32 s; u32 u; } val;
        struct { u16 lo; union { s16 s; u16 u; } hi; } i;
    } unk8;
    /* 0x000c */ union {
        union { s32 s; u32 u; } val;
        struct { u16 lo; union { s16 s; u16 u; } hi; } i;
    } unkC;
    /* 0x0010 */ union {
        union { s32 s; u32 u; } val;
        struct { u16 lo; union { u16 u; s16 s; } hi; } i; /* hi.s: T20.c11 sign views */
    } unk10;
    /* 0x0014 */ union {
        union { s32 s; u32 u; } val;
        struct { u16 lo; union { u16 u; s16 s; } hi; } i; /* hi.s: T20.c11 sign views */
    } unk14;
    /* 0x0018 */ union {
        union { s32 s; u32 u; } val;
        struct { u16 lo; union { u16 u; s16 s; } hi; } i; /* hi.s: T20.c11 sign views */
    } unk18;
    /* 0x001c */ union {
        s32 s;
        u32 u;
    } unk1C;
    /* 0x0020 */ union { s32 val; void *p; Unkstruct_800B5BD8 *spr; RenderHead *h; } unk20; /* spr: the fx's sprite record; p: untyped pointer views (T20.c11); h: cls_8a0abe57a31e.h:13 (T22.c11) */
    /* 0x0024 */ union { s32 val; struct Poly12Obj *poly; } unk24; /* poly (T22.c60): kind 48: address of a static draw record (md_SC07_004 D_801F88F8/D_801F8938; T20.c11, judge 801A788C) */
    /* 0x0028 */ union { s16 s; u8 b; } unk28;
    /* 0x002a */ union { u16 u; s16 s; } unk2A;
    /* 0x002c */ union {
        union { s32 s; u32 u; } val;
        struct { union { u16 u; s16 s; } lo; union { u16 u; s16 s; } hi; } i;
    } unk2C;
    /* 0x0030 */ union {
        union { s32 s; u32 u; } val;
        struct { union { u16 u; s16 s; } lo; union { s16 s; u16 u; } hi; } i; /* lo.s: T20.c11 sign views */
        u8 b; /* func_801696D8.h:28 (T22.c60) */
    } unk30;
    /* 0x0034 */ union {
        union { s32 s; u32 u; } val;
        struct { union { u16 u; s16 s; } lo; union { u16 u; s16 s; } hi; } i;
        struct Unkstruct_801202A0 *act; /* owner actor (md_SC07_004 func_801A8440, func_801AD55C; T22.c60) */
        struct Unkstruct_801AE734 *e; /* particle entry (md_SC07_004 func_801AE82C; T22.c60) */
    } unk34;
} Unkstruct_8011DB30; /* size = 0x38 */

/* Unkstruct_8011D030 — the small object (guess_g_SmallObjectPool 0x8011D030 x 30, 0x58 each; +0x0 kind -> D_80126728 handler,
   +0x20 pointer: src/shared/ov/func_80165CA0.h:14-23). */
typedef struct Unkstruct_8011D030 {
    /* T16.c5: small object */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ union {
        u16 u;
        s16 s;
    } unk2;
    /* 0x0004 */ HiLo32 unk4; /* position words: s32 writes (T20.c10, judge c4 8017F04C) */
    /* 0x0008 */ HiLo32 unk8;
    /* 0x000c */ HiLo32 unkC;
    /* 0x0010 */ union {
        s32 val;
        struct { union { u16 u; s16 s; } lo; union { s16 s; u16 u; u8 b; } hi; } i;
        struct Unkstruct_800B5BD8 *s; /* sprite part (func_8016B4F8__0b2cc462.h; T22.c60) */
    } unk10;
    /* 0x0014 */ union {
        s32 val;
        struct { u16 lo; union { u16 u; s16 s; } hi; } i;
        struct Unkstruct_800B5BD8 *s; /* sprite part (func_8016B4F8__0b2cc462.h; T22.c60) */
    } unk14;
    /* 0x0018 */ union {
        s32 val;
        struct { u16 lo; union { u16 u; s16 s; } hi; } i;
        struct Unkstruct_800B5BD8 *s; /* sprite part (func_8016B4F8__0b2cc462.h; T22.c60) */
    } unk18;
    /* 0x001c */ union { s32 s; u32 u; } unk1C;
    /* 0x0020 */ union { void *p; Unkstruct_8001C9D0 *m; struct Unkstruct_800B5BD8 *s; RenderHead *h; } unk20; /* one slot: model 0x84 (tag 1) or sprite 0x38 (tag 2), func_8014AC10.h; S01 T22.c48; was Unkstruct_800B5BD8 * (T18.c13), s16 * */
    /* 0x0024 */ union { /* w: per-kind halves; seq: pair-sequence cursor (guess_StartPairSequence(RenderHead *, &unk24.seq), func_80166054.h:63); T22.c60 */
        struct {
            union { u8 b; s16 s; u16 u; } unk24;
            union { u16 u; s16 s; } unk26;
            union { u16 u; u8 b; s16 s; } unk28;
            union { u16 u; s16 s; } unk2A;
        } w;
        PairSeqCur_80128D60 seq;
    } unk24;
    /* 0x002c */ union {
        union { s32 s; u32 u; } val;
        struct { union { s16 s; u16 u; } lo; u16 hi; } i;
    } unk2C;
    /* 0x0030 */ union {
        union { s32 s; u32 u; } val;
        struct { u16 lo; u16 hi; } i;
        u8 b; /* md_MAIN_015 func_800CB6FC (T22.c60) */
        struct Unkstruct_801202A0 *act; /* target actor: spawn arg a6 (func_80146AFC.h:14-20; T22.c60) */
    } unk30;
    /* 0x0034 */ union { s32 val; struct { u16 lo; u16 hi; } i; struct Ent_80164930_80164930 *e; struct Unkstruct_8011D030 *a; struct Unkstruct_801202A0 *act; Unkstruct_80126B58 *pl; struct Unkstruct_800B5BD8 *s; } unk34; /* pl: player owner, s: 2nd sprite (md_MAIN_018; T22.c60); owner / linked record per kind (T20.c10) */
    /* 0x0038 */ union { struct { u8 pad0[0x14]; s32 unk4C; s32 unk50; s32 unk54; } f; MATRIX mat; Blk16_956C q[2]; } unk38; /* q: copied as two 16-byte halves (md_MAIN_038 func_800CB574; T22.c60); mat: kinds keeping a MATRIX (RotMatrixYXZ into +0x38; t[] = f.unk4C..54, T18.c19 func_801670E4) (T20.c10) */
} Unkstruct_8011D030; /* size = 0x58 */

/* Unkstruct_80078E78 — the player record at 0x80078E78 (guess_g_PlayerRecord; 0x98 bytes; was Blk98_80029274 in src/800.c, Blk80078E78 in
   src/resident/resident_jr_800D00E4.c, u8 guess_g_PlayerRecord[] in 880 TUs). Hand-written (P38 T3): field widths are the type the
   USING TUs declare for each scalar global (.run/P38/T3/player_use_widths.py); names only where docs/memory-map.md 3.4
   or docs/actor-struct.md mark the row verified. Decisions: docs/struct-map-decisions.md. */
typedef struct {
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ union {
        struct { u8 unk4; u8 unk5; u8 unk6; u8 unk7; } v0;
        struct { u32 unk0; } v1;
        struct { s32 unk0; } v2;
    } unk4;
    /* 0x0008 */ union {
        s32 s;
        u32 u;
    } unk8;
    /* 0x000c */ union {
        s32 s;
        u32 u;
    } unkC;
    /* 0x0010 */ union {
        s32 s;
        u32 u;
    } unk10;
    /* 0x0014 */ union {
        s32 s;
        u32 u;
    } gold;
    /* 0x0018 */ union {
        struct { s16 unk18; s16 unk1A; } v0;
        struct { u32 unk0; } v1;
        struct { s32 unk0; } v2;
        struct { u8 pad0[0x2]; u16 unk2; } v3;
    } unk18;
    /* 0x001c */ union {
        struct { union { s32 val; struct { u16 lo; s16 hi; } i; } unk1C; } v0;
        struct { u32 unk0; } v1;
    } unk1C;
    /* 0x0020 */ union {
        s32 s;
        u32 u;
        struct { u16 lo; s16 hi; } i;
    } unk20;
    /* 0x0024 */ union {
        s32 s;
        u32 u;
        struct { u16 lo; s16 hi; } i;
    } unk24;
    /* 0x0028 */ union {
        s32 s;
        u32 u;
        struct { u16 lo; s16 hi; } i;
    } unk28;
    /* 0x002c */ union {
        struct { union { s32 val; struct { u16 lo; u16 hi; } i; } tiredness_raw; } v0;
        struct { u32 unk0; } v1;
        struct { u8 pad0[0x2]; s16 unk2E; } v2; /* HUD dirty mirror (func_80176734 family; T22.c60) */
    } unk2C;
    /* 0x0030 */ union {
        s32 s;
        u32 u;
        struct { u16 lo; s16 hi; } i;
    } unk30;
    /* 0x0034 */ union {
        u16 u;
        s16 s;
    } dayCounter;
    /* 0x0036 */ u8 unk36;
    /* 0x0037 */ u8 unk37;
    /* 0x0038 */ union {
        struct { u8 unk38; u8 hour; } v0;
        struct { s16 unk0; } v1;
        struct { u16 unk0; } v2;
    } unk38;
    /* 0x003a */ union {
        u16 u;
        s16 s;
    } hp_max;
    /* 0x003c */ union {
        s16 s;
        u16 u;
    } hp_current;
    /* 0x003e */ union {
        u16 u;
        s16 s;
    } bp_max;
    /* 0x0040 */ union {
        s16 s;
        u16 u;
    } bp_current;
    /* 0x0042 */ u8 dayOfWeek;
    /* 0x0043 */ u8 unk43;
    /* 0x0044 */ u8 unk44;
    /* 0x0045 */ u8 unk45;
    /* 0x0046 */ u8 unk46;
    /* 0x0047 */ u8 unk47;
    /* 0x0048 */ u8 unk48;
    /* 0x0049 */ u8 unk49;
    /* 0x004a */ u8 unk4A;
    /* 0x004b */ u8 unk4B;
    /* 0x004c */ union {
        s8 s;
        u8 u;
    } unk4C;
    /* 0x004d */ u8 unk4D;
    /* 0x004e */ s8 unk4E;
    /* 0x004f */ u8 pad4F[0x1];
    /* 0x0050 */ union {
        s32 s;
        u32 u;
    } unk50;
    /* 0x0054 */ union {
        s32 s;
        u32 u; struct { u16 lo; s16 hi; } i;
    } unk54;
    /* 0x0058 */ union {
        s32 s;
        u32 u;
    } unk58;
    /* 0x005c */ union {
        s32 s;
        u32 u;
    } unk5C;
    /* 0x0060 */ union {
        s32 s;
        u32 u; struct { u16 lo; s16 hi; } i;
    } unk60;
    /* 0x0064 */ union {
        s32 s;
        u32 u;
    } unk64;
    /* 0x0068 */ u8 unk68;
    /* 0x0069 */ u8 pad69[0x3];
    /* 0x006c */ union {
        s32 s;
        u32 u;
    } unk6C;
    /* 0x0070 */ union {
        s32 s;
        u32 u;
    } unk70;
    /* 0x0074 */ union {
        s32 s;
        u32 u;
    } unk74;
    /* 0x0078 */ union {
        s32 s;
        u32 u;
    } unk78;
    /* 0x007c */ union {
        s32 s;
        u32 u;
    } unk7C;
    /* 0x0080 */ union {
        s32 s;
        u32 u;
    } unk80;
    /* 0x0084 */ union {
        s32 s;
        u32 u;
    } unk84;
    /* 0x0088 */ union {
        s32 s;
        u32 u;
    } unk88;
    /* 0x008c */ union {
        s32 s;
        u32 u;
    } unk8C;
    /* 0x0090 */ union {
        s32 s;
        u32 u;
    } posX;
    /* 0x0094 */ union {
        s32 s;
        u32 u;
    } posZ;
} Unkstruct_80078E78; /* size = 0x98 */

/* --- lift_types.py --census (P38 T5.1.c2, batch ov-file) --- */
/* T17.c24b: survivor word view: md_MAIN_013 func_800CB2D8-family 8-word copies, SC03_030 func_8017E7D4, md_MAIN_003 D_800D942C */
typedef struct {
    /* 0x0000 */ union {
        struct { s32 w[8]; } v0;
        struct { u8 pad0[0x4]; s32 unk4; u8 pad8[0x4]; s32 unkC; u8 pad10[0x8]; s32 unk18; u32 unk1C; } v1;
    } unk0;
} Blk20_8016DF5C; /* size = 0x20 */
typedef MATRIX Blk20;
typedef struct {
    /* 0x0000 */ union {
        struct { s32 w[4]; } v0;
        struct { u32 unk0; u32 unk4; u32 unk8; u32 unkC; } v1;
    } unk0;
} Blk16_8018A8B8; /* size = 0x10 */
typedef Blk16_8018A8B8 Blk16;
typedef struct { u32 addr : 24; u32 len : 8; u8 r0, g0, b0, code; } P_TAG;
/* PsyQ libgpu.h setlen/getlen: the packet length byte (+3) is read and written through the tag word as P_TAG (T21.c17) */
#define setlen(p, _len) (((P_TAG *)(p))->len = (u8)(_len))
#define getlen(p) (u8)(((P_TAG *)(p))->len)
/* PsyQ libgpu.h setaddr/getaddr: the 24-bit link field of the tag word (T21.c18: DR_TPAGE / LINE_F2 views folded onto DRM, LineF2_80015F04) */
#define setaddr(p, _addr) (((P_TAG *)(p))->addr = (u32)(_addr))
#define getaddr(p) (u32)(((P_TAG *)(p))->addr)
#define setcode(p, _code) (((P_TAG *)(p))->code = (u8)(_code)) /* PsyQ libgpu.h setcode: the primitive code byte (+7) */
typedef MATRIX Blk32;
typedef struct {
    /* 0x0000 */ union {
        struct { u32 a; } v0;
        struct { u8 pad0[0x3]; unsigned char unk3; } v1;
    } unk0;
    /* 0x0004 */ u32 b;
    /* 0x0008 */ u32 c;
} Blk12; /* size = 0xc */
typedef struct { s32 f0; } E4;
typedef struct {
    /* 0x0000 */ s32 f0;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u8 padA[0x2];
    /* 0x000c */ s32 unkC;
    /* 0x0010 */ u8 pad10[0x8];
    /* 0x0018 */ s32 unk18;
} E_3B7AC_8013B7AC; /* size = 0x1c */
typedef E_3B7AC_8013B7AC E_3B7AC;
typedef struct {
    /* 0x0000 */ u32 xx;
    /* 0x0004 */ u32 yy;
    /* 0x0008 */ u32 zz;
    /* 0x000c */ u32 nprim;
    /* 0x0010 */ union {
        struct { u32 *prim; } v0;
        struct { int unk0; } v1;
    } unk10;
} Part; /* size = 0x14 */
typedef SVECTOR Blk8; /* T17.c18: SVECTOR folded into SVECTOR */
typedef SVECTOR SVec_8016AB6C;
typedef MATRIX MATRIX_8001EFE0;
typedef struct {
    /* 0x50 */
    /* 0x0000 */ union {
        u32 u;
        s32 s;
    } flg;
    /* 0x0004 */ MATRIX_8001EFE0 coord;
    /* 0x0024 */ MATRIX_8001EFE0 workm;
    /* 0x0044 */ void *rotate;
    /* 0x0048 */ void *super;
    /* 0x004c */ void *sub;
} COORD2_8001EFE0; /* size = 0x50 */
typedef struct {
    /* Unkstruct_3f5eda85: P3.40 T3 band rank 6454; 2 TNC sites in 1 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 unk0; /* T18.c19: blob tag 0x42..0x46 (func_8013B83C switch; expert x absorb of the 8013B83C blob group) */
    /* 0x0001 */ u8 pad1[0x3];
    /* 0x0004 */ u8 relocated; /* set once the offsets are addresses (func_8013C0F8, func_8013BD74) */
    /* 0x0005 */ u8 pad5[0x3];
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ s32 unkC; /* offset, then address, of the packets (func_8013C0F8) */
    /* 0x0010 */ void * unk10;
} Unkstruct_8017FA5C_2; /* size = 0x14 */
typedef struct {
    /* Unkstruct_2744caa4: P3.40 T3 band rank 6335; 2 TNC sites in 1 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ u8 pad4[0x4];
    /* 0x0008 */ Unkstruct_8017FA5C_2 *unk8;
    /* 0x000c */ void *unkC;
    /* 0x0010 */ COORD2_8001EFE0 unk10; /* GsCOORDINATE2 handed to func_800547D8 (func_8017BEBC__t67f11bf2.h:38; T22.c60) */
    /* 0x0060 */ s32 unk60;
    /* 0x0064 */ s32 unk64;
    /* 0x0068 */ s32 unk68;
} Unkstruct_8017FA5C; /* size = 0x6c */
typedef Unkstruct_8017FA5C S_8013BC7C;
typedef struct { s16 x, y, z; } Vec3s;
typedef struct packed_word W; /* T18.c19: was W_8016BFD0 (char b[4], folded onto packed_word) */
typedef void (*code)(unsigned short *);
typedef struct { long vx, vy, vz; unsigned char r, g, b; } GsF_LIGHT; /* PsyQ libgs.h */
/* T21.c16: PrimTag/PTag moved ahead of GsOT (byte-neutral) */
typedef union { /* T18.c18: word leaf w for the whole-tag writes (OT clear, addPrim link); bit-fields under b */
    u32 w;
    struct {
        unsigned int addr : 24;
        unsigned int len : 8;
    } b;
} PrimTag;
typedef PrimTag PTag;
typedef struct { unsigned p : 24; unsigned char num : 8; } GsOT_TAG; /* PsyQ libgs.h (T20.c15) */
/* PsyQ libgs.h GsLINE (T21.c18: GsSortLine's packet, was Gline_801372B0) */
typedef struct {
    u32 attribute;
    s16 x0, y0;
    s16 x1, y1;
    u8 r, g, b;
} GsLINE;
/* PsyQ libsnd.h VagAtr, 32 B (T21.c18: SsUtGetVagAtr's out record, was C24 / Blk28) */
typedef struct {
    u8 prior, mode, vol, pan;
    u8 center, shift, min, max;
    u8 vibW, vibT, porW, porT;
    u8 pbmin, pbmax, reserved1, reserved2;
    u16 adsr1, adsr2;
    s16 prog, vag;
    s16 reserved[4];
} VagAtr;
typedef struct {
    /* PsyQ libgs.h GsOT, 0x14 (T20.c15): guess_g_OrderingTables / guess_g_FrontOrderingTables [2] */
    /* 0x0000 */ unsigned long length;
    /* 0x0004 */ union {
        struct { GsOT_TAG *org; } v0;
        struct { u32 *unk0; } v1;
    } unk4;
    /* 0x0008 */ unsigned long offset;
    /* 0x000c */ unsigned long point;
    /* 0x0010 */ GsOT_TAG *tag;
} GsOT; /* size = 0x14 */
struct S8012C658 {
    /* 0x0000 */ union {
        u16 u;
        s16 s;
    } unk0;
    /* 0x0002 */ union {
        u16 u;
        s16 s;
    } unk2;
    /* 0x0004 */ union {
        u16 u;
        s16 s;
    } unk4;
    /* 0x0006 */ union {
        s16 s;
        u16 u;
    } unk6;
    /* 0x0008 */ union {
        s16 s;
        u16 u;
    } unk8;
    /* 0x000a */ union {
        s16 s;
        u16 u;
    } unkA;
    /* 0x000c */ union {
        s16 s;
        u16 u;
    } unkC;
    /* 0x000e */ union {
        s16 s;
        u16 u;
    } unkE;
    /* 0x0010 */ s32 unk10;
}; /* size = 0x14 */
typedef struct {
    /* Unkstruct_4b28b7fb: P3.40 T3 band rank 5095; 3 TNC sites in 1 bodies; struct map 3 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ s32 unk4;
} Unkstruct_80180CD4; /* size = 0x8 */
typedef Unkstruct_8017FA5C E_13C08C;
typedef E_3B7AC_8013B7AC Ent_8013B6A0;
typedef E_3B7AC_8013B7AC Spr_8013B598;
typedef Vec3s Src_8013B598;
typedef Vec3s Src_8013B6A0;
typedef DVECTOR DVEC2_C974_8017BA3C;
typedef MATRIX MTX_C974;
typedef SVECTOR Pt_8017D87C;
typedef SVECTOR SV;
typedef SVECTOR SVEC2_C974_8017BA3C;
typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 cd;
} CVECTOR;
typedef struct { s16 x; s16 y; s16 w; s16 h; } RECT; /* T22.c90: moved ahead of its aliases (byte-neutral) */
typedef CVECTOR Blk4;
typedef CVECTOR Blk4_md_SC07_003;
typedef SVECTOR SVECTOR_800;

/* --- lift_types.py --census (P38 T5.1.c2, batch ov-block) --- */
typedef SVECTOR Blk8_md_SC03_076;
typedef Blk16_8018A8B8 St801D9204;
typedef Blk16_956C V32;

/* --- lift_types.py --census (P38 T5.1.c2, batch md) --- */
struct packed_word { int w; } __attribute__((packed, aligned(1)));
typedef struct packed_word Align1W_801AD068;
typedef Unkstruct_80078E78 Blk152_8017DF40_801E48B8;
typedef Unkstruct_80078E78 Blk152_8017DF40_801E9DF8;
typedef Unkstruct_80078E78 Blk152_8017DF40_801EFC58;
typedef Unkstruct_80078E78 Blk152_8017DF40_801F1738;
typedef MATRIX Blk20_800CB68C;
typedef MATRIX Blk32_CB1EC;
typedef CVECTOR Blk4_8017DF40_801E48B8;
typedef CVECTOR Blk4_8017DF40_801E9DF8;
typedef CVECTOR Blk4_8017DF40_801EFC58;
typedef CVECTOR Blk4_8017DF40_801F1738;
typedef struct packed_word Blk4_801A7358; /* T18.c19: was W_8016BFD0 (char b[4], folded onto packed_word) */
typedef struct packed_word Blk4_801AB8C0; /* T18.c19: was W_8016BFD0 (char b[4], folded onto packed_word) */
typedef struct packed_word Blk4_md_SC07_004_801A8228; /* T18.c19: was W_8016BFD0 (char b[4], folded onto packed_word) */
typedef struct {
    u32 field0;
    u32 field1;
} __attribute__((packed, aligned(1))) BlockData;
typedef BlockData Blk8_md_MAIN_027;
typedef SVECTOR Blk8_80133CD4; /* T17.c24b fold */
typedef CVECTOR Col4_8017F8BC;
typedef Col4_8017F8BC CVEC;
typedef Col4_8017F8BC CVecX;
typedef RECT D24D0_Rect;
typedef struct {
    /* 0x0000 */ u32 tag;
    /* 0x0004 */ u32 rgb;
    /* 0x0008 */ union {
        struct { u32 xy0; } v0;
        struct { u8 pad0[0x2]; u8 unk2; } v1;
    } unk8;
    /* 0x000c */ u32 xy1;
    /* 0x0010 */ u32 xy2;
} F3_27058_t; /* size = 0x14 */
typedef struct {
    /* 0x00 */ u32 pad;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 n;
    /* 0x0A */ u16 v0;
    /* 0x0C */ u16 v1;
    /* 0x0E */ u16 v2;
} Src_249F0_t;
typedef Src_249F0_t Face10_800CB1F8;
typedef struct {                                     /* 0x14 */
    u32 w0;      /* 0x00 */
    u32 rgb;     /* 0x04 */
    u16 n0;      /* 0x08 */
    u16 v0;      /* 0x0A */
    u16 n1;      /* 0x0C */
    u16 v1;      /* 0x0E */
    u16 n2;      /* 0x10 */
    u16 v2;      /* 0x12 */
} Face2;
typedef Face2 Face14_800CB5D0;
typedef struct {
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ u32 uv0;
    /* 0x0008 */ u32 uv1;
    /* 0x000c */ u32 uv2;
    /* 0x0010 */ u32 uv3;
    /* 0x0014 */ u16 n0;
    /* 0x0016 */ u16 v0;
    /* 0x0018 */ u16 v1;
    /* 0x001a */ u16 v2;
    /* 0x001c */ u16 v3;
    /* 0x001e */ u8 pad1E[0x2];
} Prim20; /* size = 0x20 */
typedef Prim20 Face20_800CBA18;
typedef Face2 FaceF4_800CB3C0;
typedef struct {                                     /* 0x18 */
    u32 w0;      /* 0x00 */
    u32 rgb;     /* 0x04 */
    u16 n0;      /* 0x08 */
    u16 v0;      /* 0x0A */
    u16 n1;      /* 0x0C */
    u16 v1;      /* 0x0E */
    u16 n2;      /* 0x10 */
    u16 v2;      /* 0x12 */
    u16 n3;      /* 0x14 */
    u16 v3;      /* 0x16 */
} Face3;
typedef Face3 FaceGT4_800CB7BC;
typedef struct {                                        /* 0x24 */
    u32 unk00;
    u32 uv0;
    u32 uv1;
    u32 uv2;
    u32 uv3;
    u16 n0, v0;
    u16 n1, v1;
    u16 n2, v2;
    u16 n3, v3;
} FaceGT4;
typedef FaceGT4 FaceGT4_800CBE28;
typedef struct {                                     /* 0x1C */
    u32 w0;      /* 0x00 */
    u32 w1;      /* 0x04 */
    u32 w2;      /* 0x08 */
    u32 w3;      /* 0x0C */
    u16 n0;      /* 0x10 */
    u16 v0;      /* 0x12 */
    u16 n1;      /* 0x14 */
    u16 v1;      /* 0x16 */
    u16 n2;      /* 0x18 */
    u16 v2;      /* 0x1A */
} FaceT3;
typedef struct {
    /* 0x0000 */ u32 tag;
    /* 0x0004 */ union {
        struct { u32 rgb0; } v0;
        struct { u8 unk0; u8 pad1[0x2]; u8 unk3; } v1;
    } unk4;
    /* 0x0008 */ union {
        struct { union { struct { s16 x0; s16 y0; } v0; struct { u32 unk0; } v1; } unk8; } v0;
        struct { u16 unk0; u16 unk2; } v1;
    } unk8;
    /* 0x000c */ union {
        struct { union { struct { u32 uv0; } v0; struct { u8 pad0[0x2]; u16 unk2; } v1; } unkC; } v0;
        struct { u8 unk0; u8 unk1; u16 unk2; } v1;
    } unkC;
    /* 0x0010 */ union {
        struct { u32 rgb1; } v0;
        struct { u8 unk0; } v1;
    } unk10;
    /* 0x0014 */ union {
        struct { union { struct { s16 x1; s16 y1; } v0; struct { u32 unk0; } v1; } unk14; } v0;
        struct { u16 unk0; u16 unk2; } v1;
    } unk14;
    /* 0x0018 */ union {
        struct { union { struct { u32 uv1; } v0; struct { u8 pad0[0x2]; u16 unk2; } v1; } unk18; } v0;
        struct { u8 unk0; u8 unk1; u16 unk2; } v1;
    } unk18;
    /* 0x001c */ union {
        struct { u32 rgb2; } v0;
        struct { u8 unk0; } v1;
    } unk1C;
    /* 0x0020 */ union {
        struct { union { struct { s16 x2; s16 y2; } v0; struct { u32 unk0; } v1; } unk20; } v0;
        struct { u16 unk0; u16 unk2; } v1;
    } unk20;
    /* 0x0024 */ union {
        struct { u16 uv2; } v0;
        struct { u8 unk0; u8 unk1; } v1;
    } unk24;
    /* 0x0026 */ u16 p2;
} PolyGT3; /* size = 0x28 */
typedef MATRIX MATRIX_801EDED4;
typedef MATRIX MATRIX_801EDED4_801E2B14;
typedef MATRIX MATRIX_801EDED4_801E5124;
typedef MATRIX MATRIX_801EDED4_801E8054;
typedef MATRIX MATRIX_801EDED4_801E805C;
typedef MATRIX MATRIX_801EDED4_801EA664;
typedef MATRIX MATRIX_801EDED4_801EDED4;
typedef MATRIX MATRIX_801EDED4_801EF99C;
typedef MATRIX MATRIX_801EDED4_801F04DC;
typedef MATRIX MATRIX_801EDED4_801F1F94;
typedef MATRIX MATRIX_md_SC07_003;
typedef MATRIX MTX_800CB4E4;
typedef MATRIX MTX_800CB910;
typedef MATRIX MTX_800CBD54;
typedef MATRIX MTX_801A1B28;
typedef MATRIX MTX_801A8990;
typedef MATRIX MTX_801AA7E4;
typedef MATRIX MTX_801AACD4;
typedef MATRIX MTX_801AAF8C;
typedef MATRIX MTX_801ADC40;
typedef MATRIX MTX_C974_801E3540;
typedef MATRIX MTX_C974_801E8A80;
typedef MATRIX MTX_C974_801EE8E0;
typedef MATRIX MTX_C974_801F03C0;
typedef MATRIX MTX_CB578;
typedef MATRIX MTX_CF90_801A3624;
typedef MATRIX MTX_md_MAIN_039;
typedef struct { s32 w0, w4, w8, wC; s16 h10, hpad; s32 t0, t1, t2; } Mat32;
typedef Mat32 Mat32_801A4EBC;
typedef MATRIX Mtx32_801A2400;
typedef MATRIX Mtx32_801A3180;
typedef MATRIX Mtx32_801A3B18;
typedef MATRIX Mtx32_801A3D60;
typedef MATRIX Mtx32_801A4D58;
typedef MATRIX Mtx32_801A4DFC;
typedef MATRIX Mtx32_801A52DC;
typedef MATRIX Mtx32_801A54F0;
typedef MATRIX Mtx32_801A5698;
typedef MATRIX Mtx32_801A90D8;
typedef MATRIX Mtx32b;
typedef MATRIX MtxX;
typedef MATRIX Mtx_800CD27C;
typedef MATRIX Mtx_801A6184;
typedef MATRIX Mtx_801AEC38;
typedef struct { s32 next; u8 pad[0xC]; } Node_801F28E0;
typedef Node_801F28E0 Node_801E5AAC;
typedef Node_801F28E0 Node_801F0E9C;
typedef PrimTag PTag293C;
typedef PrimTag PTag_800CF3E8;
typedef P_TAG PTag_801AEC38;
typedef PrimTag PTag_801E46A0;
typedef PrimTag PTag_801E9BE0;
typedef PrimTag PTag_801EFA40;
typedef PrimTag PTag_801F1520;
typedef PrimTag P_TAG_md_MAIN_007_800CF6D0;
typedef struct {
    /* 0x0000 */ u32 tag;
    /* 0x0004 */ union {
        struct { u32 rgb0; } v0;
        struct { u8 unk0; u8 pad1[0x2]; u8 unk3; } v1;
    } unk4;
    /* 0x0008 */ union {
        s16 s;
        u16 u;
    } x0;
    /* 0x000a */ union {
        s16 s;
        u16 u;
    } y0;
    /* 0x000c */ union {
        struct { u32 uv0; } v0;
        struct { u8 unk0; u8 unk1; u16 unk2; } v1;
    } unkC;
    /* 0x0010 */ union {
        struct { u32 rgb1; } v0;
        struct { u8 unk0; } v1;
    } unk10;
    /* 0x0014 */ union {
        s16 s;
        u16 u;
    } x1;
    /* 0x0016 */ union {
        s16 s;
        u16 u;
    } y1;
    /* 0x0018 */ union {
        struct { u32 uv1; } v0;
        struct { u8 unk0; u8 unk1; u16 unk2; } v1;
    } unk18;
    /* 0x001c */ union {
        struct { u32 rgb2; } v0;
        struct { u8 unk0; } v1;
    } unk1C;
    /* 0x0020 */ union {
        s16 s;
        u16 u;
    } x2;
    /* 0x0022 */ union {
        s16 s;
        u16 u;
    } y2;
    /* 0x0024 */ union {
        struct { u16 uv2; u16 p2; } v0;
        struct { u8 unk0; u8 unk1; } v1;
        struct { u32 unk0; } v2;
    } unk24;
    /* 0x0028 */ union {
        struct { u32 rgb3; } v0;
        struct { u8 unk0; } v1;
    } unk28;
    /* 0x002c */ union {
        struct { s16 x3; s16 y3; } v0;
        struct { u16 unk0; u16 unk2; } v1;
        struct { u32 unk0; } v2;
    } unk2C;
    /* 0x0030 */ union {
        struct { u16 uv3; u16 p3; } v0;
        struct { u8 unk0; u8 unk1; } v1;
        struct { u32 unk0; } v2;
    } unk30;
} PolyGT4; /* size = 0x34 */
typedef PolyGT4 PktGT4_800CBE28;
typedef struct {
    /* Unkstruct_08efdfe5: P3.40 T3 band rank 269; 92 TNC sites in 19 bodies; struct map 92 sites; restruct.py --decide-band */
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ union {
        struct { s32 unk4; } v0;
        struct { void *unk0; } v1;
    } unk4;
    /* 0x0008 */ union {
        struct { s32 unk8; } v0;
        struct { void *unk0; } v1;
    } unk8;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ s16 unk12;
    /* 0x0014 */ union {
        struct { s32 unk14; } v0;
        struct { void *unk0; } v1;
    } unk14;
    /* 0x0018 */ DVECTOR *unk18;
    /* 0x001c */ union {
        struct { s32 unk1C; } v0;
        struct { void *unk0; } v1;
    } unk1C;
} Unkstruct_8017C120; /* size = 0x20 */
typedef Unkstruct_8017C120 Panel_801EFA40;
typedef DVECTOR Prim4_801F1520;
typedef Unkstruct_8017C120 Panel_801F1520;
typedef CVECTOR Quad4_800CCAD0;
typedef struct {
    /* 0x0 */ s16 a;
    /* 0x2 */ s16 b;
    /* 0x4 */ s32 c;
} Rec8_801A026C;
typedef struct {
    /* 0x0000 */ u16 h[6];
} Rec_80166690_80166690; /* size = 0xc */
typedef struct { s32 vx, vy, vz; } VECTOR;
typedef struct { u16 h; } H16;
typedef H16 S16_800CF3E8;
typedef Unkstruct_801202A0 S34_801A1470;
typedef E4 S70;
typedef struct {
    /* 0x0000 */ union {
        struct { s32 w[9]; } v0;
        struct { u8 pad0[0x20]; u16 unk20; } v1;
    } unk0;
} Blk36_800296F8; /* size = 0x24 */
typedef SVECTOR SV3_801A4570;
typedef SVECTOR SV4R_801AAA6C;
typedef VECTOR SV4_md_SC03_135_801E585C;
typedef SVECTOR SVEC2;
typedef SVECTOR SVEC8_800CB1F8;
typedef SVECTOR SVEC8_800CB3C0;
typedef SVECTOR SVEC8_800CB5D0;
typedef SVECTOR SVEC8_800CB7BC;
typedef SVECTOR SVEC8_800CBA18;
typedef SVECTOR SVEC8_800CBE28;
/* T21.c16: SV_80016C28 moved ahead of Prim_801A52DC (byte-neutral): Src_80016C28 spells it */
typedef SVECTOR SV_80016C28;
typedef SVECTOR SVECTOR_801A52DC;
typedef struct {
    /* 0x0000 */ union {
        struct { SV_80016C28 v[4]; } v0;
        struct { union { struct { SV_80016C28 v0; SV_80016C28 v1; SV_80016C28 v2; SV_80016C28 v3; } v0; struct { SV_80016C28 unk0[4]; } v1; struct { s16 unk0[16]; } v2; } unk0; } v1;
    } unk0;
    /* 0x0020 */ union {
        struct { union { struct { union { u32 u; s32 s; } rgb0; } v0; struct { u8 unk0; u8 unk1; u8 unk2; } v1; } unk20; union { struct { union { u32 u; s32 s; } rgb1; } v0; struct { s8 unk0; u8 unk1; s8 unk2; } v1; struct { s8 unk0; s8 unk1; u8 unk2; } v2; } unk24; union { struct { union { u32 u; s32 s; } rgb2; } v0; struct { u8 unk0; u8 unk1; u8 unk2; } v1; } unk28; union { struct { union { u32 u; s32 s; } rgb3; } v0; struct { u8 unk0; u8 unk1; u8 unk2; } v1; } unk2C; } v0;
        struct { Col4_8017F8BC unk0[4]; } v1;
        struct { union { struct { CVEC c0; CVEC c1; CVEC c2; CVEC c3; } v0; struct { CVEC unk0[4]; } v1; struct { u8 unk0[16]; } v2; } unk0; } v2;
        struct { struct packed_word w[4]; } v3; /* packed colour copies (func_8016BFD0; T22.c60) */
    } unk20;
    /* 0x0030 */ union {
        u32 u;
        s32 s;
    } flags;
} Src_80016C28; /* size = 0x34 */
typedef SVECTOR SVECTOR_801EDED4;
typedef SVECTOR SVECTOR_801EDED4_801E2B14;
typedef SVECTOR SVECTOR_801EDED4_801E5124;
typedef SVECTOR SVECTOR_801EDED4_801E8054;
typedef SVECTOR SVECTOR_801EDED4_801E805C;
typedef SVECTOR SVECTOR_801EDED4_801EA664;
typedef SVECTOR SVECTOR_801EDED4_801EDED4;
typedef SVECTOR SVECTOR_801EDED4_801EF99C;
typedef SVECTOR SVECTOR_801EDED4_801F04DC;
typedef SVECTOR SVECTOR_801EDED4_801F1F94;
typedef SVECTOR SV_800CB4E4;
typedef SVECTOR SV_800CB910;
typedef struct {
    /* 0x0000 */ union {
        struct { char _b[8]; } v0;
        struct { u16 unk0; u16 unk2; u16 unk4; u16 unk6; } v1;
    } unk0;
} M8_801312D0; /* size = 0x8 */
typedef struct { /* what an actor does next, set by script commands (func_80178D40), carried out by func_8017AE2C (T22.c88) */
    /* 0x0000 */ s16 kind; /* 0 none, 1 turn to yaw, 2 walk ahead, 3 walk to target, 4 coast */
    /* 0x0002 */ s16 timer;
    /* 0x0004 */ s16 yaw;
    /* 0x0006 */ s16 turnStep;
    /* 0x0008 */ s16 speed;
    /* 0x000a */ s16 walk;
    /* 0x000c */ SVECTOR target;
} WalkOrder_80178D40; /* size = 0x14 */
typedef M8_801312D0 SV_801A1B28;
typedef SVECTOR SV_801A54F0;
typedef M8_801312D0 SV_801A8990;
typedef SVECTOR SV_801A90D8;
typedef Vec3s SV_801AA210;
typedef SVECTOR SV_801AA7E4;
typedef SVECTOR SV_801AACD4;
typedef SVECTOR SV_801AAF8C;
typedef SVECTOR SV_801ADC40;
typedef SVECTOR SVec16_801A8B64;
typedef SVECTOR SVec801A38E4;
typedef SVECTOR SVec801A5674;
typedef SVECTOR ElemK; /* T17.c24b fold */
typedef SVECTOR SVecX;
typedef SVECTOR SVec_801A2400;
typedef SVECTOR SVec_801A3180;
typedef SVECTOR SVec_801A39D0;
typedef SVECTOR SVec_801A3B18;
typedef SVECTOR SVec_801A4680;
typedef SVECTOR SVec_801A5698;
typedef SVECTOR SVec_801A5CE8;
typedef SVECTOR SXY_801A8B64;
typedef struct S_D2394 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s16 f18;
    s16 f1A;
    s16 f1C;
    s16 f1E;
    s16 f20;
    s16 f22;
    s16 f24;
    s16 f26;
    s32 f28;
    s16 f2C;
    s16 f2E;
    s16 f30;
    s16 f32;
    s32 f34;
    s32 f38;
} S_D2394;
typedef struct { u16 id, type, secCount, nSectors; u32 frameCount, frameSize; u16 width, height; u32 dummy1, dummy2; u8 loc[4]; } StHEADER; /* size = 0x20: libcd stream sector header, StGetNext's second result */
typedef struct {
    /* 0x0000 */ union { u32 tag; /* OT link word: 24-bit addr + len (T22.c42, j14:90) */
                 struct { u8 addr[0x3]; u8 len; } b; } unk0;
    /* 0x0004 */ u32 tpage;
    /* 0x0008 */ u8 r0;
    /* 0x0009 */ u8 g0;
    /* 0x000a */ u8 b0;
    /* 0x000b */ u8 code;
    /* 0x000c */ s16 x0;
    /* 0x000e */ s16 y0;
    /* 0x0010 */ u8 u0;
    /* 0x0011 */ u8 v0;
    /* 0x0012 */ u16 clut;
    /* 0x0014 */ s16 w;
    /* 0x0016 */ s16 h;
} Sprt24; /* size = 0x18 */
typedef struct {
    s8 pad00[0x18];
    u16 u18[2];
    s8 pad1C[0xC];
    s32 f28;
    u16 u2C;
    u16 u2E;
    s32 pad30;
    s32 f34;
} St;
typedef Vec3s Struct801AD7EC_Local;
typedef Vec3s Svec3;
typedef SVECTOR Svec_801A6184;
typedef SVECTOR Svec_801A8494;
typedef SVECTOR Svec_801AEC38;
typedef SVECTOR Svec_A8CE0;
typedef struct { u8 flag, idx, cnt, tim; Rec_80166690_80166690 e[16]; } Trail_md_MAIN_047_800CCBC0;
typedef Trail_md_MAIN_047_800CCBC0 Trail_md_MAIN_047_800CCDE8;
typedef BlockData U8x;
typedef H16 Unkstruct_801AF368;
typedef struct { s16 h; } Unkstruct_8017D2A4;
typedef Unkstruct_8017D2A4 Unkstruct_801E3C1C;
typedef Unkstruct_8017D2A4 Unkstruct_801E915C;
typedef Unkstruct_8017D2A4 Unkstruct_801EEFBC;
typedef Unkstruct_8017D2A4 Unkstruct_801F0A9C;
typedef Blk16_956C V32_800CB910;
typedef VECTOR V3_800CB634;
typedef SVECTOR V8_md_MAIN_044;
typedef M8_801312D0 V8_md_SC07_003;
typedef VECTOR VEC32_801ADC40;
typedef Blk16_956C VEC_801A1B28;
typedef SVECTOR Vec16_801A4FDC;
typedef SVECTOR Vec16_801A5094;
typedef Blk16_956C Vec32_801A2400;
typedef Blk16_956C Vec32_801A3180;
typedef Blk16_956C Vec32_801A4FDC;
typedef Blk16_956C Vec32_801A5094;
typedef VECTOR Vec32_801AA004;
typedef Blk16_956C Vec801A143C;
typedef SVECTOR W8_md_MAIN_025_800CB300;

/* --- lift_types.py --census (P38 T5.1.c2, batch main) --- */
typedef Blk16_8018A8B8 B16x;
typedef struct { u8 b[128]; } Blk128u;
typedef struct { u8 b[32]; } Blk32u; /* T18.c19: memory-card icon CLUT (32 B, align 1) copied into the save header +0x60, src/800_b.c:214 */

struct Entry_8016E95C {
    /* 0x0000 */ u8 f0;
    /* 0x0001 */ u8 f1;
    /* 0x0002 */ u8 unk2;
    /* 0x0003 */ u8 unk3;
    /* 0x0004 */ union { s16 s; u16 u; } unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u16 unk8[0xC]; /* glyph codes, 0xFFFF-terminated (func_8016EC0C__2000830c.h:30-52; T22.c60) */
}; /* size = 0x20 */
typedef struct { u8 b[41]; } Blk41;
typedef struct {
    /* 0x0000 */ union {
        struct { s32 w[9]; } v0;
        struct { u16 unk0; u8 unk2; u8 unk3; u8 pad4[0x4]; s32 unk8; s32 unkC; u16 unk10; u16 unk12; u16 unk14; u16 unk16; void (*unk18)(void); u8 pad1C[0x4]; void (*unk20)(void); } v1;
    } unk0;
} Blob36; /* size = 0x24 */
typedef SVECTOR COL_8001EFE0;
typedef Col4_8017F8BC CVecDA34;
typedef struct { s32 stat; union { u32 w; u16 h[2]; u8 b[4]; } val; } CardSlot; /* val.h[1] / val.b[3]: its upper half / top byte read apart (src/800_b.c:637-638; T22.c53 j18) */
typedef struct RecDA34 {
    /* 0x0000 */ union {
        struct { union { struct { u16 id; u8 w; u8 h; } v0; struct { u32 unk0; } v1; struct { u8 b0; } v2; } unk0; } v0;
        struct { s32 unk0; } v1;
    } unk0;
    /* 0x0004 */ union {
        struct { union { s16 s; u16 u; } dx; u16 dy; } v0;
        struct { s32 unk0; } v1;
    } unk4;
    /* 0x0008 */ union {
        struct { u16 px; u16 py; } v0;
        struct { s32 unk0; } v1;
    } unk8;
} RecDA34; /* size = 0xc */
/* T21.c16: Ramp388C moved ahead of Chan388C/F1ccSlot (byte-neutral): Ent30D80 unk1C spells it */
typedef struct {
    /* 0x00 */ u16 cur;
    /* 0x02 */ u16 step;
    /* 0x04 */ u16 tgt;
    /* 0x06 */ u8  act;
    /* 0x07 */ u8  pad07;
} Ramp388C;
typedef struct {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ u8  unk08;
    /* 0x09 */ u8  unk09;
    /* 0x0A */ u8  unk0A;
    /* 0x0B */ u8  unk0B;
    /* 0x0C */ u8  unk0C;
    /* 0x0D */ u8  unk0D;
    /* 0x0E */ u8  pad0E[2];
    /* 0x10 */ s32 unk10;
} Cmd388C;
typedef struct {
    /* 0x0000 */ union {
        struct { u32 tag; } v0;
        struct { u8 pad0[0x3]; u8 unk3; } v1;
    } unk0;
    /* 0x0004 */ u32 code0;
} DRM; /* size = 0x8 */
typedef DVECTOR DV_EA14;
typedef DVECTOR DVec_80021D38;
typedef struct {
    /* 0x00 */ u16 type;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ u16 x;
    /* 0x06 */ u16 y;
    /* 0x08 */ u16 w;
    /* 0x0A */ u16 h;
    /* 0x0C */ void *data;
} DispItem_800184F0;
typedef struct {
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s32 w8;
    /* 0x000c */ s32 unkC;
    /* 0x0010 */ u8 pad10[0x4];
    /* 0x0014 */ u8 unk14;
    /* 0x0015 */ u8 unk15;
    /* 0x0016 */ u8 b16;
    /* 0x0017 */ u8 pad17[0x1];
    /* 0x0018 */ u8 unk18;
    /* 0x0019 */ u8 b19;
    /* 0x001a */ u8 pad1A[0x2];
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ u16 unk20;
    /* 0x0022 */ u16 unk22;
    /* 0x0024 */ u16 unk24;
    /* 0x0026 */ u16 unk26;
    /* 0x0028 */ s32 unk28;
} Dst; /* size = 0x2c */
typedef struct {
    /* 0x0000 */ u32 tag;
    /* 0x0004 */ union {
        struct { u32 rgbc; } v0;
        struct { u8 unk0; } v1;
    } unk4;
    /* 0x0008 */ union {
        struct { s16 x0; s16 y0; } v0;
        struct { u32 unk0; } v1;
    } unk8;
    /* 0x000c */ union {
        struct { u32 uvc0; } v0;
        struct { u8 unk0; u8 unk1; u16 unk2; } v1;
    } unkC;
    /* 0x0010 */ union {
        struct { s16 x1; s16 y1; } v0;
        struct { u32 unk0; } v1;
    } unk10;
    /* 0x0014 */ union {
        struct { u32 uvp1; } v0;
        struct { u8 unk0; u8 unk1; u16 unk2; } v1;
    } unk14;
    /* 0x0018 */ union {
        struct { s16 x2; s16 y2; } v0;
        struct { u32 unk0; } v1;
    } unk18;
    /* 0x001c */ union {
        struct { u16 uv2; u16 p2; } v0;
        struct { u8 unk0; u8 unk1; } v1;
        struct { u32 unk0; } v2;
    } unk1C;
} PolyFT3; /* size = 0x20 */
typedef struct {
    s32 unk00;                  /* 0x00 */
    u32 rgb;                    /* 0x04 */
    u16 n0;                     /* 0x08 */
    u16 v0;                     /* 0x0A */
    u16 v1;                     /* 0x0C */
    u16 v2;                     /* 0x0E */
    u16 v3;                     /* 0x10 */
    u16 pad;                    /* 0x12 */
} Face;
typedef struct {
    s32 (*f[3])(u8 *);
} FnTbl;
typedef struct {
    void (*fn[3])(void *);
} FnTbl3;
typedef struct {
    u32 tag;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 r1, g1, b1, pad_F;
    s16 x1, y1;
    u8 r2, g2, b2, pad_17;
    s16 x2, y2;
    u8 r3, g3, b3, pad_1F;
    s16 x3, y3;
} POLY_G4;              /* libgpu POLY_G4; SDK pad1..pad3 spelled by offset (pad-name invariant) */
/* T18.c18: POLY_FT4 moved here from below (packet views fold into it; byte-neutral); T20.c17: moved from src/shared/engine_types.h (main 800.c packet view folds into it) */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u8  r0, g0, b0, code;
    /* 0x08 */ s16 x0, y0;
    /* 0x0C */ u8  u0, v0;
    /* 0x0E */ u16 clut;
    /* 0x10 */ s16 x1, y1;
    /* 0x14 */ u8  u1, v1;
    /* 0x16 */ u16 tpage;
    /* 0x18 */ s16 x2, y2;
    /* 0x1C */ u8  u2, v2;
    /* 0x1E */ u16 pad_1E;
    /* 0x20 */ s16 x3, y3;
    /* 0x24 */ u8  u3, v3;
    /* 0x26 */ u16 pad_26;
} POLY_FT4;             /* libgpu POLY_FT4; SDK pad1/pad2 spelled by offset (pad-name invariant) */
typedef POLY_G4 PG4_8017FD50;
typedef PG4_8017FD50 G4_80017778;
typedef struct {
    s32 unk0;
    u32 rgb;
    u16 n0, v0;
    u16 n1, v1;
    u16 n2, v2;
    u16 n3, v3;
} GFace;
typedef SVECTOR GTESVec;
typedef SVECTOR GVec8;
typedef struct {
    /* 0x10 LINE_F2 */
    /* 0x0000 */ union {
        struct { u8 addr[3]; u8 len; } v0;
        struct { u32 unk0; } v1;
    } unk0;
    /* 0x0004 */ u8 r0;
    /* 0x0005 */ u8 g0;
    /* 0x0006 */ u8 b0;
    /* 0x0007 */ u8 code;
    /* 0x0008 */ union {
        s16 s;
        u16 u;
    } x0;
    /* 0x000a */ union {
        s16 s;
        u16 u;
    } y0;
    /* 0x000c */ union {
        s16 s;
        u16 u;
    } x1;
    /* 0x000e */ union {
        s16 s;
        u16 u;
    } y1;
} LineF2_80015F04; /* size = 0x10 */
typedef struct {
    /* 0x0000 */ u32 w[8];
} Blk32_801898F4; /* size = 0x20 */
typedef struct {
    u32 tag;
    u8 r0, g0, b0, code;
    s16 x0, y0;
    u8 r1, g1, b1, pad_F;
    s16 x1, y1;
    u8 r2, g2, b2, pad_17;
    s16 x2, y2;
    u8 r3, g3, b3, pad_1F;
    s16 x3, y3;
    u32 pad_24;
} LINE_G4;              /* libgpu LINE_G4 (T21.c17: SetLineG4 packet of main func_80016C28); SDK p1..p3/pad spelled by offset (pad-name invariant) */
typedef MATRIX MTX_139C8;
typedef MATRIX MTX_8001FC08;
typedef struct {
/* 0x00 */ s32 attr;
/* 0x04 */ s32 u04;
/* 0x08 */ s32 u08;
/* 0x0C */ s32 u0C;
/* 0x10 */ s32 u10;
/* 0x14 */ s32 u14;
/* 0x18 */ MTX_8001FC08 m0;
/* 0x38 */ MTX_8001FC08 m1;
/* 0x58 */ s32 f;
/* 0x5C */ struct { MTX_8001FC08 a; MTX_8001FC08 b; } mm; /* the model's coord/workm pair (MTX2_8001FC08 absorbed into the model, T21.c10) */
/* 0x9C */ s32 u9C;
/* 0xA0 */ s32 uA0;
/* 0xA4 */ s32 uA4;
/* 0xA8 */ s16 *lp;
/* 0xAC */ s32 cnt;
} LOC_8001FC08;
typedef MATRIX MTX_80020248;
typedef MATRIX MT_EA14;
typedef MATRIX MX221A8;
typedef MATRIX MtxDA34;
typedef MATRIX Mtx_80021D38;
typedef union {             /* T20.c15: word leaf w (+0 u32 read, absorbed Unkstruct_80020598) */
    struct {
        /* 0x0 */ u8  b0;
        /* 0x1 */ u8  b1;
        /* 0x2 */ u8  b2;
        /* 0x3 */ s8  t[3];
        /* 0x6 */ u16 h;
    } f;
    /* 0x0 */ u32 w;
} OBJ598;
typedef struct {
    /* 0x0 */ u32 xy;
    /* 0x4 */ s16 z;
    /* 0x6 */ s16 rot[3];
} OBJ_80020248;
typedef struct {
    /* 0x0000 */ union {
        u16 u;
        s16 s;
    } unk0;
    /* 0x0002 */ union {
        u16 u;
        s16 s;
    } x;
    /* 0x0004 */ union {
        u16 u;
        s16 s;
    } y;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ s32 value;
    /* 0x000c */ union {
        u8 u;
        s8 s;
    } flags;
    /* 0x000d */ union {
        u8 u;
        s8 s;
    } unkD;
    /* 0x000e */ u8 padE[0x2];
} Obj_80015760; /* size = 0x10 */
typedef struct Ent30D80 {
    /* T20.c17: the sound slot record D_800A46E8[16] x 0x54; folded views Unkstruct_80031BE0, Slot54, Snd54, Chan32A74, Chan336A8, F1ccRec (per-offset width/sign leaves; the 8-byte flag arrays at +0x0E / +0x3A are v1 arms of 12-byte unions at +0x0C / +0x38) */
    /* 0x0000 */ union { s32 val; u16 u; s16 s; struct { s16 lo; s16 hi; } h; } unk00;
    /* 0x0004 */ union { s32 val; struct { u16 lo; u16 hi; } h; struct { s16 lo; s16 hi; } s; } unk4;
    /* 0x0008 */ u16 unk08;
    /* 0x000a */ union {
        struct { union { u16 u; u8 b; s8 s; } unk0A; } v0;
        struct { s8 unk0; u8 unk1; } v1;
    } unkA;
    /* 0x000c */ union { struct { union { struct { u16 lo; u16 hi; } h; s32 val; u32 *p; } unkC; union { struct { u16 lo; u16 hi; } h; struct { s16 lo; s16 hi; } s; s32 val; u8 *p; } unk10; union { struct { s16 lo; u8 b2; u8 b3; } h; struct { u16 lo; } u; s32 val; } unk14; } v0; struct { u8 padC[0x2]; u8 flg[8]; u8 pad16[0x2]; } v1; } unkC;
    /* 0x0018 */ union { s32 val; struct { u16 lo; u16 hi; } h; struct { s16 lo; s16 hi; } s; } unk18;
    /* 0x001c */ union { struct { s32 unk1C; s32 unk20; union { s32 val; struct { u16 lo; s16 hi; } h; } unk24; union { s32 val; struct { s16 lo; union { u8 u; s8 s; } b2; u8 b3; } h; } unk28; union { s32 val; struct { u16 lo; s16 hi; } h; } unk2C; u16 unk30; union { u16 u; u8 b; s8 s; } unk32; } f; SVECTOR sv[3]; Ramp388C r[3]; u16 h[12]; } unk1C;
    /* 0x0034 */ union { u16 u; s16 s; struct { u8 b0; u8 b1; } b; } unk34;
    /* 0x0036 */ u8 unk36;
    /* 0x0037 */ u8 unk37;
    /* 0x0038 */ union { struct { u8 unk38; u8 unk39; s16 unk3A; s16 unk3C; u8 pad3E[0x2]; union { struct { void (*unk40)(s32, s32); } v0; struct { s32 unk0; } v1; struct { u32 unk0; } v2; struct { void (*unk40)(u8 *, s32); } v3; } unk40; } v0; struct { u8 pad38[0x2]; u8 flg[8]; u8 pad42[0x2]; } v1; } unk38;
    /* 0x0044 */ union { s32 val; u32 *p; } unk44;
    /* 0x0048 */ union { s16 s; u8 b; } unk48;
    /* 0x004a */ union { u16 u; s16 s; } unk4A;
    /* 0x004c */ u8 unk4C;
    /* 0x004d */ u8 unk4D;
    /* 0x004e */ u8 unk4E;
    /* 0x004f */ u8 unk4F;
    /* 0x0050 */ union { struct { u8 b0; u8 b1; } b; u16 u; s16 s; } unk50;
    /* 0x0052 */ union { s16 s; struct { u8 b0; u8 b1; } b; } unk52;
} Ent30D80; /* size = 0x54 */
typedef struct {
    u32 tag;
    u8  r0, g0, b0, code;
    s16 x0, y0;
    u8  r1, g1, b1, pad_F;
    s16 x1, y1;
    u8  r2, g2, b2, pad_17;
    s16 x2, y2;
} POLY_G3;              /* libgpu POLY_G3; SDK pad1/pad2 spelled by offset (pad-name invariant) */
typedef POLY_G3 PG3;
typedef struct {
    u32 tag;                    /* 0x00 */
    u8  r0, g0, b0, code;       /* 0x04 */
    s16 x0, y0;                 /* 0x08 */
    s16 x1, y1;                 /* 0x0C */
    s16 x2, y2;                 /* 0x10 */
    s16 x3, y3;                 /* 0x14 */
} POLY_F4;
typedef PrimTag PTag_8001BC6C;
typedef PrimTag PTag_8001D3FC;
typedef PrimTag PTag_80021284;
typedef PrimTag PTag_80023570;
typedef PrimTag PTag_80023BF0;
typedef PrimTag PTag_800D2650;
typedef PrimTag PTag_800D27DC;
typedef PrimTag PTag_800D29F8;
typedef PrimTag P_TAG_800CFAD0;
typedef DVECTOR Poly12Pt;
typedef struct Poly12Obj {
    /* 0x0000 */ CVECTOR c0;
    /* 0x0004 */ CVECTOR c1;
    /* 0x0008 */ CVECTOR c2; /* c2, c3: md_MAIN_043 func_800CD258 (T22.c60); was pad8[3], unkB, padC[4] */
    /* 0x000c */ CVECTOR c3;
    /* 0x0010 */ Poly12Pt pts[12];
} Poly12Obj; /* size = 0x40 */
typedef Vec3s Pos800D20C0;
typedef CVECTOR RGBC;
typedef struct Rec12_800_b_2 {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ u8  unk08;
    /* 0x09 */ u8  pad09[3];
} Rec12_800_b_2;
typedef struct Rec14 {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ u16 unk04; /* T21.c15: u32 unk04/unk08 split to the Rec32A74 view's widths (no u32 reader) */
    /* 0x06 */ u8  unk06;
    /* 0x07 */ u8  unk07;
    /* 0x08 */ u8  unk08;
    /* 0x09 */ u8  unk09;
    /* 0x0A */ u8  unk0A;
    /* 0x0B */ u8  unk0B;
    /* 0x0C */ u16 unk0C;
    /* 0x0E */ u16 unk0E;
    /* 0x10 */ u32 unk10;
} Rec14;
typedef struct {
        s16 flag;
        s16 pad02;
        union { s32 id; DispItem_800184F0 *list; } unk4; /* T21.c18: id stored by the allocators, read as the item list (DispSlot_800184F0 fold) */
        u16 x;
        u16 y;
        u8 c;
        u8 d;
        u16 pad0E;
    } Rec_800;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ s32 f10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
} S800D22E4;
typedef struct {            /* 0x20 — source quad description */
    u32  unk0;
    RGBC c0;
    RGBC c1;
    RGBC c2;
    RGBC c3;
    u16  n;
    u16  v0;
    u16  v1;
    u16  v2;
    u16  v3;
    u16  unk1E;
} SRCQ;
typedef SVECTOR SV221A8;
typedef SVECTOR SVEC8_80025818;
typedef SVECTOR SVEC8_80025EB8;
typedef SVECTOR SVEC8_80026128;
typedef SVECTOR SVEC8_800262D8;
typedef SVECTOR SVECTOR800277DC;
typedef SVECTOR SVECTOR_80013294;
typedef SVECTOR SVECTOR_80016B60;
typedef SVECTOR SVECTOR_80024BC0;
typedef SVECTOR SVEC_8001EFE0;
typedef SVECTOR SVEC_80023BF0;
typedef SVECTOR SVEC_80025000;
typedef SVECTOR SVEC_800275BC;
typedef SVECTOR SV_215F4;
typedef SVECTOR SV_80017778;
typedef SVECTOR SV_80017930;
typedef SVECTOR SV_80021174;
typedef M8_801312D0 SV_80021284;
typedef M8_801312D0 SV_EA14;
typedef SVECTOR SVecDA34;
typedef SVECTOR SVec_80021D38;
typedef struct {
    u8  pad0;
    u8  pad1;
    u8  pad2;
    u8  code;   /* +0x03 */
    u32 rgb1;   /* +0x04 */
    u32 rgb2;   /* +0x08 */
    u32 rgb3;   /* +0x0C */
    u32 term;   /* +0x10 */
    u32 rgb0;   /* +0x14 */
    u16 i0;     /* +0x18 */
    u16 i1;     /* +0x1A */
    u16 i2;     /* +0x1C */
    u16 i3;     /* +0x1E */
} SrcQ;
typedef struct {
    /* 0x0000 */ union {
        struct { union { struct { SVECTOR v[2]; } v0; struct { u16 unk0; u16 unk2; u16 unk4; u8 pad6[0x2]; u16 unk8; u16 unkA; u16 unkC; } v1; struct { CVECTOR unk0; u16 unk4; u8 pad6[0x2]; CVECTOR unk8; } v2; struct { short unk0; short unk2; short unk4; u8 pad6[0x2]; short unk8; short unkA; short unkC; } v3; } unk0; } v0;
        struct { SVECTOR unk0; SVECTOR unk8; } v1;
    } unk0;
    /* 0x0010 */ union {
        struct { union { struct { u32 rgb0; } v0; struct { u8 unk0; u8 unk1; u8 unk2; } v1; } unk10; } v0;
        struct { s32 unk0; } v1;
    } unk10;
    /* 0x0014 */ union {
        struct { union { struct { u32 rgb1; } v0; struct { u8 unk0; u8 unk1; u8 unk2; } v1; } unk14; } v0;
        struct { s32 unk0; } v1;
    } unk14;
    /* 0x0018 */ union {
        u32 u;
        s32 s;
    } attr;
} Src_80016A7C; /* size = 0x1c */
typedef struct {
    SVECTOR_80016B60 v[3];  /* 0x00 */
    u32 rgb0;               /* 0x18 */
    u32 rgb1;               /* 0x1C */
    u32 rgb2;               /* 0x20 */
    u32 flags;              /* 0x24 */
} Src_80016B60;
typedef struct {
    /* Unkstruct_e5142881: P3.40 T3 band rank 6123; 2 TNC sites in 2 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ SVECTOR unk0[3];
    /* 0x0018 */ u32 unk18;
    /* 0x001c */ union {
        s32 s;
        u32 u;
    } unk1C;
} Unkstruct_80175AB8_2; /* size = 0x20 */
typedef struct {
    /* 0x0000 */ union {
        struct { SVECTOR v0; SVECTOR v1; SVECTOR v2; } v0;
        struct { SVECTOR unk0[3]; } v1;
        struct { u16 unk0; u16 unk2; u16 unk4; u8 pad6[0x2]; s16 unk8; u16 unkA; u16 unkC; u8 padE[0x2]; u16 unk10; u16 unk12; u16 unk14; } v2;
    } unk0;
    /* 0x0018 */ union {
        struct { u32 rgbc0; } v0;
        struct { u8 unk0; u8 unk1; u8 unk2; } v1;
    } unk18;
    /* 0x001c */ union {
        struct { u32 rgbc1; } v0;
        struct { u8 unk0; u8 unk1; u8 unk2; } v1;
    } unk1C;
    /* 0x0020 */ union {
        struct { u32 rgbc2; } v0;
        struct { u8 unk0; u8 unk1; u8 unk2; } v1;
    } unk20;
    /* 0x0024 */ u32 attr;
} Src_800173DC; /* size = 0x28 */
typedef struct {
    /* 0x0000 */ union {
        struct { union { struct { SV_80017930 v[4]; } v0; struct { u16 unk0; u16 unk2; u8 pad4[0x4]; u16 unk8; u16 unkA; u8 padC[0x4]; u16 unk10; u16 unk12; u8 pad14[0x4]; u16 unk18; u16 unk1A; } v1; } unk0; } v0;
        struct { SV_80017930 unk0[4]; } v1;
    } unk0;
    /* 0x0020 */ union {
        struct { union { struct { u32 uv[4]; } v0; struct { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; s16 unkC; s16 unkE; } v1; } unk20; } v0;
        struct { DVECTOR unk0[4]; } v1;
    } unk20;
    /* 0x0030 */ union { struct { u32 rgb[4]; } v0; struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } v1; } unk30;
    /* 0x0040 */ union {
        u32 u;
        s32 s;
    } flags;
    /* 0x0044 */ u8 clut;
    /* 0x0045 */ u8 pad45[0x3];
} Src_80017930; /* size = 0x48 */
typedef struct {
    /* 0x0000 */ union {
        u16 u;
        s16 s;
    } x;
    /* 0x0002 */ union {
        u16 u;
        s16 s;
    } y;
    /* 0x0004 */ s32 otz;
    /* 0x0008 */ union {
        u16 u;
        s16 s;
    } w;
    /* 0x000a */ union {
        u16 u;
        s16 s;
    } h;
    /* 0x000c */ union {
        u16 u;
        s16 s;
    } u;
    /* 0x000e */ union {
        u16 u;
        s16 s;
    } v;
    /* 0x0010 */ u8 r;
    /* 0x0011 */ u8 g;
    /* 0x0012 */ u8 b;
    /* 0x0013 */ u8 pad13[0x1];
    /* 0x0014 */ union {
        u32 u;
        s32 s;
    } flags;
    /* 0x0018 */ u8 tp;
    /* 0x0019 */ u8 pad19[0x3];
} Src_80017B98; /* size = 0x1c */
typedef struct {
    u8 pad00[0x34];
    s16 field_0x34;    /* 0x34 */
} Struct80078E78;
typedef struct {
    s16 unk00;
    u8  pad02[4];
    u16 unk06;
} StructA4E88;
typedef struct {
    u16 value;
    u8 pad[14];
} Entry_D_801949C8;
typedef Entry_D_801949C8 T16;
typedef struct {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ u16 x;
    /* 0x06 */ u16 y;
    /* 0x08 */ u16 w;
    /* 0x0A */ u16 h;
    /* 0x0C */ void *data;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
} TexInfo_800184F0;
typedef struct {
    /* Unkstruct_80126948: P37 struct map 3034 sites in 848 bodies; evidence {'PV': 3, 'PTR': 6, 'L': 115, 'P': 3, 'AT': 2}; type_folds.tsv evidence flow-cluster; P3.40 T2 */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ u8 unk4;
    /* 0x0005 */ u8 unk5;
    /* 0x0006 */ u8 pad6[0x2];
    /* 0x0008 */ union { struct { s32 unk8; } v0; struct { s16 unk0; } v1; } unk8;
    /* 0x000c */ union { struct { union { s32 val; struct { s16 lo; u16 hi; } i; } unkC; } v0; struct { s16 unk0; } v1; } unkC;
    /* 0x0010 */ union {
        s32 val;
        struct { s16 lo; u16 hi; } i;
    } unk10;
    /* 0x0014 */ union { struct { s32 unk14; } v0; struct { s16 unk0; } v1; } unk14;
    /* 0x0018 */ union {
        s16 s;
        u16 u;
    } unk18;
    /* 0x001a */ union {
        u16 u;
        s16 s;
    } unk1A;
    /* 0x001c */ union {
        u16 u;
        s16 s;
    } unk1C;
    /* 0x001e */ u8 pad1E[0x2];
    /* 0x0020 */ union {
        s16 s;
        u16 u;
    } unk20;
    /* 0x0022 */ union {
        u16 u;
        s16 s;
    } unk22;
    /* 0x0024 */ union {
        s16 s;
        u16 u;
    } unk24;
    /* 0x0026 */ u8 pad26[0x2];
    /* 0x0028 */ s16 unk28;
    /* 0x002a */ s16 unk2A;
    /* 0x002c */ s16 unk2C;
    /* 0x002e */ s16 unk2E;
    /* 0x0030 */ s16 unk30;
    /* 0x0032 */ s16 unk32;
    /* 0x0034 */ union { s32 val; struct Unkstruct_80180FE8 *path; } unk34; /* path: 14-byte camera path rows (func_80174F64.h; T22.c60) */
    /* 0x0038 */ union { u16 u; s16 s; } unk38;
    /* 0x003a */ s16 unk3A;
    /* 0x003c */ union {
        struct {
            s32 unk3C; s32 unk40;
            s32 unk44; s32 unk48;
            s32 unk4C; s32 unk50;
            s32 unk54; u8 pad58[0x4];
        } w;
        struct { struct { s16 lo; s16 hi; } e[7]; u8 pad58[0x4]; } h; /* low halves read back while easing (func_8017B0E4__af5363b2.h:12-17; T22.c60) */
        MATRIX m; } unk3C; /* m: the view matrix copied whole (func_8012A464.h:7; j17:92, T22.c48) */
    /* 0x005c */ s32 unk5C;
    /* 0x0060 */ s32 unk60;
    /* 0x0064 */ s32 unk64;
    /* 0x0068 */ s32 unk68;
    /* 0x006c */ s32 unk6C;
    /* 0x0070 */ s32 unk70;
    /* 0x0074 */ u8 pad74[0x28];
    /* 0x009c */ union { struct { s32 unk9C; } v0; struct { s16 unk0; s16 unk2; } v1; } unk9C;
    /* 0x00a0 */ union {
        s16 s;
        u16 u;
        s8 sb;
        u8 b;
    } unkA0;
    /* 0x00a2 */ union { s16 s; u16 u; } unkA2;
} Unkstruct_80126948; /* size = 0xa4 */
typedef struct {
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ u32 rgb0;
    /* 0x0008 */ u32 rgb1;
    /* 0x000c */ u32 rgb2;
    /* 0x0010 */ u16 n0;
    /* 0x0012 */ u16 v0;
    /* 0x0014 */ u16 v1;
    /* 0x0016 */ u16 v2;
} TmdG3; /* size = 0x18 */
typedef union {
    u32 w;
    u16 h[2];
} UV16D78;
typedef UV16D78 UV16F18;
typedef struct {
    /* 0x0000 */ union {
        struct { SVECTOR v[4]; } v0;
        struct { SVECTOR unk0[4]; } v1;
    } unk0;
    /* 0x0020 */ union {
        struct { u32 rgbc; } v0;
        struct { s32 unk0; } v1;
        struct { Col4_8017F8BC unk0; } v2;
    } unk20;
    /* 0x0024 */ union {
        u32 u;
        s32 s;
    } flags;
} Src_80017294; /* size = 0x28 */
typedef struct {
    /* 0x00 */ SVECTOR  v[3];
    /* 0x18 */ UV16D78 uv[3];
    /* 0x24 */ u32     rgbc;
    /* 0x28 */ u32     attr;
    /* 0x2C */ u8      clut;
} S16D78;
typedef struct {
    /* 0x0000 */ SVECTOR v[4];
    /* 0x0020 */ union {
        struct { UV16F18 uv[4]; } v0;
        struct { u32 unk0; u32 unk4; u32 unk8; u32 unkC; } v1;
        struct { s16 u0, v0, u1, v1, u2, v2, u3, v3; } v2;
    } unk20;
    /* 0x0030 */ union {
        struct { u32 rgbc; } v0;
        struct { u8 r, g, b, cd; } v1; CVECTOR c; /* c: the colour copied whole (T22.c42 j14:88) */
    } unk30;
    /* 0x0034 */ u32 attr;
    /* 0x0038 */ u8 clut;
    /* 0x0039 */ u8 pad39[0x3];
} S16F18; /* size = 0x3c */
typedef Blk16_956C VC221A8;
typedef Blk16_956C VC_EA14;
typedef Blk16_956C VEC_8001EFE0;
typedef Blk16_956C VEC_80021284;
typedef SVECTOR Vec8_800;
typedef struct Slot_800_shared {
    /* 0x0000 */ s32 unk00;
    /* 0x0004 */ s32 unk04;
    /* 0x0008 */ union {
        struct { u8 unk08[0xC]; } v0;
        struct { s16 unk0; s16 unk2; s16 unk4; s16 unk6; } v1;
        struct { u16 unk0; u16 unk2; u16 unk4; u16 unk6; } v2;
    } unk8;
    /* 0x0014 */ s16 unk14;
    /* 0x0016 */ u8 unk16[2];
    /* 0x0018 */ union { s16 s; u16 u; } unk18;
    /* 0x001a */ u8 unk1A[2]; /* T21.c18: was u8 unk1A[0x26]; split to the Voice32A74/Voice388C fields (+0x1C .. +0x3C) */
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ u8 unk20[0x1A];
    /* 0x003a */ u16 unk3A;
    /* 0x003c */ u16 unk3C;
    /* 0x003e */ u8 unk3E[2];
    /* 0x0040 */ s32 unk40;
    /* 0x0044 */ u8 unk44;
    /* 0x0045 */ u8 unk45;
    /* 0x0046 */ u8 unk46[2];
} Slot_800_shared; /* size = 0x48 */
typedef SVECTOR Vtx8;
typedef struct { u8 v; } W8_;
typedef RECT XRECT;
typedef struct CdReq {
/* 0x00 */ s32   state;
/* 0x04 */ s32   unk04;
/* 0x08 */ s32   phase;
/* 0x0C */ s32   unk0C;
/* 0x10 */ s32   unk10;
/* 0x14 */ s32   texIdx;
/* 0x18 */ s32   unk18;
/* 0x1C */ s32   unk1C;
/* 0x20 */ XRECT rect;
/* 0x28 */ XRECT *rectp;
/* 0x2C */ s32   count;
/* 0x30 */ s32   busy;
/* 0x34 */ s32   list;
/* 0x38 */ s32   sink;
/* 0x3C */ s32   dest;
/* 0x40 */ s32   unk40[6];
/* 0x58 */ s32   words;
/* 0x5C */ s32   drain;
/* 0x60 */ s32   unk60[2];
/* 0x68 */ u8    mask[0x40];
/* 0xA8 */ u8    flags;
/* 0xA9 */ u8    unkA9;
/* 0xAA */ u8    bit;
/* 0xAB */ u8    byteIdx;
/* 0xAC */ s32   unkAC[3];
/* 0xB8 */ s32   size;
/* 0xBC */ s32   posInt;
} CdReq;
typedef DVECTOR XY221A8;
typedef DVECTOR XY_8001EFE0;

/* --- lift_types.py --census (P38 T5.1.c2, batch headers) --- */
typedef struct {
    /* 0x00 */ u8 *unk00;
    /* 0x04 */ u8  pad04[2];
    /* 0x06 */ u8  unk06;
    /* 0x07 */ u8  unk07;
    /* 0x08 */ u8  unk08;
    /* 0x09 */ u8  pad09[3];
} A12;
typedef struct {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ u8  unk0A;
    /* 0x0B */ u8  unk0B;
} B12;
struct Vec {
    /* 0x0000 */ union {
        struct { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; } v0;
        struct { u8 unk0[12]; } v1; struct { u16 h[6]; } v2; /* v2: trail quad corners (func_80166690; T22.c88) */
    } unk0;
}; /* size = 0xc */
typedef struct { /* VAB slot, D_800A463C[5]; base 0x800A463C (T22.c76 j50: was read from 0x800A4640) */
    /* 0x0000 */ s32 unk0; /* SPU address */
    /* 0x0004 */ s16 unk4; /* id */
    /* 0x0006 */ s16 unk6; /* vab */
    /* 0x0008 */ s16 unk8;
    /* 0x000a */ s16 unkA;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ u8 padE[0x2];
    /* 0x0010 */ s32 unk10; /* body */
    /* 0x0014 */ u8 unk14; /* flag */
    /* 0x0015 */ u8 pad15[0x3];
} Rsc24; /* size = 0x18 */
typedef RenderHead F20T;
typedef H16 H2;
typedef void (*SmallObjectHandler)(Unkstruct_8011D030 *); /* one entry of the handler table by small object kind (D_80126728, T22.c92) */
typedef struct {                 /* func_801457A4 buffer (hdr) */
    s16 f0, f2, f4, f6, f8, fA;
    u8  fC, fD, fE, _F;
    s16 f10, f12, f14; u8 f16, f17, f18, _19;
    s16 f1A, f1C, f1E; u8 f20, f21, f22, _23;
    u16 f24, f26; u32 f28, f2C, f30, f34;
    u16 f38, f3A, f3C, f3E;
    u8  f40[12];
    u32 f4C, f50, f54, f58; SmallObjectHandler *f5C; u32 f60, f64; /* f5C: handler table by small object kind, copied to D_80126728 (T22.c90) */
    u8  _68[0x20];
    u32 f88, f8C, f90, f94, f98, f9C, fA0, fA4, fA8;
    u8  _AC[8];
    u32 fB4, fB8, fBC, fC0, fC4, fC8;
    u8  _CC[8];
    u32 fD4, fD8;
} HDR;
typedef struct {
    /* 0x0000 */ union {
        struct { s32 unk00; } v0;
        struct { u16 unk0; } v1;
    } unk0;
    /* 0x0004 */ s32 unk04;
    /* 0x0008 */ s32 unk08;
    /* 0x000c */ union {
        struct { u8 unk0C; u8 unk0D; u8 unk0E; u8 unk0F; } v0;
        struct { s32 unk0; } v1;
    } unkC;
} Slot16; /* size = 0x10 */

/* provenance (head_types-hand): T2 (P3.40) canonical definitions, one per `define` target of config/type_folds.tsv, flat max-site layout renamed to the target, by tools/head_types.py --type <map type> --map .run/P37/census/struct_map.json --header .run/P40/t2/per/<map type>.h, one run per type, hand-copied at 504802c32e (P3.40 T2.c2); order: by name; generator retired P3.45 T6; hand-edited since */
typedef struct {
    /* Unkstruct_8011F7A8: P37 struct map 1742 sites in 270 bodies; evidence {'L': 18, 'AT': 1}; type_folds.tsv evidence E2-anchor; P3.40 T2 */
    /* 0x0000 */ u8 unk0; /* T22.c51: the state byte guess_g_HudState names (func_801754A8 dispatch index) */
    /* 0x0001 */ u8 unk1;
    /* 0x0002 */ u8 pad2[0x3];
    /* 0x0005 */ u8 unk5; /* func_80175590.h (T22.c60) */
    /* 0x0006 */ u8 unk6;
    /* 0x0007 */ u8 unk7;
    /* 0x0008 */ u8 unk8;
    /* 0x0009 */ u8 pad9[0x3];
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u16 unkE;
    /* 0x0010 */ u16 unk10;
    /* 0x0012 */ u16 unk12;
    /* 0x0014 */ u16 unk14;
    /* 0x0016 */ u16 unk16;
    /* 0x0018 */ struct Sp_80175DA8 *unk18[2]; /* per-buffer packet blocks: start / end-tag pairs +0x18/+0x20, +0x28/+0x30, +0x38/+0x40 (func_80175820.h, func_801758FC.h, func_801759D8.h; T22.c60) */
    /* 0x0020 */ u32 *unk20[2];
    /* 0x0028 */ struct Sp_80175DA8 *unk28[2]; /* T22.c51: per-buffer SPRT block (x5 + TILE), func_80175DA8 stores it (ov_MAIN_012_jr_80171B4C.c:4173) */
    /* 0x0030 */ struct Sp_80175DA8 *unk30[2];
    /* 0x0038 */ u32 *unk38[2];
    /* 0x0040 */ u32 *unk40[2];
    /* 0x0048 */ Unkstruct_80078E78 unk48; /* T18.c16: 0x98 copy of guess_g_PlayerRecord (func_80175308.h:28; judge c6b); was u16 unk82 = its hp_max */
    /* 0x00e0 */ Unkstruct_80078E78 unkE0; /* T22.c60: dirty flags at the player record's offsets, ZeroMemory(+0xE0, 0x98) (func_80175308.h:29); was unkF4..unk12A flat, record 0x12c */
} Unkstruct_8011F7A8; /* size = 0x178 */


typedef struct {
    /* 0x00 */ union { u16 u; u8 b; } f0; /* b: func_80133CD4 (T22.c60) */
    /* 0x02 */ s16 f2;
    /* 0x04 */ s16 f4;
    /* 0x06 */ s16 f6;
    /* 0x08 */ s16 f8;
    /* 0x0A */ s16 fa;
    /* 0x0C */ s16 fc;
    /* 0x0E */ s16 fe;
    /* 0x10 */ s16 f10;
    /* 0x12 */ s16 f12;
    /* 0x14 */ s16 f14;
} S0_801347A0;

typedef struct {
    /* Unkstruct_cb638a45: P37 struct map 6477 sites in 381 bodies; evidence {'PV': 6, 'P': 6, 'L': 6}; type_folds.tsv evidence flow-cluster; P3.40 T2 */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ union {
        s16 s;
        u16 u;
    } unk4;
    /* 0x0006 */ union {
        s16 s;
        u16 u;
    } unk6;
    /* 0x0008 */ union {
        s16 s;
        u16 u;
    } unk8;
    /* 0x000a */ union {
        s16 s;
        u16 u;
    } unkA;
    /* 0x000c */ union {
        s16 s;
        u16 u;
    } unkC;
    /* 0x000e */ union {
        s16 s;
        u16 u;
    } unkE;
} Unkstruct_80135EB0; /* size = 0x10 */

typedef struct {
    /* Unkstruct_ed8f1335: P37 struct map 2356 sites in 124 bodies; evidence {'L': 1}; type_folds.tsv evidence single-fn; P3.40 T2 */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ s16 unk8;
    /* 0x000a */ s16 unkA;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ u8 unkE;
    /* 0x000f */ u8 unkF;
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ s16 unk12;
    /* 0x0014 */ u8 unk14;
    /* 0x0015 */ u8 unk15;
    /* 0x0016 */ u8 unk16;
    /* 0x0017 */ u8 pad17[0x1];
    /* 0x0018 */ s16 unk18;
    /* 0x001a */ s16 unk1A;
    /* 0x001c */ s16 unk1C;
    /* 0x001e */ s16 unk1E;
    /* 0x0020 */ s32 unk20;
} Unkstruct_801397B0; /* size = 0x24 */

typedef union { s32 val; u8 *p; } TextAddr_801380E0; /* a text byte's address: the interpreter adds the offset to it as a number, offset first (func_801380E0; T22.c88) */
struct S8013A0A4 {
    /* 0x0000 */ TextAddr_801380E0 unk0; /* text; a script word when written (func_801377B4) */
    /* 0x0004 */ s16 field_4;
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ s32 field_8;
    /* 0x000c */ u8 unkC;
    /* 0x000d */ u8 unkD;
    /* 0x000e */ u16 unkE;
    /* 0x0010 */ u16 unk10; /* pc (j17 text box layout) */
    /* 0x0012 */ union { s16 s; u16 u; } unk12;
    /* 0x0014 */ union { s16 s; u16 u; } unk14;
    /* 0x0016 */ u16 field_16;
    /* 0x0018 */ union {
        s16 s;
        u16 u;
    } unk18;
    /* 0x001a */ u16 unk1A;
    /* 0x001c */ s16 unk1C;
    /* 0x001e */ u8 field_1E;
    /* 0x001f */ union { u8 u; s8 s; } unk1F;
    /* 0x0020 */ u8 unk20;
    /* 0x0021 */ u8 unk21;
    /* 0x0022 */ u8 unk22;
    /* 0x0023 */ u8 unk23;
    /* 0x0024 */ union { DVECTOR v; struct { u16 vx, vy; } u; } unk24; /* box position, copied whole from the table (func_80138C60; T22.c88) */
    /* 0x0028 */ union {
        u16 u;
        s16 s;
    } unk28;
    /* 0x002a */ union {
        u16 u;
        s16 s;
    } unk2A;
    /* 0x002c */ s16 unk2C;
    /* 0x002e */ union { u16 u; s16 s; } field_2E;
    /* 0x0030 */ union { u16 u; s16 s; } unk30;
    /* 0x0032 */ u16 unk32;
    /* 0x0034 */ union { s16 s; u16 u; } unk34;
    /* 0x0036 */ union { u16 u; s16 s; } unk36;
    /* 0x0038 */ union { u16 u; s16 s; } unk38;
    /* 0x003a */ union { u16 u; s16 s; u8 b; } unk3A;
    /* 0x003c */ u16 unk3C;
    /* 0x003e */ u16 unk3E;
    /* 0x0040 */ struct Cursor_8013A9B4 *unk40; /* the box's cursor slot (func_8013A9B4.h:11); was s16 * */
    /* 0x0044 */ u16 unk44;
    /* 0x0046 */ s16 unk46;
    /* 0x0048 */ union { u16 u; s16 s; } unk48;
    /* 0x004a */ union { s16 s; u16 u; } unk4A;
}; /* size = 0x4c */ /* size = 0x4c; T18.c16: text box record, guess_g_TextBoxes stride 0x4C (was 0x38) */

typedef struct {
    /* Unkstruct_f896d121: P37 struct map 2108 sites in 124 bodies; evidence {'L': 1}; type_folds.tsv evidence single-fn; P3.40 T2 */
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ s16 unk4; /* +0x0..+0x7 the SVECTOR in, +0x8 and +0x18 the two GTE results (T22.c75 j50) */
    /* 0x0006 */ u8 pad6[0x2];
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ s32 unkC;
    /* 0x0010 */ s32 unk10;
    /* 0x0014 */ u8 pad14[0x4];
    /* 0x0018 */ s32 unk18;
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ s32 unk20;
    /* 0x0024 */ u8 pad24[0x4];
} Unkstruct_8013B274; /* size = 0x28 */ /* T22.c75: was 0x20; s32 L[10] in func_8013B274 */

typedef struct {
    /* static waypoint table (T17.c27, c25 notpool): count, then {x, z} points; read by func_80183480 (src/ov_SC03_002/ov_SC03_002_jr_80181D78.c:3932-3955), data ov_SC03_002 801BDC00 = {0xD, (-0x480,0x800), ...}; variable length, sized to the cited table (count 0xD) */
    /* 0x0000 */ s16 count;
    /* 0x0002 */ u8 pad2[0x2];
    /* 0x0004 */ s16 pt[0xD][2];
} Unkstruct_80183480; /* size = 0x38 */


typedef struct {
    /* Unkstruct_30b21035: P37 struct map 3100 sites in 124 bodies; evidence {'L': 1}; type_folds.tsv evidence single-fn; P3.40 T2 */
    /* 0x0000 */ u8 pad0[0x20];
    /* 0x0020 */ s16 unk20;
    /* 0x0022 */ s16 unk22;
    /* 0x0024 */ s16 unk24;
    /* 0x0026 */ u8 pad26[0x2];
    /* 0x0028 */ s16 unk28;
    /* 0x002a */ s16 unk2A;
    /* 0x002c */ s16 unk2C;
    /* 0x002e */ u8 pad2E[0x2];
    /* 0x0030 */ s16 unk30;
    /* 0x0032 */ s16 unk32;
    /* 0x0034 */ s16 unk34;
    /* 0x0036 */ u8 pad36[0x2];
    /* 0x0038 */ s16 unk38;
    /* 0x003a */ s16 unk3A;
    /* 0x003c */ s16 unk3C;
    /* 0x003e */ u8 pad3E[0x12];
    /* 0x0050 */ s32 unk50;
} Unkstruct_80167DBC; /* size = 0x54 */

typedef struct {
    /* Unkstruct_4857195e: P37 struct map 1107 sites in 123 bodies; evidence {'PV': 1, 'P': 1, 'L': 1}; type_folds.tsv evidence single-fn; P3.40 T2 */
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ u8 pad6[0x6];
    /* 0x000c */ s16 unkC;
    /* 0x000e */ u8 padE[0x4];
    /* 0x0012 */ s16 unk12;
    /* 0x0014 */ s16 unk14;
    /* 0x0016 */ u8 pad16[0x6];
    /* 0x001c */ s16 unk1C;
    /* 0x001e */ u8 pad1E[0x12];
    /* 0x0030 */ u32 unk30;
} Unkstruct_8016BFD0; /* size = 0x34 */

/* provenance (restruct-band): T3 (P3.40) band defs by tools/restruct.py --decide-band --write, ordered by band rank, last ran at 3cf41bbd60 (P3.40 T3.c3, --ranks 1835-6676); generator retired P3.45 T6; hand-edited since */


typedef struct Ent_80164930_80164930 {
    /* 0x0000 */ u16 f0;
    /* 0x0002 */ union { u16 u; s16 s; } unk2;
    /* 0x0004 */ union { s32 val; struct { u16 lo; union { s16 s; u16 u; } hi; } i; } unk4; /* position words: s32 writes (T20.c10, judges c2/c4 800CB188/8017D598) */
    /* 0x0008 */ union { s32 val; struct { u16 lo; union { s16 s; u16 u; } hi; } i; } unk8;
    /* 0x000c */ union { s32 val; struct { u16 lo; union { s16 s; u16 u; } hi; } i; } unkC; /* T18.c19: md_MAIN_045 func_800CD1A8 reads +0x6/+0xA/+0xE (judge c12) */
    /* 0x0010 */ union {
        struct { union { s16 s; u16 u; } unk10; union { s16 s; u16 u; } unk12; union { s16 s; u16 u; } unk14; union { s16 s; u16 u; } unk16; union { s16 s; u16 u; } unk18; } h; /* md_MAIN_026 func_800CB6..: halves (T22.c74) */
        struct { s32 unk10; s32 unk14; s32 unk18; s32 unk1C; } w;
        VECTOR v; Blk16_956C q; SVECTOR sv; /* sv: halves, md_MAIN_019 func_800CB4C8 */ /* md_MAIN_027 func_800CB4A4: func_8001599C out vector, 16-byte copies (T22.c60) */
    } unk10;
    /* 0x0020 */ union { s32 val; Unkstruct_8001C9D0 *p; RenderHead *h; struct Unkstruct_800B5BD8 *s; } unk20; /* s: sprite kinds (func_80164BDC__b9aaf8bd.h:11; T22.c60); h: cls_71b73fe196bb.h:11 (T22.c11); p: render record, the model (T20.c10, judge 800CB2E0; Src_80167540 absorbed T21.c10) */
    /* 0x0024 */ union { /* w: local velocity vector (func_8016325C.h:14-16); h: kinds keeping halves at +0x2C; m: 8-byte copy unit (func_80165140); T22.c60 */
        struct { s32 unk24; s32 unk28; s32 unk2C; s32 unk30; } w;
        struct { u8 pad0[0x8]; s16 unk2C; s16 unk2E; u8 pad30[0x4]; } h;
        struct { u8 pad0[0x8]; Unkstruct_8013B83C unk2C; } m;
    } unk24;
    /* 0x0034 */ u8 pad34[0x10];
    /* 0x0044 */ union { struct { s32 w44; s32 w48; } w; Unkstruct_8013B83C m; struct { u16 unk44; u16 unk46; u16 unk48; u16 unk4A; } h; } unk44; /* previous position (func_80162B1C.h:17-19), word view func_801678F0.h:15 (T22.c60) */
    /* 0x004c */ union { s32 val; Unkstruct_80126B58 *p; struct Ent_80164930_80164930 *e; } unk4C; /* e: kind 6 owner (md_MAIN_043 func_800CD404; T22.c60) */ /* p: Node_80167540 view (T21.c13) */
    /* 0x0050 */ union { s32 val; CVECTOR c; } f50; /* c: rgb fade (func_80165124.h; T22.c60) */
    /* 0x0054 */ s32 unk54;
    /* 0x0058 */ union { /* sv: func_80163C2C.h:67-70; c: two colours (md_MAIN_026 func_800CB77C); T22.c60 */
        struct { s32 unk58; s32 unk5C; } w;
        SVECTOR sv;
        struct { CVECTOR unk58; CVECTOR unk5C; } c; struct Unkstruct_8017D598_3 *step; struct Base_CBA44_t *box; /* step: cls_71b73fe196bb; box: md_MAIN_027 func_800CB82C (T22.c89) */
    } unk58;
    /* 0x0060 */ union {
        u16 u;
        s16 s;
    } unk60;
    /* 0x0062 */ union {
        u16 u;
        s16 s;
    } unk62;
    /* 0x0064 */ union { u16 u; s16 s; } unk64;
    /* 0x0066 */ union {
        u16 u;
        s16 s;
        struct { u8 lo; u8 hi; } b; /* func_80163EC8 (T22.c60) */
    } unk66;
} Ent_80164930_80164930; /* size = 0x68 */

typedef struct {
    /* Unkstruct_fc43506c: P3.40 T3 band rank 41; 504 TNC sites in 126 bodies; struct map 504 sites; restruct.py --decide-band */
    /* 0x0000 */ SVECTOR unk0; /* the pose position (struct_dispositions survivor row; T22.c42 j15:50) */
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ s16 unkA;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ u8 padE[0x2];
} Unkstruct_8017BB34; /* size = 0x10 */

typedef Unkstruct_80126B58 Unkstruct_80172CA0; /* size = 0x218 */

typedef struct {
    /* T21.c15: view fields of Unkstruct_8015E4B0 (+0xC/+0xE/+0x10), Unkstruct_8017E654_4 / Unkstruct_80180EAC_2 (+0x2) */
    /* 0x0000 */ u8 pad0[0x2];
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u8 pad4[0x8];
    /* 0x000c */ u16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ u16 unk10;
    /* 0x0012 */ u8 pad12[0x22];
} Elem52_801B5094; /* size = 0x34 */

typedef Unkstruct_801202A0 Unkstruct_80132144; /* size = 0x60 */

/* T18.c17: DrawEnv_8013DD68 moved here from src/shared/engine_types.h (RenderWork member; byte-neutral) */
typedef struct { u32 w[23]; } DrawEnv_8013DD68;
typedef struct {
    /* Unkstruct_80129CF8: P3.40 T3 band rank 88; 273 TNC sites in 90 bodies; struct map 273 sites; restruct.py --decide-band */
    /* Unkstruct_800AF630: P3.40 T3 band rank 90; 269 TNC sites in 135 bodies; struct map 671 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 unk0;
    /* 0x0001 */ u8 pad1[0x17]; MATRIX unk18;
    /* 0x0038 */ DrawEnv_8013DD68 env[2]; /* T18.c17: two DRAWENVs (0x5C) indexed by D_800AF7B8 (judge c6) */
    /* 0x00f0 */ u8 padF0[0x98];
    /* 0x0188 */ u16 unk188;
    /* 0x018a */ u16 unk18A;
    /* 0x018c */ u8 pad18C[0xc];
    /* 0x0198 */ s32 unk198;
    /* 0x019c */ u16 unk19C;
    /* 0x019e */ u16 unk19E;
    /* 0x01a0 */ u8 pad1A0[0x108];
    /* 0x02a8 */ Unkstruct_8001C9D0 unk2A8[0xC0]; /* model pool */
    /* 0x65a8 */ u8 pad65A8[0x3800];
    /* 0x9da8 */ Obj_80015760 rec9DA8[64]; /* T20.c16: tagged 0x10 entries walked by func_80015498 (1 -> func_80015608, 2 -> func_80015760) */
    /* 0xa1a8 */ Rec_800 rec[0x20]; /* display slots (Base view absorbed, T21.c13) */
    /* 0xa3a8 */ u16 unkA3A8;
    /* 0xa3aa */ u16 unkA3AA;
    /* 0xa3ac */ u16 unkA3AC;
    /* 0xa3ae */ u16 unkA3AE;
    /* 0xa3b0 */ u16 unkA3B0;
    /* 0xa3b2 */ u8 padA3B2[0x2];
    /* 0xa3b4 */ u16 unkA3B4;
    /* 0xa3b6 */ u16 unkA3B6;
    /* 0xa3b8 */ u16 unkA3B8;
    /* 0xa3ba */ u16 unkA3BA;
    /* 0xa3bc */ u16 unkA3BC;
    /* 0xa3be */ u16 unkA3BE;
    /* 0xa3c0 */ u16 unkA3C0;
    /* 0xa3c2 */ u16 unkA3C2;
    /* 0xa3c4 */ u8 padA3C4[0x2];
    /* 0xa3c6 */ u16 unkA3C6;
    /* 0xa3c8 */ u16 unkA3C8;
    /* 0xa3ca */ u16 unkA3CA;
    /* 0xa3cc */ u16 unkA3CC;
    /* 0xa3ce */ u16 unkA3CE;
    /* 0xa3d0 */ u16 unkA3D0;
    /* 0xa3d2 */ u16 unkA3D2;
    /* 0xa3d4 */ u16 unkA3D4;
    /* 0xa3d6 */ u8 padA3D6[0x2];
    /* 0xa3d8 */ s16 unkA3D8;
    /* 0xa3da */ s16 unkA3DA;
    /* 0xa3dc */ s16 unkA3DC;
    /* 0xa3de */ s16 unkA3DE;
    /* 0xa3e0 */ u8 padA3E0[0x3];
    /* 0xa3e3 */ u8 unkA3E3;
    /* 0xa3e4 */ u8 padA3E4[0x4];
    /* 0xa3e8 */ s32 unkA3E8;
    /* 0xa3ec */ u8 padA3EC[0x48];
    /* 0xa434 */ u8 unkA434;
    /* 0xa435 */ u8 padA435[0xf];
} Unkstruct_8012956C; /* size = 0xa444 */ /* T18.c17: RenderWork guess_g_RenderWork 0x800AF630; Unkstruct_80010178 (second view, src/800.c:1799) folded in; was 0xa3dc */

typedef Unkstruct_80126B58 Unkstruct_8015F448_2; /* size = 0x24c */

typedef Unkstruct_801202A0 Unkstruct_8012C890_3; /* size = 0x100 */

typedef Unkstruct_80126B58 Unkstruct_8016F6E0_2; /* size = 0x218 */

typedef struct {
    /* Unkstruct_a82a43aa: P3.40 T3 band rank 136; 224 TNC sites in 28 bodies; struct map 224 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u16 unkA;
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u8 padE[0x2];
} Unkstruct_8017DF78; /* size = 0x10 */

typedef Unkstruct_80135EB0 Unkstruct_80135EB0_2; /* size = 0x10 */

typedef DVECTOR Unkstruct_8013AD38_2; /* size = 0x4 */

typedef Dst Unkstruct_8017CB30; /* size = 0x2c */

typedef Dst Unkstruct_8017CC48; /* size = 0x2c */

typedef Unkstruct_80167DBC Unkstruct_80167DBC_2; /* size = 0x54 */

typedef Unkstruct_801397B0 Unkstruct_801397B0_5; /* size = 0x24 */

typedef Unkstruct_80126B58 Unkstruct_8015BE38; /* size = 0x4 */

typedef Unkstruct_80126B58 Unkstruct_8015D4E8; /* size = 0x4 */

typedef struct {
    /* T18.c16: raw byte arrays unk00/unk18/unk20 (never accessed) made pads so the 80182080/8017DA08 views fold in */
    /* 0x0000 */ u16 *unk0; /* quad vertex table, 3 x 8 u16 (func_8017DAC4__6a956abc.h:14; T22.c60) */
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ union {
        u16 u;
        s16 s;
    } unkE;
    /* 0x0010 */ union {
        u16 u;
        s16 s;
    } unk10;
    /* 0x0012 */ union {
        u16 u;
        s16 s;
    } unk12;
    /* 0x0014 */ union {
        u16 u;
        s16 s;
    } unk14;
    /* 0x0016 */ s16 unk16;
    /* 0x0018 */ s32 unk18;
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ s32 unk20;
} Ent_8017D6EC; /* size = 0x24 */

typedef struct {
    /* Unkstruct_267e7190: P3.40 T3 band rank 207; 126 TNC sites in 7 bodies; struct map 126 sites; restruct.py --decide-band */
    /* 0x0000 */ DVECTOR unk0; u8 pad4[0x4];
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u16 unkA;
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u16 unkE;
    /* 0x0010 */ u16 unk10;
    /* 0x0012 */ u16 unk12;
    /* 0x0014 */ u16 unk14;
    /* 0x0016 */ u16 unk16;
    /* 0x0018 */ u16 unk18;
    /* 0x001a */ u8 pad1A[0x2];
    /* 0x001c */ u32 unk1C;
    /* 0x0020 */ u32 unk20;
    /* 0x0024 */ u32 unk24;
    /* 0x0028 */ u16 unk28;
    /* 0x002a */ u16 unk2A;
    /* 0x002c */ s16 unk2C;
    /* 0x002e */ u8 pad2E[0x1a];
    /* 0x0048 */ u32 unk48;
    /* 0x004c */ u32 unk4C;
    /* 0x0050 */ s32 unk50;
    /* 0x0054 */ DVECTOR unk54;
} Unkstruct_8017E2EC_3; /* size = 0x58 */

typedef struct {
    /* Unkstruct_c0f4146d: P3.40 T3 band rank 232; 124 TNC sites in 124 bodies; struct map 124 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 unk0; /* slot kind (func_80162AC0.h:4; T22.c60) */
    /* 0x0001 */ u8 unk1;
    /* 0x0002 */ u8 pad2[0x2];
    /* 0x0004 */ Unkstruct_80126B58 *unk4; /* func_801468C8.h:21 (T22.c60) */
    /* 0x0008 */ union { s32 val; struct Unkstruct_800B5BD8 *s; } unk8; /* s: sprite record #4 (func_80162870__67d5e8d7.h:4; T22.c60) */
    /* 0x000c */ MATRIX unkC; /* T18.c16: judge c7, func_80162968.h:20 */
    /* 0x002c */ u8 pad2C[0x2c];
} Unkstruct_80162870; /* size = 0x58; was 0xc. T18.c16: resident D_8011F750 control block, ZeroMemory 0x58 (func_801627C0.h:6) */

typedef Unkstruct_8013B274 Unkstruct_8013B274_3; /* size = 0x20 */

typedef Dst Unkstruct_8017CA8C; /* size = 0x18 */

typedef struct {
    /* 0x0000 */ union {
        s16 s;
        u16 u;
    } f0;
    /* 0x0002 */ s16 f2;
    /* 0x0004 */ union {
        s16 s;
        u16 u;
    } f4;
    /* 0x0006 */ s16 f6;
    /* 0x0008 */ s32 f8;
    /* 0x000c */ s32 fC;
} P; /* size = 0x10 */

typedef struct {
    /* Unkstruct_dff1fce1: P3.40 T3 band rank 1623; 11 TNC sites in 1 bodies; struct map 11 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ union {
        u16 u;
        s16 s;
    } unk2;
    /* 0x0004 */ union {
        u16 u;
        s16 s;
    } unk4;
    /* 0x0006 */ u8 pad6[0x3];
    /* 0x0009 */ u8 unk9;
    /* 0x000a */ u8 padA[0x3];
    /* 0x000d */ u8 unkD;
} Unkstruct_80181970; /* size = 0xe */ /* T18.c17: was 0x10 (padE[2]); record stride 0xE in D_801EB6E4 (judge c8) */

typedef Unkstruct_8011D030 Unkstruct_8016C998_2; /* size = 0x38 */

typedef Unkstruct_8011D030 Unkstruct_8016C188_3; /* size = 0x38 */

typedef Unkstruct_80126B58 Unkstruct_80172CA0_2; /* size = 0x218 */

typedef Unkstruct_8001C9D0 Unkstruct_80164930_2; /* size = 0x20 */

typedef Dst Unkstruct_80159698_2; /* size = 0x18 */

typedef Unkstruct_801202A0 Unkstruct_801320D8_2; /* size = 0x60 */

typedef S0_801347A0 Unkstruct_80134C20_2; /* size = 0x18 */

typedef Unkstruct_8011D030 Unkstruct_8016CF04_2; /* size = 0x2c */

typedef struct S8012C658 Unkstruct_8012C890_4; /* size = 0x14 */

typedef struct {
    /* Unkstruct_93fb8c48: P3.40 T3 band rank 298; 75 TNC sites in 3 bodies; struct map 75 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ s32 unkC;
    /* 0x0010 */ u8 pad10[0x8];
    /* 0x0018 */ u16 unk18;
    /* 0x001a */ u16 unk1A;
    /* 0x001c */ u16 unk1C;
    /* 0x001e */ u16 unk1E;
    /* 0x0020 */ u16 unk20;
    /* 0x0022 */ u8 pad22[0x6];
    /* 0x0028 */ u16 unk28;
    /* 0x002a */ u16 unk2A;
    /* 0x002c */ u16 unk2C;
    /* 0x002e */ u16 unk2E;
    /* 0x0030 */ u16 unk30;
    /* 0x0032 */ u8 pad32[0xa];
    /* 0x003c */ u16 unk3C;
    /* 0x003e */ u16 unk3E;
    /* 0x0040 */ u8 pad40[0x4]; /* RotTransPers out (buf+0x40) */
} Unkstruct_8017D8AC; /* size = 0x44 */

typedef Unkstruct_80126B58 Unkstruct_800CAE34; /* size = 0x198 */

typedef Unkstruct_8011D030 Unkstruct_801681FC_2; /* size = 0x34 */

typedef Unkstruct_80126948 Unkstruct_80174BF4_2; /* size = 0x58 */

typedef struct S8013A0A4 Unkstruct_801397B0_6; /* size = 0x38 */


typedef struct {
    /* Unkstruct_801C8B80: P3.40 T3 band rank 329; 65 TNC sites in 3 bodies; struct map 65 sites; restruct.py --decide-band */
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ u8 pad8[0x4];
    /* 0x000c */ s16 unkC;
    /* 0x000e */ u8 padE[0x2];
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ s16 unk12;
    /* 0x0014 */ s16 unk14;
    /* 0x0016 */ s16 unk16;
    /* 0x0018 */ s16 unk18;
    /* 0x001a */ u8 pad1A[0x2];
} Unkstruct_8017E520; /* size = 0x1c */

typedef Unkstruct_8001C9D0 Unkstruct_80135480_4; /* size = 0x54 */

typedef Unkstruct_8001C9D0 Unkstruct_80135480_5; /* size = 0x54 */

typedef Unkstruct_8011DB30 Unkstruct_80143458_3; /* size = 0x38 */



typedef Dst Unkstruct_8017CEBC; /* size = 0x2c */


typedef Unkstruct_8011D030 Unkstruct_80168828_2; /* size = 0x20 */

typedef Unkstruct_801202A0 Unkstruct_80183560; /* size = 0x10c */

typedef SVECTOR Unkstruct_801343C4_2; /* size = 0x8 */

typedef Unkstruct_8011D030 Unkstruct_8016C2C4_3; /* size = 0x38 */

typedef Unkstruct_8011D030 Unkstruct_80168430_2; /* size = 0x34 */


typedef struct {
    /* Unkstruct_801A9DA8: P3.40 T3 band rank 420; 46 TNC sites in 2 bodies; struct map 46 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ u8 pad10[0x4];
    /* 0x0014 */ u16 unk14;
    /* 0x0016 */ u16 unk16;
    /* 0x0018 */ u16 unk18;
    /* 0x001a */ u8 pad1A[0x2];
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ s32 unk20;
    /* 0x0024 */ s32 unk24;
    /* 0x0028 */ u8 pad28[0x4];
    /* 0x002c */ s32 unk2C;
    /* 0x0030 */ s32 unk30;
    /* 0x0034 */ s32 unk34;
    /* 0x0038 */ u8 pad38[0x4];
    /* 0x003c */ union {
        s16 s;
        u16 u;
    } unk3C;
    /* 0x003e */ union {
        s16 s;
        u16 u;
    } unk3E;
    /* 0x0040 */ u16 unk40;
    /* 0x0042 */ u8 pad42[0x2];
} Unkstruct_80182564; /* size = 0x44 */

typedef Unkstruct_801202A0 Unkstruct_8012ACA0_2; /* size = 0xa0 */

typedef Unkstruct_8001C9D0 Unkstruct_801647A4_4; /* size = 0x84 */


typedef struct {
    /* Unkstruct_6ce1f507: P3.40 T3 band rank 1668; 10 TNC sites in 2 bodies; struct map 10 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x2];
    /* 0x0002 */ u8 unk2;
    /* 0x0003 */ u8 unk3;
    /* 0x0004 */ union {
        s16 s;
        u16 u;
    } unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u8 pad8[0x4];
} Unkstruct_801813B4_2; /* size = 0xc */ /* T18.c17: was 0x8; D_801C3B90[4] rows are 0xC (judge c4) */

typedef Unkstruct_801202A0 Unkstruct_801825A4; /* size = 0x10c */

typedef Unkstruct_8011D030 Unkstruct_8017D030; /* size = 0x38 */

typedef Unkstruct_800B5BD8 Unkstruct_8016BBE0_3; /* size = 0x1c */


typedef struct {
    /* T18.c16: SC03_105 record pool D_801BA734[0x60], stride 0x5C (T16.c8); common fields from the pool handler views
     * (judge c5); +0x20 draw block, +0x48 anim cursor (offset views hand-folded); ext50: per-kind words +0x50..+0x5B, variants
     * by pool handler; s16 unk52 (kind 6, func_8018364C) moved into ext50 */
    /* Unkstruct_40137cba: P3.40 T3 band rank 6459; 2 TNC sites in 1 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x2];
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u8 pad4[0x2];
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u8 pad8[0x2];
    /* 0x000a */ u16 unkA;
    /* 0x000c */ u8 padC[0x2];
    /* 0x000e */ u16 unkE;
    /* 0x0010 */ s32 unk10;
    /* 0x0014 */ s32 unk14;
    /* 0x0018 */ s32 unk18;
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ s32 unk20;
    /* 0x0024 */ u8 pad24[0x4];
    /* 0x0028 */ s16 unk28;
    /* 0x002a */ u8 pad2A[0x2];
    /* 0x002c */ s16 unk2C;
    /* 0x002e */ u16 unk2E;
    /* 0x0030 */ u16 unk30;
    /* 0x0032 */ u8 pad32[0x2];
    /* 0x0034 */ union {
        u16 u;
        s16 s;
    } unk34;
    /* 0x0036 */ union {
        u16 u;
        s16 s;
    } unk36;
    /* 0x0038 */ union {
        u16 u;
        s16 s;
    } unk38;
    /* 0x003a */ union {
        u16 u;
        s16 s;
    } unk3A;
    /* 0x003c */ u16 unk3C;
    /* 0x003e */ u16 unk3E;
    /* 0x0040 */ s32 unk40;
    /* 0x0044 */ s32 unk44;
    /* 0x0048 */ s32 unk48;
    /* 0x004c */ s16 unk4C;
    /* 0x004e */ s16 unk4E;
    /* 0x0050 */ union { u8 raw[0xc]; struct { u8 pad0[0x2]; s16 unk52; } kSC03_105_80184E74; struct { s16 unk50; } kSC03_105_801848A4; struct { u8 pad0[0x4]; s16 unk54; s16 unk56; } kSC03_105_80184A60; struct { u8 pad0[0x4]; s32 unk54; } kSC03_105_80184CA8; struct { u8 pad0[0x4]; s16 unk54; s16 unk56; } kSC03_105_80184B50; } ext50;
} Unkstruct_8018364C; /* size = 0x5c */

typedef struct {
    /* Unkstruct_4f43e65d: P3.40 T3 band rank 538; 36 TNC sites in 2 bodies; struct map 36 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ u8 pad4[0xc];
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ u8 pad12[0x6];
    /* 0x0018 */ s16 unk18;
    /* 0x001a */ s16 unk1A;
    /* 0x001c */ s16 unk1C;
    /* 0x001e */ u16 unk1E;
    /* 0x0020 */ s16 unk20;
    /* 0x0022 */ s16 unk22;
    /* 0x0024 */ s16 unk24;
    /* 0x0026 */ u16 unk26;
} Unkstruct_80182E70; /* size = 0x28 */

typedef Ent_80164930_80164930 Unkstruct_801647A4_5; /* size = 0x64 */

typedef Ent_80164930_80164930 Unkstruct_80164EE0_2; /* size = 0x68 */

typedef Unkstruct_800B5BD8 Unkstruct_8016BD78_3; /* size = 0x1c */

typedef Unkstruct_80126B58 Unkstruct_80158FA4_3; /* size = 0x19c */

typedef Unkstruct_80126B58 Unkstruct_801654A8_2; /* size = 0x1fc */

typedef Unkstruct_8001C9D0 Unkstruct_801431E8_3; /* size = 0x78 */


typedef Dst Unkstruct_801596F0_2; /* size = 0x2c */

typedef struct {
    /* Unkstruct_801B7930: P3.40 T3 band rank 605; 30 TNC sites in 5 bodies; struct map 30 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x18];
    /* 0x0018 */ s32 unk18;
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ s32 unk20;
    /* 0x0024 */ u8 pad24[0x2c];
    /* 0x0050 */ s16 unk50;
    /* 0x0052 */ s16 unk52;
    /* 0x0054 */ s16 unk54;
    /* 0x0056 */ u8 pad56[0x2];
} Unkstruct_8017CA80; /* size = 0x58 */

typedef Unkstruct_801202A0 Unkstruct_8017BEBC_2; /* size = 0x10c */

typedef Unkstruct_80135EB0 Unkstruct_80136824_2; /* size = 0x10 */


typedef Unkstruct_801202A0 Unkstruct_801427EC_2; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_801431E8_4; /* size = 0x100 */

typedef Unkstruct_800B5BD8 Unkstruct_80164BDC_3; /* size = 0x20 */

typedef Unkstruct_80126B58 Unkstruct_8015FAE8_2; /* size = 0x188 */

typedef SVECTOR Unkstruct_80135004_2; /* size = 0x8 */

typedef Unkstruct_80126B58 Unkstruct_8015C128_2; /* size = 0x240 */

typedef Unkstruct_801202A0 Unkstruct_801824C8; /* size = 0x100 */

typedef Unkstruct_8011D030 Unkstruct_8016DF5C_4; /* size = 0x38 */

typedef struct Unkstruct_80180CCC_2 {
    /* Unkstruct_2054b96e: P3.40 T3 band rank 649; 27 TNC sites in 27 bodies; struct map 27 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x10];
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ u8 pad12[0x2];
} Unkstruct_80180CCC_2; /* size = 0x14 */


typedef struct {
    s32 op;
    union {
        s32 w;
        void *p;
        s16 h[2];
        u16 uh[2]; SVECTOR *v;
    } a;
} Cmd_80178D40;

typedef Unkstruct_801202A0 Unkstruct_8017ED80; /* size = 0x100 */

typedef struct {
    /* Unkstruct_c8c0b83f: P3.40 T3 band rank 707; 25 TNC sites in 1 bodies; struct map 25 sites; restruct.py --decide-band */
    /* 0x0000 */ union {
        struct { u16 unk0; } v0;
        struct { u8 unk0; } v1;
        struct { s16 unk0; } v2; /* T20.c17: the ov_SC07_002 field-offset aliases A_BA.. read +0 signed */
    } unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u16 unkA;
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u16 unkE;
    /* 0x0010 */ u16 unk10;
    /* 0x0012 */ u8 pad12[0x2];
    /* 0x0014 */ u16 unk14;
    /* 0x0016 */ u16 unk16;
    /* 0x0018 */ u16 unk18;
    /* 0x001a */ u16 unk1A;
    /* 0x001c */ u16 unk1C;
    /* 0x001e */ u16 unk1E;
    /* 0x0020 */ u16 unk20;
    /* 0x0022 */ u8 pad22[0x2];
    /* 0x0024 */ union {
        u16 u;
        struct { u8 lo; u8 hi; } b;
    } unk24;
    /* 0x0026 */ union {
        u16 u;
        struct { u8 lo; u8 hi; } b;
    } unk26;
    /* 0x0028 */ union {
        u16 u;
        struct { u8 lo; u8 hi; } b;
    } unk28;
    /* 0x002a */ u16 unk2A;
    /* 0x002c */ u16 unk2C;
    /* 0x002e */ u16 unk2E;
    /* 0x0030 */ union {
        u32 u;
        s32 s;
    } unk30;
    /* 0x0034 */ union {
        u32 u;
        s32 s;
    } unk34;
} Unkstruct_8017E37C; /* size = 0x38 */



typedef Unkstruct_80135EB0 Unkstruct_80135480_7; /* size = 0x10 */

typedef struct {
    /* Unkstruct_c7b1d556: P3.40 T3 band rank 3477; 5 TNC sites in 1 bodies; struct map 5 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ union {
        u16 u;
        s16 s;
    } unk6;
    /* 0x0008 */ void *unk8;
    /* 0x000c */ u8 padC[0x40];
    /* 0x004c */ s16 unk4C;
    /* 0x004e */ u8 pad4E[0x2];
    /* 0x0050 */ union {
        s32 s;
        u32 u;
    } unk50;
} Unkstruct_80180C34; /* size = 0x54 */

typedef struct Unkstruct_8017D0D0_2 {
    /* Unkstruct_af4c56e2: P3.40 T3 band rank 774; 22 TNC sites in 11 bodies; struct map 22 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x1];
    /* 0x0001 */ u8 unk1;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ void *unk4; /* T20.c15: static data pointer of the kind-296 block */
    /* 0x0008 */ void *unk8; /* sequence (func_8017CAB4.h:19; T22.c60) */
    /* 0x000c */ s32 unkC; /* func_8017CB68.h:12 */
} Unkstruct_8017D0D0_2; /* size = 0x10; was 0x8, only pointed to (T22.c60) */

typedef struct {
    /* 0x0000 */ union { struct { void *tag; } v0; struct { s32 unk0; } v1; } unk0;
    /* 0x0004 */ s16 flag;
    /* 0x0006 */ union {
        u8 u;
        s8 s;
    } b6;
    /* 0x0007 */ u8 b7;
} Rec_80181DF8; /* size = 0x8 */



typedef Unkstruct_801202A0 Unkstruct_80186434; /* size = 0x10c */

typedef struct {
    /* Unkstruct_a50f89d6: P3.40 T3 band rank 801; 22 TNC sites in 1 bodies; struct map 22 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0xf];
    /* 0x000f */ u8 unkF;
    /* 0x0010 */ u8 unk10;
    /* 0x0011 */ u8 unk11;
    /* 0x0012 */ u8 unk12;
    /* 0x0013 */ u8 unk13;
    /* 0x0014 */ s16 unk14;
    /* 0x0016 */ s16 unk16;
    /* 0x0018 */ u8 unk18;
    /* 0x0019 */ u8 unk19;
    /* 0x001a */ u8 unk1A;
    /* 0x001b */ u8 pad1B[0x1];
    /* 0x001c */ s16 unk1C;
    /* 0x001e */ s16 unk1E;
    /* 0x0020 */ u8 unk20;
    /* 0x0021 */ u8 unk21;
    /* 0x0022 */ u8 unk22;
    /* 0x0023 */ u8 pad23[0x1];
    /* 0x0024 */ s16 unk24;
    /* 0x0026 */ s16 unk26;
    /* 0x0028 */ u8 unk28;
    /* 0x0029 */ u8 unk29;
    /* 0x002a */ u8 unk2A;
    /* 0x002b */ u8 pad2B[0x1];
    /* 0x002c */ s16 unk2C;
    /* 0x002e */ s16 unk2E;
} Unkstruct_801813E8_2; /* size = 0x30 */

typedef Unkstruct_8011D030 Unkstruct_8016A8FC_3; /* size = 0x58 */

typedef Unkstruct_8001C9D0 Unkstruct_8017ED80_2; /* size = 0x20 */


typedef Elem52_801B5094 Unkstruct_8015E4B0_4; /* size = 0x14 */

typedef Unkstruct_80126B58 Unkstruct_80149FB0_2; /* size = 0x1cc */

typedef Unkstruct_8011D030 Unkstruct_8016BD78_4; /* size = 0x24 */

typedef Unkstruct_80126B58 Unkstruct_8015C128_3; /* size = 0x240 */

typedef Unkstruct_8011D030 Unkstruct_8016A290_5; /* size = 0x38 */

typedef SVECTOR Unkstruct_80135004_3; /* size = 0x8 */

typedef S16F18 Unkstruct_80165240_2; /* size = 0x38 */

typedef struct {
    /* Unkstruct_581ad46c: P3.40 T3 band rank 843; 21 TNC sites in 1 bodies; struct map 21 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x48];
    /* 0x0048 */ s16 unk48;
    /* 0x004a */ s16 unk4A;
    /* 0x004c */ s16 unk4C;
    /* 0x004e */ u8 pad4E[0xa];
    /* 0x0058 */ u16 unk58;
    /* 0x005a */ u16 unk5A;
    /* 0x005c */ u8 pad5C[0x3c];
    /* 0x0098 */ s32 unk98;
    /* 0x009c */ s32 unk9C;
    /* 0x00a0 */ s32 unkA0;
    /* 0x00a4 */ u8 padA4[0xc];
} Unkstruct_8003DC90; /* size = 0xb0 */

typedef struct {
    /* Unkstruct_a3f03b5a: P3.40 T3 band rank 848; 21 TNC sites in 1 bodies; struct map 21 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 unk0;
    /* 0x0001 */ u8 unk1;
    /* 0x0002 */ u8 unk2;          /* T20.c15: state bytes of the callback views (absorbed 80035270/800359B0) */
    /* 0x0003 */ u8 unk3;
    /* 0x0004 */ u8 unk4;
    /* 0x0005 */ u8 unk5;
    /* 0x0006 */ u8 unk6;
    /* 0x0007 */ u8 unk7;
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ s32 unkC;
    /* 0x0010 */ s32 unk10;
    /* 0x0014 */ s32 unk14;
    /* 0x0018 */ s32 unk18;
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ s32 unk20;
    /* 0x0024 */ s32 unk24;
    /* 0x0028 */ s32 unk28;
    /* 0x002c */ s32 unk2C;
} Unkstruct_80034DFC; /* size = 0x30 */

typedef Unkstruct_801202A0 Unkstruct_80182C98; /* size = 0x104 */


typedef Unkstruct_80126B58 Unkstruct_801727D0_2; /* size = 0x218 */

typedef Unkstruct_8011D030 Unkstruct_8017D408; /* size = 0x38 */


typedef Unkstruct_80135EB0 Unkstruct_80136824_3; /* size = 0x10 */


typedef Ent_8017D6EC Unkstruct_80181D38; /* size = 0x24 */

typedef Ent_8017D6EC Unkstruct_80181914; /* size = 0x24 */

typedef Unkstruct_80126B58 Unkstruct_801727D0_3; /* size = 0x218 */

typedef Unkstruct_800B5BD8 Unkstruct_8017C004_3; /* size = 0x30 */

typedef Unkstruct_80126B58 Unkstruct_80165FA4; /* size = 0x48 */

typedef Unkstruct_801202A0 Unkstruct_801831C8; /* size = 0x100 */

typedef Unkstruct_8017BB34 Unkstruct_8017BA3C_2; /* size = 0x10 */

typedef struct Unkstruct_801AE734 {
    /* Unkstruct_ae0e4ff1: P3.40 T3 band rank 1002; 17 TNC sites in 3 bodies; struct map 17 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ SVECTOR unk4;
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u16 unkE;
    /* 0x0010 */ u16 unk10;
    /* 0x0012 */ s16 unk12;
    /* 0x0014 */ CVECTOR unk14;
    /* 0x0018 */ CVECTOR unk18;
    /* 0x001c */ CVECTOR unk1C;
    /* 0x0020 */ s32 unk20;
} Unkstruct_801AE734; /* size = 0x24 */


typedef SVECTOR Unkstruct_801312D0_3; /* size = 0x8 */

typedef Unkstruct_8017BB34 Unkstruct_8017BB34_2; /* size = 0x10 */

typedef DVECTOR Unkstruct_8013AD38_4; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_8017F2A0; /* size = 0x10c */

typedef Unkstruct_800B5BD8 Unkstruct_80184370; /* size = 0x38 */

typedef Unkstruct_800B5BD8 Unkstruct_8018BAB4; /* size = 0x38 */

typedef Unkstruct_800B5BD8 Unkstruct_801887E8; /* size = 0x38 */

typedef Unkstruct_801202A0 Unkstruct_80184214; /* size = 0x100 */

typedef Unkstruct_800B5BD8 Unkstruct_8018AC0C; /* size = 0x38 */

typedef Src_80016C28 Unkstruct_801838C8; /* size = 0x34 */

typedef Src_80016C28 Unkstruct_80185E28; /* size = 0x34 */

typedef Src_80016C28 Unkstruct_80183084; /* size = 0x34 */

typedef Src_80016C28 Unkstruct_801838EC; /* size = 0x34 */

typedef Unkstruct_801202A0 Unkstruct_801859F4; /* size = 0x10c */

typedef Src_80016C28 Unkstruct_80189FF0; /* size = 0x34 */

typedef Unkstruct_8011F7A8 Unkstruct_80175DA8_4; /* size = 0x18 */

typedef Unkstruct_8011F7A8 Unkstruct_80175DA8_5; /* size = 0x18 */

typedef Src_80016C28 Unkstruct_8018AC00; /* size = 0x34 */

typedef Unkstruct_8011D030 Unkstruct_8017DF10; /* size = 0x38 */

typedef struct {
    /* Unkstruct_06b85f92: P3.40 T3 band rank 1159; 15 TNC sites in 1 bodies; struct map 15 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ union {
        u16 u;
        s16 s;
    } unk6;
    /* 0x0008 */ union {
        u16 u;
        s16 s;
    } unk8;
    /* 0x000a */ union { u16 u; s16 s; } unkA;
    /* 0x000c */ u16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ s32 unk10;
} Unkstruct_8017E634; /* size = 0x14 */

typedef Unkstruct_8011D030 Unkstruct_8017C004_4; /* size = 0x38 */

typedef Unkstruct_8011D030 Unkstruct_8016C998_3; /* size = 0x38 */

typedef struct {
    /* Unkstruct_1a7cfd37: P3.40 T3 band rank 1163; 15 TNC sites in 1 bodies; struct map 15 sites; restruct.py --decide-band */
    /* 0x0000 */ union {
        struct { u8 pad0[0x3]; u8 unk3; } v0;
        struct { u32 unk0; } v1;
    } unk0;
    /* 0x0004 */ union { struct { u8 unk4; u8 unk5; u8 unk6; u8 unk7; } v0; struct { u32 unk0; } v1; } unk4;
    /* 0x0008 */ s16 unk8;
    /* 0x000a */ s16 unkA;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ s16 unk12;
} Unkstruct_8018234C; /* size = 0x14 */

typedef Unkstruct_801202A0 Unkstruct_8017F8CC; /* size = 0x90 */

typedef Unkstruct_8018234C Unkstruct_80185E34; /* size = 0x14 */

typedef POLY_G4 Unkstruct_8018A2E0; /* size = 0x24 */

typedef Unkstruct_8018234C Unkstruct_80182498; /* size = 0x14 */

typedef Unkstruct_8018234C Unkstruct_801829F8; /* size = 0x14 */

typedef Unkstruct_8018234C Unkstruct_801860E8; /* size = 0x14 */

typedef Unkstruct_8018234C Unkstruct_8018B23C; /* size = 0x14 */

typedef Unkstruct_8018234C Unkstruct_8018EBCC; /* size = 0x14 */

typedef Unkstruct_8018234C Unkstruct_8018B2C4; /* size = 0x14 */

typedef Unkstruct_8018234C Unkstruct_80187314; /* size = 0x14 */

typedef SVECTOR Unkstruct_8017E878; /* size = 0x8 */

typedef Unkstruct_8018234C Unkstruct_80185150; /* size = 0x14 */

typedef Unkstruct_8018234C Unkstruct_80184918; /* size = 0x14 */

typedef Unkstruct_8018234C Unkstruct_801865DC; /* size = 0x14 */

typedef Unkstruct_8018234C Unkstruct_801844D4; /* size = 0x14 */


typedef Unkstruct_8001C9D0 Unkstruct_80142E38_3; /* size = 0x1c */

typedef Unkstruct_8001C9D0 Unkstruct_80142DC4_3; /* size = 0x1c */

typedef Unkstruct_801202A0 Unkstruct_80142A10_2; /* size = 0x100 */

typedef Unkstruct_80126B58 Unkstruct_80173220_2; /* size = 0xbc */

typedef Unkstruct_8001C9D0 Unkstruct_80158FA4_4; /* size = 0x14 */

typedef Ent_80164930_80164930 Unkstruct_80164744_2; /* size = 0x24 */

typedef Unkstruct_801202A0 Unkstruct_80142E38_4; /* size = 0x100 */

typedef Unkstruct_801202A0 Unkstruct_80142DC4_4; /* size = 0x100 */

typedef struct Entry_8016E95C Unkstruct_8016EBA8_2; /* size = 0x8 */

typedef struct Entry_8016E95C Unkstruct_8016E9EC_2; /* size = 0x8 */


typedef Unkstruct_8011D030 Unkstruct_8016A290_6; /* size = 0x38 */



typedef RenderHead Unkstruct_8017ED80_3; /* size = 0x20 */

typedef struct {
    /* Unkstruct_aadc2a27: P3.40 T3 band rank 1298; 14 TNC sites in 1 bodies; struct map 14 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u8 pad6[0x2];
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u16 unkA;
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u8 padE[0x2];
    /* 0x0010 */ u16 unk10;
    /* 0x0012 */ u16 unk12;
    /* 0x0014 */ u16 unk14;
    /* 0x0016 */ u8 pad16[0x2];
    /* 0x0018 */ union {
        struct { union { struct { s32 unk18; } v0; struct { u8 unk0; } v1; } unk18; } v0;
        struct { u32 unk0; } v1;
    } unk18;
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ union {
        s32 s;
        u32 u;
    } unk20;
    /* 0x0024 */ s32 unk24;
    /* 0x0028 */ s32 unk28;
} Unkstruct_80185520; /* size = 0x2c */

typedef Unkstruct_8011D030 Unkstruct_8016DF5C_6; /* size = 0x38 */


typedef Unkstruct_8011D030 Unkstruct_8017D060; /* size = 0x38 */

typedef Unkstruct_801202A0 Unkstruct_8018164C; /* size = 0x10c */

typedef Unkstruct_801397B0 Unkstruct_8001E7E0; /* was a 0x18 view of it; its one user is typed (T22.c73) */



typedef Ent_8017D6EC Unkstruct_8017DA08_2; /* size = 0x24 */

typedef Unkstruct_8001C9D0 Unkstruct_8015D380_4; /* size = 0x14 */


typedef Unkstruct_801202A0 Unkstruct_8017E520_2; /* size = 0x5c */



typedef Unkstruct_8011D030 Unkstruct_8016E728_2; /* size = 0x18 */







typedef struct { u32 id, flags; u32 clutLen; RECT clutRect; Blk32u clut; u32 imageLen; RECT imageRect; Blk128u image; } SaveIconTim; /* size = 0xC0: a 4-bit TIM file, 16 x 16 */
typedef struct { Blk32u clut; u32 imageLen; RECT imageRect; Blk128u image; SaveIconTim frame1; SaveIconTim frame2; } SaveIcon_80063AEC; /* D_80063AEC: the memory-card icon, three TIM files; the symbol stands at the first one's CLUT, 0x14 into the file at 0x80063AD8 (T22.c90) */

typedef DVECTOR Unkstruct_8013AD38_5; /* size = 0x4 */

typedef Unkstruct_8017BB34 Unkstruct_8017BB34_3; /* size = 0x10 */

typedef SVECTOR Unkstruct_801312D0_4; /* size = 0x8 */



typedef struct {
    /* Unkstruct_5c683fed: P3.40 T3 band rank 1482; 12 TNC sites in 1 bodies; struct map 12 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u16 unkA;
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u16 unkE;
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ s16 unk12;
    /* 0x0014 */ u8 pad14[0x4];
    /* 0x0018 */ s16 unk18;
    /* 0x001a */ s16 unk1A;
} Unkstruct_8017EB78; /* size = 0x1c */



typedef Unkstruct_80126B58 Unkstruct_80170748; /* size = 0x218 */


typedef SVECTOR Unkstruct_8018BED0; /* size = 0x8 */

typedef Unkstruct_80181970 Unkstruct_80183F3C; /* size = 0x10 */

typedef Unkstruct_80181970 Unkstruct_8018A860; /* size = 0x10 */

typedef Unkstruct_80181970 Unkstruct_80185458; /* size = 0x10 */

typedef Unkstruct_80181970 Unkstruct_80185C00; /* size = 0x10 */

typedef Unkstruct_80181970 Unkstruct_8018570C; /* size = 0x10 */

typedef SVECTOR Unkstruct_8018B028; /* size = 0x8 */

typedef Unkstruct_8011D030 Unkstruct_8017CE90_3; /* size = 0x34 */

typedef Unkstruct_80181970 Unkstruct_80184774; /* size = 0x10 */

typedef Unkstruct_80181970 Unkstruct_80183AF8; /* size = 0x10 */

typedef Unkstruct_80181970 Unkstruct_80181ABC_2; /* size = 0x10 */

typedef Unkstruct_80181970 Unkstruct_8018E1F0; /* size = 0x10 */

typedef SVECTOR Unkstruct_8018478C; /* size = 0x8 */

typedef Unkstruct_80181970 Unkstruct_80186938; /* size = 0x10 */

typedef Unkstruct_80181970 Unkstruct_8018A8E8; /* size = 0x10 */

typedef Unkstruct_801202A0 Unkstruct_80181148; /* size = 0x100 */

typedef Unkstruct_80181970 Unkstruct_8018201C; /* size = 0x10 */

typedef SVECTOR Unkstruct_80188C04; /* size = 0x8 */

typedef Unkstruct_801202A0 Unkstruct_8017D6B0; /* size = 0x74 */

typedef struct {
    /* Unkstruct_0f314160: P3.40 T3 band rank 1637; 10 TNC sites in 5 bodies; struct map 10 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x6];
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u8 pad8[0x4]; /* table stride 0xC (D_80195EFC) */
} Unkstruct_8017F1B8_2; /* size = 0xC */

typedef Unkstruct_801202A0 Unkstruct_80182928; /* size = 0x60 */


typedef Unkstruct_800B5BD8 Unkstruct_8016DF5C_7; /* size = 0x38 */

typedef Unkstruct_8011D030 Unkstruct_8017E22C; /* size = 0x38 */

typedef Unkstruct_8011D030 Unkstruct_8017D0F8; /* size = 0x38 */

typedef Unkstruct_80181970 Unkstruct_8018A934; /* size = 0x10 */


typedef Unkstruct_800B5BD8 Unkstruct_80184FB0; /* size = 0x2c */

typedef struct {
    /* Unkstruct_54b60592: P3.40 T3 band rank 1719; 10 TNC sites in 1 bodies; struct map 10 sites; restruct.py --decide-band */
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ u8 pad8[0x10];
    /* 0x0018 */ s16 unk18;
    /* 0x001a */ s16 unk1A;
    /* 0x001c */ u32 unk1C;
} Unkstruct_8018B1B4; /* size = 0x20 */

typedef Unkstruct_801202A0 Unkstruct_8017F55C; /* size = 0x4c */

typedef Unkstruct_80135EB0 Unkstruct_80136824_5; /* size = 0x10 */

typedef Unkstruct_8011D030 Unkstruct_80182A40; /* size = 0x34 */

typedef Unkstruct_80135EB0 Unkstruct_80136824_6; /* size = 0x10 */


typedef Unkstruct_8011D030 Unkstruct_801808E0; /* size = 0x34 */

typedef Unkstruct_80126B58 Unkstruct_80184E84; /* size = 0xd0 */

typedef Unkstruct_80126B58 Unkstruct_80185D2C; /* size = 0xd0 */

typedef Unkstruct_80135EB0 Unkstruct_80136824_7; /* size = 0x10 */

typedef Unkstruct_8011D030 Unkstruct_801681FC_3; /* size = 0x34 */

typedef Unkstruct_8011D030 Unkstruct_80180E74; /* size = 0x34 */

typedef Unkstruct_80126B58 Unkstruct_8015D4E8_2; /* size = 0x4 */

typedef struct {
    /* Unkstruct_063f5e04: P3.40 T3 band rank 1817; 9 TNC sites in 3 bodies; struct map 9 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ u8 pad6[0x2];
    /* 0x0008 */ void * unk8;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ void * unk10;
    /* 0x0014 */ Rec14 **unk14;
    /* 0x0018 */ Rec12_800_b_2 *unk18; /* T22.c53 (j18): was void *; 12-byte records indexed by p[3] (src/800_b_2.c:6444) */
} Unkstruct_8002F4E4; /* size = 0x1c */

typedef struct Entry_8016E95C Unkstruct_8016EC0C_2; /* size = 0x8 */

typedef Vec3s Unkstruct_80136A94_2; /* size = 0x8 */


typedef Unkstruct_801202A0 Unkstruct_801841C8; /* size = 0x100 */

typedef struct {
    /* Unkstruct_586a5c08: P3.40 T3 band rank 6572; 2 TNC sites in 1 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 unk0;
    /* 0x0001 */ u8 unk1; /* volume (func_80039308) */
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ u8 unk4; /* pan (func_80039308) */ u8 pad5[0x1];
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u8 unk8;
    /* 0x0009 */ u8 unk9[0x10];
    /* 0x0019 */ u8 pad19[0x1];
} Unkstruct_80039C70_2; /* size = 0x1a */

typedef struct {
    /* Unkstruct_51f7ca50: P3.40 T3 band rank 1865; 9 TNC sites in 2 bodies; struct map 9 sites; restruct.py --decide-band */
    /* T20.c15: sequencer record D_800B9CD8[2] x 0x1FC; chan[16] at +0x1A (absorbed 80038698, 8003819C, 80039308) */
    /* 0x0000 */ union {
        struct { void *unk0; } v0;
        struct { s32 unk0; } v1;
        struct { u8 *unk0; } v2;
    } unk0;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ s32 unkC;
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ Ramp388C unk12;
    /* 0x001a */ Unkstruct_80039C70_2 chan[16];
    /* 0x01ba */ u8 unk1BA;
    /* 0x01bb */ u8 pad1BB[0x11];
    /* 0x01cc */ s32 unk1CC;
    /* 0x01d0 */ s32 unk1D0;
    /* 0x01d4 */ s32 unk1D4;
    /* 0x01d8 */ void *unk1D8;
    /* 0x01dc */ void *unk1DC;
    /* 0x01e0 */ void *unk1E0;
    /* 0x01e4 */ s16 unk1E4;
    /* 0x01e6 */ s16 unk1E6;
    /* 0x01e8 */ s32 unk1E8;
    /* 0x01ec */ s16 unk1EC;
    /* 0x01ee */ u8 pad1EE[0x2];
    /* 0x01f0 */ s16 unk1F0;
    /* 0x01f2 */ s16 unk1F2;
    /* 0x01f4 */ u8 unk1F4;
    /* 0x01f5 */ u8 unk1F5;
    /* 0x01f6 */ u8 unk1F6;
    /* 0x01f7 */ u8 unk1F7;
    /* 0x01f8 */ u8 unk1F8;
    /* 0x01f9 */ u8 unk1F9;
    /* 0x01fa */ u8 unk1FA;
    /* 0x01fb */ u8 unk1FB;
} Unkstruct_80039C70; /* size = 0x1fc */

typedef struct {
    /* Unkstruct_0dda924a: P3.40 T3 band rank 1874; 9 TNC sites in 1 bodies; struct map 9 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ u8 pad4[0x2];
    /* 0x0006 */ u8 unk6; /* unk6/unk7/unk38/unk39/unk42/unk4E: md_SC03_076 func_801F0F28 and twins (T22.c60) */
    /* 0x0007 */ u8 unk7;
    /* 0x0008 */ s16 unk8;
    /* 0x000a */ u8 padA[0x2];
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u8 padE[0x6];
    /* 0x0014 */ u32 unk14;
    /* 0x0018 */ u8 pad18[0x1c];
    /* 0x0034 */ u16 unk34;
    /* 0x0036 */ u8 pad36[0x2];
    /* 0x0038 */ u8 unk38; /* play time hh:mm */
    /* 0x0039 */ u8 unk39;
    /* 0x003a */ u16 unk3A;
    /* 0x003c */ u16 unk3C;
    /* 0x003e */ u16 unk3E;
    /* 0x0040 */ u16 unk40;
    /* 0x0042 */ u8 unk42; /* icon index */
    /* 0x0043 */ u8 pad43[0xb];
    /* 0x004e */ u8 unk4E;
    /* 0x004f */ u8 pad4F[0x31]; /* was pad42[0x2]; T20.c15: record stride 0x80 (D_80075A50) */
} Unkstruct_8017D730; /* size = 0x80 */

typedef Unkstruct_801202A0 Unkstruct_801872EC; /* size = 0x44 */

typedef Unkstruct_801202A0 Unkstruct_8017EF54; /* size = 0x100 */

typedef struct {
    /* Unkstruct_16479d08: P3.40 T3 band rank 1880; 9 TNC sites in 1 bodies; struct map 9 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ u8 pad4[0x10];
    /* 0x0014 */ s32 unk14;
    /* 0x0018 */ s32 unk18;
} Unkstruct_8013C414_3; /* size = 0x1c */

typedef Unkstruct_8011DB30 Unkstruct_80187644; /* size = 0x38 */

typedef struct {
    /* Unkstruct_50d4a234: P3.40 T3 band rank 1907; 9 TNC sites in 1 bodies; struct map 9 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ u8 pad4[0x4];
    /* 0x0008 */ s16 unk8;
    /* 0x000a */ s16 unkA;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ u16 unk10;
    /* 0x0012 */ u16 unk12;
} Unkstruct_8017F5D0; /* size = 0x14 */

typedef Unkstruct_801202A0 Unkstruct_80181408; /* size = 0x100 */

typedef struct {
    /* Unkstruct_84b5545c: P3.40 T3 band rank 1969; 9 TNC sites in 1 bodies; struct map 9 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x1];
    /* 0x0001 */ u8 unk1;
    /* 0x0002 */ u8 unk2;
    /* 0x0003 */ u8 unk3;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u16 unkA;
} Unkstruct_80185810; /* size = 0xc */


typedef Unkstruct_801202A0 Unkstruct_8017ED60; /* size = 0x100 */


typedef Unkstruct_801202A0 Unkstruct_80185808; /* size = 0x44 */

typedef struct {
    /* Unkstruct_42bcd6ef: P3.40 T3 band rank 2088; 8 TNC sites in 2 bodies; struct map 8 sites; restruct.py --decide-band */
    /* 0x0000 */ SVECTOR unk0; /* the 8-byte position unit: `dst->unk0 = *a0` (T22.c42 j14:20) */
    /* was u16 unk0; u8 pad2[0x6] */
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u16 unkA;
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u8 padE[0x2];
    /* 0x0010 */ u16 unk10;
    /* 0x0012 */ u16 unk12;
    /* 0x0014 */ u16 unk14;
    /* 0x0016 */ u8 pad16[0x2];
} Unkstruct_801AE990; /* size = 0x18 */



typedef Dst Unkstruct_8017CF4C; /* size = 0x2c */


typedef Unkstruct_801202A0 Unkstruct_801866C8; /* size = 0xd0 */

typedef struct {
    /* Unkstruct_720f1d20: P3.40 T3 band rank 2215; 8 TNC sites in 1 bodies; struct map 8 sites; restruct.py --decide-band */
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u8 padA[0x2];
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u16 unkE;
    /* 0x0010 */ u16 unk10;
    /* 0x0012 */ u8 pad12[0x2];
} Unkstruct_80180570; /* size = 0x14 */

typedef struct {
    /* Unkstruct_bf8c8555: P3.40 T3 band rank 2265; 8 TNC sites in 1 bodies; struct map 8 sites; restruct.py --decide-band */
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ u8 unk8;
    /* 0x0009 */ u8 unk9;
    /* 0x000a */ u8 unkA;
    /* 0x000b */ u8 padB[0x1];
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u8 padE[0x2];
} Unkstruct_8017F7C4; /* size = 0x10 */

typedef struct {
    /* Unkstruct_c9f49cb3: P3.40 T3 band rank 2269; 8 TNC sites in 1 bodies; struct map 8 sites; restruct.py --decide-band */
    /* 0x0000 */ u32 unk0; /* SpuVoiceAttr.voice */
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s16 unk8;
    /* 0x000a */ s16 unkA;
    /* 0x000c */ u8 padC[0x8];
    /* 0x0014 */ s16 unk14;
    /* 0x0016 */ u8 pad16[0x6];
    /* 0x001c */ s32 unk1C;
    /* 0x0020 */ u8 pad20[0x1a];
    /* 0x003a */ u16 unk3A;
    /* 0x003c */ u16 unk3C;
    /* 0x003e */ u8 pad3E[0x2];
} Unkstruct_80039308_3; /* size = 0x40 */


typedef Unkstruct_8017DF78 Unkstruct_80189C7C; /* size = 0x10 */

typedef struct Unkstruct_80180FE8 {
    /* Unkstruct_e80871d8: P3.40 T3 band rank 2292; 8 TNC sites in 1 bodies; struct map 8 sites; restruct.py --decide-band */
    /* 0x0000 */ union {
        s16 s;
        u16 u;
    } unk0;
    /* 0x0002 */ union {
        s16 s;
        u16 u;
    } unk2;
    /* 0x0004 */ union {
        s16 s;
        u16 u;
    } unk4;
    /* 0x0006 */ union {
        s16 s;
        u16 u;
    } unk6;
    /* 0x0008 */ union {
        s16 s;
        u16 u;
    } unk8;
    /* 0x000a */ union {
        s16 s;
        u16 u;
    } unkA;
    /* 0x000c */ s16 unkC;
} Unkstruct_80180FE8; /* size = 0xe */

typedef Unkstruct_80126B58 Unkstruct_80170C74_2; /* size = 0x218 */

typedef Unkstruct_800B5BD8 Unkstruct_8016BEA0_3; /* size = 0x1c */

typedef Unkstruct_80162870 Unkstruct_80162870_2; /* size = 0x58 */

typedef Unkstruct_80126B58 Unkstruct_8015879C_2; /* size = 0xac */

typedef Unkstruct_80126B58 Unkstruct_80158814_2; /* size = 0xac */

typedef Unkstruct_80126B58 Unkstruct_80159968_2; /* size = 0x50 */

typedef Unkstruct_80126B58 Unkstruct_8015E344_2; /* size = 0x238 */

typedef Unkstruct_80126B58 Unkstruct_80158F00_2; /* size = 0x19c */


typedef Unkstruct_80126B58 Unkstruct_8015FD74_2; /* size = 0x19c */

typedef Unkstruct_8011D030 Unkstruct_8016BEA0_4; /* size = 0x24 */

typedef struct S8013A0A4 Unkstruct_80138BE0_2; /* size = 0x8 */

typedef Unkstruct_8011D030 Unkstruct_80168430_3; /* size = 0x34 */

typedef struct {
    /* Unkstruct_111b9066: P3.40 T3 band rank 2374; 7 TNC sites in 1 bodies; struct map 7 sites; restruct.py --decide-band */
    /* 0x0000 */ u32 unk0;
    /* 0x0004 */ u8 pad4[0x8];
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ u8 pad10[0x2];
    /* 0x0012 */ s16 unk12;
    /* 0x0014 */ s16 unk14;
    /* 0x0016 */ s16 unk16;
} Unkstruct_800CF290; /* size = 0x18 */


typedef Unkstruct_801202A0 Unkstruct_8018613C; /* size = 0x60 */



typedef Unkstruct_8011D030 Unkstruct_8016A290_7; /* size = 0x38 */

typedef struct {
    /* 0x0000 */ u8 mode;
    /* 0x0001 */ u8 unk1;
    /* 0x0002 */ u16 f02;
    /* 0x0004 */ union {
        u16 u;
        s16 s;
    } f04;
    /* 0x0006 */ u16 f06;
    /* 0x0008 */ union {
        u16 u;
        s16 s;
    } f08;
    /* 0x000a */ u16 f0A;
    /* 0x000c */ s32 unkC;
    /* 0x0010 */ s32 unk10;
} Rec_80180AE8; /* size = 0x14 */

typedef Unkstruct_801202A0 Unkstruct_801813CC; /* size = 0x60 */

typedef SVECTOR Unkstruct_801343C4_3; /* size = 0x8 */

typedef struct {
    /* Unkstruct_9e6860a7: P3.40 T3 band rank 2498; 7 TNC sites in 1 bodies; struct map 7 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u8 padA[0x2];
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ s16 unk12;
} Unkstruct_80184B50; /* size = 0x14 */


typedef SVECTOR Unkstruct_801343C4_4; /* size = 0x8 */

typedef Unkstruct_801202A0 Unkstruct_80181A4C; /* size = 0x7c */

typedef Unkstruct_8011DB30 Unkstruct_8018A724; /* size = 0x30 */

typedef S16F18 Unkstruct_80165240_3; /* size = 0x38 */

typedef struct {
    /* Unkstruct_c77ae9f2: P3.40 T3 band rank 2526; 7 TNC sites in 1 bodies; struct map 7 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u8 pad6[0x2];
    /* 0x0008 */ void * unk8;
    /* 0x000c */ u8 padC[0x8];
    /* 0x0014 */ s32 unk14;
    /* 0x0018 */ s32 unk18;
    /* 0x001c */ s32 unk1C;
} Unkstruct_80182F4C; /* size = 0x20 */

typedef Unkstruct_80126B58 Unkstruct_8015C128_4; /* size = 0x240 */


typedef Unkstruct_8011DB30 Unkstruct_80188C34; /* size = 0x30 */

typedef struct Unkstruct_8017D598_3 {
    /* Unkstruct_676dc255: P3.40 T3 band rank 2575; 6 TNC sites in 6 bodies; struct map 6 sites; restruct.py --decide-band */
    /* 0x0000 */ s16 unk0; s16 unk2; s16 unk4; /* scale limits, then the wait (cls_ac421feceed8; T22.c89) */
    /* 0x0006 */ u16 unk6; /* turn step (cls_71b73fe196bb) */
} Unkstruct_8017D598_3; /* size = 0x8 */

typedef Dst Unkstruct_8017CE58; /* size = 0x2c */

typedef Dst Unkstruct_8017D5D4; /* size = 0x2c */



typedef Unkstruct_80126B58 Unkstruct_80156044_3; /* size = 0x1c4 */

typedef RenderHead Unkstruct_8017F2A0_2; /* size = 0x18 */




typedef Unkstruct_801202A0 Unkstruct_8018613C_2; /* size = 0x100 */

typedef POLY_G4 Unkstruct_80185434; /* size = 0x20 */


typedef Unkstruct_801202A0 Unkstruct_8017C2B0_4; /* size = 0x60 */

typedef Unkstruct_801202A0 Unkstruct_80183560_2; /* size = 0x10c */

typedef Unkstruct_801202A0 Unkstruct_801E8428; /* size = 0x38 */

typedef Unkstruct_8001C9D0 Unkstruct_801825A4_2; /* size = 0x84 */

typedef POLY_G4 Unkstruct_8018F734; /* size = 0x20 */

typedef Unkstruct_800B5BD8 Unkstruct_801885D0; /* size = 0x20 */


typedef Unkstruct_8011D030 Unkstruct_8017CFBC_3; /* size = 0x34 */

typedef struct {
    /* Unkstruct_687fa610: P3.40 T3 band rank 2890; 6 TNC sites in 1 bodies; struct map 6 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u16 unkA;
    /* 0x000c */ u8 padC[0x2];
    /* 0x000e */ u16 unkE;
} Unkstruct_8017F14C; /* size = 0x10 */

typedef Unkstruct_801202A0 Unkstruct_80183B14; /* size = 0x10c */

typedef struct {
    /* Unkstruct_800CBF3C: P3.40 T3 band rank 2915; 6 TNC sites in 1 bodies; struct map 6 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x2];
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ u16 unkA;
    /* 0x000c */ s32 unkC;
} Unkstruct_800CAE74; /* size = 0x10 */

typedef Unkstruct_8011DB30 Unkstruct_80187E60; /* size = 0x30 */

typedef SVECTOR Unkstruct_8017E878_2; /* size = 0x8 */

typedef Unkstruct_800B5BD8 Unkstruct_801819C0; /* size = 0x2c */

typedef Unkstruct_800B5BD8 Unkstruct_8018A2A0; /* size = 0xc */

typedef Unkstruct_801202A0 Unkstruct_801EE2B0; /* size = 0x38 */

typedef Unkstruct_801202A0 Unkstruct_801EFC94; /* size = 0x38 */

typedef Unkstruct_801202A0 Unkstruct_80182C98_2; /* size = 0x24 */

typedef Unkstruct_8011D030 Unkstruct_8016829C; /* size = 0x38 */

typedef Unkstruct_801202A0 Unkstruct_80182ED4; /* size = 0xc4 */

typedef struct {
    /* Unkstruct_dfdfde9f: P3.40 T3 band rank 3066; 6 TNC sites in 1 bodies; struct map 6 sites; restruct.py --decide-band */
    /* 0x0000 */ u32 unk0;
    /* 0x0004 */ u32 rgb0;   /* T20.c16: LINE_G2 packet (tag, rgb0+code, xy0, rgb1, xy1); F3_27058_t's SetLineG2 site */
    /* 0x0008 */ union { struct { u16 lo; u16 hi; } h; u32 w; } unk8;   /* xy0 */
    /* 0x000c */ u32 rgb1;
    /* 0x0010 */ union { struct { u16 lo; u16 hi; } h; u32 w; } unk10;  /* xy1 */
} Unkstruct_8017E3A0; /* size = 0x14 */

typedef Unkstruct_801202A0 Unkstruct_801EFD70; /* size = 0x38 */

typedef Unkstruct_8011D030 Unkstruct_8017CFBC_4; /* size = 0x34 */

typedef struct {
    /* Unkstruct_fd6a380f: P3.40 T3 band rank 3100; 6 TNC sites in 1 bodies; struct map 6 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u8 pad6[0x6]; /* table stride 0xC (D_801A4F08) */
} Unkstruct_80182CA4_2; /* size = 0xC */


typedef Unkstruct_801202A0 Unkstruct_801834A0; /* size = 0x4 */

typedef struct { SVECTOR x, y; } Pair16;

typedef struct {
    /* Unkstruct_e8d48208: P3.40 T3 band rank 3152; 5 TNC sites in 2 bodies; struct map 5 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0xa];
    /* 0x000a */ s16 unkA;
    /* 0x000c */ s16 unkC; /* T20.c15: padE[0x2] dropped, stride 0xE */
} Unkstruct_8013D53C; /* size = 0xe */

typedef Unkstruct_801813B4_2 Unkstruct_80188C04_2; /* size = 0x8 */

typedef Ent_8017D6EC Unkstruct_8017F9D0; /* size = 0x18 */


typedef struct {
    /* 0x0000 */ u16 f0;
    /* 0x0002 */ u16 f2;
    /* 0x0004 */ u16 f4;
    /* 0x0006 */ u16 f6;
    /* 0x0008 */ union {
        u16 u;
        s16 s;
    } f8;
    /* 0x000a */ u16 fA;
    /* 0x000c */ s32 fC;
    /* 0x0010 */ s32 f10;
    /* 0x0014 */ union {
        struct { s32 f14; } v0;
        struct { u8 pad0[0x2]; u16 unk2; } v1;
    } unk14;
    /* 0x0018 */ union {
        s32 s;
        u32 u;
    } f18;
} SubRec_801EB5C8_8017D7EC; /* size = 0x1c */
typedef SubRec_801EB5C8_8017D7EC Unkstruct_8017E97C; /* size = 0x1c */

typedef Unkstruct_801202A0 Unkstruct_80186E94; /* size = 0xc4 */

typedef Ent_8017D6EC Unkstruct_80183CF0; /* size = 0x18 */

typedef SubRec_801EB5C8_8017D7EC Unkstruct_8017E6EC_3; /* size = 0x1c */

typedef Unkstruct_801813B4_2 Unkstruct_8018BED0_2; /* size = 0x8 */

typedef Unkstruct_800B5BD8 Unkstruct_8017D890_3; /* size = 0x1c */

typedef SubRec_801EB5C8_8017D7EC Unkstruct_8017F40C; /* size = 0x1c */

typedef Unkstruct_801202A0 Unkstruct_80132018_3; /* size = 0x100 */

typedef struct {
    /* Unkstruct_1ff6c6a0: P3.40 T3 band rank 3217; 5 TNC sites in 1 bodies; struct map 5 sites; restruct.py --decide-band */
    /* 0x0000 */ PrimTag tag; /* 0x0004 */ u32 unk4; /* SPRT tag + rgb/code word (T22.c42 SPRTTAG) */
    /* 0x0008 */ s16 unk8;
    /* 0x000a */ s16 unkA;
    /* 0x000c */ u8 unkC; /* 0x000d */ u8 unkD; /* u0, v0 */
    /* 0x000e */ u16 unkE;
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ s16 unk12;
} Unkstruct_8017DD28; /* size = 0x14 */


typedef Unkstruct_801202A0 Unkstruct_80180C00; /* size = 0x100 */


typedef Unkstruct_801202A0 Unkstruct_80183258; /* size = 0x10c */


typedef Ent_8017D6EC Unkstruct_801809F0; /* size = 0x18 */

typedef Unkstruct_801202A0 Unkstruct_80180CAC; /* size = 0xe4 */

typedef Dst Unkstruct_801596F0_4; /* size = 0x2c */

typedef Unkstruct_801813B4_2 Unkstruct_8018478C_2; /* size = 0x8 */

typedef Unkstruct_801202A0 Unkstruct_80186928; /* size = 0xc4 */

typedef Ent_8017D6EC Unkstruct_8018043C; /* size = 0x18 */



typedef Unkstruct_801202A0 Unkstruct_801F24DC; /* size = 0x10c */

typedef Unkstruct_8011D030 Unkstruct_8016D688_4; /* size = 0x34 */

typedef Ent_8017D6EC Unkstruct_80183644; /* size = 0x18 */

typedef Unkstruct_8001C9D0 Unkstruct_8018BC10_2; /* size = 0x20 */

typedef Unkstruct_801202A0 Unkstruct_801424E4_3; /* size = 0x38 */

typedef Ent_8017D6EC Unkstruct_80180B98; /* size = 0x18 */

typedef Unkstruct_800B5BD8 Unkstruct_8016DF5C_9; /* size = 0x38 */

typedef Unkstruct_801813B4_2 Unkstruct_8018B028_2; /* size = 0x8 */

typedef SubRec_801EB5C8_8017D7EC Unkstruct_8017E368; /* size = 0x1c */

typedef Unkstruct_8011DB30 Unkstruct_801885D0_2; /* size = 0x30 */




typedef Unkstruct_8011D030 Unkstruct_8017C218_3; /* size = 0x38 */

typedef Ent_8017D6EC Unkstruct_80181C5C; /* size = 0x18 */

typedef Unkstruct_800B5BD8 Unkstruct_8016BD78_6; /* size = 0x1c */

typedef Unkstruct_8011D030 Unkstruct_8017D030_3; /* size = 0x38 */


typedef Unkstruct_80126B58 Unkstruct_80174384; /* size = 0x218 */

typedef Unkstruct_801202A0 Unkstruct_801312D0_6; /* size = 0xc0 */

typedef Unkstruct_801202A0 Unkstruct_80130D0C_2; /* size = 0xc4 */

typedef Unkstruct_800B5BD8 Unkstruct_801823B8_3; /* size = 0x28 */


typedef Unkstruct_801202A0 Unkstruct_8017E520_4; /* size = 0x68 */

typedef struct {
    /* Unkstruct_77442f03: P3.40 T3 band rank 3606; 4 TNC sites in 3 bodies; struct map 4 sites; restruct.py --decide-band */
    /* T20.c15: SPU voice channel D_800C6DD0[16] x 0x60; libspu SpuVoiceAttr member at +0x10 (absorbed 80039308_2, 8003A0E4) */
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ s16 unk8;
    /* 0x000a */ u8 padA[0x2];
    /* 0x000c */ u8 unkC;
    /* 0x000d */ u8 unkD;
    /* 0x000e */ u8 padE[0x2];
    /* 0x0010 */ Unkstruct_80039308_3 attr; /* was u32 unk14 at +0x14 = attr.unk4 */
    /* 0x0050 */ Unkstruct_80039C70 *unk50; /* the sequencer record */
    /* 0x0054 */ s32 unk54;
    /* 0x0058 */ u8 unk58;
    /* 0x0059 */ u8 unk59;
    /* 0x005a */ u8 unk5A;
    /* 0x005b */ u8 unk5B;
    /* 0x005c */ u8 unk5C;
    /* 0x005d */ u8 unk5D;
    /* 0x005e */ u8 unk5E;
    /* 0x005f */ u8 pad5F[0x1];
} Unkstruct_80037F3C; /* size = 0x60 */


typedef struct {
    /* Unkstruct_1cd2a1e2: P3.40 T3 band rank 3625; 4 TNC sites in 2 bodies; struct map 4 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x8];
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ u8 padC[0x4];
    /* 0x0010 */ void * unk10;
} Unkstruct_8017D174; /* size = 0x14 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_7; /* size = 0x68 */

typedef struct {
    /* Unkstruct_3b885203: P3.40 T3 band rank 3634; 4 TNC sites in 2 bodies; struct map 4 sites; restruct.py --decide-band */
    /* 0x0000 */ u32 unk0;
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ u16 unk8;
    /* 0x000a */ s16 unkA;
    /* 0x000c */ s16 unkC;
    /* 0x000e */ u8 padE[0x2];
    /* 0x0010 */ s32 unk10;
    /* 0x0014 */ void *unk14;
} Unkstruct_801809A8; /* size = 0x18 */



typedef Unkstruct_8001C9D0 Unkstruct_80188C28_2; /* size = 0x30 */

typedef Unkstruct_801202A0 Unkstruct_80181E30; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017EB7C; /* size = 0x68 */

typedef Dst Unkstruct_8017ED40; /* size = 0x2c */

typedef Unkstruct_80181970 Unkstruct_801849AC;
typedef Unkstruct_801849AC Unkstruct_80185690; /* size = 0x8 */

typedef SVECTOR Unkstruct_80185E34_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_8; /* size = 0x68 */

typedef SVECTOR Unkstruct_801312D0_7; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017DC70; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017D604; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_9; /* size = 0x68 */

typedef Src_80016C28 Unkstruct_80186DCC; /* size = 0x30 */

typedef Unkstruct_8001C9D0 Unkstruct_80186144_2; /* size = 0x30 */

typedef Unkstruct_8017FA5C Unkstruct_8017DC70_2; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017FB84; /* size = 0x68 */

typedef SVECTOR Unkstruct_801865DC_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_10; /* size = 0x68 */

typedef SVECTOR Unkstruct_80183AF8_2; /* size = 0x8 */

typedef DVECTOR Unkstruct_8013AD38_6; /* size = 0x4 */


typedef Unkstruct_8017FA5C Unkstruct_8017D494; /* size = 0x68 */

typedef Unkstruct_80181970 Unkstruct_80183D30; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_11; /* size = 0x68 */

typedef struct {
    /* Unkstruct_40514cdc: P3.40 T3 band rank 4042; 4 TNC sites in 1 bodies; struct map 4 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u8 pad8[0x4];
    /* 0x000c */ u16 unkC;
    /* 0x000e */ u16 unkE;
} Unkstruct_8018985C; /* size = 0x10 */

typedef SVECTOR Unkstruct_8018EBCC_2; /* size = 0x8 */

typedef Unkstruct_801849AC Unkstruct_8018E428; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BE9C_2; /* size = 0x68 */

typedef Unkstruct_800B5BD8 Unkstruct_80187644_2; /* size = 0x28 */

typedef Unkstruct_801202A0 Unkstruct_8018F054; /* size = 0x1c */

typedef SVECTOR Unkstruct_80186938_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_12; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017D5C0_2; /* size = 0x68 */


typedef SVECTOR Unkstruct_80185458_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_13; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_14; /* size = 0x68 */


typedef Unkstruct_801202A0 Unkstruct_8018C8D4; /* size = 0x104 */

typedef SVECTOR Unkstruct_80187314_2; /* size = 0x8 */

typedef Unkstruct_800B5BD8 Unkstruct_8017C5F0_4; /* size = 0x38 */

typedef Unkstruct_801202A0 Unkstruct_801802CC_3; /* size = 0x10c */

typedef SVECTOR Unkstruct_80182498_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_15; /* size = 0x68 */

typedef SVECTOR Unkstruct_80183F3C_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017DF84; /* size = 0x68 */

typedef struct {
    /* 0x0000 */ union {
        u16 u;
        s16 s;
    } x;
    /* 0x0002 */ u16 y;
    /* 0x0004 */ u16 z;
    /* 0x0006 */ s16 w;
} Rec8_8018A390_8018523C; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BE9C_3; /* size = 0x68 */

typedef Unkstruct_80181970 Unkstruct_80181CF4;
typedef Unkstruct_80181CF4 Unkstruct_80185E38; /* size = 0x8 */


typedef struct {
    /* Unkstruct_7c6ff376: P3.40 T3 band rank 4226; 4 TNC sites in 1 bodies; struct map 4 sites; restruct.py --decide-band */
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ u8 pad2[0x4];
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ u8 pad8[0xe4];
    /* 0x00ec */ s32 unkEC;
    /* 0x00f0 */ s32 unkF0;
    /* 0x00f4 */ u8 padF4[0x10];
} Unkstruct_80181E08; /* size = 0x104 */

typedef Unkstruct_8017FA5C Unkstruct_8017D604_2; /* size = 0x68 */

typedef Unkstruct_801202A0 Unkstruct_801EE1F4; /* size = 0x10c */

typedef Unkstruct_801202A0 Unkstruct_80190574; /* size = 0x104 */

typedef SVECTOR Unkstruct_8018E1F0_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017D960_3; /* size = 0x68 */

typedef Unkstruct_801202A0 Unkstruct_80185404; /* size = 0xd0 */

typedef Unkstruct_801202A0 Unkstruct_80181924; /* size = 0x100 */


typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_16; /* size = 0x68 */

typedef Src_80016C28 Unkstruct_801879FC; /* size = 0x30 */

typedef Unkstruct_801202A0 Unkstruct_80182290; /* size = 0x104 */

typedef SVECTOR Unkstruct_8018201C_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_17; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017D604_3; /* size = 0x68 */

typedef Dst Unkstruct_801E26C4_2; /* size = 0x2c */

typedef Unkstruct_801849AC Unkstruct_80186B70; /* size = 0x8 */

typedef Unkstruct_801202A0 Unkstruct_8018868C; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017C730_2; /* size = 0x68 */

typedef Unkstruct_801202A0 Unkstruct_80189904; /* size = 0x100 */


typedef SVECTOR Unkstruct_80181970_2; /* size = 0x8 */

typedef Unkstruct_801202A0 Unkstruct_80189DC8; /* size = 0xe0 */

typedef Unkstruct_801202A0 Unkstruct_80185D2C_2; /* size = 0x24 */

typedef Unkstruct_8017FA5C Unkstruct_8017C340; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017CD9C_5; /* size = 0x68 */

typedef Unkstruct_801202A0 Unkstruct_80142EC0_4; /* size = 0x100 */

typedef SVECTOR Unkstruct_801829F8_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017E778_4; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017DF34; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017C730_3; /* size = 0x68 */

typedef SVECTOR Unkstruct_8018A860_2; /* size = 0x8 */

typedef SVECTOR Unkstruct_80185C00_2; /* size = 0x8 */


typedef Unkstruct_8017FA5C Unkstruct_8017BE9C_4; /* size = 0x68 */

typedef SVECTOR Unkstruct_8018B2C4_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_18; /* size = 0x68 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_19; /* size = 0x68 */

typedef Src_80016C28 Unkstruct_801843D8; /* size = 0x30 */

typedef Unkstruct_8017FA5C Unkstruct_8017EC58; /* size = 0x68 */

typedef SVECTOR Unkstruct_80185150_2; /* size = 0x8 */

typedef SVECTOR Unkstruct_801860E8_2; /* size = 0x8 */

typedef Unkstruct_80181CF4 Unkstruct_80185944; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017D604_4; /* size = 0x68 */

typedef Unkstruct_800B5BD8 Unkstruct_8017CE90_5; /* size = 0x30 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_20; /* size = 0x68 */

typedef SVECTOR Unkstruct_8018B23C_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017BEBC_21; /* size = 0x68 */

typedef Unkstruct_80181970 Unkstruct_8018AB20; /* size = 0x8 */

typedef SVECTOR Unkstruct_801844D4_3; /* size = 0x8 */

typedef Unkstruct_8017FA5C Unkstruct_8017DB5C; /* size = 0x68 */

typedef Unkstruct_801202A0 Unkstruct_80184E84_2; /* size = 0x24 */

typedef Unkstruct_801202A0 Unkstruct_80181FF4; /* size = 0x10c */

typedef Unkstruct_80181CF4 Unkstruct_80184174_2; /* size = 0x8 */

typedef Unkstruct_801202A0 Unkstruct_8017F494; /* size = 0x10c */

typedef Unkstruct_8017FA5C Unkstruct_8017D960_5; /* size = 0x68 */

typedef SVECTOR Unkstruct_80184918_2; /* size = 0x8 */

typedef Unkstruct_8001C9D0 Unkstruct_8015C128_6; /* size = 0x14 */

typedef Unkstruct_80126948 Unkstruct_8017496C_2; /* size = 0x8 */

typedef Unkstruct_80126B58 Unkstruct_8017D840; /* size = 0x218 */

typedef Unkstruct_80126B58 Unkstruct_8015CC74; /* size = 0x4 */

typedef Dst Unkstruct_8017CDD8_2; /* size = 0x18 */

typedef Unkstruct_801202A0 Unkstruct_801312D0_8; /* size = 0xc0 */

typedef Unkstruct_80126B58 Unkstruct_8015E1B8_2; /* size = 0x4 */

typedef Unkstruct_80126B58 Unkstruct_8017DA54; /* size = 0x218 */

typedef Unkstruct_80126B58 Unkstruct_80174384_2; /* size = 0x218 */

typedef Unkstruct_801202A0 Unkstruct_80130D0C_3; /* size = 0xc4 */

typedef Unkstruct_800B5BD8 Unkstruct_8018028C; /* size = 0x8 */

typedef struct {
    /* Unkstruct_801CE2D8: P3.40 T3 band rank 4819; 3 TNC sites in 2 bodies; struct map 3 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u8 pad2[0x4];
    /* 0x0006 */ u16 unk6;
    /* 0x0008 */ u8 pad8[0x18]; /* T16.c8: element of D_801CE2D8[6], stride 0x20 */
} Unkstruct_8017EBCC_2; /* size = 0x20; was 0x8 */

typedef struct {
    /* Unkstruct_867e94a0: P3.40 T3 band rank 4820; 3 TNC sites in 2 bodies; struct map 3 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x3];
    /* 0x0003 */ u8 unk3;
    /* 0x0004 */ u8 pad4[0x3C]; /* pool element 0x40 (D_80192D28) */
} Unkstruct_8017E908; /* size = 0x40 */

typedef Unkstruct_801202A0 Unkstruct_8017E024; /* size = 0xe4 */

typedef struct {
    u16 f0;  /* 0x00 */
    s16 f2;  /* 0x02 */
    s16 f4;  /* 0x04 */
    s16 f6;  /* 0x06 */
    union { s32 w; struct { s16 lo; u16 hi; } i; } f8;  /* 0x08: s32 x (16.16; SC06_016 func_80184804), hi = fA */
    union { s32 w; struct { s16 lo; u16 hi; } i; } fC;  /* 0x0C: s32 z (16.16), hi = fE */
} Rec_8018B23C;
typedef Rec_8018B23C Unkstruct_80184918_3; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_8018A224; /* size = 0x5c */

typedef VagAtr Unkstruct_80039308_4; /* was a 0x18 view of it; its one user is typed (T22.c73) */

typedef Unkstruct_80126B58 Unkstruct_8017C6F4_2; /* size = 0x210 */

typedef Unkstruct_8001C9D0 Unkstruct_8018613C_3; /* size = 0x14 */

typedef Rec_8018B23C Unkstruct_80182498_3; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_80189C7C_2; /* size = 0xe0 */




/* T18.c17: moved from src/shared/engine_types.h ahead of the GroupRec_801EB5C8 views (fold placement; byte-neutral) */
typedef SubRec_801EB5C8_8017D7EC SubRec_801EB5C8;
typedef struct {
    /* 0x0000 */ union {
        u16 u;
        s16 s;
    } g0;
    /* 0x0002 */ union {
        u16 u;
        s16 s;
    } g2;
    /* 0x0004 */ s32 g4;
    /* 0x0008 */ s32 g8;
    /* 0x000c */ union {
        struct { s32 gC; } v0;
        struct { u8 pad0[0x2]; u16 unk2; } v1;
    } unkC;
    /* 0x0010 */ SubRec_801EB5C8 subs[16];
} GroupRec_801EB5C8; /* size = 0x1d0 */

typedef Unkstruct_801202A0 Unkstruct_8017F7F4; /* size = 0x9c */

typedef Unkstruct_801202A0 Unkstruct_8017FA00_2; /* size = 0x68 */

typedef Unkstruct_8001C9D0 Unkstruct_8017ED60_2; /* size = 0x54 */

typedef Unkstruct_80126948 Unkstruct_8017D04C_2; /* size = 0x18 */

typedef Unkstruct_8001C9D0 Unkstruct_8017EF54_2; /* size = 0x54 */

typedef Unkstruct_801202A0 Unkstruct_80187D50; /* size = 0xec */

typedef Rec_8018B23C Unkstruct_8018EBCC_3; /* size = 0x4 */

typedef struct {
    /* Unkstruct_35144bb8: P3.40 T3 band rank 5011; 3 TNC sites in 1 bodies; struct map 3 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ u8 pad4[0x2];
    /* 0x0006 */ u16 unk6;
} Unkstruct_801813F8; /* size = 0x8 */

typedef Unkstruct_8017BB34 Unkstruct_8017BA3C_3; /* size = 0x10 */


typedef Unkstruct_801202A0 Unkstruct_8017E930_2; /* size = 0xe0 */

typedef Unkstruct_8001C9D0 Unkstruct_80181A4C_3; /* size = 0x20 */

typedef Unkstruct_80181970 Unkstruct_8018A970; /* size = 0xc */

typedef Unkstruct_8001C9D0 Unkstruct_8017C2B0_5; /* size = 0x30 */

typedef MATRIX Unkstruct_8017BF70; /* size = 0x20 */


typedef Unkstruct_801202A0 Unkstruct_801827CC; /* size = 0x24 */

typedef Rec_8018B23C Unkstruct_80185150_3; /* size = 0x4 */

typedef Dst Unkstruct_8017EA88_4; /* size = 0x2c */

typedef Rec_8018B23C Unkstruct_80187314_3; /* size = 0x4 */

typedef Rec_8018B23C Unkstruct_801860E8_3; /* size = 0x4 */

typedef MATRIX Unkstruct_8017BF50_4; /* size = 0x20 */

typedef Rec_8018B23C Unkstruct_8018B2C4_3; /* size = 0x4 */

typedef struct {
    /* 0x0000 */ u8 r;
    /* 0x0001 */ u8 g;
    /* 0x0002 */ u8 b;
    /* 0x0003 */ u8 pad3[0x1];
    /* 0x0004 */ u8 dr;
    /* 0x0005 */ u8 dg;
    /* 0x0006 */ u8 db;
    /* 0x0007 */ u8 pad7[0x1];
    /* 0x0008 */ s16 vx;
    /* 0x000a */ s16 vy;
    /* 0x000c */ s16 vz;
    /* 0x000e */ s16 tm;
} Blip_8018F694; /* size = 0x10 */

typedef VECTOR Unkstruct_80181B14_3; /* size = 0xc */

typedef Unkstruct_801202A0 Unkstruct_80184350_2; /* size = 0x4 */

typedef Unkstruct_800B5BD8 Unkstruct_80188C34_2; /* size = 0x20 */


typedef Unkstruct_801202A0 Unkstruct_801EFCAC; /* size = 0x38 */

typedef Rec_8018B23C Unkstruct_80185E34_3; /* size = 0x4 */


typedef Unkstruct_800B5BD8 Unkstruct_8018A724_2; /* size = 0x20 */

typedef GroupRec_801EB5C8 Unkstruct_8017F278_5; /* size = 0x10 */

typedef Dst Unkstruct_8017CE7C_3; /* size = 0x2c */

typedef Unkstruct_801202A0 Unkstruct_8018584C; /* size = 0x100 */

typedef Unkstruct_801202A0 Unkstruct_80183ED8; /* size = 0x100 */

typedef Unkstruct_800B5BD8 Unkstruct_8017CFBC_5; /* size = 0x1c */


typedef struct {
    /* Unkstruct_921b97ea: P3.40 T3 band rank 5427; 3 TNC sites in 1 bodies; struct map 3 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ s16 unk6;
} Unkstruct_8017E60C; /* size = 0x8 */

typedef Unkstruct_801202A0 Unkstruct_8017BF50_5; /* size = 0xe0 */


typedef Unkstruct_8017DF78 Unkstruct_80189DC8_2; /* size = 0xc */

typedef Unkstruct_800B5BD8 Unkstruct_8017CFBC_6; /* size = 0x1c */

typedef Unkstruct_801202A0 Unkstruct_8017FCD0_3; /* size = 0x4 */

typedef Unkstruct_8011D030 Unkstruct_8016BD78_7; /* size = 0x24 */

typedef Unkstruct_801202A0 Unkstruct_8017F404; /* size = 0x20 */


typedef Rec_8018B23C Unkstruct_801829F8_3; /* size = 0x4 */


typedef Unkstruct_8011DB30 Unkstruct_8017FE1C; /* size = 0x24 */

typedef Unkstruct_8011DB30 Unkstruct_80184FB0_2; /* size = 0x30 */

typedef struct {
    /* Unkstruct_b1f82564: P3.40 T3 band rank 5537; 3 TNC sites in 1 bodies; struct map 3 sites; restruct.py --decide-band */
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ u32 unk4; /* n_vert */
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ u32 unkC; /* n_normal */
    /* 0x0010 */ s32 unk10;
    /* 0x0014 */ u32 unk14; /* n_primitive */
    /* 0x0018 */ s32 unk18; /* scale */
} Unkstruct_800CB00C_2; /* size = 0x1c */

typedef RenderHead Unkstruct_80186434_3; /* size = 0x20 */

typedef struct {
    /* Unkstruct_ba8dbe56: P3.40 T3 band rank 5559; 3 TNC sites in 1 bodies; struct map 3 sites; restruct.py --decide-band */
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ s16 unk2;
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ u8 pad8[0x4];
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
    /* 0x0010 */ s16 unk10;
    /* 0x0012 */ u8 pad12[0x2];
    /* 0x0014 */ s32 unk14;
    /* 0x0018 */ u16 unk18;
    /* 0x001a */ u8 pad1A[0x2];
} Unkstruct_8017FA24; /* size = 0x1c */

typedef Dst Unkstruct_801EA188; /* size = 0x2c */

typedef Rec_8018B23C Unkstruct_8018B23C_3; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_8017ED48; /* size = 0x10c */

typedef Unkstruct_801202A0 Unkstruct_8018CB70; /* size = 0xe8 */


typedef Unkstruct_80180CD4 Unkstruct_80182E80; /* size = 0x8 */

typedef Unkstruct_8001C9D0 Unkstruct_80181408_2; /* size = 0x54 */

typedef Unkstruct_801202A0 Unkstruct_8017BF70_2; /* size = 0xe0 */

typedef Unkstruct_801202A0 Unkstruct_80182658; /* size = 0x100 */

typedef Rec_8018B23C Unkstruct_801865DC_3; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_80185794; /* size = 0x100 */

typedef Unkstruct_801202A0 Unkstruct_8018B29C; /* size = 0x100 */

typedef Unkstruct_8011D030 Unkstruct_8017D890_4; /* size = 0x24 */

typedef Unkstruct_800B5BD8 Unkstruct_8016D1D8_7; /* size = 0x1c */


typedef struct {
    /* 0x0000 */ s16 off00;
    /* 0x0002 */ s16 off02;
    /* 0x0004 */ s16 off04;
    /* 0x0006 */ s16 off06;
    /* 0x0008 */ u16 off08;
    /* 0x000a */ s16 off0A;
    /* 0x000c */ u16 off0C;
    /* 0x000e */ u8 padE[0x12];
} Ent8018DE64; /* size = 0x20 */

typedef Rec_8018B23C Unkstruct_801844D4_4; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_8017FE64_2; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_8017E654_3; /* size = 0x74 */

typedef Unkstruct_801202A0 Unkstruct_80181E30_2; /* size = 0x4 */


typedef Unkstruct_801202A0 Unkstruct_8018266C; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_80188C28_3; /* size = 0x24 */

typedef Unkstruct_801202A0 Unkstruct_8018257C; /* size = 0x4 */

typedef Unkstruct_800B5BD8 Unkstruct_8018094C_4; /* size = 0x28 */

typedef Unkstruct_80126B58 Unkstruct_80171260_2; /* size = 0x218 */

typedef Unkstruct_801202A0 Unkstruct_80183E3C; /* size = 0x9c */

typedef Unkstruct_801202A0 Unkstruct_80182400; /* size = 0x4 */

typedef Unkstruct_80126B58 Unkstruct_8017E8AC; /* size = 0x218 */

typedef Unkstruct_80126B58 Unkstruct_8016A290_9; /* size = 0x24 */

typedef Unkstruct_801202A0 Unkstruct_8017F2D0; /* size = 0x4 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017C340_2; /* size = 0x14 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017BEBC_24; /* size = 0x14 */

typedef Unkstruct_801202A0 Unkstruct_80186D6C; /* size = 0x74 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017DF34_2; /* size = 0x14 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017D960_6; /* size = 0x14 */


typedef GroupRec_801EB5C8 Unkstruct_8017E6EC_5; /* size = 0x10 */

typedef struct {
    /* Unkstruct_13f6e7b4: P3.40 T3 band rank 6249; 2 TNC sites in 1 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x8];
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ s32 unkC;
} Unkstruct_8018893C; /* size = 0x10 */

typedef VECTOR Unkstruct_801849AC_2;
typedef Unkstruct_801849AC_2 Unkstruct_8018E428_2; /* size = 0xc */



typedef struct {
    /* Unkstruct_2172b7dd: P3.40 T3 band rank 6313; 2 TNC sites in 1 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0xc];
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
} Unkstruct_80039308_5; /* size = 0x10 */

typedef Unkstruct_8018893C Unkstruct_8017E93C; /* size = 0x10 */


typedef Unkstruct_8011D030 Unkstruct_8017E640; /* size = 0x4 */

typedef Unkstruct_8017D174 Unkstruct_8017D174_4; /* size = 0x14 */


typedef Unkstruct_801202A0 Unkstruct_8018BDB0; /* size = 0x38 */

typedef DVECTOR Unkstruct_80181900; /* size = 0x4 */

typedef DVECTOR Unkstruct_8017CBC8; /* size = 0x4 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017D604_5; /* size = 0x14 */

typedef struct {
    /* Unkstruct_31223b10: P3.40 T3 band rank 6385; 2 TNC sites in 1 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ u16 unk0;
    /* 0x0002 */ u8 pad2[0x4];
    /* 0x0006 */ s16 unk6;
} Unkstruct_8017F6E0_2; /* size = 0x8 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017D960_7; /* size = 0x14 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017BEBC_25; /* size = 0x14 */


typedef Unkstruct_801202A0 Unkstruct_80181F2C; /* size = 0xd0 */

typedef struct {
    /* Unkstruct_3ed15a5d: P3.40 T3 band rank 6447; 2 TNC sites in 1 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ u32 unk0;
    /* 0x0004 */ s32 unk4;
} Unkstruct_800CB00C_3; /* size = 0x8 */

typedef Unkstruct_8001C9D0 Unkstruct_8015D380_7; /* size = 0x14 */

typedef DVECTOR Unkstruct_8018393C; /* size = 0x4 */

typedef Unkstruct_801202A0 Unkstruct_8017FCD0_4; /* size = 0x68 */

typedef DVECTOR Unkstruct_80181E60; /* size = 0x4 */

typedef DVECTOR Unkstruct_80185550; /* size = 0x4 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017EC58_2; /* size = 0x14 */


typedef GroupRec_801EB5C8 Unkstruct_8017E97C_2; /* size = 0x10 */

typedef DVECTOR Unkstruct_8018A72C; /* size = 0x4 */

typedef Unkstruct_801849AC_2 Unkstruct_80185690_2; /* size = 0xc */

typedef Unkstruct_801202A0 Unkstruct_80185474; /* size = 0x38 */

typedef struct {
    /* Unkstruct_4fa57ada: P3.40 T3 band rank 6525; 2 TNC sites in 1 bodies; struct map 2 sites; restruct.py --decide-band */
    /* 0x0000 */ u32 attribute;
    /* 0x0004 */ void *coord2;
    /* 0x0008 */ Unkstruct_800CB00C_2 *tmd; /* the TMD object entry */
    /* 0x000c */ u32 *packet;
    /* 0x0010 */ u32 id;
} GsDOBJ5; /* size = 0x14: libgs; was Unkstruct_8001FC08 (T22.c75 j50) */



typedef Unkstruct_8017FA5C Unkstruct_8017D174_5; /* size = 0x68 */

typedef Unkstruct_801202A0 Unkstruct_801859F4_3; /* size = 0x38 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017BEBC_26; /* size = 0x14 */

typedef struct Entry_8016E95C Unkstruct_8016E9EC_4; /* size = 0x8 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017EB7C_2; /* size = 0x14 */

typedef Unkstruct_801202A0 Unkstruct_801854D0; /* size = 0x38 */

typedef Unkstruct_801202A0 Unkstruct_8018C6A4; /* size = 0x74 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017D604_6; /* size = 0x14 */



typedef Unkstruct_8017FA5C_2 Unkstruct_8017D604_7; /* size = 0x14 */

typedef Unkstruct_8011D030 Unkstruct_8017F0D0_2; /* size = 0x4 */

typedef Unkstruct_801849AC_2 Unkstruct_80186B70_2; /* size = 0xc */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017FB84_2; /* size = 0x14 */

typedef Unkstruct_801202A0 Unkstruct_80182554; /* size = 0x20 */

typedef Unkstruct_8017FA5C_2 Unkstruct_8017DC70_3; /* size = 0x14 */


typedef Unkstruct_8017FA5C_2 Unkstruct_8017D5C0_3; /* size = 0x14 */


typedef Unkstruct_801202A0 Unkstruct_80183104; /* size = 0x10c */

/* provenance (restruct-drift): T17 (P3.40) drift defs by tools/restruct.py --decide-band --ranks drift --write, ordered by drift rank, last ran at 4771a92d03 (P3.40 T17.c6); generator retired P3.45 T6; hand-edited since */


typedef Unkstruct_80182E70 Unkstruct_80182E70_2; /* size = 0x28 */



typedef Unkstruct_801202A0 Unkstruct_8017DC9C_2; /* size = 0x74 */

typedef Unkstruct_801202A0 Unkstruct_8017D6B0_2; /* size = 0x74 */

typedef Unkstruct_8011D030 Unkstruct_8017C154_2; /* size = 0x34 */

typedef Unkstruct_801202A0 Unkstruct_4409ae68; /* size = 0x100 */

typedef DVECTOR Unkstruct_80181854_2; /* size = 0x4 */

typedef RECT Unkstruct_8017C8B0_2; /* size = 0x8 */

typedef struct {
    /* Unkstruct_0796654b: P3.40 T17 drift rank 299; 3 TNC sites in 1 bodies; struct map 3 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x4];
    /* 0x0004 */ s16 unk4;
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ s16 unk8; /* T20.c15: padA[0x2] dropped, stride 10 */
} Unkstruct_80183748; /* size = 0xa */



typedef VECTOR Unkstruct_80185E38_3; /* size = 0xc */


typedef DVECTOR Unkstruct_801819A0; /* size = 0x4 */

typedef VECTOR Unkstruct_80181CF4_3; /* size = 0xc */

typedef VECTOR Unkstruct_8018AB20_3; /* size = 0xc */



typedef struct {
    /* Unkstruct_0ab9aa3f: P3.40 T17 drift rank 538; 1 TNC sites in 1 bodies; struct map 1 sites; restruct.py --decide-band */
    /* 0x0000 */ u8 pad0[0x1c];
    /* 0x001c */ u32 unk1C;
    /* 0x0020 */ u8 pad20[0x70]; /* T20.c15: the 0x88-byte disc header copy in the u8 hdr[0x90] local */
} Unkstruct_800193B8_2; /* size = 0x90 */

typedef Unkstruct_800B5BD8 Unkstruct_801844AC_6; /* size = 0x28 */


/* --- lift_types.py --census (P38 T5.1.c2, batch all) --- */
typedef DRM DM_27058_t;
typedef DRM DM_27200_t;
typedef Face2 Face_26514_t;
typedef Face3 Face_268D0_t;
typedef DVECTOR P2_CBA44_t;
typedef struct Base_CBA44_t { s32 w[4]; P2_CBA44_t o; } Base_CBA44_t;
typedef SVECTOR SV_CBA44_t;
typedef Src_249F0_t Src_27058_t;

/* PsyQ 4.0 libgpu DISPENV (tools/reference/psyq-sdk/PSX/INCLUDE/LIBGPU.H:342-348), the SetDefDispEnv return type (3.44 T8.c5).
 * disp/screen are RECTs, spelled inline: RECT lives in src/shared/engine_types.h, which not every space includes. */
typedef struct { struct { s16 x, y, w, h; } disp, screen; u8 isinter, isrgb24, pad12, pad13; } DISPENV; /* PsyQ pad0, pad1 (offset names, G62) */

/* Unkstruct_80186C30 — the per-kind parameter record actor +0x78 (unk78) points to (T22.c11; j2 member proposal): the static
   D_80186C30 (src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:401, stored :433; 0x34 bytes, asm/ov_SC03_099/data/tail.data.s:7078-7092);
   reads u16 +0/+2 (ov_SC03_099_jr_8017BEBC.c), s32 +8, s16 +0xC/+0xE/+0x10 (TPOM position offsets), s16 +0x30 (scale). */
typedef struct Unkstruct_80186C30 {
    /* 0x0000 */ union { u16 u; s16 s; } unk0;
    /* 0x0002 */ u16 unk2;
    /* 0x0004 */ s32 unk4; /* model data (guess_InitModelObject) */
    /* 0x0008 */ s32 unk8;
    /* 0x000c */ union { u16 u; s16 s; } unkC;
    /* 0x000e */ union { u16 u; s16 s; } unkE;
    /* 0x0010 */ union { u16 u; s16 s; } unk10;
    /* 0x0012 */ u8 pad12[0x2];
    /* 0x0014 */ u16 unk14[0xC]; /* indexed by func_8014CA70 a1; length inferred (to +0x2C) */
    /* 0x002c */ s16 unk2C;
    /* 0x002e */ s16 unk2E;
    /* 0x0030 */ s16 unk30;
    /* 0x0032 */ u8 pad32[0x2];
} Unkstruct_80186C30; /* size = 0x34 */

/* Cursor_8013A9B4 — text box cursor (0x10): element of D_8011DA80 (2 x 0x10, func_8013A8FC.h:15-19); box +0x40 holds one (T22.j9) */
typedef struct Cursor_8013A9B4 {
    /* 0x0000 */ s16 unk0; /* state */
    /* 0x0002 */ u16 unk2; /* tick */
    /* 0x0004 */ struct S8013A0A4 *unk4; /* box */
    /* 0x0008 */ union { DVECTOR v; struct { u16 x; u16 y; } u; } unk8; /* scale pair: s16 copy from box +0x28 / u16 reads */
    /* 0x000c */ s16 unkC;
    /* 0x000e */ s16 unkE;
} Cursor_8013A9B4; /* size = 0x10 */

/* T22.j9 B6 records (R01-R09, R11); each non-PsyQ type has its survivor row in config/struct_dispositions.tsv */
typedef struct { union { s32 w; struct { u8 b0, b1, b2; s8 tx; } b; } u; s8 ty; s8 tz; s16 rx; } RotKeyPk_8012EA90; /* size = 0x8 */
typedef struct { s16 tx, ty, tz; s16 rx, ry, rz; } RotKey_8012EA90; /* size = 0xc */
typedef struct { s32 *node; s16 len; s16 rate; } AnimStep_80132288; /* size = 0x8 */
typedef struct { AnimStep_80132288 *steps; union { struct { s16 step, tick; } h; s32 both; } pos; s32 model; u32 flags; } AnimPlayer_80132288; /* size = 0x10; object D_801F7730 */
typedef struct { u8 pad0[0x4]; s32 mode; u8 pad8[0x4]; union { s32 p; u32 ofs; } vtx; s32 nvtx; union { s32 p; u32 ofs; } vtx2; s32 nvtx2; } ModelBlk_80132288; /* size = 0x1c */
typedef struct { s32 *dst; union { s32 val; Unkstruct_8013C414_3 *q; } unk4; s32 saved; } RelocEnt_8013C414; /* size = 0xc */
typedef struct { u8 pad0[0x4]; s32 done; u32 count; s32 ofs; RelocEnt_8013C414 ent[1]; /* [count] */ } RelocBlob_8013C414;
typedef Unkstruct_8017FA5C_2 ModelBlob_8013C0F8;
typedef struct { u32 tag; u32 tpage; u8 r0, g0, b0, code; s16 x0, y0; u8 u0, v0; u16 clut; s16 w, h; } PktTpSprt_8013DD68; /* size = 0x18: DR_TPAGE word + SPRT */
typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; s16 x1, y1; s16 x2, y2; } POLY_F3; /* libgpu POLY_F3 (LIBGPU.H) */
typedef struct { u16 unk0; u8 pad2[0x2]; s32 unk4; u8 unk8, unk9, unkA; u8 padB; s32 unkC; u8 unk10; u8 pad11; u16 unk12; } Rec14_80156044; /* size = 0x14 */
typedef struct { u8 pad0[0x8]; u16 unk8, unkA, unkC; u8 padE[0x2]; u16 unk10, unk12, unk14; u8 pad16[0x2]; SVECTOR unk18; } Rec_801AD1B8; /* size = 0x20 */
typedef struct { s32 a; s32 b[4]; } OtPair_800A651C; /* size = 0x14: ordering-table pair x2 by guess_g_DoubleBufferIndex */
typedef struct { s16 prio; s16 unk2; u16 unk4; s16 unk6, unk8, unkA; u16 unkC; s16 unkE; u8 pad10[0x44]; } BgLayer_800B9AAC; /* size = 0x54: one per background layer */
typedef struct {
    /* 0x0000 */ Blk36_800296F8 unk0;
    /* 0x0024 */ Unkstruct_80078E78 unk24;
    /* 0x00bc */ u16 unkBC[0x40];
    /* 0x013c */ u8 unk13C[0x40];
    /* 0x017c */ u8 unk17C[0x100];
    /* 0x027c */ struct packed_word unk27C[0x18];
} GameState_80075CC0; /* size = 0x2dc */ /* the game-state block D_80075CC0, one save slot (T22.c48, T22.c75 j50) */

typedef struct { u8 vol, flags; s16 val; } Unkstruct_80036AF8; /* size = 0x4: 16 per 0x40 block of Rec48_8006A69C.unk0 */
typedef struct { Unkstruct_80036AF8 *unk0; /* blocks of 16 entries, 0x40 bytes */ u8 unk4; u8 pad5[3]; s32 unk8[0x10]; } Rec48_8006A69C; /* size = 0x48: D_8006A69C[] driver records (T22.j18/c53; +0x4 D_8006A6A0 / +0x8 D_8006A6A4 keep their own symbols, C0719) */
typedef struct { s32 count; s32 unk4; void (*fn)(void *); } Timer_800A64B0; /* size = 0xC: D_800A64B0[8] tick timers, fn(slot) at count 1 -> 0 (T22.j18/c53) */
/* T22.c75 (j50): records judged from the open list; PsyQ ones under their SDK names (libgpu.h, libgs.h, libspu.h, libapi.h, libcd.h) */
typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; s16 w, h; } TILE; /* size = 0x10: libgpu */
typedef struct { u32 tag; u32 code[2]; } DR_MODE; /* size = 0xC: libgpu */
typedef struct { u32 head; CVECTOR c0, c1, c2, c3; u16 n0, v0; u16 n1, v1; u16 n2, v2; u16 n3, v3; } TMD_P_G4G; /* size = 0x24: libgs */
typedef struct { u8 cellw, cellh; u16 ncellw, ncellh; void *base; u16 *index; } GsMAP; /* size = 0x10: libgs */
typedef struct {
    /* 0x0000 */ u32 attribute;
    /* 0x0004 */ s16 x, y;
    /* 0x0008 */ s16 w, h;
    /* 0x000c */ s16 scrollx, scrolly;
    /* 0x0010 */ u8 r, g, b;
    /* 0x0014 */ GsMAP *map;
    /* 0x0018 */ s16 mx, my;
    /* 0x001c */ s16 scalex, scaley;
    /* 0x0020 */ s32 rotate;
} GsBG; /* size = 0x24: libgs */
typedef struct { s16 dqa; s32 dqb; u8 rfc, gfc, bfc; } GsFOGPARAM; /* size = 0xC: libgs */
typedef struct { s16 left, right; } SpuVolume; /* size = 0x4: libspu */
typedef struct { SpuVolume volume; s32 reverb; s32 mix; } SpuExtAttr; /* size = 0xC: libspu */
typedef struct { u32 mask; SpuVolume mvol, mvolmode, mvolx; SpuExtAttr cd, ext; } SpuCommonAttr; /* size = 0x28: libspu */
typedef struct DIRENTRY { char name[20]; s32 attr; s32 size; struct DIRENTRY *next; s32 head; char system[4]; } DIRENTRY; /* size = 0x28: libapi */
typedef struct { u32 attribute; void *coord2; Unkstruct_800CB00C_2 *tmd; u32 id; } GsDOBJ2; /* size = 0x10: libgs; new */
typedef struct { u32 tag; u32 tpage; u8 r0, g0, b0, code; s16 x0, y0; s16 w, h; } Unkstruct_8001BBBC; /* size = 0x14: DR_TPAGE word + TILE body, one packet of len 4 */
typedef struct { DVECTOR in[13]; s32 z[6]; DVECTOR out[17]; } Unkstruct_80023138; /* size = 0x90 = s32 xy[36] of func_800215F4 */
typedef struct { s16 id, size; } Unkstruct_80076228; /* size unproven: the 4 bytes before the payload */
typedef struct { u8 pad0[0x8]; s32 first; s32 count; SVECTOR diff[1]; } Unkstruct_801325B8; /* size = 0x10 + 8 * count */
typedef struct { s32 vx, vy, vz; s16 shift; } Unkstruct_80182994; /* size unproven (at least 0xE) */
typedef struct {
    /* 0x0000 */ u8 unk0; /* pad type: 'A', 'S', 's' */
    /* 0x0001 */ u8 pad1[0x3];
    /* 0x0004 */ u32 unk4;
    /* 0x0008 */ u8 unk8[0x22]; /* PadInitDirect buffer */
    /* 0x002a */ union { u16 btn; u8 b[8]; } unk2A; /* this tick */
    /* 0x0032 */ union { u16 btn; u8 b[8]; } unk32; /* held */
    /* 0x003a */ union { u16 btn; u8 b[8]; } unk3A; /* pressed */
    /* 0x0042 */ union { u16 btn; u8 b[8]; } unk42; /* previous */
    /* 0x004a */ u8 unk4A[2]; /* actuators */
} Unkstruct_80078D98; /* size = 0x4c */
typedef struct {
    /* 0x0000 */ u8 unk0;
    /* 0x0001 */ u8 pad1[0x1];
    /* 0x0002 */ u16 unk2; /* sum of unk10 */
    /* 0x0004 */ u16 unk4;
    /* 0x0006 */ u8 pad6[0xA];
    /* 0x0010 */ u8 unk10[0x70];
} Unkstruct_80075AC0; /* size = 0x80 */
typedef GameState_80075CC0 Blk2DC; /* T22.c75: the save payload copy is the game-state block */
typedef GsDOBJ5 Unkstruct_8001FC08; /* T22.c75: grown to the PsyQ record */
/* T22.c78 (j50): records judged from the open list */
typedef struct {
    /* 0x0000 */ SVECTOR v[3];
    /* 0x0018 */ u32 uv[3];
    /* 0x0024 */ u32 rgb[3];
    /* 0x0030 */ u32 flags;
    /* 0x0034 */ u8 clut;
    /* 0x0035 */ u8 pad35[0x3];
} Src_8001751C; /* size unproven (0x38 by the four-vertex Src_80017930) */
typedef struct { u8 kind; u8 pad1[2]; u8 arg; } Unkstruct_8006451C; /* size = 0x4: sound message (func_8002DC68 dispatches on kind) */
#endif /* STRUCT_TYPES_H */
