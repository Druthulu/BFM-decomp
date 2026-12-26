/* Symbols of md_MAIN_034, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_034_H
#define MD_MAIN_034_H
#include "game.h"

extern u8 D_80078EC1;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s16 D_800CC9E8;
extern s16 D_800CC9EA;
extern s32 D_800CC9EC;
extern s16 D_800CC9F0;
extern s16 D_800CC9F2;
extern s32 D_800CC9F4;
extern u32 D_800CC9F8; /* flat colour used when func_800CC0A0() says so */
extern u32 D_800CC9FC; /* flat colour used when func_800CC0A0() says so */
extern u32 D_800CCA04; /* flat colour used when func_800CC0A0() says so */
extern u32 D_800CCA08; /* flat colour used when func_800CC0A0() says so */
extern u32 D_800CCA0C;
extern u32 D_800CCA10;
extern u32 D_800CCA14;
extern void (*D_800CCA18[])(void);
extern void (*D_800CCA24[])(void *);
extern s32 D_800CCA3C;
extern s32 D_800CCA44;
extern s32 D_800CCA4C;
extern s32 D_800CCA54;
extern s32 D_800CCA7C;
extern s32 D_800CCA9C;
extern CVECTOR D_800CCAD0; /* struct base passed to guess_InitObjectKind6; D_800CCAD4 below is its +4 quad */
extern u8 D_800CCAD1;
extern u8 D_800CCAD2;
extern Quad4_800CCAD0 D_800CCAD4;
extern u8 D_800CCB10;
extern u8 D_800CCB11;
extern u8 D_800CCB12;
extern CVECTOR D_800CCB14;
extern s32 D_800CCB18;

extern void func_800123F0(s32, s32);
extern void func_80013F3C(void *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern void func_800CB00C(GsDOBJ5 *, GsOT *, s32);
extern F3_27058_t *func_800CB1F8(Face10_800CB1F8 *, SVEC8_800CB1F8 *, SVEC8_800CB1F8 *, F3_27058_t *, s32, s32, s32);
extern POLY_F4 *func_800CB3C0(FaceF4_800CB3C0 *, SVEC8_800CB3C0 *, SVEC8_800CB3C0 *, POLY_F4 *, s32, s32, s32);
extern POLY_G3 *func_800CB5D0(Face14_800CB5D0 *, SVEC8_800CB5D0 *, SVEC8_800CB5D0 *, POLY_G3 *, s32, s32, s32);
extern POLY_G4 *func_800CB7BC(FaceGT4_800CB7BC *, SVEC8_800CB7BC *, SVEC8_800CB7BC *, POLY_G4 *, s32, s32, s32);
extern POLY_FT4 *func_800CBA18(Face20_800CBA18 *, SVEC8_800CBA18 *, SVEC8_800CBA18 *, POLY_FT4 *, s32, s32, u32 *);
extern PolyGT3 *func_800CBC2C(FaceT3 *, SVEC2 *, SVEC2 *, PolyGT3 *, s32, s32, s32);
extern PktGT4_800CBE28 *func_800CBE28(FaceGT4_800CBE28 *, SVEC8_800CBE28 *, SVEC8_800CBE28 *, PktGT4_800CBE28 *, s32, s32, s32);
extern s32 func_800CC0A0(F3_27058_t *);
extern void func_800CC110(s32, s32, s32, F3_27058_t *, u32);
extern void func_800CC1E8(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_19(void);
extern void func_800CC6C4(Ent_80164930_80164930 *, void *, void *, SVECTOR *);
extern void func_800CC7FC(s32, W *, W *, SVECTOR *, Src_80016C28 *);
extern void func_800CC968(Ent_80164930_80164930 *);
extern void func_800CC9AC(void *);
extern s32 guess_WorldToScreenFlag(void *, void *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern s32 func_80146578(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern void guess_NextStep(void *);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_801599A4(); // K&R: 0 of 1 args
extern void func_80159B3C(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_801655E4(void *);

#endif
