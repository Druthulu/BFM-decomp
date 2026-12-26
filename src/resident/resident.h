/* Symbols of resident, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef RESIDENT_H
#define RESIDENT_H
#include "game.h"

extern u16 D_80078E50;
extern s16 D_80078EAC;
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u16 g_PlayerHp;
extern u16 D_80078EB8;
extern u8 D_80078EC1;
extern s32 D_800A2E20;
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern u8 D_800AA60C[];
extern s32 D_800AE6A8;
extern Unkstruct_80180CD4 cdFileLocTable[];
extern u16 D_800B9A0A;
extern s8 D_800B9A10;
extern u8 D_800B9A11;
extern s32 *guess_g_CdReadListDest; // Names ledger: config/names.tsv guess_g_CdReadListDest
extern s32 D_8010EDE8[];
extern s16 D_8010EDEC[][6];
extern s16 D_8010EDEE[][6];
extern u16 guess_g_OpenMenuId[]; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern u16 D_80115124;
extern u16 guess_g_MenuExitRequest; // Names ledger: config/names.tsv guess_g_MenuExitRequest
extern E4 guess_g_MenuPanelSlide[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
extern u8 *guess_g_MenuPacketBases; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern s16 D_801152BA;
extern void (*D_8011DB24)(void);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8 D_80159698;

extern void guess_ZeroMemory(void *, s32);
extern s32 CdReadRequest(s32 *, void *, s32, s32);
extern s32 guess_RequestResourceLoad(s32, s32, s32, s32, s32);
extern s32 guess_TestGameFlag(u32);
extern s32 func_800D02D0(s32);
extern s32 func_800D0488(s32);
extern void func_800D0C48(u16);
extern s32 func_800D0F8C(u8);
extern void func_80128158(void);
extern s32 func_80128218(void);
extern void func_801285D4(void);
extern void func_80129258(void);
extern s32 func_8013767C(s32);
extern void func_801378F0(void);
extern void func_80139914(struct S8013A0A4 *);
extern s32 func_801399F0(struct S8013A0A4 *);
extern void func_8014B2A8(void);
extern void func_8014B944(s32, s32, s32);
extern void func_8014BB24(s32, s32, s32);
extern void func_8014BC0C(s32, s32);
extern void func_8014BCC0(s32, s32);
extern void func_8014BD24(s32, s32);
extern void func_8016EDEC(s32, s32, s32);
extern void func_8016EE40(); // K&R: 2 of 3 args
extern void func_8016F0E4(Unkstruct_80126B58 *);

#endif
