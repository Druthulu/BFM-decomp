/* func_80146128 — shared body (overlay slot 0x80128158, h_exact b9a70482). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_80078EC1;
extern s32 D_80078EC8;
extern s32 D_80126B9C;
extern s32 D_8011F730;
extern u16 D_801152B8;
extern u16 D_8012693A;
extern SVECTOR D_80126BE0[];
extern u8 D_801150F0[];
extern void *memcpy(void *dst, const void *src, u32 n);
extern void func_80146FC4(s32 a0);
extern void func_80150A70(s32 a0);
extern void guess_ClearHideRequest220(Unkstruct_80126B58 *a0);
extern void func_8014A638(Unkstruct_80126B58 *arg0);
extern s32  func_80155458(s32 a0);
extern u8 func_80029104(void);
extern void func_80029344(void);
extern void func_8014ADE0(Unkstruct_80126B58 *a0);
extern void func_8014B350(s32 a0);
extern void func_8014B7A4(s16 *param_1);
extern s32 func_80161D58(s32 a0);
extern void func_80161A90(Unkstruct_80126B58 *a0);
extern void func_8014B504(u16 *a0);
extern void func_80149BEC(Unkstruct_80126B58 *a0);
extern void func_8014B5D0(Unkstruct_80126B58 *a0);
extern void func_8014C99C(Unkstruct_80126B58 *a0);
extern void func_8014B190(Unkstruct_80126B58 *s0);
extern void func_80148648(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80149228(Unkstruct_80126B58 *a0);
extern void func_8014A59C(Unkstruct_80126B58 *a0);
extern void func_8016F14C(Unkstruct_80126B58 *a0);
extern void func_80154418(void *a0);
extern void func_80154BE4(Unkstruct_80126B58 *a0);
extern void func_80165694(Unkstruct_80126B58 *arg0);
extern void func_801654A8(Unkstruct_80126B58 *a0);
extern void func_8014A680(Unkstruct_80126B58 *a0);
extern void func_8014A6A8(Unkstruct_80126B58 *a0);
extern void func_8014A71C(Unkstruct_80126B58 *a0);
extern void func_80172588(Unkstruct_80126B58 *a0);
extern void func_801473DC(Unkstruct_80126B58 *a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
s32 func_80146128(void)
{
    Unkstruct_80126B58 *base;
    Unkstruct_8001C9D0 *p;
    p = guess_g_PlayerModelPtr;
    base = (Unkstruct_80126B58 *)((s32)&guess_g_PlayerActor);
    func_80146FC4(base);
    memcpy((void *)D_801150F0, (void *)D_80126BE0, 8);
    func_80150A70(base);
    ((void (*)(void *))guess_ClearHideRequest220)(base);
    func_8014A638(base);
    D_8011F730 = 0;
    D_801152B8 = 0;
    D_8012693A = 0;
    if (D_80078EC1 == 0x10 && D_80078EC8 != 0) {
        { u16 *q = &p->head.unk2.u; *q = 6; }
        D_80126B9C |= 0x800;
    } else {
        p->head.unk2.u = 1;
        base->unk44.s &= ~0x800;
    }
    if (base->unk1B0 != 0) {
        base->unk1B0 = base->unk1B0 - 1;
    }
    if (func_80155458(base) == 0 && (base->unk44.s & 0x4000000) == 0) {
        if ((func_80029104() & 0xFF) != 0) {
            func_8014ADE0(base);
            func_8014B350(base);
            ((void (*)(void *))func_8014B7A4)(base);
            ((void (*)(void *))func_80161D58)(base);
        }
        func_80029344();
        func_80161A90(base);
        ((void (*)(void *))func_8014B504)(base);
        func_80149BEC(base);
        ((void (*)(void *))func_8014B5D0)(base);
        ((void (*)(void *))func_8014C99C)(base);
        func_8014B190(base);
        func_80148648(base, 0);
        ((void (*)(void *))func_80149228)(base);
        func_8014A59C(base);
        ((void (*)(void *))func_8016F14C)(base);
        ((void (*)(void *))func_80154418)(base);
        func_80154BE4(base);
        func_80165694(base);
        func_801654A8(base);
        func_8014A680(base);
        func_8014A6A8(base);
        func_8014A71C(base);
        ((void (*)(void *))func_80172588)(base);
        ((void (*)(void *))func_801473DC)(base);
        ((void (*)(s32, s32))guess_CopyVec3HighHalves)((u8 *)base + 4, (u8 *)base + 0x98);
        return 1;
    }
    ((void (*)(s32, s32))guess_CopyVec3HighHalves)((u8 *)base + 4, (u8 *)base + 0x98);
    return 0;
}
