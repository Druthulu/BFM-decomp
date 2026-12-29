/* Symbols of md_SC03_054, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_054_H
#define MD_SC03_054_H
#include "game.h"

extern s32 D_801EB318;
extern s32 D_801F10C0;
extern s32 D_801F10E0;
extern s32 D_801F10F8;
extern s32 D_801F1118;
extern s32 D_801F1138;
extern s32 D_801F1158;
extern s32 D_801F11D0;
extern s32 D_801F12A8;
extern s32 D_801F12C0;
extern s32 D_801F12E0;
extern s32 D_801F1300;
extern s32 D_801F1310;
extern s32 D_801F1338;
extern s32 D_801F13C8;
extern s32 D_801F13F8;
extern s32 D_801F1468;
extern s16 D_801F1480;
extern s16 D_801F1482;

extern s32 guess_TestGameFlag(u32);
extern s32 func_800D0F8C(u8);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, s32);
extern void guess_FreeActor(Unkstruct_801202A0 *);
extern Unkstruct_801202A0 *guess_SpawnActorNoArg(s32, Unkstruct_801202A0 *);
extern Unkstruct_801202A0 *func_8012E544(s32);
extern int func_80178970(Unkstruct_801202A0 *);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern void func_80178D18(Unkstruct_801202A0 *);
extern void func_80186890(s32);
extern s32 func_8018766C(s32, s32);

#endif
