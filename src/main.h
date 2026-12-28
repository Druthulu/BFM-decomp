/* Symbols of the main executable, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MAIN_H
#define MAIN_H
#include "game.h"

/* PsyQ libgpu.h: the sprite primitive and the packet macros (setaddr/getaddr/setcode are in struct_types.h) */
typedef struct { u32 tag; u8 r0, g0, b0, code; s16 x0, y0; u8 u0, v0; u16 clut; s16 w, h; } SPRT; /* size = 0x14 */
#define getTPage(tp, abr, x, y) \
    ((((tp) & 3) << 7) | (((abr) & 3) << 5) | (((y) & 0x100) >> 4) | (((x) & 0x3FF) >> 6) | (((y) & 0x200) << 2))
#define getClut(x, y) (((y) << 6) | (((x) >> 4) & 0x3F))
#define addPrim(ot, p) setaddr(p, getaddr(ot)), setaddr(ot, p)

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s32 D_80078E90;
extern u16 D_80078E92;
extern s16 g_PlayerHp;
extern s16 D_80078EB8;
extern GsF_LIGHT D_800A5E88[];
extern s32 D_800A5E8C[][4];
extern s32 D_800A5E90[][4];
extern u8 D_800A5E94[][16];
extern u8 D_800A5E95[][16];
extern u8 D_800A5E96[][16];
extern GsOT guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern u16 D_800A6588[];
extern u8 D_800AA60C[];
extern u32 D_800AE610;
extern s32 D_800AE6A8;
extern s32 cdFileLocTable[][2]; /* {CdlLOC pos; u32 size} per sub-file, 8B stride */
extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern u16 D_800AF7CE;
extern s16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 D_800B9A10;
extern u8 D_800B9A11;
extern s16 D_801150D4;
extern u16 D_80126C4E;
extern u16 D_80126D10;
extern u16 D_80126D12;

extern s32 func_80013478(s16 *, s16 *);
extern void func_80013F3C(void *);
extern void guess_ZeroMemory(void *, s32);
extern s32 guess_RequestResourceLoad(s32, s32, s32, s32, s32);
extern s32 guess_TestGameFlag(u32);
extern void func_8002AC00(s32);
extern int func_80043830(int, u8 *, u8 *);
extern void ApplyMatrixSV(void *, void *, void *);
extern s32 RotTransPers4(void *, void *, void *, void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void GsInitCoordinate2(s32, void *);
extern void func_80052E38();
extern void func_800547D8(s32, void *);
extern void SetPolyF3(F3_27058_t *);
extern void SetPolyFT4(POLY_FT4 *);
extern void func_800599B8(RECT *, void *);
extern s32 func_80059CF4(s32);
extern void func_800CAE80();
extern void func_800CEDFC(void);
extern void func_800CEE74(void);
extern void func_801281D8(void);
extern void func_8016E918(s16, s16);
extern void func_800468FC(void);

#endif
