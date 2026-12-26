/* Symbols of md_SC02_009, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC02_009_H
#define MD_SC02_009_H
#include "game.h"

extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s32 D_801270C8;
extern s32 D_80190C0C;
extern u8 D_801921F8;
extern s32 D_80196BBC;
extern u8 D_8019702C[];
extern void (*D_80197080[])(void);
extern u8 D_801970B0[];
extern u8 D_801971DC[];
extern u8 D_8019729C[];
extern u8 D_80197418[];
extern u8 D_80197480[];
extern u8 D_801974DC[];
extern u8 D_801D8B8C[];
extern void D_801E5DB4;
extern void D_801E5E0C;
extern u8 D_801E5FFC[];
extern u8 D_801E60D4[];
extern void D_801E626C;
extern void D_801E6314;
extern s32 D_801E63C4;
extern u8 D_801E644C[];
extern u8 D_801E65E4[];
extern void (*D_801E663C[])(void);
extern void (*D_801E6680[])(void);
extern void (*D_801E66B0[])(void);
extern void (*D_801E66BC[])(void);
extern s32 D_801E66C4;
extern void D_801E9F0C;
extern s32 D_801F3D3C;

extern void func_8001C1E4(Unkstruct_8001C9D0 *, s32);
extern s32 MoveImage(void *, s32, s32);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, void *);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActor(void *);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *, Unkstruct_80186C30 *);
extern Unkstruct_801202A0 *guess_SpawnActor(s32, s32, Unkstruct_801202A0 *);
extern void guess_FreeActorDuringSpawn(void *);
extern s32 func_80134510(SVECTOR *);
extern s32 guess_OpenTextWindow(s32);
extern void guess_CloseTextWindow(struct S8013A0A4 *);
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *);
extern s32 func_80143994(Unkstruct_801202A0 *, s32);
extern s32 func_801439C0(Unkstruct_801202A0 *);
extern void func_8017E424(void);
extern void func_8017E454(void);
extern void func_801E53E0(Unkstruct_801202A0 *);
extern void func_801E590C(void *);

#endif
