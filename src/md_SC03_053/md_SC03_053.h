/* Symbols of md_SC03_053, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_053_H
#define MD_SC03_053_H
#include "game.h"

extern short D_801F0900;
extern short D_801F0934;
extern short D_801F099C;
extern short D_801F09D4;
extern short D_801F0A0C;
extern short D_801F0A3C;
extern short D_801F0A6C;
extern short D_801F0A9C;
extern short D_801F0ACC;
extern short D_801F0B24;
extern s32 D_801F0C34;
extern s32 D_801F0D24;
extern short D_801F0D84;
extern short D_801F0DD0;
extern short D_801F0E10;

extern s32 guess_TestGameFlag(u32);
extern Unkstruct_801202A0 *func_8012E544(s32);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *, SVECTOR *);
extern int func_80178970(Unkstruct_801202A0 *);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern void func_80178D18(Unkstruct_801202A0 *);
extern void func_80185874(short *);
extern void func_801858CC(s32);
extern void func_801858F8(void *);
extern void func_80185924(void *);
extern void func_80187344(Unkstruct_801202A0 *);
extern void func_801EF560(Unkstruct_801202A0 *);

#endif
