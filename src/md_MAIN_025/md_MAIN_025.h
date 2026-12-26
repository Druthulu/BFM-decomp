/* Symbols of md_MAIN_025, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_025_H
#define MD_MAIN_025_H
#include "game.h"

extern u8 D_80078EC1;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern SVECTOR D_800CAE0C;
extern u8 D_800CBD2C[];
extern void (*D_800CBE7C[])(void);
extern u8 D_800CBE98[];
extern s16 D_800CBEA0;
extern s16 D_800CBEA2;
extern u8 D_800CBEB0[];
extern void (*D_800CBEBC[])(void);
extern u8 D_800CBECC[];
extern u8 D_800CBF20[];
extern void (*D_800CBF2C[])();
extern s32 D_800CBF64;
extern s32 D_800CC6A4;
extern s32 D_800CC6E4;
extern u8 D_80114EB0[];
extern u8 D_80114EC8[];
extern s32 D_801151D8;
extern Ent_80164930_80164930 D_8011F9D0[];
extern s16 D_80126B18;
extern s16 D_80126B1A;
extern s16 D_80126B1C;

extern void func_800123F0(s32, s32);
extern void func_80012558(s32, s32);
extern void func_800126C4(s32, s32);
extern void func_80013E94(u16 *, u32 *);
extern void func_80013F3C(void *);
extern void guess_ZeroMemory(void *, s32);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *, void *);
extern void func_8001CBDC(Unkstruct_800B5BD8 *, void *, s32, s32);
extern void func_800CAED8(Unkstruct_80126B58 *);
extern void func_800CB028(Unkstruct_80126B58 *);
extern void func_800CB6CC(Ent_80164930_80164930 *);
extern void func_800CB758(Unkstruct_80126B58 *);
extern void func_800CB760(Unkstruct_801202A0 *, s16);
extern s32 func_800CB7B0(Ent_80164930_80164930 *);
extern void func_800CBB50(Unkstruct_800B5BD8 *);
extern void func_800CBBA0(Unkstruct_80126B58 *);
extern void func_800CBBF8(void);
extern s32 func_80146578(void);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void func_801466B4(u16, void *, s32, s32, s32);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern void guess_SetStep(void *, s16);
extern void guess_NextStep(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetWaitTimer_2(void *, s16);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_80147364(u16, s32);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern Ent_80164930_80164930 *func_8014C088(void *, s32);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(void *);
extern void func_80163194(s32, s32, s32, s32, s32);
extern Unkstruct_801202A0 *func_801632E0(Ent_80164930_80164930 *);
extern void func_80163328(Ent_80164930_80164930 *);
extern s32 func_801633A8(s32);
extern s32 func_8016345C(Ent_80164930_80164930 *, u16, s32, u16, s32);
extern s32 func_8016380C(Ent_80164930_80164930 *, s32);
extern s32 func_80163950(Ent_80164930_80164930 *);
extern void func_8016634C(Ent_80164930_80164930 *);

#endif
